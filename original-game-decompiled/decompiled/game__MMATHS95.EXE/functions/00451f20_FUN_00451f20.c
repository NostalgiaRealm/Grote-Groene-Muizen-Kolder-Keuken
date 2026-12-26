
/* ==== FUN_00451f20 @ 00451f20 ==== 
 * signature: undefined __stdcall FUN_00451f20(int param_1, int * param_2)
 * body: 00451f20-00452021
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00451f20(int param_1,int *param_2)

{
  HWND hWnd;
  HWND hWnd_00;
  BOOL BVar1;
  undefined4 local_28;
  undefined4 local_24;
  tagRECT local_20;
  RECT local_10;
  
  _DAT_005182c8 = _DAT_005182c8 + 1;
  if (param_2 == (int *)0x0) {
    local_24 = *(undefined4 *)(param_1 + 0x14);
    local_28 = *(undefined4 *)(param_1 + 0x10);
  }
  else {
    local_28 = *(undefined4 *)(*param_2 + 2);
    local_24 = *(undefined4 *)(*param_2 + 6);
  }
  hWnd = *(HWND *)(**(int **)(param_1 + 0x82) + 0x10);
  hWnd_00 = GetWindow(hWnd,5);
  FUN_004018d0((short *)&local_28,&local_10.left);
  MapWindowPoints(hWnd,(HWND)0x0,(LPPOINT)&local_10,2);
  if (hWnd_00 != (HWND)0x0) {
    if (hWnd_00 == (HWND)0x0) goto LAB_00452006;
    do {
      BVar1 = IsWindowVisible(hWnd_00);
      if (BVar1 != 0) {
        GetWindowRect(hWnd_00,&local_20);
        BVar1 = IntersectRect(&local_20,&local_20,&local_10);
        if (BVar1 != 0) {
          MapWindowPoints((HWND)0x0,hWnd_00,(LPPOINT)&local_20,2);
          InflateRect(&local_20,3,3);
          InvalidateRect(hWnd_00,&local_20,0);
          UpdateWindow(hWnd_00);
        }
      }
LAB_00452006:
      hWnd_00 = GetWindow(hWnd_00,2);
    } while (hWnd_00 != (HWND)0x0);
  }
  _DAT_005182c8 = _DAT_005182c8 + -1;
  return;
}


