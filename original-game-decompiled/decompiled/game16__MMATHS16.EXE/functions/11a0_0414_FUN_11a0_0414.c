
/* ==== FUN_11a0_0414 @ 11a0:0414 ==== 
 * signature: undefined __stdcall16far FUN_11a0_0414(void)
 * body: 11a0:0414-11a0:0440;11a0:0442-11a0:0459
 */

void __stdcall16far FUN_11a0_0414(undefined4 *param_1,undefined2 param_2)

{
  if (*(int *)((int)param_1 + 0x9e) == 0) {
    *(undefined2 *)((int)*(undefined4 *)((int)param_1 + 0x8a) + 0x2e) = 0;
    *(undefined2 *)((int)*(undefined4 *)((int)param_1 + 0x8a) + 0x30) = 0;
  }
  else {
    FUN_1450_2cd2(*param_1);
  }
  *(undefined2 *)((int)param_1 + 0x9e) = 2;
  return;
}


