
/* ==== FUN_14d0_04d4 @ 14d0:04d4 ==== 
 * signature: undefined __stdcall16far FUN_14d0_04d4(void)
 * body: 14d0:04d4-14d0:053f
 */

void __stdcall16far
FUN_14d0_04d4(long *param_1,undefined2 param_2,undefined2 *param_3,undefined2 param_4,
             undefined2 *param_5)

{
  undefined2 unaff_SS;
  int local_12;
  int local_10;
  int local_e;
  int local_c;
  undefined2 local_a;
  undefined2 local_8;
  undefined4 local_6;
  
  local_6 = CONCAT22(((undefined2 *)param_5)[2],*param_5);
  local_8 = param_3[2];
  local_a = *param_3;
  FUN_1368_0576(&local_12,unaff_SS,local_a,local_8,local_6);
  *param_1 = (long)local_12;
  param_1[1] = (long)local_10;
  param_1[2] = (long)local_e;
  param_1[3] = (long)local_c;
  return;
}


