
/* ==== FUN_004dfbe0 @ 004dfbe0 ==== 
 * signature: int __stdcall FUN_004dfbe0(undefined4 param_1, int * param_2, int param_3)
 * body: 004dfbe0-004dfc17
 */

int FUN_004dfbe0(undefined4 param_1,int *param_2,int param_3)

{
  int iVar1;
  
  if (param_2 == (int *)0x0) {
    iVar1 = -0x7ffbffff;
  }
  else if (param_3 == 1) {
    iVar1 = FUN_004ba310();
  }
  else {
    iVar1 = -0x7ffbf438;
  }
  if (iVar1 == 0) {
    (**(code **)(*param_2 + 4))(param_2);
  }
  return iVar1;
}


