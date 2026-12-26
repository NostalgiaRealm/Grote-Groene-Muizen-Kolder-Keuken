
/* ==== FUN_004dcbb0 @ 004dcbb0 ==== 
 * signature: undefined __stdcall FUN_004dcbb0(void)
 * body: 004dcbb0-004dcc46
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004dcbb0(void)

{
  byte *pbVar1;
  int *piVar2;
  int iVar3;
  uint *puVar4;
  int iVar5;
  uint uVar6;
  byte local_8;
  
  iVar3 = DAT_005108dc;
  iVar5 = _DAT_0051087c;
  pbVar1 = (byte *)(*DAT_005108e0 + DAT_005108dc);
  uVar6 = (uint)*pbVar1;
  DAT_005108dc = DAT_005108dc + 1;
  if ((DAT_005108f6 & 0x40) == 0) {
    uVar6 = (uint)CONCAT11(*pbVar1,*(undefined1 *)(*DAT_005108e0 + DAT_005108dc));
    DAT_005108dc = iVar3 + 2;
  }
  piVar2 = (int *)(*DAT_0051086c + DAT_005108d4 + uVar6);
  iVar3 = *piVar2;
  puVar4 = (uint *)piVar2[1];
  *piVar2 = DAT_00510878;
  piVar2[1] = iVar5;
  FUN_0040e3a0();
  local_8 = (byte)iVar3;
  if ((1 << (local_8 & 0x1f) & 0x262U) != 0) {
    FUN_0040eb40(iVar3,puVar4);
  }
  return;
}


