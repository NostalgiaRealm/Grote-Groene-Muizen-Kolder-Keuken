
/* ==== FUN_12a0_0e6a @ 12a0:0e6a ==== 
 * signature: undefined __stdcall16far FUN_12a0_0e6a(void)
 * body: 12a0:0e6a-12a0:0ebf
 */

void __stdcall16far FUN_12a0_0e6a(int param_1)

{
  int iVar1;
  int iVar2;
  
  param_1 = param_1 + -1;
  if ((-1 < param_1) && (param_1 < DAT_1610_00ca)) {
    FUN_12a0_0e2c();
    iVar1 = *DAT_1610_00cc;
    iVar2 = ((int *)DAT_1610_00cc)[1];
    FUN_1130_0c7c(*(undefined4 *)(param_1 * 4 + iVar1));
    *(undefined4 *)(iVar1 + param_1 * 4) = 0;
  }
  return;
}


