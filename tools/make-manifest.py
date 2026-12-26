#!/usr/bin/env python3
"""Writes original-game-decompiled/MANIFEST.csv: every file of the original disc with its size, SHA-256, kind and user.

  python3 tools/make-manifest.py [--unused]     --unused also prints the sound files that nothing plays

Reads only original-game-decompiled/original/disc, director/ and inventory/unused_members.csv (made by
original-game-decompiled/scripts/unused_members.py). Sound use comes from every `sound playFile` statement of every
script that is attached to a frame, a sprite or a cast member. Names built with & are expanded: gLevel is 1 to 3, mygame
is 1 to 19, instrument takes the values the movie sets, room and soundnum come from the room's own list.
"""
import csv, glob, hashlib, os, re, sys
ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
O = os.path.join(ROOT, 'original-game-decompiled')
DISC, DIR = os.path.join(O, 'original/disc'), os.path.join(O, 'director')

unattached = {(r['movie'], r['member_or_frame']) for r in csv.DictReader(open(os.path.join(O, 'inventory/unused_members.csv'))) if r['kind'] == 'script'}
uses, missing = {}, {}
for folder in sorted(glob.glob(DIR + '/*/projectorrays')):
    movie = os.path.basename(os.path.dirname(folder))
    paths = sorted(glob.glob(folder + '/**/*.ls', recursive=True))
    text = {p: open(p, encoding='latin1').read() for p in paths}
    everything = '\n'.join(text.values())
    room = re.search(r'set room to "(\w+)"', everything)
    stuff = re.search(r'set stuff to \[(.*?)\]', everything, re.S)
    stuff = re.findall(r'"([^"]*)"', stuff.group(1)) if stuff else []
    instruments = [x for x in set(re.findall(r'set instrument to "(\w+)"', everything))]
    for p, s in text.items():
        num = re.search(r'Script (\d+)', os.path.basename(p)).group(1)
        lib = os.path.basename(os.path.dirname(p))
        dead = 'ScoreScript' in p and lib == 'Internal' and (movie, '1:' + num) in unattached
        for expr in re.findall(r'sound playFile \d+, (.*)', s):
            names = ['']
            for lit, var in re.findall(r'"([^"]*)"|(\w+)', expr.replace('the pathName', '')):
                v = var.lower()
                if lit: vals = [lit]
                elif v == 'glevel': vals = ['1', '2', '3']
                elif v == 'mygame': vals = [str(k) for k in range(1, 20)]
                elif v == 'instrument': vals = instruments
                elif v == 'room': vals = [room.group(1)]
                elif v == 'soundnum':
                    item = re.search(r'getOne\(stuff, "([^"]*)"\)', s)
                    vals = [str(stuff.index(item.group(1)) + 1)] if item and item.group(1) in stuff else []
                elif v == 'gsounddrive': vals = ['']
                else: sys.exit(f'{p}: cannot expand {expr}')
                names = [a + b for a in names for b in vals]
            for n in names:
                n = n.lower().replace('\\', '/')
                if n.startswith('roomsnds/'): n = 'fmovies/' + n        # the pathName of a FIND movie is FILES\FMOVIES\
                if dead: continue
                uses.setdefault('files/' + n, set()).add(f'{movie} script {num}')

