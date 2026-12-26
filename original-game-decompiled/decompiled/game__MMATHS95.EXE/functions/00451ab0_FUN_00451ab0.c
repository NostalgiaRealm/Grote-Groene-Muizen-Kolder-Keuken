
/* ==== FUN_00451ab0 @ 00451ab0 ==== 
 * signature: HWND __stdcall FUN_00451ab0(int param_1, BOOL param_2, int param_3)
 * body: 00451ab0-00451b3e
 */

HWND FUN_00451ab0(int param_1,BOOL param_2,int param_3)

{
  HWND hWnd;
  BOOL BVar1;
  HWND pHVar2;
  
  pHVar2 = DAT_00514408;
  if ((param_1 != 0) && (*(short *)(param_1 + 0x6c) == 2)) {
    pHVar2 = *(HWND *)(**(int **)(param_1 + 0x82) + 0x10);
  }
  if (DAT_005182c4 == 0) {
    EnableWindow(DAT_00514408,param_2);
  }
  if (param_1 != 0) {
    if (param_3 == 0) {
      param_1 = *(int *)(param_1 + 0x90);
    }
    for (; param_1 != 0; param_1 = *(int *)(param_1 + 0x90)) {
      hWnd = *(HWND *)(**(int **)(param_1 + 0x82) + 0x10);
      BVar1 = IsWindowVisible(hWnd);
      if (BVar1 != 0) {
        EnableWindow(hWnd,param_2);
      }
      if (DAT_005182c4 != 0) {
        return pHVar2;
      }
    }
  }
  return pHVar2;
}


