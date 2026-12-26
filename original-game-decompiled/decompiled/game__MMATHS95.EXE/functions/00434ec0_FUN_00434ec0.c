
/* ==== FUN_00434ec0 @ 00434ec0 ==== 
 * signature: undefined __stdcall FUN_00434ec0(void)
 * body: 00434ec0-00434f1d
 */

void FUN_00434ec0(void)

{
  byte *pbVar1;
  int iVar2;
  char cVar3;
  byte bVar4;
  uint uVar5;
  
  iVar2 = DAT_005108dc;
  pbVar1 = (byte *)(*DAT_005108e0 + DAT_005108dc);
  uVar5 = (uint)*pbVar1;
  DAT_005108dc = DAT_005108dc + 1;
  bVar4 = DAT_005108f6 & 0x40;
  if (bVar4 == 0) {
    uVar5 = (uint)CONCAT11(*pbVar1,*(undefined1 *)(*DAT_005108e0 + DAT_005108dc));
    DAT_005108dc = iVar2 + 2;
  }
  cVar3 = (*DAT_0051090a)();
  if (cVar3 == '\0') {
    DAT_005108dc = DAT_005108dc - (uVar5 + (bVar4 == 0) + 2);
  }
  return;
}


