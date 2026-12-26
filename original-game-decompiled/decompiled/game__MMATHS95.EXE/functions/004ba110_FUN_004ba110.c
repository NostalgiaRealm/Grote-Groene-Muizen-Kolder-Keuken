
/* ==== FUN_004ba110 @ 004ba110 ==== 
 * signature: undefined4 __stdcall FUN_004ba110(int * param_1, undefined4 param_2, undefined4 param_3)
 * body: 004ba110-004ba132
 */

undefined4 FUN_004ba110(int *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  if (param_1 != (int *)0x0) {
    uVar1 = (**(code **)(*param_1 + 0xc))(param_1,param_2,param_3);
    return uVar1;
  }
  return 0x800407d3;
}


