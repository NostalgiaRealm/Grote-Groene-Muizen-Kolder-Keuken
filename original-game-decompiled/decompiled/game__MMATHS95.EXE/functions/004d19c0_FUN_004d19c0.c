
/* ==== FUN_004d19c0 @ 004d19c0 ==== 
 * signature: undefined __stdcall FUN_004d19c0(HWND param_1, UINT param_2, WPARAM param_3, LPRECT param_4)
 * body: 004d19c0-004d1a03
 */

void FUN_004d19c0(HWND param_1,UINT param_2,WPARAM param_3,LPRECT param_4)

{
  if (DAT_005182b0 != 0) {
    DefDlgProcA(param_1,param_2,param_3,(LPARAM)param_4);
    return;
  }
  FUN_004455d0(param_1,param_2,param_3,param_4,1);
  return;
}


