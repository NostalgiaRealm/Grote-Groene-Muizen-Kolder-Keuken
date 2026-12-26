
/* ==== FUN_1368_020a @ 1368:020a ==== 
 * signature: undefined __stdcall16far FUN_1368_020a(void)
 * body: 1368:020a-1368:0250
 */

void __stdcall16far FUN_1368_020a(int param_1,undefined2 param_2)

{
  undefined2 unaff_SS;
  
  FUN_1010_0592(param_1,param_2);
  FUN_10f0_029a(param_1,param_2,*(undefined4 *)&DAT_1610_07f2);
  if (-1 < *(int *)(param_1 + 6)) {
    FUN_1368_0194(param_1,param_2);
    return;
  }
  FUN_10f0_1414(param_1,param_2);
  return;
}


