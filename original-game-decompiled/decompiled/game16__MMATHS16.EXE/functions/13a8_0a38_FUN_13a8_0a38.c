
/* ==== FUN_13a8_0a38 @ 13a8:0a38 ==== 
 * signature: undefined __stdcall16far FUN_13a8_0a38(void)
 * body: 13a8:0a38-13a8:0a93
 */

void __stdcall16far FUN_13a8_0a38(char param_1,undefined4 *param_2,undefined2 param_3)

{
  char cVar1;
  
  if (*(char *)((int)*param_2 + 0xd) != param_1) {
    cVar1 = FUN_13a8_144e(param_2,param_3);
    if (cVar1 != '\0') {
      if (*(int *)*param_2 == 0) {
        FUN_1440_1ee6(param_1,param_2,param_3);
        return;
      }
      if (*(int *)*param_2 != 1) {
        return;
      }
      FUN_13c0_11a4(param_1,param_2,param_3);
    }
  }
  return;
}


