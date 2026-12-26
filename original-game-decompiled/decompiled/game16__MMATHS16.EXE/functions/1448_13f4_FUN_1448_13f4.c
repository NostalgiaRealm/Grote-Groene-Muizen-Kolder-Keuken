
/* ==== FUN_1448_13f4 @ 1448:13f4 ==== 
 * signature: undefined __stdcall16far FUN_1448_13f4(void)
 * body: 1448:13f4-1448:1426
 */

void __stdcall16far FUN_1448_13f4(int *param_1,undefined2 param_2)

{
  *(undefined4 *)param_1 = *(undefined4 *)((int)DAT_1610_29f0 + 0x56);
  if ((*param_1 == -1) && (param_1[1] < 1)) {
    param_1[1] = param_1[1] + -1;
  }
  return;
}


