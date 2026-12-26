
/* ==== FUN_1238_0070 @ 1238:0070 ==== 
 * signature: undefined __stdcall16far FUN_1238_0070(void)
 * body: 1238:0070-1238:00a4
 */

void __stdcall16far FUN_1238_0070(undefined4 *param_1,undefined2 param_2)

{
  *param_1 = 0x66726565;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[4] = 0xffffffff;
  *(undefined2 *)(param_1 + 3) = 0xc;
  *(undefined2 *)((int)param_1 + 0xe) = 0;
  return;
}


