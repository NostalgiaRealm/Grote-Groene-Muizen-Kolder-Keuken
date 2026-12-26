
/* ==== FUN_004dfc20 @ 004dfc20 ==== 
 * signature: int __stdcall FUN_004dfc20(undefined4 param_1, int * param_2, int param_3)
 * body: 004dfc20-004dfc54
 */

int FUN_004dfc20(undefined4 param_1,int *param_2,int param_3)

{
  int iVar1;
  
  if (param_3 == 1) {
    iVar1 = FUN_004ba320();
  }
  else {
    iVar1 = -0x7ffbf438;
  }
  if ((iVar1 == 0) && (param_2 != (int *)0x0)) {
    (**(code **)(*param_2 + 8))(param_2);
  }
  return iVar1;
}


