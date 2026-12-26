
/* ==== FUN_0044ee10 @ 0044ee10 ==== 
 * signature: undefined __stdcall FUN_0044ee10(HWND param_1, HWND param_2, LPPOINT param_3)
 * body: 0044ee10-0044ee45
 */

void FUN_0044ee10(HWND param_1,HWND param_2,LPPOINT param_3)

{
  ClientToScreen(param_1,param_3);
  ClientToScreen(param_1,param_3 + 1);
  ScreenToClient(param_2,param_3);
  ScreenToClient(param_2,param_3 + 1);
  return;
}


