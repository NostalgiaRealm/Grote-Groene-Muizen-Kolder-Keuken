
/* ==== FUN_13a8_015e @ 13a8:015e ==== 
 * signature: undefined __stdcall16far FUN_13a8_015e(void)
 * body: 13a8:015e-13a8:01b4
 */

void __stdcall16far FUN_13a8_015e(long *param_1,int param_2)

{
  if ((param_2 != 0 || param_1 != (long *)0x0) && (*param_1 != 0)) {
    if (**(int **)*param_1 == 0) {
      FUN_1440_0940(*param_1);
    }
    else if (**(int **)*param_1 == 1) {
      FUN_13c0_1ed8(*param_1);
    }
    FUN_1130_0d2a();
  }
  FUN_10c0_10be(param_1,param_2);
  return;
}


