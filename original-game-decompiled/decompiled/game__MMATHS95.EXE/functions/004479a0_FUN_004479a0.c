
/* ==== FUN_004479a0 @ 004479a0 ==== 
 * signature: undefined __stdcall FUN_004479a0(int param_1)
 * body: 004479a0-00447ade
 */

void FUN_004479a0(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  HWND pHVar4;
  uint uVar5;
  HWND pHVar6;
  int iVar7;
  int local_c;
  
  local_c = 0;
  pHVar4 = *(HWND *)(**(int **)(param_1 + 0x82) + 0x10);
  uVar3 = GetWindowLongA(pHVar4,-0x10);
  pHVar4 = GetParent(pHVar4);
  iVar1 = 0;
  iVar7 = 0;
  for (iVar2 = *DAT_00514354; (iVar2 != 0 && (iVar2 != param_1)); iVar2 = *(int *)(iVar2 + 0x90)) {
    uVar5 = GetWindowLongA(*(HWND *)(**(int **)(iVar2 + 0x82) + 0x10),-0x10);
    iVar7 = iVar2;
    if (((uVar5 & 0x80000000) == 0) &&
       (pHVar6 = GetParent(*(HWND *)(**(int **)(iVar2 + 0x82) + 0x10)), iVar7 = iVar1,
       pHVar6 == DAT_00514408)) {
      local_c = iVar2;
    }
    iVar1 = iVar7;
    iVar7 = iVar2;
  }
  if (iVar2 == 0) {
    return;
  }
  if ((uVar3 & 0x40000000) == 0) {
    iVar7 = FUN_00447810(param_1,0,(HWND)0x0);
  }
  else {
    if (iVar7 == 0) goto LAB_00447abd;
    *(undefined4 *)(iVar7 + 0x90) = *(undefined4 *)(param_1 + 0x90);
    if ((pHVar4 == DAT_0051439c) && (local_c != 0)) {
      *(undefined4 *)(param_1 + 0x90) = *(undefined4 *)(local_c + 0x90);
      *(int *)(local_c + 0x90) = param_1;
      return;
    }
    if (iVar1 != 0) {
      *(undefined4 *)(param_1 + 0x90) = *(undefined4 *)(iVar1 + 0x90);
      *(int *)(iVar1 + 0x90) = param_1;
      return;
    }
  }
  if (iVar7 != 0) {
    *(undefined4 *)(iVar7 + 0x90) = *(undefined4 *)(param_1 + 0x90);
  }
LAB_00447abd:
  if (param_1 != *DAT_00514354) {
    *(int *)(param_1 + 0x90) = *DAT_00514354;
    *DAT_00514354 = param_1;
  }
  return;
}


