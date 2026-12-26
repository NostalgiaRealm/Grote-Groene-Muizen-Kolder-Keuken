
/* ==== FUN_13a8_0b0e @ 13a8:0b0e ==== 
 * signature: undefined __stdcall16far FUN_13a8_0b0e(void)
 * body: 13a8:0b0e-13a8:0b4d
 */

void __stdcall16far FUN_13a8_0b0e(undefined4 param_1,undefined4 *param_2,undefined2 param_3)

{
  if (*(int *)*param_2 == 0) {
    FUN_1440_15aa(param_1,param_2,param_3);
    return;
  }
  if (*(int *)*param_2 != 1) {
    return;
  }
  FUN_13c0_0698(param_1,param_2,param_3);
  return;
}


