
/* ==== FUN_004d64d0 @ 004d64d0 ==== 
 * signature: undefined2 __stdcall FUN_004d64d0(int * param_1, undefined4 param_2)
 * body: 004d64d0-004d6504
 */

undefined2 FUN_004d64d0(int *param_1,undefined4 param_2)

{
  undefined2 uVar1;
  
  param_1[4] = param_1[4] + 4;
  param_2 = FUN_00421bc0(param_2);
  if (*param_1 != 0) {
    uVar1 = FUN_00496b10(*param_1,(char *)&param_2,4);
    return uVar1;
  }
  return 0;
}


