
/* ==== FUN_00402e01 @ 00402e01 ==== 
 * signature: undefined __cdecl FUN_00402e01(int param_1, int param_2)
 * body: 00402e01-00402e30
 */

void __cdecl FUN_00402e01(int param_1,int param_2)

{
  HWND hWnd;
  
  hWnd = GetDlgItem(DAT_00410e08,param_1);
  EnableWindow(hWnd,param_2);
  ShowWindow(hWnd,(uint)(param_2 != 0));
  return;
}


