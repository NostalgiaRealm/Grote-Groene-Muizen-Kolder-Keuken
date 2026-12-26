
/* ==== FUN_0049ec90 @ 0049ec90 ==== 
 * signature: undefined __stdcall FUN_0049ec90(HWND param_1, int param_2)
 * body: 0049ec90-0049ecce
 */

void FUN_0049ec90(HWND param_1,int param_2)

{
  HWND hWndInsertAfter;
  UINT uFlags;
  
  if (param_2 == 0) {
    uFlags = 0x83;
    hWndInsertAfter = (HWND)0x1;
  }
  else {
    uFlags = 0x53;
    hWndInsertAfter = FUN_0049ec10(param_1);
  }
  SetWindowPos(param_1,hWndInsertAfter,0,0,0,0,uFlags);
  return;
}


