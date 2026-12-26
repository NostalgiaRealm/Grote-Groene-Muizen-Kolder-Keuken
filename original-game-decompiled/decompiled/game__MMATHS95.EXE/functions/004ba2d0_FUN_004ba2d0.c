
/* ==== FUN_004ba2d0 @ 004ba2d0 ==== 
 * signature: undefined4 __stdcall FUN_004ba2d0(int * param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5)
 * body: 004ba2d0-004ba30b
 */

undefined4
FUN_004ba2d0(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  if (param_1 != (int *)0x0) {
    uVar1 = FUN_004ba500(param_3);
    uVar2 = FUN_004ba4e0(param_2);
    uVar1 = (**(code **)(*param_1 + 0x18))(param_1,uVar2,uVar1,param_4,param_5);
    return uVar1;
  }
  return 0x800407d3;
}


