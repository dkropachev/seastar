#!/usr/bin/env python3
"""Type pending cancellation annotations against the original configured header."""
import argparse
import json
from pathlib import Path
import subprocess
from types import SimpleNamespace

from cpp_contracts.contracts import scaffold, lint
from cpp_contracts.contracts.sidecars import stub, blocks
from cpp_contracts.inventory import inventory
from stateful_probe import ROOT, prepare, sha, write

HEADER = 'include/seastar/core/abort_source.hh'
QUERIES = {'seastar::abort_source::abort_requested',
           'seastar::abort_source::abort_requested_exception_ptr',
           'seastar::abort_source::subscription::operator bool'}


def annotations(args):
    output = args.output.resolve()
    if not output.is_relative_to(ROOT/'build') or output.exists():
        raise ValueError('output must be a fresh source-build directory')
    sidecar = ROOT/(HEADER+'.contracts.hpp')
    if sidecar.exists():
        raise ValueError('new annotation recipe never overwrites reviewed adjacent contracts')
    protected = [ROOT/HEADER, ROOT/'include/seastar/core/gate.hh', ROOT/'include/seastar/core/semaphore.hh',
        ROOT/'include/seastar/core/gate.hh.contracts.hpp', ROOT/'include/seastar/core/semaphore.hh.contracts.hpp']
    before = {str(path.relative_to(ROOT)): sha(path) for path in protected}
    output.mkdir(parents=True)
    context = output/'context'
    prepare(SimpleNamespace(output=context, header='abort_source', profile='c++23-dev',
        configured_build=args.configured_build, configured_include=args.configured_include))
    inputs = (ROOT, context/'compile_commands.json', args.environment/'profiles.json',
              args.environment/'toolchain.lock.json')
    original = inventory(*inputs, selected_profiles=['c++23-dev'], include_prefixes=[HEADER],
                         parse_excluded_translation_units=True)
    write(output/'inventory.json', original)
    created = scaffold(original)
    if created != [HEADER+'.contracts.hpp']:
        raise ValueError('unexpected adjacent scaffold scope: '+repr(created))
    text = sidecar.read_text(); added = []
    for profile in original['profiles']:
        for function in profile['functions']:
            declaration = stub(function)[0]
            clauses = []
            # These explicit partial clauses follow the original FieldDecl and
            # selected constructor initializer lines. They omit the unresolved
            # callback/list/lifetime footprint and remain PENDING.
            if (function['qualified_name']=='seastar::abort_source::subscription::subscription'
                    and function['owner']['line'] in (69,77,98,100)):
                clauses = ['requires true']
                if function['owner']['line']==100:
                    clauses += ['ensures self._aborted == old(other._aborted)',
                                'ensures other._aborted == true']
                else:
                    clauses += ['ensures self._aborted == false']
            if function['qualified_name'] in QUERIES:
                clauses += ['pure']
            if clauses:
                needle = '//@ status pending\n'+declaration
                if text.count(needle)!=1:
                    raise ValueError('annotation declaration is not unique')
                text = text.replace(needle, '//@ status pending\n'+''.join('//@ '+c+'\n' for c in clauses)+declaration)
                added.append({'target_id':function['id'], 'source':function['owner'], 'clauses':clauses})
    sidecar.write_text(text)
    typed = lint(original); write(output/'contracts.json', typed)
    if typed['status']!='passed':
        raise ValueError('actual cancellation annotation typing failed; see retained diagnostics')
    statuses = [a['text'] for block in blocks(sidecar) for a in block['annotations'] if a['text'].startswith('status ')]
    if not statuses or any(status!='status pending' for status in statuses):
        raise ValueError('cancellation obligations must remain pending')
    if before != {str(path.relative_to(ROOT)):sha(path) for path in protected}:
        raise ValueError('original implementation or reviewed gate/semaphore annotations changed')
    command = ['/usr/local/bin/clang++','-std=c++23','-x','c++','-fsyntax-only',str(sidecar)]
    compiler = subprocess.run(command, capture_output=True, text=True, timeout=30)
    (output/'declarations.stdout').write_text(compiler.stdout); (output/'declarations.stderr').write_text(compiler.stderr)
    if compiler.returncode:
        raise ValueError('declaration-only sidecar syntax failed')
    result = {'kind':'pending-actual-cancellation-annotations','status':'unproved',
        'source_revision':original['source_revision'],'source_dirty_before':original['source_dirty'],
        'canonical_functions':len(statuses),'pending':len(statuses),'ready':0,
        'annotation_status':typed['status'],'partial_annotations':added,
        'protected_source_hashes':before,'sidecar_sha256':sha(sidecar),
        'syntax':{'command':command,'exit_code':compiler.returncode},'proof_checks':[], 'mir_checks':[],
        'note':'Partial constructor fields and query purity permissions do not establish callback delivery, unlinking, at-most-once behavior, ownership or progress.'}
    write(output/'report.json',result); print(json.dumps(result))


if __name__=='__main__':
    parser=argparse.ArgumentParser(description=__doc__)
    parser.add_argument('--output',type=Path,required=True)
    parser.add_argument('--configured-build',type=Path,default=Path('/configured'))
    parser.add_argument('--configured-include',type=Path,default=Path('/configured-include'))
    parser.add_argument('--environment',type=Path,default=Path('/workspace/environment'))
    annotations(parser.parse_args())
