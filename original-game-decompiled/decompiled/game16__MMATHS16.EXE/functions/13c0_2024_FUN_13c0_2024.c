
/* ==== FUN_13c0_2024 @ 13c0:2024 ==== 
 * signature: undefined __stdcall16far FUN_13c0_2024(void)
 * body: 13c0:2024-13c0:2065
 */

undefined2 __stdcall16far FUN_13c0_2024(undefined4 *param_1,int param_2,undefined4 param_3)

{
  undefined2 local_4;
  
  if (DAT_1610_2e0f != '\0') {
    if (param_2 != 0 || param_1 != (undefined4 *)0x0) {
      local_4 = *(int *)((int)*param_1 + 0x3a);
    }
    if (local_4 == 0) {
      local_4 = *(int *)((int)param_3 + 0x2a);
    }
    if (local_4 != 0) {
      FUN_13c0_110c(0,local_4);
    }
  }
  return 0;
}


