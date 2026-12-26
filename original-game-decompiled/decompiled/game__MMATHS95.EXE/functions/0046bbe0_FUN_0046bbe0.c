
/* ==== FUN_0046bbe0 @ 0046bbe0 ==== 
 * signature: undefined __stdcall FUN_0046bbe0(void)
 * body: 0046bbe0-0046bcbb
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0046bbe0(void)

{
  byte *pbVar1;
  int iVar2;
  char cVar3;
  short sVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  ushort uVar7;
  undefined **ppuVar8;
  undefined *local_8;
  undefined4 local_4;
  
  iVar2 = DAT_005108dc;
  ppuVar8 = &local_8;
  pbVar1 = (byte *)(*DAT_005108e0 + DAT_005108dc);
  uVar7 = (ushort)*pbVar1;
  DAT_005108dc = DAT_005108dc + 1;
  if ((DAT_005108f6 & 0x40) == 0) {
    uVar7 = CONCAT11(*pbVar1,*(undefined1 *)(*DAT_005108e0 + DAT_005108dc));
    DAT_005108dc = iVar2 + 2;
  }
  local_8 = (undefined *)0x4;
  local_4 = 0;
  sVar4 = FUN_0041af70(uVar7);
  FUN_0046d490('\0',sVar4,ppuVar8);
  if (DAT_005108fc == 0) {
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
    DAT_00510878 = local_8;
    _DAT_0051087c = local_4;
  }
  return;
}


