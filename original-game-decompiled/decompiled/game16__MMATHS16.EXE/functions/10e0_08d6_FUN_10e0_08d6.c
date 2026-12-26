
/* ==== FUN_10e0_08d6 @ 10e0:08d6 ==== 
 * signature: undefined __stdcall16far FUN_10e0_08d6(void)
 * body: 10e0:08d6-10e0:095f
 */

void __stdcall16far FUN_10e0_08d6(long *param_1)

{
  if (((param_1 != (long *)0x0) && (*param_1 != 0)) && (*param_1 != 0xffff)) {
    if (*(int *)((int)*param_1 + 0x1c) != 0) {
      FUN_1080_0886();
    }
    FUN_1130_0c7c(*(undefined4 *)((int)*param_1 + 6));
    FUN_1130_0c7c(*(undefined4 *)((int)*param_1 + 10));
    FUN_1130_0c7c(*(undefined4 *)((int)*param_1 + 0x10));
    FUN_1080_09e4(*(undefined4 *)((int)*param_1 + 2));
    FUN_1130_0c7c(param_1);
  }
  return;
}


