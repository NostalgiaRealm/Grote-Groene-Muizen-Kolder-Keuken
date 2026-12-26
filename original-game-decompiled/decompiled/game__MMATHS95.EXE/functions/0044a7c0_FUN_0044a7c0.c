
/* ==== FUN_0044a7c0 @ 0044a7c0 ==== 
 * signature: undefined __stdcall FUN_0044a7c0(HWND param_1, int * param_2)
 * body: 0044a7c0-0044a80b
 */

void FUN_0044a7c0(HWND param_1,int *param_2)

{
  short sVar1;
  short sVar2;
  tagRECT local_10;
  
  FUN_00401900(param_2,&local_10);
  sVar2 = (short)local_10.top;
  sVar1 = (short)local_10.left;
  ClientToScreen(param_1,(LPPOINT)&local_10);
  FUN_004260a0(param_2,(short)local_10.left - sVar1,(short)local_10.top - sVar2);
  return;
}


