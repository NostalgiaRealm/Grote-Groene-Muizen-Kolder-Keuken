
/* ==== FUN_004c9c20 @ 004c9c20 ==== 
 * signature: LRESULT __stdcall FUN_004c9c20(HWND param_1, uint param_2, WPARAM param_3, uint param_4)
 * body: 004c9c20-004c9dc2
 */

LRESULT FUN_004c9c20(HWND param_1,uint param_2,WPARAM param_3,uint param_4)

{
  LONG LVar1;
  int iVar2;
  HDC pHVar3;
  HWND hWnd;
  LRESULT LVar4;
  tagPOINT local_48;
  tagPAINTSTRUCT local_40;
  
  LVar1 = GetWindowLongA(param_1,0);
  iVar2 = FUN_004c94b0(LVar1);
  if (DAT_0051a720 != '\0') goto LAB_004c9dab;
  if (param_2 < 0x21) {
    if (param_2 == 0x20) {
      if (DAT_00512670 != '\0') {
        return 1;
      }
LAB_004c9d0d:
      if ((*(int *)(&DAT_0050fd8c + iVar2 * 0xc) != 0) && (iVar2 = FUN_004f5128(), iVar2 != 0)) {
        return 0;
      }
      hWnd = GetParent(param_1);
      if (hWnd != (HWND)0x0) {
        local_48.x = param_4 & 0xffff;
        local_48.y = param_4 >> 0x10;
        ClientToScreen(param_1,&local_48);
        ScreenToClient(hWnd,&local_48);
        SendMessageA(hWnd,param_2,param_3,local_48.y << 0x10 | local_48.x & 0xffffU);
      }
      goto LAB_004c9dab;
    }
    if (param_2 == 0xf) {
      iVar2 = FUN_004f5128();
      if (iVar2 != 0) {
        return 0;
      }
      pHVar3 = BeginPaint(param_1,&local_40);
      if (pHVar3 != (HDC)0x0) {
        EndPaint(param_1,&local_40);
        return 0;
      }
      return 0;
    }
  }
  else if ((0x1ff < param_2) && (param_2 < 0x20a)) goto LAB_004c9d0d;
  iVar2 = FUN_004f5128();
  if (iVar2 != 0) {
    return 0;
  }
LAB_004c9dab:
  LVar4 = DefWindowProcA(param_1,param_2,param_3,param_4);
  return LVar4;
}


