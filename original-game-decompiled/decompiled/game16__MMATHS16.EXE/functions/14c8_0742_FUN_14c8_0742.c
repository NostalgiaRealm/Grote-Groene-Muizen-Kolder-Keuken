
/* ==== FUN_14c8_0742 @ 14c8:0742 ==== 
 * signature: undefined __stdcall16far FUN_14c8_0742(void)
 * body: 14c8:0742-14c8:0764
 */

void __stdcall16far FUN_14c8_0742(undefined4 *param_1,undefined2 param_2)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined2 *)(param_1 + 2) = 7;
  *(undefined2 *)((int)param_1 + 10) = 0;
  return;
}


