
/* ==== FUN_0042e660 @ 0042e660 ==== 
 * signature: undefined __stdcall FUN_0042e660(HWND param_1, LPRECT param_2)
 * body: 0042e660-0042e704
 */

void FUN_0042e660(HWND param_1,LPRECT param_2)

{
  undefined1 local_20 [16];
  RECT local_10;
  
  ClientToScreen(param_1,(LPPOINT)param_2);
  ClientToScreen(param_1,(LPPOINT)&param_2->right);
  GetClientRect(DAT_00514408,(LPRECT)local_20);
  ClientToScreen(DAT_00514408,(LPPOINT)local_20);
  ClientToScreen(DAT_00514408,(LPPOINT)(local_20 + 8));
  local_10.left = 0;
  local_10.top = 0;
  local_10.right = GetSystemMetrics(0);
  local_10.bottom = GetSystemMetrics(1);
  IntersectRect((LPRECT)local_20,&local_10,(RECT *)local_20);
  IntersectRect(param_2,(RECT *)local_20,param_2);
  ScreenToClient(param_1,(LPPOINT)param_2);
  ScreenToClient(param_1,(LPPOINT)&param_2->right);
  return;
}


