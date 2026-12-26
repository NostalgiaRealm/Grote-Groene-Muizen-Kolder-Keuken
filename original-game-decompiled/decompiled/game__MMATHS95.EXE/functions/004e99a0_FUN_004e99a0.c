
/* ==== FUN_004e99a0 @ 004e99a0 ==== 
 * signature: undefined __stdcall FUN_004e99a0(undefined4 * param_1, char param_2)
 * body: 004e99a0-004e99cc
 */

void FUN_004e99a0(undefined4 *param_1,char param_2)

{
  uint uVar1;
  
  uVar1 = FUN_004e97e0(param_1);
  if (uVar1 != 0) {
    FUN_004c8600((uint *)(uVar1 + 0x20),10,param_2);
    FUN_004421c0(*param_1,9);
  }
  return;
}


