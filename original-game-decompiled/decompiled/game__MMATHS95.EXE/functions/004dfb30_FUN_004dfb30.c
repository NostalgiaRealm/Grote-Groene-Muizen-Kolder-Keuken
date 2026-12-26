
/* ==== FUN_004dfb30 @ 004dfb30 ==== 
 * signature: undefined4 __stdcall FUN_004dfb30(undefined4 param_1, undefined4 * param_2, undefined4 * param_3)
 * body: 004dfb30-004dfb65
 */

undefined4 FUN_004dfb30(undefined4 param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  short local_4;
  undefined2 local_2;
  
  local_4 = (short)*param_2;
  local_2 = (undefined2)param_2[1];
  uVar1 = FUN_004d1f00(&local_4,param_3);
  FUN_004df0f0();
  return uVar1;
}


