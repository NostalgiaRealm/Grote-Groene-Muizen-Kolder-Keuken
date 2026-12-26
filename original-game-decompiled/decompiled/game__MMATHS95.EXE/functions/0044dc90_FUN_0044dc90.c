
/* ==== FUN_0044dc90 @ 0044dc90 ==== 
 * signature: undefined __stdcall FUN_0044dc90(int param_1, HWND param_2)
 * body: 0044dc90-0044dd88
 */

void FUN_0044dc90(int param_1,HWND param_2)

{
  HWND hWnd;
  HDC hdc;
  uint uVar1;
  int iVar2;
  short *psVar3;
  tagPOINT local_20;
  tagPOINT local_18;
  tagRECT local_10;
  
  if (param_1 != 0) {
    if ((*(short *)(param_1 + 6) == -0x4000) || (*(short *)(param_1 + 6) == -0x2000)) {
      psVar3 = (short *)(**(int **)(param_1 + 2) + 6);
    }
    else {
      psVar3 = (short *)(param_1 + 8);
    }
    hWnd = GetParent(param_2);
    hdc = GetDC(hWnd);
    GetClientRect(param_2,&local_10);
    local_20.x = local_10.left;
    local_20.y = local_10.top;
    ClientToScreen(param_2,&local_20);
    local_18.y = 0;
    local_18.x = 0;
    uVar1 = GetWindowLongA(param_2,-0x10);
    if ((uVar1 & 0x40000000) != 0) {
      ClientToScreen(hWnd,&local_18);
    }
    psVar3[1] = -((short)local_18.x + (short)local_20.x);
    iVar2 = GetSystemMetrics(4);
    *psVar3 = ((-1 - (short)iVar2) - (short)local_18.y) - (short)local_20.y;
    iVar2 = GetDeviceCaps(hdc,8);
    psVar3[3] = psVar3[1] + (short)iVar2;
    iVar2 = GetDeviceCaps(hdc,10);
    psVar3[2] = *psVar3 + (short)iVar2 + -1;
    ReleaseDC(hWnd,hdc);
  }
  return;
}


