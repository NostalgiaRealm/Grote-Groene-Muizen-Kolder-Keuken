
/* ==== FUN_1030_0180 @ 1030:0180 ==== 
 * signature: undefined __stdcall16far FUN_1030_0180(void)
 * body: 1030:0180-1030:01a9
 */

void __stdcall16far FUN_1030_0180(undefined4 *param_1,undefined2 param_2)

{
  *(undefined2 *)(param_1 + 3) = 1;
  param_1[1] = 0;
  *(undefined2 *)((int)param_1 + 0xe) = 0;
  FUN_1028_0948(*param_1);
  return;
}


