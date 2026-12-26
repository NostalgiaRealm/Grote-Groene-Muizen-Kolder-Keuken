
/* ==== FUN_004b8fc0 @ 004b8fc0 ==== 
 * signature: undefined4 __stdcall FUN_004b8fc0(int param_1, undefined4 * param_2)
 * body: 004b8fc0-004b900b
 */

undefined4 FUN_004b8fc0(int param_1,undefined4 *param_2)

{
  HWND hWnd;
  HDC pHVar1;
  
  if (param_1 != 0) {
    hWnd = (HWND)FUN_0042b1b0(param_1);
    *param_2 = 1;
    param_2[2] = hWnd;
    pHVar1 = GetDC(hWnd);
    param_2[1] = pHVar1;
    param_2[6] = param_1;
    param_2[7] = param_1;
    param_2[5] = 9;
    return 0;
  }
  return 0x80040001;
}


