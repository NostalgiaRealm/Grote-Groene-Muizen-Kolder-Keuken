
/* ==== FUN_00418ce0 @ 00418ce0 ==== 
 * signature: undefined __stdcall FUN_00418ce0(undefined4 param_1, short param_2)
 * body: 00418ce0-00418d9f
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00418ce0(undefined4 param_1,short param_2)

{
  uint uVar1;
  
  uVar1 = *(uint *)(DAT_00512fec + 0x2a);
  _DAT_005137e8 = uVar1;
  uVar1 = _DAT_005137e8;
  DAT_005137ec = *(ushort *)(DAT_00512fec + 0x2e);
  if (param_2 < 9) {
    DAT_005137ce = *(undefined1 *)(DAT_00512fec + 0x54);
    return;
  }
  DAT_005137ea = (ushort)(uVar1 >> 0x10);
  if (param_2 != 0x10) {
    if ((param_2 != 0x18) && (param_2 != 0x20)) {
      _DAT_005137e8 = uVar1;
      return;
    }
    DAT_005137c8 = (uVar1 & 0xff00) << 8 | DAT_005137ea & 0xff00 | (uint)(DAT_005137ec >> 8);
    _DAT_005137e8 = uVar1;
    return;
  }
  DAT_005137c8 = (uVar1 >> 1 & 0x7c1f | (uint)(DAT_005137ea >> 6)) & 0xffffffe0 |
                 (uint)(DAT_005137ec >> 0xb);
  _DAT_005137e8 = uVar1;
  return;
}


