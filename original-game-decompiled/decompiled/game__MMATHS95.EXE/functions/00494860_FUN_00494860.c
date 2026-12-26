
/* ==== FUN_00494860 @ 00494860 ==== 
 * signature: undefined __stdcall FUN_00494860(int param_1, int param_2)
 * body: 00494860-00494942
 */

void FUN_00494860(int param_1,int param_2)

{
  int *piVar1;
  HWND hWnd;
  int iVar2;
  int iVar3;
  BOOL BVar4;
  int iVar5;
  
  if (param_2 != param_1) {
    iVar2 = FUN_00404b50();
    piVar1 = (int *)(param_1 + 0x90);
    iVar3 = FUN_00447810(param_1,0,(HWND)0x0);
    if (iVar3 == 0) {
      *DAT_00514354 = *piVar1;
    }
    else {
      *(int *)(iVar3 + 0x90) = *piVar1;
    }
    if (param_1 == DAT_0050f474) {
      DAT_0050f474 = 0;
    }
    if (param_2 == 0) {
      iVar3 = FUN_00447810(0,0,(HWND)0x0);
      if (iVar3 == 0) {
        *DAT_00514354 = param_1;
      }
      else {
        *(int *)(iVar3 + 0x90) = param_1;
      }
      *piVar1 = 0;
    }
    else {
      *piVar1 = *(int *)(param_2 + 0x90);
      *(int *)(param_2 + 0x90) = param_1;
    }
    hWnd = *(HWND *)(**(int **)(param_1 + 0x82) + 0x10);
    if (param_2 == 0) {
      SetWindowPos(hWnd,(HWND)0x1,0,0,0,0,0x13);
      FUN_004447a0(2);
    }
    else {
      iVar5 = 1;
      iVar3 = 1;
      BVar4 = IsWindowVisible(hWnd);
      FUN_0044a950(param_1,BVar4,iVar3,iVar5);
    }
    iVar5 = 1;
    iVar3 = FUN_00404b50();
    FUN_0044aac0(iVar2,iVar3,iVar5);
  }
  return;
}


