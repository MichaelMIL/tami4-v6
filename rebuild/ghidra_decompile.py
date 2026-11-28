#!/usr/bin/env python3
"""Headless Ghidra pass for v3.5.13: seed the function starts found by funcs.py, apply the
names, decompile everything and export a named listing.

    python3 ghidra_decompile.py [--analyse]      # --analyse: first run on a fresh project

Needs ~/tools/ghidra_12.1.4_PUBLIC with native binaries for this platform
(support/gradle: `gradle buildNatives`) and a JDK 21 (GHIDRA_JAVA_HOME or /usr/libexec/java_home).
Outputs: v3.5.13/ghidra_out/decompiled/<addr>.c + index.tsv, listing_named.txt, all_functions.c.
"""
import glob
import os
import subprocess
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
GHIDRA = os.path.expanduser(os.environ.get('GHIDRA_HOME', '~/tools/ghidra_12.1.4_PUBLIC'))
PROJ = os.path.join(ROOT, 'v3.5.13', 'ghidra')
OUT = os.path.join(HERE, 'v3.5.13', 'ghidra_out')


def java_home():
    if os.environ.get('GHIDRA_JAVA_HOME'):
        return os.environ['GHIDRA_JAVA_HOME']
    try:
        return subprocess.check_output(['/usr/libexec/java_home', '-v', '21'], text=True).strip()
    except Exception:
        return None


def main():
    analyse = '--analyse' in sys.argv
    os.makedirs(OUT, exist_ok=True)
    env = dict(os.environ)
    jh = java_home()
    if jh:
        env['JAVA_HOME'] = jh
        env['PATH'] = os.path.join(jh, 'bin') + ':' + env['PATH']
    cmd = [os.path.join(GHIDRA, 'support', 'analyzeHeadless'), PROJ, 'PIC18F8621_v35',
           '-process', 'PIC18F8621-3.5b.hex', '-scriptPath', os.path.join(PROJ, 'scripts')]
    if analyse:
        cmd += ['-preScript', 'SeedCallTargets.java', os.path.join(HERE, 'v3.5.13', 'starts.txt')]
    else:
        cmd += ['-noanalysis']
    cmd += ['-postScript', 'ApplyNames.java', os.path.join(HERE, 'v3.5.13', 'names.tsv'),
            '-postScript', 'DecompileAll.java', os.path.join(OUT, 'decompiled'),
            '-postScript', 'ExportListing.java', os.path.join(OUT, 'listing_named.txt')]
    print('$', ' '.join(cmd))
    with open(os.path.join(OUT, 'headless.log'), 'w') as log:
        r = subprocess.run(cmd, env=env, stdout=log, stderr=subprocess.STDOUT)
    for line in open(os.path.join(OUT, 'headless.log')):
        if 'ApplyNames' in line or 'functions created' in line or 'ERROR' in line:
            print('  ' + line.strip())
    if r.returncode:
        sys.exit('ghidra failed, see ghidra_out/headless.log')
    # concatenate in address order
    files = sorted(glob.glob(os.path.join(OUT, 'decompiled', '*.c')))
    with open(os.path.join(OUT, 'all_functions.c'), 'w') as out:
        out.write('// v3.5.13 pseudo-C from Ghidra (rebuild/ghidra_decompile.py); names from rebuild/v3.5.13/names.tsv\n')
        for f in files:
            out.write(open(f).read() + '\n')
    failed = sum(1 for f in files if 'decompile failed' in open(f).read())
    print(f'  {len(files)} functions decompiled, {failed} failed -> {os.path.relpath(OUT, HERE)}/all_functions.c')


if __name__ == '__main__':
    main()
