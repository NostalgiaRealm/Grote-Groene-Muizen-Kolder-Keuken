
/* ==== FUN_004ba020 @ 004ba020 ==== 
 * signature: undefined4 __stdcall FUN_004ba020(int * param_1, undefined4 param_2, undefined4 param_3)
 * body: 004ba020-004ba05c
 */

undefined4 FUN_004ba020(int *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  uint uVar2;
  
  if (param_1 != (int *)0x0) {
    uVar1 = FUN_004ba520(param_3);
    uVar1 = (**(code **)(*param_1 + 0x24))(param_1,param_2,uVar1);
    uVar2 = FUN_004ba550();
    *(char *)param_1 = (char)uVar2;
    return uVar1;
  }
  return 0x800407d3;
}


