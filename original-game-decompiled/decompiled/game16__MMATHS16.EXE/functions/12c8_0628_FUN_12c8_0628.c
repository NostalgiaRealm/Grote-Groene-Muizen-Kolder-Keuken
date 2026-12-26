
/* ==== FUN_12c8_0628 @ 12c8:0628 ==== 
 * signature: undefined __stdcall16far FUN_12c8_0628(void)
 * body: 12c8:0628-12c8:0657
 */

void __stdcall16far FUN_12c8_0628(undefined1 *param_1,undefined2 param_2)

{
  *(undefined4 *)(param_1 + 10) = 0;
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined2 *)(param_1 + 8) = 0;
  *(undefined2 *)(param_1 + 6) = 0;
  FUN_10f8_2070(param_1 + 0x12,param_2);
  return;
}


