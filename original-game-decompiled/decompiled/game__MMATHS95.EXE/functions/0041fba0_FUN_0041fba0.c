
/* ==== FUN_0041fba0 @ 0041fba0 ==== 
 * signature: undefined __stdcall FUN_0041fba0(void)
 * body: 0041fba0-0041fc5a
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0041fba0(void)

{
  byte *pbVar1;
  int iVar2;
  char cVar3;
  ushort uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  
  cVar3 = '\x01';
  if (DAT_00510870 <= DAT_00510874 + 8) {
    uVar5 = FUN_0046c620(8);
    cVar3 = (char)uVar5;
  }
  if (cVar3 != '\0') {
    puVar6 = (undefined4 *)(*DAT_0051086c + DAT_00510874);
    *puVar6 = DAT_00510878;
    puVar6[1] = _DAT_0051087c;
    DAT_00510874 = DAT_00510874 + 8;
  }
  iVar2 = DAT_005108dc;
  pbVar1 = (byte *)(*DAT_005108e0 + DAT_005108dc);
  uVar4 = (ushort)*pbVar1;
  DAT_005108dc = DAT_005108dc + 1;
  if ((DAT_005108f6 & 0x40) == 0) {
    uVar4 = CONCAT11(*pbVar1,*(undefined1 *)(*DAT_005108e0 + DAT_005108dc));
    DAT_005108dc = iVar2 + 2;
  }
  DAT_00510878 = 8;
  _DAT_0051087c = (int)*(short *)(*DAT_005108a4 + 0x18 + (short)uVar4 * 0xe);
  return;
}


