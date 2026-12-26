
/* ==== FUN_004e1210 @ 004e1210 ==== 
 * signature: undefined __stdcall FUN_004e1210(int * param_1)
 * body: 004e1210-004e1278
 */

void FUN_004e1210(int *param_1)

{
  int *piVar1;
  
  FUN_004262b0(*(uint **)(*param_1 + 0x18));
  *(undefined4 *)(*param_1 + 0x18) = 0;
  FUN_0040eb00(*(uint **)(*param_1 + 0x1c));
  *(undefined4 *)(*param_1 + 0x1c) = 0;
  FUN_0040eb00(*(uint **)(*param_1 + 0x20));
  *(undefined4 *)(*param_1 + 0x20) = 0;
  piVar1 = *(int **)(*param_1 + 0x24);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
    *(undefined4 *)(*param_1 + 0x24) = 0;
  }
  piVar1 = *(int **)(*param_1 + 0x28);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
    *(undefined4 *)(*param_1 + 0x28) = 0;
  }
  return;
}


