
/* ==== FUN_15a0_0430 @ 15a0:0430 ==== 
 * signature: undefined __stdcall16far FUN_15a0_0430(void)
 * body: 15a0:0430-15a0:0461
 */

undefined2 __stdcall16far FUN_15a0_0430(undefined4 *param_1)

{
  if (param_1 != (undefined4 *)0x0) {
    DAT_1610_2d1a = *(undefined2 *)*param_1;
    DAT_1610_2d12 = *(undefined2 *)((int)*param_1 + 2);
  }
  return 2;
}


