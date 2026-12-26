
/* ==== FUN_0043bf00 @ 0043bf00 ==== 
 * signature: undefined __stdcall FUN_0043bf00(void)
 * body: 0043bf00-0043c004
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0043bf00(void)

{
  byte *pbVar1;
  int iVar2;
  char cVar3;
  undefined4 uVar4;
  int *piVar5;
  ushort uVar6;
  int *piVar7;
  int local_10;
  uint *local_c;
  int local_8;
  uint *local_4;
  
  iVar2 = DAT_005108dc;
  pbVar1 = (byte *)(*DAT_005108e0 + DAT_005108dc);
  uVar6 = (ushort)*pbVar1;
  DAT_005108dc = DAT_005108dc + 1;
  if ((DAT_005108f6 & 0x40) == 0) {
    uVar6 = CONCAT11(*pbVar1,*(undefined1 *)(*DAT_005108e0 + DAT_005108dc));
    DAT_005108dc = iVar2 + 2;
  }
  local_8 = DAT_00510878;
  local_4 = _DAT_0051087c;
  FUN_0040e3a0();
  piVar5 = &local_10;
  piVar7 = &local_8;
  local_10 = 4;
  local_c = (uint *)0x0;
  uVar6 = FUN_0041af70(uVar6);
  FUN_0043bd80('\0',uVar6,piVar7,piVar5);
  if (DAT_005108fc == 0) {
    FUN_0040eb40(local_8,local_4);
    cVar3 = '\x01';
    if (DAT_00510870 <= DAT_00510874 + 8) {
      uVar4 = FUN_0046c620(8);
      cVar3 = (char)uVar4;
    }
    if (cVar3 != '\0') {
      piVar5 = (int *)(*DAT_0051086c + DAT_00510874);
      *piVar5 = DAT_00510878;
      piVar5[1] = (int)_DAT_0051087c;
      DAT_00510874 = DAT_00510874 + 8;
    }
    DAT_00510878 = local_10;
    _DAT_0051087c = local_c;
  }
  return;
}


