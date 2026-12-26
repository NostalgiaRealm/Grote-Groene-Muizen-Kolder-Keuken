
/* ==== FUN_00410a00 @ 00410a00 ==== 
 * signature: undefined __stdcall FUN_00410a00(void)
 * body: 00410a00-00410a8a
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00410a00(void)

{
  byte *pbVar1;
  int iVar2;
  uint uVar3;
  
  iVar2 = DAT_005108dc;
  pbVar1 = (byte *)(*DAT_005108e0 + DAT_005108dc);
  uVar3 = (uint)*pbVar1;
  DAT_005108dc = DAT_005108dc + 1;
  if ((DAT_005108f6 & 0x40) == 0) {
    uVar3 = (uint)CONCAT11(*pbVar1,*(undefined1 *)(*DAT_005108e0 + DAT_005108dc));
    DAT_005108dc = iVar2 + 2;
  }
  if ((DAT_00510878 != 4) && (DAT_00510878 != 2)) {
    FUN_004ddfb0(7);
    return;
  }
  if (_DAT_0051087c == 0) {
    DAT_005108dc = DAT_005108dc + (uVar3 - ((DAT_005108f6 & 0x40) == 0)) + -2;
  }
  FUN_0040e3a0();
  return;
}


