
/* ==== FUN_0044a8a0 @ 0044a8a0 ==== 
 * signature: undefined __stdcall FUN_0044a8a0(HWND param_1, int param_2, int * param_3)
 * body: 0044a8a0-0044a919
 */

void FUN_0044a8a0(HWND param_1,int param_2,int *param_3)

{
  undefined4 uVar1;
  short sVar2;
  short sVar3;
  tagRECT local_10;
  
  FUN_00401900(param_3,&local_10);
  sVar3 = (short)local_10.top;
  sVar2 = (short)local_10.left;
  ScreenToClient(param_1,(LPPOINT)&local_10);
  uVar1 = DAT_005193e0;
  if (*(int *)(param_2 + 0xe) != 0) {
    DAT_005193e0 = param_2;
    FUN_0048e5c0(&local_10.left,&local_10.top);
  }
  DAT_005193e0 = uVar1;
  FUN_004260a0(param_3,(short)local_10.left - sVar2,(short)local_10.top - sVar3);
  return;
}


