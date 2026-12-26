
/* ==== FUN_0043c010 @ 0043c010 ==== 
 * signature: undefined __stdcall FUN_0043c010(void)
 * body: 0043c010-0043c0c7
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0043c010(void)

{
  byte *pbVar1;
  int iVar2;
  ushort uVar3;
  int *piVar4;
  int *piVar5;
  int local_10;
  uint *local_c;
  int local_8;
  uint *local_4;
  
  iVar2 = DAT_005108dc;
  pbVar1 = (byte *)(*DAT_005108e0 + DAT_005108dc);
  uVar3 = (ushort)*pbVar1;
  DAT_005108dc = DAT_005108dc + 1;
  if ((DAT_005108f6 & 0x40) == 0) {
    uVar3 = CONCAT11(*pbVar1,*(undefined1 *)(*DAT_005108e0 + DAT_005108dc));
    DAT_005108dc = iVar2 + 2;
  }
  local_8 = DAT_00510878;
  local_4 = _DAT_0051087c;
  FUN_0040e3a0();
  local_10 = DAT_00510878;
  local_c = _DAT_0051087c;
  FUN_0040e3a0();
  piVar5 = &local_8;
  piVar4 = &local_10;
  uVar3 = FUN_0041af70(uVar3);
  FUN_0043bd80('\x01',uVar3,piVar4,piVar5);
  if (DAT_005108fc == 0) {
    FUN_0040eb40(local_8,local_4);
    FUN_0040eb40(local_10,local_c);
  }
  return;
}


