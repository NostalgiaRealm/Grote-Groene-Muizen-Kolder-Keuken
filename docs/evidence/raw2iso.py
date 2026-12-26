import sys
i,o=sys.argv[1:]
with open(i,'rb') as f,open(o,'wb') as g:
    n=0
    while True:
        s=f.read(2352)
        if len(s)<2352: break
        m=s[15]; g.write(s[16:2064] if m==1 else s[24:2072]); n+=1
print(n,'sectors mode',m)
