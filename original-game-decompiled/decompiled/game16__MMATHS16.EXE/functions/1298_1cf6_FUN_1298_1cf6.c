
/* ==== FUN_1298_1cf6 @ 1298:1cf6 ==== 
 * signature: undefined __stdcall16far FUN_1298_1cf6(void)
 * body: 1298:1cf6-1298:1d43
 */

void __stdcall16far FUN_1298_1cf6(long *param_1,int param_2)

{
  int iVar1;
  undefined2 unaff_SS;
  
  if ((param_2 != 0 || param_1 != (long *)0x0) &&
     ((param_1 != (long *)*(int *)&DAT_1610_00bc ||
      (param_2 != *(int *)((int)(undefined4 *)&DAT_1610_00bc + 2))))) {
    if ((*param_1 != 0xffff) && (iVar1 = *(int *)((int)*param_1 + 6), iVar1 != 0)) {
      FUN_12a0_0e2c(iVar1);
    }
    FUN_1130_0c7c(param_1,param_2);
  }
  return;
}


