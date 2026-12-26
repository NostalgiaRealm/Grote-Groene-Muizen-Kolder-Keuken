
/* ==== FUN_13c8_05fe @ 13c8:05fe ==== 
 * signature: undefined __stdcall16far FUN_13c8_05fe(void)
 * body: 13c8:05fe-13c8:062b
 */

void __stdcall16far
FUN_13c8_05fe(undefined4 param_1,undefined2 param_2,undefined4 param_3,undefined4 param_4,
             undefined4 *param_5,undefined2 param_6)

{
  *param_5 = param_4;
  param_5[1] = param_3;
  *(undefined2 *)(param_5 + 2) = param_2;
  *(undefined4 *)((int)param_5 + 10) = param_1;
  return;
}


