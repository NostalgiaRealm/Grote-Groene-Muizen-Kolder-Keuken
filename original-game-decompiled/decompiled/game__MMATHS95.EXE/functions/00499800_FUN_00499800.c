
/* ==== FUN_00499800 @ 00499800 ==== 
 * signature: undefined __stdcall FUN_00499800(undefined * param_1)
 * body: 00499800-0049985e
 */

void FUN_00499800(undefined *param_1)

{
  undefined *local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_4 = *(undefined4 *)(param_1 + 0x14);
  local_8 = *(undefined4 *)(param_1 + 0x10);
  FUN_00401700(&local_c);
  FUN_00401750(param_1);
  local_8 = CONCAT22(local_4._2_2_ + -0x10,(short)local_4 + -0x10);
  FUN_00494840((short *)&local_8);
  FUN_00401750(local_c);
  return;
}


