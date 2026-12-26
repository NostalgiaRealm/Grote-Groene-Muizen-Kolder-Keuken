
/* ==== FUN_12d8_15f8 @ 12d8:15f8 ==== 
 * signature: undefined __stdcall16far FUN_12d8_15f8(void)
 * body: 12d8:15f8-12d8:1642
 */

void __stdcall16far FUN_12d8_15f8(int param_1,int *param_2,undefined2 param_3)

{
  if (0 < param_1) {
    do {
      if (param_2[1] != 0 || *param_2 != 0) {
        FUN_10b0_0b18(*param_2,param_2[1]);
        param_2[0] = 0;
        param_2[1] = 0;
      }
      param_2 = param_2 + 2;
      param_1 = param_1 + -1;
    } while (param_1 != 0);
  }
  return;
}


