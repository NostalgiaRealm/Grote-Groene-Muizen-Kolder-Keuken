
/* ==== FUN_1488_0a9a @ 1488:0a9a ==== 
 * signature: undefined __stdcall16far FUN_1488_0a9a(void)
 * body: 1488:0a9a-1488:0ae2
 */

void __stdcall16far
FUN_1488_0a9a(undefined4 *param_1,undefined2 param_2,undefined4 *param_3,undefined2 param_4)

{
  *param_1 = *param_3;
  *(undefined2 *)(param_1 + 1) = *(undefined2 *)(param_3 + 1);
  *(undefined2 *)((int)param_1 + 6) = *(undefined2 *)((int)param_3 + 6);
  param_1[2] = param_3[2];
  return;
}


