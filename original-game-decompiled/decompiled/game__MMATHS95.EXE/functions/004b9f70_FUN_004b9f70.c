
/* ==== FUN_004b9f70 @ 004b9f70 ==== 
 * signature: undefined4 __stdcall FUN_004b9f70(int * param_1, undefined4 param_2, undefined4 param_3)
 * body: 004b9f70-004b9f92
 */

undefined4 FUN_004b9f70(int *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  if (param_1 != (int *)0x0) {
    uVar1 = (**(code **)(*param_1 + 0x10))(param_1,param_2,param_3);
    return uVar1;
  }
  return 0x800407d3;
}


