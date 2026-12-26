
/* ==== FUN_004729e0 @ 004729e0 ==== 
 * signature: undefined __stdcall FUN_004729e0(int * param_1, short param_2)
 * body: 004729e0-00472ac8
 */

void FUN_004729e0(int *param_1,short param_2)

{
  int iVar1;
  int iVar2;
  HWND hWnd;
  
  if (param_1 != (int *)0x0) {
    iVar1 = *param_1;
    iVar2 = *(int *)(iVar1 + 0x18);
    if ((iVar2 == 3) && (param_2 < 1)) {
      param_2 = 0;
    }
    else {
      if (param_2 < *(short *)(iVar1 + 0x14)) {
        param_2 = *(short *)(iVar1 + 0x14);
      }
      if (*(short *)(iVar1 + 0x16) < param_2) {
        param_2 = *(short *)(iVar1 + 0x16);
      }
    }
    *(short *)(iVar1 + 0x12) = param_2;
    hWnd = *(HWND *)(*param_1 + 0x124);
    if (iVar2 == 0) {
      SendMessageA(hWnd,0xf3,(int)param_2,0);
      return;
    }
    if (iVar2 == 1) {
      SendMessageA(hWnd,0xf1,(int)param_2,0);
      return;
    }
    if (iVar2 == 2) {
      SendMessageA(hWnd,0xf1,(int)param_2,0);
      return;
    }
    if (iVar2 == 0x10) {
      SetScrollPos(hWnd,2,(int)param_2,1);
      return;
    }
    if (iVar2 == 3) {
      if (0 < param_2) {
        SendMessageA(hWnd,0x14e,(int)param_2 - 1,0);
        return;
      }
    }
    else {
      FUN_00472730(param_1,0x81);
    }
  }
  return;
}


