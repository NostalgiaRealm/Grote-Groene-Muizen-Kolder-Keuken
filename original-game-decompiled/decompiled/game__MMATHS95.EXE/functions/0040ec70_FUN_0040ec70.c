
/* ==== FUN_0040ec70 @ 0040ec70 ==== 
 * signature: undefined __stdcall FUN_0040ec70(undefined2 param_1, undefined1 param_2)
 * body: 0040ec70-0040ee8f
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0040ec70(undefined2 param_1,undefined1 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  short sVar4;
  char cVar5;
  uint uVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  undefined4 *puVar10;
  short sVar11;
  short sVar12;
  undefined4 *puVar13;
  
  if (DAT_005108b6 != *(short *)(*DAT_00510922 + 0x14)) {
    FUN_0040ec30(*(short *)(*DAT_00510922 + 0x14));
  }
  iVar3 = DAT_00510874;
  uVar6 = _DAT_0051087c & 0x80000000;
  sVar4 = DAT_0051087c;
  iVar7 = DAT_00510874 + DAT_0051087c * -8;
  iVar1 = *DAT_00510922;
  iVar9 = DAT_00510926 * 0x2a + *(int *)(iVar1 + 0x4a);
  sVar11 = *(short *)(iVar9 + 0x12 + iVar1);
  iVar9 = iVar9 + iVar1;
  uVar2 = *(undefined4 *)(iVar9 + 8);
  sVar12 = *(short *)(iVar9 + 0xc) - DAT_0051087c;
  if (0 < sVar12) {
    iVar9 = sVar12 * 8;
    cVar5 = '\x01';
    if (DAT_00510870 <= iVar9 + DAT_00510874) {
      uVar8 = FUN_0046c620(iVar9);
      cVar5 = (char)uVar8;
    }
    if (cVar5 == '\0') {
      return;
    }
    DAT_00510874 = DAT_00510874 + iVar9;
    puVar10 = (undefined4 *)(*DAT_0051086c + iVar3);
    for (; 0 < sVar12; sVar12 = sVar12 + -1) {
      *puVar10 = 2;
      puVar10[1] = 0;
      puVar10 = puVar10 + 2;
    }
  }
  iVar1 = DAT_00510874;
  iVar9 = sVar11 * 8;
  cVar5 = '\x01';
  if (DAT_00510870 <= iVar9 + DAT_00510874 + 0x26) {
    uVar8 = FUN_0046c620(iVar9 + 0x26);
    cVar5 = (char)uVar8;
  }
  if (cVar5 != '\0') {
    DAT_00510874 = DAT_00510874 + iVar9;
    puVar10 = (undefined4 *)(*DAT_0051086c + iVar1);
    DAT_005108d0 = DAT_00510874;
    for (; DAT_00510874 = DAT_005108d0, 0 < sVar11; sVar11 = sVar11 + -1) {
      *puVar10 = 2;
      puVar10[1] = 0;
      puVar10 = puVar10 + 2;
      DAT_005108d0 = DAT_00510874;
    }
    DAT_005108ee = param_1;
    DAT_005108f5 = param_2;
    puVar10 = &DAT_005108d0;
    puVar13 = (undefined4 *)(*DAT_0051086c + DAT_005108d0);
    for (iVar9 = 9; iVar9 != 0; iVar9 = iVar9 + -1) {
      *puVar13 = *puVar10;
      puVar10 = puVar10 + 1;
      puVar13 = puVar13 + 1;
    }
    *(undefined2 *)puVar13 = *(undefined2 *)puVar10;
    DAT_00510874 = DAT_00510874 + 0x26;
    *(int *)(*DAT_00510922 + 4) = *(int *)(*DAT_00510922 + 4) + 1;
    DAT_005108d8 = iVar1;
    DAT_005108e0 = DAT_00510922;
    DAT_005108e4 = DAT_00510926;
    DAT_005108e6 = DAT_005108b6;
    DAT_005108ea = DAT_0051092a;
    _DAT_005108f0 = *(undefined4 *)(*DAT_00510922 + 0x26);
    DAT_005108e8 = sVar4;
    DAT_005108d4 = iVar7;
    DAT_005108dc = uVar2;
    DAT_005108f4 = '\x01' - (uVar6 == 0);
  }
  return;
}


