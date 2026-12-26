
/* ==== FUN_11b8_12d6 @ 11b8:12d6 ==== 
 * signature: undefined __stdcall16far FUN_11b8_12d6(void)
 * body: 11b8:12d6-11b8:133a
 */

undefined4 * __stdcall16far
FUN_11b8_12d6(undefined4 *param_1,undefined4 *param_2,undefined2 param_3,undefined4 param_4)

{
  undefined2 unaff_SS;
  undefined4 local_e;
  undefined4 local_a;
  undefined4 local_6;
  
  local_e = *param_2;
  local_a = param_2[1];
  FUN_1010_0546(&local_6,unaff_SS);
  FUN_1010_0592(param_4);
  FUN_11b8_1210(&local_e,unaff_SS);
  FUN_11b8_1210(&local_a,unaff_SS);
  FUN_1010_0592(local_6);
  *param_1 = local_e;
  param_1[1] = local_a;
  return param_1;
}


