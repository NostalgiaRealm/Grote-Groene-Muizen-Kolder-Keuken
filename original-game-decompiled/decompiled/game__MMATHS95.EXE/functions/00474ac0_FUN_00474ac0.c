
/* ==== FUN_00474ac0 @ 00474ac0 ==== 
 * signature: undefined __stdcall FUN_00474ac0(int param_1)
 * body: 00474ac0-00474bc0
 */

void FUN_00474ac0(int param_1)

{
  HWND pHVar1;
  short sVar2;
  short sVar3;
  int iVar4;
  HWND pHVar5;
  BOOL BVar6;
  
  iVar4 = FUN_00404b50();
  if (iVar4 != param_1) {
    return;
  }
  pHVar1 = *(HWND *)(**(int **)(param_1 + 0x82) + 0x10);
  sVar2 = FUN_00474a10(pHVar1);
  if ((0 < sVar2) &&
     ((((pHVar5 = FUN_00474780(param_1,pHVar1,0,sVar2), pHVar5 == (HWND)0x0 ||
        (iVar4 = FUN_00474a60(pHVar1,pHVar5), iVar4 == 0)) ||
       (BVar6 = IsWindowVisible(pHVar5), BVar6 == 0)) ||
      (BVar6 = IsWindowEnabled(pHVar5), BVar6 == 0)))) {
    sVar2 = 0;
  }
  if (sVar2 == 0) {
    sVar3 = *(short *)(param_1 + 0xa8);
    if ((0 < sVar3) || (sVar3 = *(short *)(param_1 + 0xa6), 0 < sVar3)) {
      sVar2 = sVar3;
    }
    if (0 < sVar2) {
      pHVar5 = FUN_00474780(param_1,pHVar1,0,sVar2);
      if (((pHVar5 == (HWND)0x0) || (BVar6 = IsWindowVisible(pHVar5), BVar6 == 0)) ||
         (BVar6 = IsWindowEnabled(pHVar5), BVar6 == 0)) {
        sVar2 = 0;
      }
      else {
        SetFocus(pHVar5);
      }
      if (0 < sVar2) goto LAB_00474b8e;
    }
    FUN_00474840(param_1,pHVar1,0,1);
  }
  if (sVar2 < 1) {
    return;
  }
LAB_00474b8e:
  if (*(short *)(param_1 + 0xa6) != sVar2) {
    iVar4 = FUN_00473300(param_1);
    if (iVar4 != 0) {
      FUN_004736d0(param_1,sVar2,0);
      return;
    }
    FUN_004736d0(param_1,-1,0);
  }
  return;
}


