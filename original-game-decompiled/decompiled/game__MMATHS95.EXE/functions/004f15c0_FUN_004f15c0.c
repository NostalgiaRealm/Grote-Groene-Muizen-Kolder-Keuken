
/* ==== FUN_004f15c0 @ 004f15c0 ==== 
 * signature: undefined __stdcall FUN_004f15c0(char param_1)
 * body: 004f15c0-004f15f7
 */

void FUN_004f15c0(char param_1)

{
  if (param_1 != DAT_005102a8) {
    if (param_1 != '\0') {
      FUN_00451810();
      FUN_0042dd60(0xffff);
      DAT_005102a8 = param_1;
      return;
    }
    FUN_0042dda0(0xffff);
    DAT_005102a8 = param_1;
  }
  return;
}


