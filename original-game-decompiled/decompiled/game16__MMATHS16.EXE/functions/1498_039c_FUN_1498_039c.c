
/* ==== FUN_1498_039c @ 1498:039c ==== 
 * signature: undefined __stdcall16far FUN_1498_039c(void)
 * body: 1498:039c-1498:03cc;1498:03ce-1498:03fe
 */

void __stdcall16far FUN_1498_039c(int *param_1,undefined2 param_2)

{
  if (*(long *)(param_1 + 1) != 0) {
    FUN_1010_0592(*(undefined4 *)(param_1 + 1));
    if (*param_1 < 2) {
      FUN_1360_0dae(param_1 + 5,param_2);
    }
    else {
      FUN_1250_00f0(param_1 + 5,param_2);
    }
  }
  if (*(long *)(param_1 + 3) != 0) {
    FUN_1018_0444(*(undefined4 *)(param_1 + 3));
    FUN_12a0_0ef8(*(undefined4 *)(param_1 + 0x3b));
  }
  return;
}


