
/* ==== FUN_004b9fd0 @ 004b9fd0 ==== 
 * signature: undefined4 __stdcall FUN_004b9fd0(int * param_1, undefined4 * param_2)
 * body: 004b9fd0-004b9ff3
 */

undefined4 FUN_004b9fd0(int *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  if (param_1 != (int *)0x0) {
    uVar1 = (**(code **)(*param_1 + 0x1c))(param_1,*param_2,param_2[1]);
    return uVar1;
  }
  return 0x800407d3;
}


