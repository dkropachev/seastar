#!/usr/bin/env python3
"""Bounded actual deferred_action source integration; no proof promotion."""
import argparse
import json
from pathlib import Path
import subprocess
from types import SimpleNamespace

from cpp_contracts.contracts import scaffold, lint
from cpp_contracts.contracts.sidecars import stub
from cpp_contracts.inventory import inventory
from cpp_contracts.lifetime import extract_lifetime
from stateful_probe import ROOT, prepare as prepare_header, sha, write, refresh_existing

ENTRY = 'contracts/core-suite/fixtures/deferred.cc'
HEADER = 'include/seastar/util/defer.hh'
POST = {'cleanup_normal': 1, 'cleanup_cancel': 0, 'cleanup_move': 1, 'cleanup_exception': 1}


def fresh(path):
    path = path.resolve()
    if not path.is_relative_to(ROOT / 'build') or path.exists():
        raise ValueError('output must be a fresh source-build directory')
    return path


def prepare(args):
    output = fresh(args.output)
    prepare_header(SimpleNamespace(output=output, header='defer', profile=args.profile,
        configured_build=args.configured_build, configured_include=args.configured_include))
    database = output / 'compile_commands.json'
    context = json.loads((output / 'context.json').read_text())
    command = json.loads(database.read_text())[0]
    original_input = command['file']
    command['arguments'] = [str(ROOT / ENTRY) if a == original_input else a for a in command['arguments']]
    command['file'] = str(ROOT / ENTRY)
    write(database, [command])
    context.update(entry=ENTRY, entry_sha256=sha(ROOT / ENTRY),
        derived_database_sha256=sha(database),
        derivation='original configured header semantic flags with the tracked actual-library caller as input; original include-only probe retained')
    write(output / 'context.json', context)


def inputs(args):
    context = json.loads((args.context / 'context.json').read_text())
    for path, key in ((args.context/'compile_commands.json', 'derived_database_sha256'),
                      (ROOT/ENTRY, 'entry_sha256'), (ROOT/HEADER, 'owned_header_sha256')):
        if sha(path) != context[key]:
            raise ValueError('frozen source/context changed: ' + str(path))
    return context, (ROOT, args.context/'compile_commands.json',
        args.environment/'profiles.json', args.environment/'toolchain.lock.json')


def inspect(args):
    context, source = inputs(args)
    output = fresh(args.output); output.mkdir(parents=True)
    options = dict(selected_profiles=[context['profile']], include_prefixes=[ENTRY])
    original = inventory(*source, **options)
    write(output/'inventory.json', original)
    # Only the small caller/callback source is annotation scope. Original Seastar
    # and standard-library bodies use the shared explicit definition admission.
    if args.refresh_bindings:
        scaffold(original); refresh_existing(original)
    if args.annotate:
        path = ROOT / (ENTRY + '.contracts.hpp')
        text = path.read_text()
        for profile in original['profiles']:
            for function in profile['functions']:
                name = function['qualified_name'].split('::')[-1]
                if name not in POST:
                    continue
                declaration = stub(function)[0]
                text = text.replace('//@ status pending\n' + declaration,
                    '//@ status ready\n//@ requires true\n//@ ensures result == ' + str(POST[name]) +
                    '\n//@ throws false\n//@ modifies nothing\n' + declaration)
        path.write_text(text)
    typed = lint(original)
    write(output/'contracts.json', typed)
    selected = tuple(sorted({ref['id'] for profile in original['profiles']
        for function in profile['functions'] for ref in function['references'] if ref['external']}))
    write(output/'selected-definitions.json', selected)
    ir = extract_lifetime(*source, selected_definitions=selected, **options)
    write(output/'input-ir.json', ir)
    summary = dict(kind='actual-source-development-inspection', status='unproved',
        source_revision=ir['source_revision'], source_dirty=ir['source_dirty'], context=context,
        annotation_status=typed['status'], annotation_diagnostics=typed['diagnostics'],
        selected_definitions=list(selected), implementation=ir['implementation'],
        profiles=ir['profiles'], proof_checks=[],
        note='No theorem or MIR check is implied by extraction or native observations.')
    write(output/'summary.json', summary)
    print(json.dumps({'annotation_status': typed['status'], 'status': 'unproved',
        'profiles': [{'id': p['id'], 'status': p['status'], 'functions': len(p['functions']),
            'supporting_definitions': len(p.get('supporting_definitions', []))} for p in ir['profiles']]}))


def observe(args):
    context, _ = inputs(args)
    output = fresh(args.output); output.mkdir(parents=True)
    command = json.loads((args.context/'compile_commands.json').read_text())[0]['arguments']
    command = [a for a in command if a not in ('-c', str(ROOT/ENTRY))]
    command += [str(ROOT/ENTRY), str(ROOT/'contracts/core-suite/fixtures/deferred-native.cc'),
                '-fsanitize=address,undefined', '-fno-omit-frame-pointer', '-o', str(output/'native')]
    receipt = {'kind': 'actual-native-supplement', 'status': 'unproved', 'context': context,
               'commands': [], 'source_sha256': sha(ROOT/ENTRY), 'header_sha256': sha(ROOT/HEADER)}
    for label, cmd in (('compile', command), ('execute', [str(output/'native')])):
        result = subprocess.run(cmd, cwd=ROOT, capture_output=True, timeout=120)
        (output/(label+'.stdout')).write_bytes(result.stdout)
        (output/(label+'.stderr')).write_bytes(result.stderr)
        receipt['commands'].append({'command': cmd, 'exit_code': result.returncode})
        write(output/'receipt.json', receipt)
        if result.returncode:
            raise RuntimeError(label + ' failed; retained actual logs')
    receipt['observed'] = json.loads((output/'execute.stdout').read_text())
    receipt['native_sha256'] = sha(output/'native')
    inputs(args)  # reject source/header/context changes during compilation or execution
    receipt['note'] = 'Safe normal/cancel/move/unwind traces; finite observations do not establish source-model correspondence.'
    write(output/'receipt.json', receipt)
    print(json.dumps(receipt['observed']))


if __name__ == '__main__':
    parser = argparse.ArgumentParser(description=__doc__)
    commands = parser.add_subparsers(dest='command', required=True)
    p = commands.add_parser('prepare')
    p.add_argument('--profile', default='c++23-dev')
    p.add_argument('--configured-build', type=Path, default=Path('/configured'))
    p.add_argument('--configured-include', type=Path, default=Path('/configured-include'))
    p.add_argument('--output', type=Path, required=True)
    for name in ('inspect', 'observe'):
        p = commands.add_parser(name)
        p.add_argument('--context', type=Path, required=True)
        p.add_argument('--environment', type=Path, default=Path('/workspace/environment'))
        p.add_argument('--output', type=Path, required=True)
        if name == 'inspect':
            p.add_argument('--refresh-bindings', action='store_true')
            p.add_argument('--annotate', action='store_true')
    args = parser.parse_args()
    {'prepare': prepare, 'inspect': inspect, 'observe': observe}[args.command](args)
