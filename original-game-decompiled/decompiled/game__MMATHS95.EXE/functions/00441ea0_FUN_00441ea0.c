
/* ==== FUN_00441ea0 @ 00441ea0 ==== 
 * signature: undefined __stdcall FUN_00441ea0(void)
 * body: 00441ea0-00441f79
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00441ea0(void)

{
  byte *pbVar1;
  short sVar2;
  int iVar3;
  char cVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  ushort uVar7;
  undefined *local_8;
  undefined4 local_4;
  
  iVar3 = DAT_005108dc;
  pbVar1 = (byte *)(*DAT_005108e0 + DAT_005108dc);
  uVar7 = (ushort)*pbVar1;
  DAT_005108dc = DAT_005108dc + 1;
  if ((DAT_005108f6 & 0x40) == 0) {
    uVar7 = CONCAT11(*pbVar1,*(undefined1 *)(*DAT_005108e0 + DAT_005108dc));
    DAT_005108dc = iVar3 + 2;
  }
  sVar2 = DAT_0051087c;
  FUN_0040e3a0();
  local_8 = (undefined *)0x4;
  FUN_0041e0c0(uVar7,sVar2,0,&local_8);
  if (DAT_005108fc == 0) {
    cVar4 = '\x01';
    if (DAT_00510870 <= DAT_00510874 + 8) {
      uVar5 = FUN_0046c620(8);
      cVar4 = (char)uVar5;
    }
    if (cVar4 != '\0') {
      puVar6 = (undefined4 *)(*DAT_0051086c + DAT_00510874);
      *puVar6 = DAT_00510878;
      puVar6[1] = _DAT_0051087c;
      DAT_00510874 = DAT_00510874 + 8;
    }
    DAT_00510878 = local_8;
    _DAT_0051087c = local_4;
  }
  return;
}


