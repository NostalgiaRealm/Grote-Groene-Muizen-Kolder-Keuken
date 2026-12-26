
/* ==== FUN_1600_115c @ 1600:115c ==== 
 * signature: undefined __stdcall16far FUN_1600_115c(void)
 * body: 1600:115c-1600:11a0
 */

void __stdcall16far FUN_1600_115c(int param_1,int param_2,int param_3,undefined2 param_4)

{
  FUN_1010_0592(param_3,param_4);
  if (*(int *)(param_3 + 6) == -0x2000) {
    param_1 = *(int *)(param_3 + 0x6c);
    param_2 = *(int *)(param_3 + 0x6e);
  }
  if (param_2 != 0 || param_1 != 0) {
    FUN_1018_0444(param_1,param_2);
  }
  return;
}


