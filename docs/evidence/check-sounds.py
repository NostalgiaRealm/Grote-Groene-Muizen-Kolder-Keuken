import re,glob,os
have={os.path.basename(f).lower() for f in glob.glob('x/**/*',recursive=True) if re.search(r'\.(aif|wav)$',f,re.I)}
txt={f:open(f,errors='replace').read() for f in glob.glob('dec/**/*.ls',recursive=True)}
full=set(); pre=set()
for f,s in txt.items():
    for m in re.finditer(r'"([^"\n]*)"',s):
        v=m.group(1).lower()
        if v.endswith(('.aif','.wav')) and len(v)>4: full.add(v.split('\\')[-1])
        elif v.startswith('sounds\\') : pre.add(v.split('\\')[-1])
print('named but absent on disc:',sorted(x for x in full if x not in have)); print('prefixes',sorted(pre))
used=set(full)
for n in range(1,20): used.add(f'g{n}.wav')
snd={x for x in have if re.match(r'g\d+',x)}
for p in pre:
    if p: used|={x for x in snd if re.fullmatch(re.escape(p)+r'\d\.aif',x)}
print('game sounds never named:',sorted(snd-used))
rooms={}
for f,s in txt.items():
    if 'FIND' in f:
        k=re.search(r'FIND\d+',f).group(0); r=rooms.setdefault(k,{})
        m=re.search(r'set stuff to \[(.*?)\]',s,re.S); 
        if m: r['n']=m.group(1).count('"')//2
        m=re.search(r'set room to "(\w+)"',s)
        if m: r['room']=m.group(1).lower()
ref=set(); bad=[]
for k,r in sorted(rooms.items(),key=lambda x:int(x[0][4:])):
    miss=[f"{r.get('room')}{i}.aif" for i in range(1,r.get('n',0)+1) if f"{r.get('room')}{i}.aif" not in have]
    ref|={f"{r.get('room')}{i}.aif" for i in range(1,r.get('n',0)+1)}; print(k,r,'missing',miss)
rs={os.path.basename(f).lower() for f in glob.glob('x/FILES/FMOVIES/ROOMSNDS/*')}
direct={m.lower().split('\\')[-1] for s in txt.values() for m in re.findall(r'roomsnds\\([A-Za-z0-9]+\.aif)',s,re.I)}
print('room sounds not reached by the lists:',sorted(rs-ref-direct))
