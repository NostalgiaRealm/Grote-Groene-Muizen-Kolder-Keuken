#!/usr/bin/env python3
"""modules_raw.json -> modules.json / modules.csv with ids, groups, roles. Usage: assign_module_ids.py <root>"""
import json, os, sys, csv
ROOT = sys.argv[1]
mods = json.load(open(os.path.join(ROOT, 'inventory/modules_raw.json')))
D, X = 'original/disc/', 'extracted/'
BY_PATH = {
 D+'MMATHS95.EXE': ('game', 'MMATHS95.EXE', 'Macromedia Director 5.0.5 32-bit projector, installed as ggmkk.exe on 32-bit Windows. Whole Director runtime with the Lingo interpreter. The port translates this one.', 'decompile'),
 D+'MMATHS16.EXE': ('game16', 'MMATHS16.EXE', 'The same projector for 16-bit Windows (NE), installed as ggmkk.exe on Windows 3.x', 'decompile'),
 D+'SMACKX32.X32': ('xtra', 'SMACKX32.X32', 'Smacker player Lingo Xtra, 32-bit; plays LOGOS, OS4N and WIN.SMK', 'decompile'),
 D+'SMACKX16.X16': ('xtra', 'SMACKX16.X16', 'Smacker player Xtra, 16-bit', 'decompile'),
 D+'SMACKX24.X24': ('xtra', 'SMACKX24.X24', 'Smacker player Xtra, 16-bit variant', 'decompile'),
 D+'GO.EXE': ('launcher', 'GO.EXE', 'Autorun program: a Wise 16-bit script that starts the installed game or SETUP.EXE', 'decompile'),
 D+'SETUP.EXE': ('launcher', 'SETUP.EXE', 'Wise 16-bit installer', 'decompile'),
 D+'UNINST32.EXE': ('launcher', 'UNINST32.EXE', 'Wise uninstaller, 32-bit', 'decompile'),
 D+'UNINSTAL.EXE': ('launcher', 'UNINSTAL.EXE', 'Wise uninstaller, 16-bit', 'decompile'),
 X+'projector-overlay/xobglu32.dll': ('projector-embedded', 'xobglu32.dll', 'Director XObject glue, 32-bit side; this game opens no XObject', 'decompile'),
 X+'projector-overlay/xobglu16.dll': ('projector-embedded', 'xobglu16.dll', 'Director XObject glue, 16-bit side', 'decompile'),
 X+'projector-overlay/MMATHS95_pe_image.exe': ('derived', 'MMATHS95_pe_image.exe', 'MMATHS95.EXE without overlay', 'identify'),
}
seen = {}
for m in mods:
    p = next((x for x in m['locations'] if x in BY_PATH), m['primary_location']); m['primary_location'] = p
    g, n, role, scope = BY_PATH.get(p) or ('launcher-payload', os.path.basename(p), 'Wise installer helper (%s)' % m['format'], 'decompile')
    mid = '%s__%s' % (g, n); assert mid not in seen; seen[mid] = 1
    m.update(id=mid, group=g, name=n, role=role, analysis_scope=scope)
json.dump(mods, open(os.path.join(ROOT, 'inventory/modules.json'), 'w'), indent=1)
with open(os.path.join(ROOT, 'inventory/modules.csv'), 'w', newline='') as f:
    w = csv.writer(f); w.writerow(['id', 'group', 'scope', 'size', 'sha256', 'format', 'image_base', 'entry', 'exports', 'imports', 'version', 'role', 'locations'])
    for m in mods: w.writerow([m['id'], m['group'], m['analysis_scope'], m['size'], m['sha256'], m['format'], m['image_base'], m['entry'], len(m['exports']), m['n_imports'], m.get('version', {}).get('FileVersion', ''), m['role'], ' ; '.join(m['locations'])])
for m in mods: print(m['id'], m['size'], m['analysis_scope'])
