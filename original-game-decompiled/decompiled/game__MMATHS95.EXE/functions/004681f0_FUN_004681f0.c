
/* ==== FUN_004681f0 @ 004681f0 ==== 
 * signature: undefined __stdcall FUN_004681f0(undefined4 * param_1, int param_2)
 * body: 004681f0-0046821a
 */

void FUN_004681f0(undefined4 *param_1,int param_2)

{
  if (0 < param_2) {
    do {
      if ((uint *)*param_1 != (uint *)0x0) {
        FUN_0041bb60((uint *)*param_1);
        *param_1 = 0;
      }
      param_1 = param_1 + 1;
      param_2 = param_2 + -1;
    } while (param_2 != 0);
  }
  return;
}


