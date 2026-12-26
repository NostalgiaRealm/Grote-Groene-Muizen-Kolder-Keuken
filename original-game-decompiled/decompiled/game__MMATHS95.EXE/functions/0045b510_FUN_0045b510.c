
/* ==== FUN_0045b510 @ 0045b510 ==== 
 * signature: uint __stdcall FUN_0045b510(uint param_1, uint param_2, ushort param_3, ushort param_4)
 * body: 0045b510-0045b6c9
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_0045b510(uint param_1,uint param_2,ushort param_3,ushort param_4)

{
  uint uVar1;
  bool bVar2;
  
  uVar1 = DAT_00518034;
  DAT_00518034 = DAT_00518034 & ~param_1;
  DAT_00518034 = DAT_00518034 | param_2 & param_1;
  if ((param_3 & 0x20) != 0) {
    DAT_005187e4 = (uint)((param_4 & 0x20) != 0);
  }
  if ((param_3 & 0x10) != 0) {
    DAT_005189a4 = (uint)((param_4 & 0x10) != 0);
  }
  if ((param_3 & 1) != 0) {
    DAT_005193d4 = (uint)((param_4 & 1) == 0);
  }
  if ((param_3 & 2) != 0) {
    bVar2 = (param_4 & 2) != 0;
    if (DAT_005193e0 != 0) {
      if ((bool)*(char *)(DAT_005193e0 + 0x12f) != bVar2) {
        *(byte *)(DAT_005193e0 + 0x48) = *(byte *)(DAT_005193e0 + 0x48) | 1;
      }
      *(bool *)(DAT_005193e0 + 0x12f) = bVar2;
    }
  }
  if ((param_3 & 4) != 0) {
    DAT_005193cc = (uint)((param_4 & 4) != 0);
  }
  if ((param_3 & 8) != 0) {
    DAT_00518780 = (uint)((param_4 & 8) != 0);
  }
  if ((param_3 & 0x1000) != 0) {
    _DAT_005188f8 = (uint)((param_4 & 0x1000) != 0);
  }
  if ((param_3 & 0x2000) != 0) {
    DAT_005188f4 = (uint)((param_4 & 0x2000) != 0);
  }
  if ((param_3 & 0x40) != 0) {
    DAT_005188f0 = (uint)((param_4 & 0x40) != 0);
  }
  if ((param_3 & 0x80) != 0) {
    DAT_005193d0 = (uint)((param_4 & 0x80) != 0);
  }
  if ((param_3 & 0x100) != 0) {
    _DAT_00518784 = (uint)((param_4 & 0x100) != 0);
  }
  if ((param_3 & 0x4000) != 0) {
    DAT_005181fc = (uint)((param_4 & 0x4000) != 0);
  }
  if ((param_3 & 0x8000) != 0) {
    DAT_00518c50 = (uint)((param_4 & 0x8000) != 0);
  }
  if ((param_3 & 0x200) != 0) {
    DAT_00518904 = (uint)((param_4 & 0x200) != 0);
  }
  return uVar1;
}


