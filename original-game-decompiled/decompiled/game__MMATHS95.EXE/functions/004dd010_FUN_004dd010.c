
/* ==== FUN_004dd010 @ 004dd010 ==== 
 * signature: undefined __stdcall FUN_004dd010(void)
 * body: 004dd010-004dd069
 */

void FUN_004dd010(void)

{
  byte *pbVar1;
  int iVar2;
  ushort uVar3;
  
  iVar2 = DAT_005108dc;
  pbVar1 = (byte *)(*DAT_005108e0 + DAT_005108dc);
  uVar3 = (ushort)*pbVar1;
  DAT_005108dc = DAT_005108dc + 1;
  if ((DAT_005108f6 & 0x40) == 0) {
    uVar3 = CONCAT11(*pbVar1,*(undefined1 *)(*DAT_005108e0 + DAT_005108dc));
    DAT_005108dc = iVar2 + 2;
  }
  for (; 0 < (short)uVar3; uVar3 = uVar3 - 1) {
    FUN_00435360();
  }
  return;
}


