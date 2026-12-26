
/* ==== FUN_004d6460 @ 004d6460 ==== 
 * signature: undefined2 __stdcall FUN_004d6460(int * param_1)
 * body: 004d6460-004d6482
 */

undefined2 FUN_004d6460(int *param_1)

{
  undefined2 uVar1;
  
  param_1[4] = param_1[4] + 1;
  if (*param_1 != 0) {
    uVar1 = FUN_00496b10(*param_1,&stack0x00000008,1);
    return uVar1;
  }
  return 0;
}


