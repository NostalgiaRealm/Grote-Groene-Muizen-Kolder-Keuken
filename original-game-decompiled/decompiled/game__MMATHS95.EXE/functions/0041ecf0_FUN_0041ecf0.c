
/* ==== FUN_0041ecf0 @ 0041ecf0 ==== 
 * signature: undefined __stdcall FUN_0041ecf0(void)
 * body: 0041ecf0-0041ed79
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0041ecf0(void)

{
  byte *pbVar1;
  short sVar2;
  int iVar3;
  ushort uVar4;
  undefined *local_8;
  uint *local_4;
  
  iVar3 = DAT_005108dc;
  pbVar1 = (byte *)(*DAT_005108e0 + DAT_005108dc);
  uVar4 = (ushort)*pbVar1;
  DAT_005108dc = DAT_005108dc + 1;
  if ((DAT_005108f6 & 0x40) == 0) {
    uVar4 = CONCAT11(*pbVar1,*(undefined1 *)(*DAT_005108e0 + DAT_005108dc));
    DAT_005108dc = iVar3 + 2;
  }
  sVar2 = DAT_0051087c;
  FUN_0040e3a0();
  local_8 = DAT_00510878;
  local_4 = _DAT_0051087c;
  FUN_0040e3a0();
  FUN_0041e0c0(uVar4,sVar2,1,&local_8);
  FUN_0040eb40((int)local_8,local_4);
  return;
}


