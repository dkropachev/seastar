#!/usr/bin/env python3
"""Bounded actual deferred_action source integration; no proof promotion."""
import argparse
import gzip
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
LIFECYCLE_OWNERS = ('clang:b15b2bf0c89c44849a360217b2540ba0c28f6388b9930cf1cdd28001f98252d1',)
BUILTIN_TARGETS = ('clang:91e40d4cbeb382aad823fcaca47ed888c08a543c7f6af46116da4585cabe8958',)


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


def source_components(args):
    """Check original callers through public component APIs, never full verify.

    This historical low-level recipe remains available for reproducing its
    source-only results. highlevel-components uses the installed evidence API.
    Neither source-only route can satisfy run_suite.
    """
    from cpp_contracts.ir import validate_lifecycle_capture_receipt, validate_builtin_capture_receipt
    from cpp_contracts.ir.schema import walk_nodes
    from cpp_contracts.lifetime.verification import LifetimeStrategy
    from cpp_contracts.verification import ProofTools, verification_input_fingerprint
    from cpp_contracts.verification.strategy import select_backend
    context, source = inputs(args)
    negative = args.command == 'negative-component'
    output = fresh(args.output); output.mkdir(parents=True)
    options = dict(selected_profiles=[context['profile']], include_prefixes=[ENTRY])
    original = inventory(*source, **options)
    if original['source_dirty'] is not negative:
        raise ValueError('source dirty state differs from the declared annotation variant')
    typed = lint(original)
    write(output/'inventory.json', original); write(output/'contracts.json', typed)
    if typed['status'] != 'passed':
        raise ValueError('actual caller annotation lint failed; refresh reviewed bindings first')
    selected = tuple(sorted({ref['id'] for profile in original['profiles']
        for function in profile['functions'] for ref in function['references'] if ref['external']}))
    write(output/'selected-definitions.json', selected)
    tools = ProofTools(Path('/opt/rattle/rattle'), Path('/usr/local/bin/antt'),
                      Path('/usr/local/bin/antt-core'), Path('/usr/local/bin/bazel'), timeout=120)
    lock = json.loads(source[3].read_text())
    tool_identity = tools.identity(lock, proof_scope='source-contracts')
    write(output/'proof-tools.json', tool_identity)

    def capture(index):
        lifecycle, builtin = [], []
        ir = extract_lifetime(*source, **options, selected_definitions=selected,
            native_lifecycle_owners=LIFECYCLE_OWNERS, native_lifecycle_receipts=lifecycle,
            builtin_targets=BUILTIN_TARGETS, builtin_receipts=builtin)
        write(output/('input-ir-'+str(index)+'.json'), ir)
        for kind, receipts in (('lifecycle', lifecycle), ('builtin', builtin)):
            with gzip.open(output/(kind+'-receipts-'+str(index)+'.json.gz'), 'wt') as stream:
                json.dump(receipts, stream)
        for profile in ir['profiles']:
            for function in profile.get('native_supporting_definitions', []):
                descriptor = function['native_lifecycle_definition']
                if not any(validate_lifecycle_capture_receipt(receipt, descriptor=descriptor) for receipt in lifecycle):
                    raise ValueError('native lifecycle definition lacks its full validated receipt')
            for function in profile['functions'] + profile.get('supporting_definitions', []):
                for node in walk_nodes(function['body']):
                    if node['op'] == 'builtin-record-alias':
                        matches = [receipt for receipt in builtin if any(
                            call['id'] == node['descriptor']['id'] for call in receipt['calls'])]
                        if not matches:
                            raise ValueError('builtin operation lacks its full validated receipt')
                        validate_builtin_capture_receipt(matches[0], descriptor=node['descriptor'])
        if ir['source_revision'] != original['source_revision'] or ir['source_dirty'] is not negative:
            raise ValueError('component recipe requires one clean, exact source revision')
        return ir, (lifecycle, builtin)

    ir, evidence = capture(0)
    expected, roots = {}, []
    for profile in ir['profiles']:
        for function in profile['functions']:
            name = function['qualified_name'].split('::')[-1]
            if name in POST:
                if function['closure_status'] != 'extracted':
                    raise ValueError('actual original cleanup closure remains incomplete: '+name)
                cases = [{'choices': [], 'kind': 'normal', 'value': POST[name]}]
                if name == 'cleanup_exception':
                    cases = [{'choices': [0], 'kind': 'normal', 'value': 1},
                             {'choices': [1], 'kind': 'terminate'}]
                expected[function['id']] = cases; roots.append((profile, function, name))
    if len(roots) != 4:
        raise ValueError('all four unchanged original callers are required')
    all_root_ids = [function['id'] for _, function, _ in roots]
    if negative:
        roots = [item for item in roots if item[2] == 'cleanup_normal']
    strategy = LifetimeStrategy(expected_outcomes=expected, builtin_targets=BUILTIN_TARGETS,
                                builtin_receipts=[])
    rows = []
    for profile, function, name in roots:
        contract = next(item for item in typed['contracts'] if item['target_id']==function['id']
                        and item['profile_id']==profile['id'])
        project = output/name
        manifest = strategy.generate_source_contracts(ir, profile['id'], function['id'], contract,
            typed, project, tools.rattle_root, tools.antt_root)
        manifest = select_backend(manifest, backend=tools.backend, semantics=ir['semantics'],
            project=project, proof_scope='source-contracts', input_fingerprint=verification_input_fingerprint(
                ir, profile['id'], function['id'], contract, typed))
        if negative:
            current_encoding = json.loads((project/'specification/inputs/encoding.json').read_text())
            positive_encoding = json.loads((args.positive/'cleanup_normal/specification/inputs/encoding.json').read_text())
            for key in ('program', 'inputs', 'origins', 'root_bindings', 'call_bindings', 'allocations'):
                if current_encoding[key] != positive_encoding[key]:
                    raise ValueError('wrong-annotation fixture changed original Code or machine/environmental domain: '+key)
        checked = tools.check(project, manifest=manifest, proof_scope='source-contracts')
        row = dict(name=name, target_id=function['id'], source=function['owner'],
            contract=contract, expected_outcomes=expected[function['id']],
            dependencies=function['dependencies'], source_contracts=list(manifest.source_contracts),
            checks=checked['checks'], outcome='unproved')
        if negative:
            refused = checked['checks']['source_contract']
            if refused['status'] != 'unproved' or refused.get('exit_code') != 1:
                raise ValueError('wrong annotation did not receive an actual source-theorem refusal')
            counterproject = strategy.generate_counterexample(ir, profile['id'], function['id'], contract,
                typed, project, [], tools.antt_root)
            witness = tools.check_counterexample(counterproject)
            if witness['status'] != 'checked':
                raise ValueError('typed wrong-postcondition counterevidence was not checked')
            row.update(annotation_variant='cleanup_normal ensures result == 2',
                model_counterevidence=witness, original_code_and_domains_equal=True)
        rows.append(row); write(output/'partial-source-results.json', rows)
        if not negative and any(check['status'] != 'checked' for key, check in checked['checks'].items()
               if key != 'ir_to_rattle_mir'):
            raise ValueError('actual source component check failed: '+name)
        print('checked source components: '+name, flush=True)
    final_ir, final_evidence = capture(1)
    if ir != final_ir or evidence == final_evidence:
        raise ValueError('strict semantic IR changed, or captures were not fresh independent receipts')
    current = inventory(*source, **options)
    if original != current or typed != lint(current):
        raise ValueError('actual source or annotation inputs changed during component checking')
    if tools.identity(lock, proof_scope='source-contracts') != tool_identity:
        raise ValueError('proof tool inputs changed during checking')
    inputs(args)
    result = dict(kind='actual-source-component-development', status='unproved',
        proof_scope='source-components-only', source_revision=ir['source_revision'], source_dirty=negative,
        annotation_variant='wrong cleanup_normal result 2' if negative else 'original reviewed annotations',
        all_original_root_ids=all_root_ids, annotation_sha256=sha(ROOT/(ENTRY+'.contracts.hpp')),
        context=context, selected_definitions=list(selected), native_lifecycle_owners=list(LIFECYCLE_OWNERS),
        builtin_targets=list(BUILTIN_TARGETS), external_assumptions=list(strategy.external_assumptions),
        strategy=strategy.identity(), targets=rows, full_ir_equal=True, fresh_full_receipts_distinct=True,
        independent_mir='unproved/not invoked', native_return_unwind_acceptance=False,
        high_level_transport='pending lifecycle owner and receipt integration in the shared strategy evidence protocol',
        progress='unproved; no eventual completion, cancellation or scheduling claim',
        artifact_hashes={str(path.relative_to(output)): sha(path) for path in sorted(output.rglob('*'))
                         if path.is_file() and 'proof-cache' not in path.parts},
        note=('Source-theorem refusal and typed model counterevidence only; no violated source certification.' if negative else
              'Source component roots checked by AnTT and both kernels; this is not a full verifier or suite result.'))
    write(output/'report.json', result)
    print(json.dumps({'status': result['status'], 'source_revision': result['source_revision'],
                      'checked_original_callers': len(rows)}))


