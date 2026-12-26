
/* ==== FUN_00449e40 @ 00449e40 ==== 
 * signature: undefined __stdcall FUN_00449e40(void)
 * body: 00449e40-00449eaa
 */

void FUN_00449e40(void)

{
  byte *pbVar1;
  int iVar2;
  uint uVar3;
  ushort uVar4;
  short local_34 [2];
  int local_30 [12];
  
  iVar2 = DAT_005108dc;
  pbVar1 = (byte *)(*DAT_005108e0 + DAT_005108dc);
  uVar4 = (ushort)*pbVar1;
  DAT_005108dc = DAT_005108dc + 1;
  if ((DAT_005108f6 & 0x40) == 0) {
    uVar4 = CONCAT11(*pbVar1,*(undefined1 *)(*DAT_005108e0 + DAT_005108dc));
    DAT_005108dc = iVar2 + 2;
  }
  uVar3 = FUN_00416a70((byte)uVar4,(int)local_30,local_34);
  if ((char)uVar3 != '\0') {
    FUN_00448e40(uVar4,local_30,local_34);
  }
  return;
}


