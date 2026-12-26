
/* ==== FUN_1488_0848 @ 1488:0848 ==== 
 * signature: undefined __stdcall16far FUN_1488_0848(void)
 * body: 1488:0848-1488:0893
 */

void __stdcall16far FUN_1488_0848(undefined4 *param_1,undefined2 param_2)

{
  if (param_1[1] != 0) {
    FUN_11a0_0f10(param_1[1],DAT_1610_29fc);
    param_1[1] = 0;
  }
  FUN_1188_0b0a((int)param_1 + 10,param_2);
  *param_1 = 0;
  return;
}


