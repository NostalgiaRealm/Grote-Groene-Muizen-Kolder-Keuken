
/* ==== FUN_00449db0 @ 00449db0 ==== 
 * signature: undefined __stdcall FUN_00449db0(void)
 * body: 00449db0-00449e3c
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00449db0(void)

{
  byte *pbVar1;
  int iVar2;
  uint uVar3;
  ushort uVar4;
  short local_3c [2];
  undefined4 local_38;
  uint *local_34;
  int local_30 [12];
  
  iVar2 = DAT_005108dc;
  pbVar1 = (byte *)(*DAT_005108e0 + DAT_005108dc);
  uVar4 = (ushort)*pbVar1;
  DAT_005108dc = DAT_005108dc + 1;
  if ((DAT_005108f6 & 0x40) == 0) {
    uVar4 = CONCAT11(*pbVar1,*(undefined1 *)(*DAT_005108e0 + DAT_005108dc));
    DAT_005108dc = iVar2 + 2;
  }
  uVar3 = FUN_00416a70((byte)uVar4,(int)local_30,local_3c);
  if ((char)uVar3 != '\0') {
    local_38 = DAT_00510878;
    local_34 = _DAT_0051087c;
    FUN_0040e3a0();
    FUN_004407a0(uVar4,local_30,local_3c,local_38,local_34);
  }
  return;
}


