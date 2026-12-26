
/* ==== FUN_13a8_140e @ 13a8:140e ==== 
 * signature: undefined __stdcall16far FUN_13a8_140e(void)
 * body: 13a8:140e-13a8:144d
 */

void __stdcall16far FUN_13a8_140e(undefined1 param_1,undefined4 *param_2,undefined2 param_3)

{
  if (*(int *)*param_2 == 0) {
    FUN_1440_1dac(param_1,param_2,param_3);
    return;
  }
  if (*(int *)*param_2 != 1) {
    return;
  }
  FUN_13c0_01b6(param_1,param_2,param_3);
  return;
}


