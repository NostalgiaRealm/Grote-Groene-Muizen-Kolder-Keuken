
/* ==== FUN_00447ca0 @ 00447ca0 ==== 
 * signature: undefined __stdcall FUN_00447ca0(int param_1, int param_2, int param_3, int param_4)
 * body: 00447ca0-00447cda
 */

void FUN_00447ca0(int param_1,int param_2,int param_3,int param_4)

{
  int *piVar1;
  
  FUN_00447c80(param_1,param_3,param_4);
  piVar1 = (int *)(*(int *)(param_1 + 0x16) + 0x10);
  if (*piVar1 == param_4) {
    *piVar1 = param_3;
    return;
  }
  FUN_00447c80(param_1,param_2,param_3);
  return;
}