def highlevel_components(args):
    """Assess all original callers with installed producer-evidence transport."""
    from cleanup_assessment import assess_original, summarize
    from cpp_contracts.verification import ProofTools
    context, source = inputs(args)
    output = fresh(args.output)  # the shared driver creates its own fresh directory
    tools = ProofTools(Path('/opt/rattle/rattle'), Path('/usr/local/bin/antt'),
                       Path('/usr/local/bin/antt-core'), Path('/usr/local/bin/bazel'), timeout=120)
    report = assess_original(source, output, tools, profile=context['profile'])
    ir = json.loads((output/'input-ir.json').read_text())
    contracts = json.loads((output/'input-contracts.json').read_text())
    summary = summarize(report, ir, contracts, profile=context['profile'])
    summary.update(source_revision=ir['source_revision'], source_dirty=ir['source_dirty'],
                   context=context, shared_report='report.json')
    inputs(args)
    write(output/'cleanup-summary.json', summary)
    print(json.dumps({'status': summary['status'], 'component_checks': summary['component_checks'],
                      'body_census': summary['body_census']}))
    if summary['component_checks'] != 'checked':
        raise RuntimeError('original cleanup assessment incomplete; retained shared report and scope diagnostics')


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
    for name in ('inspect', 'observe', 'source-components', 'negative-component', 'highlevel-components'):
        p = commands.add_parser(name)
        p.add_argument('--context', type=Path, required=True)
        p.add_argument('--environment', type=Path, default=Path('/workspace/environment'))
        p.add_argument('--output', type=Path, required=True)
        if name == 'negative-component':
            p.add_argument('--positive', type=Path, required=True)
        if name == 'inspect':
            p.add_argument('--refresh-bindings', action='store_true')
            p.add_argument('--annotate', action='store_true')
    args = parser.parse_args()
    {'prepare': prepare, 'inspect': inspect, 'observe': observe, 'source-components': source_components, 'negative-component': source_components, 'highlevel-components': highlevel_components}[args.command](args)
