
/* ==== FUN_00474bd0 @ 00474bd0 ==== 
 * signature: undefined4 __stdcall FUN_00474bd0(HWND param_1)
 * body: 00474bd0-00474c43
 */

undefined4 FUN_00474bd0(HWND param_1)

{
  HWND hWnd;
  int iVar1;
  LRESULT LVar2;
  CHAR local_40 [64];
  
  hWnd = GetFocus();
  if ((hWnd != (HWND)0x0) && (hWnd != param_1)) {
    GetClassNameA(hWnd,local_40,0x40);
    iVar1 = __strcmpi(local_40,s_ComboBox_005182cc);
    if (iVar1 == 0) {
      LVar2 = SendMessageA(hWnd,0x157,0,0);
      if (LVar2 != 0) {
        SendMessageA(hWnd,0x14f,0,0);
        return 1;
      }
    }
  }
  return 0;
}


