
/* ==== FUN_10e0_004a @ 10e0:004a ==== 
 * signature: undefined __stdcall16far FUN_10e0_004a(void)
 * body: 10e0:004a-10e0:00bd
 */

undefined4 * __stdcall16far FUN_10e0_004a(undefined4 *param_1,undefined4 param_2,long param_3)

{
  undefined2 unaff_SS;
  int local_a;
  int iStack_8;
  long local_6;
  
  local_6 = param_3;
  local_a = (int)param_2;
  iStack_8 = (int)((ulong)param_2 >> 0x10);
  if (iStack_8 == 0) {
    if (local_a == 4) {
      local_6 = -2 - param_3;
      if (-2 < local_6) {
        local_6 = -2;
      }
      goto LAB_10e0_00a4;
    }
    if (local_a == 8) goto LAB_10e0_00a4;
  }
  FUN_1500_64c2(param_2,param_3,7);
LAB_10e0_00a4:
  *param_1 = param_2;
  param_1[1] = local_6;
  return param_1;
}


