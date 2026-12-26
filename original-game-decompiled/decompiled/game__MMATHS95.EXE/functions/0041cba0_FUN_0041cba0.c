
/* ==== FUN_0041cba0 @ 0041cba0 ==== 
 * signature: undefined __stdcall FUN_0041cba0(void)
 * body: 0041cba0-0041cc74
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0041cba0(void)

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
  puVar6 = (undefined4 *)((int)(short)uVar4 + *DAT_0051086c + DAT_005108d4);
  DAT_00510878 = *puVar6;
  _DAT_0051087c = puVar6[1];
  if ((1 << ((byte)DAT_00510878 & 0x1f) & 0x262U) != 0) {
    FUN_00410bf0(&DAT_00510878);
  }
  return;
}


