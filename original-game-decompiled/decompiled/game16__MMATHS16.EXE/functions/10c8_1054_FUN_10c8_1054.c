
/* ==== FUN_10c8_1054 @ 10c8:1054 ==== 
 * signature: undefined __stdcall16far FUN_10c8_1054(void)
 * body: 10c8:1054-10c8:10e4
 */

long __stdcall16far FUN_10c8_1054(long param_1,int param_2,undefined2 param_3)

{
  long *plVar1;
  long local_a;
  
  FUN_1078_0f88(param_2,param_3);
  local_a = 3;
  if (3 < *(long *)((int)*(undefined4 *)(param_2 + 0x16) + 8)) {
    do {
      plVar1 = (long *)FUN_1078_0f16(local_a,param_2,param_3);
      if (((param_1 == 0) && ((*(byte *)((long *)plVar1 + 3) & 4) == 0)) || (*plVar1 == param_1))
      goto LAB_10c8_10d0;
      local_a = local_a + 1;
    } while (local_a < *(long *)((int)*(undefined4 *)(param_2 + 0x16) + 8));
  }
  local_a = -1;
LAB_10c8_10d0:
  FUN_1078_0fbe(param_2,param_3);
  return local_a;
}