MOVIE_USE = {
    'MMSTART.DIR': 'the same one-frame movie is embedded in the projector, which starts that copy',
    'MENU1.DIR': 'MMSTART: go movie "menu1"', 'EXIT.DIR': 'MENU1 script 27: play movie "exit"',
    'CREDNL.DIR': 'MENU1 script 155 (Dutch)', 'CREDENG.DIR': 'MENU1 script 155 (gLang = "eng" only; LINGO.INI sets "nl")',
    'SAVES.CST': 'MENU1 script 159 and EXIT script 110 as castLib "temp" (which copy depends on the search path)',
    'TEMP.CST': 'MENU1 and EXIT stopMovie as castLib "temp"',
    'LOGOS.SMK': 'MENU1 script 151', 'OS4N.SMK': 'MENU1 script 151', 'WIN.SMK': 'CREDNL script 1, CREDENG script 3',
}
ROOT_USE = {
    'AUTORUN.INF': ('autorun', 'Windows: starts GO.EXE'), 'GO.EXE': ('launcher', 'AUTORUN.INF'),
    'SETUP.EXE': ('installer', 'GO.EXE when C:\\ggmkk\\ggmkk.exe is absent'), 'INSTALL.WAV': ('sound', 'SETUP.EXE (Wise script)'),
    'LINGO.INI': ('start-up script', 'the projector; SETUP.EXE copies it and adds the search paths'), 'MMATHS.ICO': ('icon', 'AUTORUN.INF'),
    'MMATHS16.EXE': ('projector, 16-bit', 'installed as ggmkk.exe on 16-bit Windows'), 'MMATHS95.EXE': ('projector, 32-bit', 'installed as ggmkk.exe on 32-bit Windows'),
    'SAVES.CST': ('cast, saved games', 'SETUP.EXE copies it; castLib "temp" in the installed game'),
    'SMACKX32.X32': ('Smacker Xtra, 32-bit', 'openXLib in MENU1, CREDNL, CREDENG'), 'SMACKX16.X16': ('Smacker Xtra, 16-bit', 'openXLib in MENU1, CREDNL, CREDENG'),
    'SMACKX24.X24': ('Smacker Xtra, 16-bit variant', 'SETUP.EXE copies it; no script names it'),
    'UNINST32.EXE': ('uninstaller, 32-bit', 'SETUP.EXE'), 'UNINSTAL.EXE': ('uninstaller, 16-bit', 'SETUP.EXE'),
}
rows, idle = [], []
for base, _, names in os.walk(DISC):
    for name in names:
        path = os.path.join(base, name); rel = os.path.relpath(path, DISC); up = name.upper(); ext = up.rsplit('.', 1)[-1]
        inside = rel.upper().startswith('FILES/')
        if not inside: kind, use = ROOT_USE.get(up, ('other', 'unused'))
        elif ext in ('AIF', 'WAV'):
            kind, got = 'sound', uses.get(rel.lower(), set())
            use = '; '.join(sorted(got)) or 'unused'
            if not got: idle.append(rel)
        elif up in MOVIE_USE: kind, use = {'DIR': 'Director movie', 'CST': 'Director cast', 'SMK': 'Smacker film'}[ext], MOVIE_USE[up]
        elif ext == 'DIR' and up.startswith('FIND'): kind, use = 'Director movie', f'after a win in game {int(up[4:-4])}'
        elif ext == 'DIR' and up.startswith('MOV'): kind, use = 'Director movie', f'MENU1 script 3, game {int(up[3:5])}'
        elif ext == 'CST' and up.startswith('MOV'): kind, use = 'Director cast', f'{up[:5]}XX (linked cast)'
        elif up in ROOT_USE: kind, use = ROOT_USE[up][0], 'copy of the file in the root'
        else: kind, use = 'other', 'unused'
        data = open(path, 'rb').read()
        rows.append((rel, len(data), hashlib.sha256(data).hexdigest(), kind, use))
rows.sort()
with open(os.path.join(O, 'MANIFEST.csv'), 'w', newline='') as f:
    w = csv.writer(f, lineterminator='\n'); w.writerow(('path', 'size', 'sha256', 'kind', 'used_by')); w.writerows(rows)
print(f'{len(rows)} files, {sum(r[1] for r in rows)} bytes, {len(idle)} sounds unused')
have = {r[0].lower() for r in rows}
print('asked for, not on the disc:', ', '.join(f'{k} ({len(v)} scripts)' for k, v in sorted(uses.items()) if k not in have))
if '--unused' in sys.argv: print('\n'.join(sorted(idle)))
print('other/unused:', [r[0] for r in rows if r[3] == 'other'])
