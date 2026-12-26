
/* ==== FUN_13a8_148c @ 13a8:148c ==== 
 * signature: undefined __stdcall16far FUN_13a8_148c(void)
 * body: 13a8:148c-13a8:14ff
 */

void __stdcall16far FUN_13a8_148c(char param_1,undefined4 *param_2,undefined2 param_3)

{
  if (*(char *)((int)*param_2 + 6) == '\0') {
    if (*(int *)*param_2 == 0) {
      if (param_1 != '\0') {
        FUN_1440_079e(0,1,param_2,param_3);
      }
      FUN_1440_1746(param_2,param_3);
    }
    else if (*(int *)*param_2 == 1) {
      if (param_1 != '\0') {
        FUN_13c0_1c92(0,1,param_2,param_3);
      }
      FUN_13c0_2560(param_2,param_3);
    }
    *(undefined1 *)((int)*param_2 + 6) = 1;
  }
  return;
}


