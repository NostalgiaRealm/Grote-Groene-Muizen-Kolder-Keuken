
/* ==== FUN_004193c0 @ 004193c0 ==== 
 * signature: undefined __stdcall FUN_004193c0(uint param_1, uint param_2, int * param_3)
 * body: 004193c0-004194a5
 */

void FUN_004193c0(uint param_1,uint param_2,int *param_3)

{
  HWND hWnd;
  uint uVar1;
  
  if ((param_3 != (int *)0x0) && (*param_3 != 0)) {
    hWnd = *(HWND *)(*param_3 + 0x42);
    if (hWnd != (HWND)0x0) {
      FUN_004915e0();
      SendMessageA(hWnd,0xb1,param_1 & 0xffff,param_2 & 0xffff);
      SendMessageA(hWnd,0xb7,0,0);
      FUN_00491670(param_3,1);
      return;
    }
    FUN_00417310(param_3,1);
    FUN_00417100(param_3,1,(undefined1 *)0x0);
    FUN_00419eb0(param_3,0,FUN_0048c3c0);
    if ((int)param_1 < 0) {
      param_1 = 0;
    }
    uVar1 = (uint)*(short *)(*param_3 + 0x3c);
    if ((int)uVar1 < (int)param_1) {
      param_1 = uVar1;
    }
    if ((int)param_2 < (int)param_1) {
      param_2 = param_1;
    }
    if ((int)uVar1 < (int)param_2) {
      param_2 = uVar1;
    }
    *(short *)(*param_3 + 0x20) = (short)param_1;
    *(short *)(*param_3 + 0x22) = (short)param_2;
    FUN_004194f0(param_3);
    FUN_00419eb0(param_3,1,FUN_0048c3c0);
    FUN_00417100(param_3,0,(undefined1 *)0x0);
    FUN_00417310(param_3,0);
  }
  return;
}


