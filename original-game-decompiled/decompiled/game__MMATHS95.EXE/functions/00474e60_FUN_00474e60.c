
/* ==== FUN_00474e60 @ 00474e60 ==== 
 * signature: LRESULT __stdcall FUN_00474e60(HWND param_1, uint param_2, WPARAM param_3, uint param_4)
 * body: 00474e60-00474ee0
 */

LRESULT FUN_00474e60(HWND param_1,uint param_2,WPARAM param_3,uint param_4)

{
  int iVar1;
  HWND hWnd;
  LRESULT LVar2;
  uint Msg;
  WPARAM wParam;
  uint lParam;
  
  iVar1 = FUN_00452e90(param_1,param_2,param_3,param_4);
  if (iVar1 != 0) {
    return 0;
  }
  if ((param_2 == 0x102) && ((param_4 & 0xc0000000) == 0xc0000000)) {
    Msg = param_2;
    wParam = param_3;
    lParam = param_4;
    hWnd = GetParent(param_1);
    PostMessageA(hWnd,Msg,wParam,lParam);
  }
  LVar2 = FUN_0044ef90(DAT_0051425c,param_1,param_2,param_3,param_4);
  if ((param_2 == 0x202) || (param_2 == 0x102)) {
    FUN_00476640(param_1);
  }
  return LVar2;
}


