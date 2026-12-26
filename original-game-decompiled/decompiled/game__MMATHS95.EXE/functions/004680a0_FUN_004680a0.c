
/* ==== FUN_004680a0 @ 004680a0 ==== 
 * signature: undefined __stdcall FUN_004680a0(int param_1)
 * body: 004680a0-004680e2
 */

void FUN_004680a0(int param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 4);
  if (piVar1 != (int *)0x0) {
    FUN_00414330(*(uint **)(*piVar1 + 0xe));
    FUN_00414330(*(uint **)(*piVar1 + 0x12));
    FUN_00414330(*(uint **)(*piVar1 + 10));
    FUN_0040eb00(*(uint **)(param_1 + 4));
    *(undefined4 *)(param_1 + 4) = 0;
  }
  return;
}


