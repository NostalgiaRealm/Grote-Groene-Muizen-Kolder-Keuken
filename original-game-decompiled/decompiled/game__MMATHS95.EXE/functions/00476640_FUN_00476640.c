
/* ==== FUN_00476640 @ 00476640 ==== 
 * signature: undefined __stdcall FUN_00476640(HWND param_1)
 * body: 00476640-00476697
 */

void FUN_00476640(HWND param_1)

{
  HWND hWnd;
  short local_18 [4];
  undefined1 local_10 [16];
  
  GetWindowRect(param_1,(LPRECT)local_10);
  hWnd = GetParent(param_1);
  ScreenToClient(hWnd,(LPPOINT)local_10);
  ScreenToClient(hWnd,(LPPOINT)(local_10 + 8));
  FUN_00414360((undefined4 *)local_10,local_18);
  FUN_00476520(hWnd,local_18,(undefined4 *)0x0);
  return;
}


