
/* ==== FUN_1600_08ba @ 1600:08ba ==== 
 * signature: undefined __stdcall16far FUN_1600_08ba(void)
 * body: 1600:08ba-1600:0913
 */

void __stdcall16far FUN_1600_08ba(int *param_1,undefined2 param_2)

{
  int iVar1;
  
  FUN_1148_173e(param_1,param_2);
  FUN_1148_173e(param_1 + 1,param_2);
  iVar1 = *param_1;
  for (; iVar1 != 0; iVar1 = iVar1 + -1) {
    FUN_1148_173e(param_1 + 2,param_2);
    FUN_1148_173e(param_1 + 3,param_2);
    param_1 = param_1 + 2;
  }
  return;
}


