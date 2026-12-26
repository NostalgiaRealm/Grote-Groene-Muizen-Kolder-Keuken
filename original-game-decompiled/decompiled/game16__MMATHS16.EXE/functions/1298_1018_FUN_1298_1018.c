
/* ==== FUN_1298_1018 @ 1298:1018 ==== 
 * signature: undefined __stdcall16far FUN_1298_1018(void)
 * body: 1298:1018-1298:10b3
 */

void __stdcall16far FUN_1298_1018(int param_1,undefined2 param_2,int param_3)

{
  int iVar1;
  undefined2 local_a;
  
  if (param_3 == 0) {
    local_a = *(int *)(param_1 + 6);
  }
  FUN_1148_173e(param_1 + 6,param_2);
  if (param_3 != 0) {
    local_a = *(int *)(param_1 + 6);
  }
  FUN_1148_1804(param_1,param_2);
  FUN_1148_173e(param_1 + 4,param_2);
  iVar1 = local_a + 1;
  do {
    FUN_1148_173e(param_1 + 8,param_2);
    FUN_1148_173e(param_1 + 10,param_2);
    FUN_1148_173e(param_1 + 0xc,param_2);
    FUN_1148_173e(param_1 + 0xe,param_2);
    iVar1 = iVar1 + -1;
    param_1 = param_1 + 8;
  } while (iVar1 != 0);
  return;
}


