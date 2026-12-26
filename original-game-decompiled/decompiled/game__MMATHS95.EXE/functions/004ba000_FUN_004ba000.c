
/* ==== FUN_004ba000 @ 004ba000 ==== 
 * signature: undefined4 __stdcall FUN_004ba000(int * param_1, undefined4 param_2)
 * body: 004ba000-004ba01d
 */

undefined4 FUN_004ba000(int *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  if (param_1 != (int *)0x0) {
    uVar1 = (**(code **)(*param_1 + 0x20))(param_1,param_2);
    return uVar1;
  }
  return 0x800407d3;
}


