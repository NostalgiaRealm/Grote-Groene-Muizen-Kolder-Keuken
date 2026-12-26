
/* ==== FUN_0049ea90 @ 0049ea90 ==== 
 * signature: LRESULT __stdcall FUN_0049ea90(HWND param_1, uint param_2, WPARAM param_3, uint param_4)
 * body: 0049ea90-0049ec0d
 */

LRESULT FUN_0049ea90(HWND param_1,uint param_2,WPARAM param_3,uint param_4)

{
  WORD WVar1;
  LRESULT LVar2;
  HWND hWnd;
  undefined4 local_58;
  LONG local_54;
  LONG local_50;
  LONG local_4c;
  LONG local_48;
  HDC local_44;
  tagPAINTSTRUCT local_40;
  
  if (param_2 < 0x21) {
    if (param_2 == 0x20) {
      if (DAT_00512670 != '\0') {
        return 1;
      }
LAB_0049eb84:
      hWnd = GetParent(param_1);
      if (hWnd != (HWND)0x0) {
        local_40.hdc = (HDC)(param_4 & 0xffff);
        local_40.fErase = param_4 >> 0x10;
        ClientToScreen(param_1,(LPPOINT)&local_40);
        ScreenToClient(hWnd,(LPPOINT)&local_40);
        SendMessageA(hWnd,param_2,param_3,local_40.fErase << 0x10 | (uint)local_40.hdc & 0xffff);
      }
      LVar2 = DefWindowProcA(param_1,param_2,param_3,param_4);
      return LVar2;
    }
    if (param_2 == 0xf) {
      WVar1 = GetWindowWord(param_1,2);
      if (WVar1 != 0) {
        local_44 = BeginPaint(param_1,&local_40);
        local_58 = 0;
        local_54 = local_40.rcPaint.left;
        local_50 = local_40.rcPaint.top;
        local_4c = local_40.rcPaint.right;
        local_48 = local_40.rcPaint.bottom;
        FUN_0049ea30(WVar1,0x854,0x60002,(DWORD_PTR)&local_58);
        EndPaint(param_1,&local_40);
      }
      LVar2 = DefWindowProcA(param_1,0xf,param_3,param_4);
      return LVar2;
    }
  }
  else if ((0x1ff < param_2) && (param_2 < 0x20a)) goto LAB_0049eb84;
  LVar2 = DefWindowProcA(param_1,param_2,param_3,param_4);
  return LVar2;
}


