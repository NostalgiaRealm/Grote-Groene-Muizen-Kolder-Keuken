
/* ==== FUN_13f8_12d6 @ 13f8:12d6 ==== 
 * signature: undefined __stdcall16far FUN_13f8_12d6(void)
 * body: 13f8:12d6-13f8:1313
 */

void __stdcall16far FUN_13f8_12d6(undefined2 *param_1,undefined4 param_2)

{
  int local_a;
  int local_8;
  
  local_a = (int)*(undefined4 *)*param_1;
  local_8 = (int)((ulong)*(undefined4 *)*param_1 >> 0x10);
  param_2 = CONCAT22(param_2._2_2_ + local_8,(int)param_2 + local_a);
  FUN_1378_1a72(param_1,param_2);
  return;
}


