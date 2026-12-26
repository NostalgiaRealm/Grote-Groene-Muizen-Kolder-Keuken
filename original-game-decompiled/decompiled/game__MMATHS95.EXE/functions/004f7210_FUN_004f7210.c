
/* ==== FUN_004f7210 @ 004f7210 ==== 
 * signature: undefined __cdecl FUN_004f7210(undefined4 param_1, int param_2, int * param_3)
 * body: 004f7210-004f7238
 */

void __cdecl FUN_004f7210(undefined4 param_1,int param_2,int *param_3)

{
  int *piVar1;
  
  if (param_2 != 0) {
    piVar1 = *(int **)(param_2 + 8);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))(piVar1);
    }
    *(int **)(param_2 + 8) = param_3;
    if (param_3 != (int *)0x0) {
      (**(code **)(*param_3 + 4))(param_3);
    }
  }
  return;
}


