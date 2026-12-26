
/* ==== FUN_004b9d00 @ 004b9d00 ==== 
 * signature: undefined4 __stdcall FUN_004b9d00(int * param_1, undefined4 param_2)
 * body: 004b9d00-004b9d1d
 */

undefined4 FUN_004b9d00(int *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  if (param_1 != (int *)0x0) {
    uVar1 = (**(code **)(*param_1 + 0x38))(param_1,param_2);
    return uVar1;
  }
  return 0x800407d3;
}


