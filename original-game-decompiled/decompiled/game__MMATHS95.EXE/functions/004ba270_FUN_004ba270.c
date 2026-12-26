
/* ==== FUN_004ba270 @ 004ba270 ==== 
 * signature: undefined4 __stdcall FUN_004ba270(int * param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5)
 * body: 004ba270-004ba2c3
 */

undefined4
FUN_004ba270(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *unaff_retaddr;
  undefined1 *puVar3;
  undefined1 local_4 [4];
  
  puVar3 = local_4;
  if (param_1 != (int *)0x0) {
    uVar1 = FUN_004ba500(param_3);
    uVar2 = FUN_004ba4e0(param_2);
    uVar1 = (**(code **)(*param_1 + 0x14))(param_1,uVar2,uVar1,param_4,param_5,puVar3);
    *unaff_retaddr = uVar2;
    return uVar1;
  }
  return 0x800407d3;
}


