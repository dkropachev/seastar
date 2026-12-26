#!/usr/bin/env python3
"""Run this fork's small component recipes with retained Docker attestations."""
import argparse
import hashlib
import json
from pathlib import Path
import subprocess
import sys
import time

IMAGE = 'sha256:7702c5d1fda92a5c02e6f19d70c5f1f631a4b0a5e52f6f3b3fbdd5c6d4d0b04d'
ROOT = Path(__file__).resolve().parents[2]


def run(argv, **options):
    return subprocess.run(list(map(str, argv)), check=True, capture_output=True, text=True, timeout=30, **options)


def inspect(cid):
    return json.loads(run(['docker', 'inspect', cid]).stdout)[0]


def main(args):
    output = args.output.resolve()
    if not output.is_relative_to(ROOT/'build') or output.exists():
        raise ValueError('run output must be a fresh source-build directory')
    if run(['git', '-C', ROOT, 'status', '--porcelain']).stdout:
        raise ValueError('freeze and commit original source and annotations before a run')
    output.mkdir(parents=True)
    write = lambda name, value: (output/name).write_text(json.dumps(value, indent=2)+'\n')
    image = json.loads(run(['docker', 'image', 'inspect', IMAGE]).stdout)[0]
    if image['Id'] != IMAGE:
        raise ValueError('immutable accepted image configuration differs')
    write('image-inspect.json', image)
    container_output = Path('/source')/output.relative_to(ROOT)
    bound = 600 if args.command in ('source-components', 'negative-component', 'highlevel-components') else 120
    command = ['docker', 'create', '--name', args.name, '--cpus=2', '--memory=4g',
        '--pids-limit=1024', '--network=none', '--user=1003:1003',
        '-e', 'PYTHONPATH=/workspace', '-e', 'PYTHONDONTWRITEBYTECODE=1',
        '-e', 'LIBCLANG_LIBRARY=/usr/local/lib64/libclang.so']
    mounts = [(args.tooling.resolve(), '/workspace', 'ro'), (ROOT, '/source', 'ro'),
              (output, str(container_output), 'rw'), (args.configured_build.resolve(), '/configured', 'ro')]
    # A worktree's common Git directory and every object alternate are required
    # for exact source revision/dirty observations, including during replay.
    git_dir = Path(run(['git', '-C', ROOT, 'rev-parse', '--path-format=absolute', '--git-common-dir']).stdout.strip())
    pending = [git_dir]; seen = set()
    while pending:
        directory = pending.pop().resolve()
        if directory in seen:
            continue
        seen.add(directory); mounts.append((directory, str(directory), 'ro'))
        alternates = directory/'objects/info/alternates'
        if alternates.is_file():
            for line in alternates.read_text().splitlines():
                objects = Path(line)
                if not objects.is_absolute(): objects = directory/'objects'/objects
                pending.append(objects.resolve().parent)
    if args.command == 'refresh-bindings':
        sidecar = ROOT/'contracts/core-suite/fixtures/deferred.cc.contracts.hpp'
        mounts.append((sidecar, '/source/contracts/core-suite/fixtures/deferred.cc.contracts.hpp', 'rw'))
    if args.command == 'cancellation-annotations':
        mounts.append((ROOT/'include/seastar/core', '/source/include/seastar/core', 'rw'))
        mounts.append((args.configured_build.resolve().parent/'include', '/configured-include', 'ro'))
    if args.command == 'negative-component':
        sys.path.insert(0, str(args.tooling.resolve()))
        from cpp_contracts.contracts.sidecars import blocks
        sidecar = ROOT/'contracts/core-suite/fixtures/deferred.cc.contracts.hpp'
        lines = sidecar.read_text().splitlines(keepends=True)
        selected = [block for block in blocks(sidecar) if any(a['text']=='target core_suite::cleanup_normal()' for a in block['annotations'])]
        if len(selected)!=1: raise ValueError('wrong-annotation target is not unique')
        ensures = [a for a in selected[0]['annotations'] if a['text']=='ensures result == 1']
        if len(ensures)!=1: raise ValueError('reviewed annotation differs from the declared single mutation')
        lines[ensures[0]['line']-1] = '//@ ensures result == 2\n'
        variant = output/'annotation-variant.hpp'; variant.write_text(''.join(lines))
        mounts.append((variant, '/source/contracts/core-suite/fixtures/deferred.cc.contracts.hpp', 'ro'))
    for host, target, access in mounts:
        command += ['-v', str(host)+':'+target+':'+access]
    recipe = ['component_probe.py', 'inspect' if args.command == 'refresh-bindings' else args.command, '--context', '/source/'+str(args.context.relative_to(ROOT)),
              '--output', str(container_output/'result')]
    if args.command == 'refresh-bindings': recipe.append('--refresh-bindings')
    if args.command == 'negative-component':
        positive = args.positive.resolve()
        if not positive.is_relative_to(ROOT/'build'): raise ValueError('positive Code comparison must belong to original source build')
        recipe += ['--positive', '/source/'+str(positive.relative_to(ROOT))]
    script = 'component_probe.py'
    if args.command == 'cancellation-annotations':
        script = 'cancellation_probe.py'; recipe = [script, '--output', str(container_output/'result')]
    code = 'import signal,sys,runpy; signal.alarm('+str(bound)+'); sys.path.insert(0,"/source/contracts/core-suite"); sys.argv='+repr(recipe)+'; runpy.run_path("/source/contracts/core-suite/'+script+'",run_name="__main__")'
    command += ['-w', '/source', IMAGE, 'python3', '-c', code]
    receipt = {'kind': 'bounded-component-runtime', 'expected_image': IMAGE, 'create_command': command,
        'source_revision': run(['git', '-C', ROOT, 'rev-parse', 'HEAD']).stdout.strip(),
        'tooling_revision': run(['git', '-C', args.tooling, 'rev-parse', 'HEAD']).stdout.strip(),
        'source_dirty_before': False, 'cpu_limit': 2, 'memory_bytes': 4*1024**3,
        'per_checker_timeout_seconds': 120, 'overall_timeout_seconds': bound,
        'claim': 'runtime provenance only; source-only results do not establish MIR or native return-unwind acceptance'}
    cid = None
    try:
        cid = run(command).stdout.strip(); receipt['container_id'] = cid
        created = inspect(cid); write('created-inspect.json', created)
        if created['Image'] != IMAGE or created['HostConfig']['Memory'] != 4*1024**3 or created['HostConfig']['NanoCpus'] != 2*10**9:
            raise ValueError('created container image/resources differ from the frozen plan')
        run(['docker', 'start', cid]); receipt['started_unix'] = time.time()
        write('running-inspect.json', inspect(cid))
        waited = subprocess.run(['docker', 'wait', cid], capture_output=True, text=True, timeout=bound+30)
        receipt['exit_code'] = int(waited.stdout.strip())
    finally:
        if cid:
            state = inspect(cid)
            if state['State']['Running']:
                run(['docker', 'kill', cid]); run(['docker', 'wait', cid]); state = inspect(cid)
                receipt['interrupted'] = True
            write('terminal-inspect.json', state)
            log = run(['docker', 'logs', cid]); (output/'stdout.log').write_text(log.stdout); (output/'stderr.log').write_text(log.stderr)
            receipt['terminal_image'] = state['Image']; receipt['terminal_exit_code'] = state['State']['ExitCode']
            receipt['terminal_oom_killed'] = state['State']['OOMKilled']; receipt['terminal_pid'] = state['State']['Pid']
            run(['docker', 'rm', cid]); receipt['exact_container_removed'] = True
        receipt['source_dirty_after'] = bool(run(['git', '-C', ROOT, 'status', '--porcelain']).stdout)
        receipt['finished_unix'] = time.time()
        receipt['artifact_sha256'] = {name: hashlib.sha256((output/name).read_bytes()).hexdigest()
            for name in ('image-inspect.json', 'created-inspect.json', 'running-inspect.json', 'terminal-inspect.json') if (output/name).is_file()}
        write('runtime-receipt.json', receipt)
    return receipt.get('exit_code', 1)


if __name__ == '__main__':
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument('command', choices=('source-components', 'observe', 'refresh-bindings', 'cancellation-annotations', 'negative-component', 'highlevel-components'))
    parser.add_argument('--tooling', type=Path, required=True)
    parser.add_argument('--positive', type=Path)
    parser.add_argument('--configured-build', type=Path, required=True)
    parser.add_argument('--context', type=Path, required=True)
    parser.add_argument('--output', type=Path, required=True)
    parser.add_argument('--name', required=True)
    args = parser.parse_args(); args.context = args.context.resolve()
    if not args.context.is_relative_to(ROOT/'build'):
        raise ValueError('context must belong to this original source build directory')
    raise SystemExit(main(args))
