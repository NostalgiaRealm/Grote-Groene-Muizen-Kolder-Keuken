
/* ==== FUN_00440a40 @ 00440a40 ==== 
 * signature: undefined __stdcall FUN_00440a40(void)
 * body: 00440a40-00440ac6
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00440a40(void)

{
  byte *pbVar1;
  int iVar2;
  uint uVar3;
  ushort uVar4;
  short local_c [2];
  undefined4 local_8;
  uint *local_4;
  
  iVar2 = DAT_005108dc;
  pbVar1 = (byte *)(*DAT_005108e0 + DAT_005108dc);
  uVar4 = (ushort)*pbVar1;
  DAT_005108dc = DAT_005108dc + 1;
  if ((DAT_005108f6 & 0x40) == 0) {
    uVar4 = CONCAT11(*pbVar1,*(undefined1 *)(*DAT_005108e0 + DAT_005108dc));
    DAT_005108dc = iVar2 + 2;
  }
  uVar3 = FUN_00416a70((byte)uVar4,0,local_c);
  if ((char)uVar3 != '\0') {
    local_8 = DAT_00510878;
    local_4 = _DAT_0051087c;
    FUN_0040e3a0();
    FUN_004407a0(uVar4,(int *)0x0,local_c,local_8,local_4);
  }
  return;
}


