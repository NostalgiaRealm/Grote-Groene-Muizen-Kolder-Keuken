
/* ==== FUN_004ba090 @ 004ba090 ==== 
 * signature: undefined4 __stdcall FUN_004ba090(int * param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * body: 004ba090-004ba0c0
 */

undefined4 FUN_004ba090(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  if (param_1 != (int *)0x0) {
    uVar1 = FUN_004ba4e0(param_4);
    uVar1 = (**(code **)(*param_1 + 0x2c))(param_1,param_2,param_3,uVar1);
    return uVar1;
  }
  return 0x800407d3;
}


