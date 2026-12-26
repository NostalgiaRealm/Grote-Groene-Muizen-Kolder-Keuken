
/* ==== FUN_13a8_1500 @ 13a8:1500 ==== 
 * signature: undefined __stdcall16far FUN_13a8_1500(void)
 * body: 13a8:1500-13a8:1518;13a8:151a-13a8:1524;13a8:1526-13a8:153e
 */

void __stdcall16far FUN_13a8_1500(undefined4 *param_1,undefined2 param_2)

{
  if (*(int *)*param_1 == 0) {
    FUN_1440_17e0(param_1,param_2);
  }
  else if (*(int *)*param_1 == 1) {
    FUN_13c0_25b4(param_1,param_2);
  }
  *(undefined1 *)((int)*param_1 + 6) = 0;
  return;
}


