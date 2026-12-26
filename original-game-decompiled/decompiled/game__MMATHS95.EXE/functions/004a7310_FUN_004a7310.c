
/* ==== FUN_004a7310 @ 004a7310 ==== 
 * signature: undefined __stdcall FUN_004a7310(undefined4 param_1, int * param_2)
 * body: 004a7310-004a7341
 */

void FUN_004a7310(undefined4 param_1,int *param_2)

{
  undefined2 uStack_6;
  
  uStack_6 = (short)((uint)*(undefined4 *)*param_2 >> 0x10);
  param_1 = CONCAT22(param_1._2_2_ + uStack_6,(short)param_1 + (short)*(undefined4 *)*param_2);
  FUN_00492ac0(param_1,param_2);
  return;
}


