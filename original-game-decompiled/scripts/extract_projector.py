#!/usr/bin/env python3
"""Split the overlay of the Director 5.0.5 Win32 projector MMATHS95.EXE into its parts.

Usage: extract_projector.py <MMATHS95.EXE> <out_dir>

Layout, read from the bytes of this file (differs from the Director 6.5 'PJ95' overlay of RCK1.exe):
  overlay start = end of the last PE section (0x128c00)
  header: '59JP', u32 offset of the APPL container, u32, u32, u32, u16 width, u16 height, u32 file count, u32,
          then <count> records of (u32 file offset, char name[256], char ext[256]) with uninitialised memory after
          each string. A part ends where the next one starts, the last one at the APPL container.
  APPL container: 'XFIR' map whose 'File' entry is the embedded movie, with offsets absolute in the EXE.
Every part is a byte-exact slice; only mmstart.dir is derived (offsets rebased to 0)."""
import hashlib, json, os, struct, sys
exe, out = sys.argv[1:3]; os.makedirs(out, exist_ok=True)
d = open(exe, 'rb').read()
e = struct.unpack_from('<I', d, 0x3c)[0]; n = struct.unpack_from('<H', d, e + 6)[0]; s0 = e + 24 + struct.unpack_from('<H', d, e + 20)[0]
ov = max(sum(struct.unpack_from('<II', d, s0 + i * 40 + 16)) for i in range(n))
assert d[ov:ov + 4] == b'59JP'
appl, f2, f3, f4 = struct.unpack_from('<4I', d, ov + 4); w, h, count, f7 = struct.unpack_from('<HHII', d, ov + 20)
cs = lambda b: b.split(b'\0')[0].decode('latin1')
recs, p = [], ov + 32
for i in range(count):
    recs.append(dict(offset=struct.unpack_from('<I', d, p)[0], name=cs(d[p + 4:p + 260]), ext=cs(d[p + 260:p + 516]))); p += 516
assert recs[0]['offset'] == p
parts = []
def save(name, blob, off, note):
    open(os.path.join(out, name), 'wb').write(blob)
    parts.append(dict(file=name, size=len(blob), sha256=hashlib.sha256(blob).hexdigest(), file_offset=off, note=note))
save('MMATHS95_pe_image.exe', d[:ov], 0, 'PE image without overlay, what the loader maps')
save('pj95_header.bin', d[ov:p], ov, 'header and embedded-file table')
for i, r in enumerate(recs):
    end = recs[i + 1]['offset'] if i + 1 < count else appl
    save('%s.%s' % (r['name'], r['ext']) if r['ext'] else r['name'], d[r['offset']:end], r['offset'], 'embedded file')
save('appl_container.bin', d[appl:], appl, 'APPL container to end of file')
base = d.find(b'XFIR', d.find(b'39VM', appl) - 8)
blob = bytearray(d[base:base + struct.unpack_from('<I', d, base + 4)[0] + 8]); mm = struct.unpack_from('<I', blob, 24)[0] - base
struct.pack_into('<I', blob, 24, mm); assert blob[mm:mm + 4] == b'pamm'
hs, es, mx, used = struct.unpack_from('<HHii', blob, mm + 8)
for k in range(used):
    q = mm + 8 + hs + k * es; tag, ln, off = struct.unpack_from('<4sII', blob, q)
    if off and tag not in (b'eerf', b'knuj'): struct.pack_into('<I', blob, q + 8, off - base)
save('mmstart.dir', bytes(blob), base, 'DERIVED: embedded movie with map offsets rebased to 0')
json.dump(dict(source_sha256=hashlib.sha256(d).hexdigest(), overlay_offset=ov, appl_offset=appl, stage=[w, h], fields=[f2, f3, f4, f7], table=recs, parts=parts), open(os.path.join(out, 'overlay.json'), 'w'), indent=1)
for x in parts: print('%-24s %8d %#x' % (x['file'], x['size'], x['file_offset']))
