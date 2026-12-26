
/* ==== FUN_00492060 @ 00492060 ==== 
 * signature: undefined __stdcall FUN_00492060(int * param_1)
 * body: 00492060-004920a8
 */

void FUN_00492060(int *param_1)

{
  int iVar1;
  
  if ((param_1 != (int *)0x0) && (iVar1 = *param_1, iVar1 != 0)) {
    if (*(HWND *)(iVar1 + 0x42) != (HWND)0x0) {
      SendMessageA(*(HWND *)(iVar1 + 0x42),0xc2,0,0x518014);
      FUN_00491670(param_1,1);
      return;
    }
    if (*(int *)(iVar1 + 0x3e) != 0) {
      FUN_00491ba0(param_1,8,1);
    }
  }
  return;
}


