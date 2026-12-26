
/* ==== FUN_00495ad0 @ 00495ad0 ==== 
 * signature: undefined __stdcall FUN_00495ad0(int param_1, int param_2, int param_3)
 * body: 00495ad0-00495b06
 */

void FUN_00495ad0(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  
  if (param_2 == -1) {
    uVar1 = FUN_00495aa0(param_1,param_3);
    *(undefined4 *)(*(int *)(param_1 + 0x16) + 0x10) = uVar1;
    return;
  }
  uVar1 = FUN_00495aa0(param_1,param_3);
  FUN_00447c80(param_1,param_2,uVar1);
  return;
}


