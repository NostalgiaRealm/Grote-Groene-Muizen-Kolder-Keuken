
/* ==== FUN_004f6360 @ 004f6360 ==== 
 * signature: undefined4 __stdcall FUN_004f6360(int param_1)
 * body: 004f6360-004f6378
 */

undefined4 FUN_004f6360(int param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 8);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))(piVar1);
  }
  return *(undefined4 *)(param_1 + 8);
}


