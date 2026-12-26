
/* ==== FUN_004bc920 @ 004bc920 ==== 
 * signature: undefined __stdcall FUN_004bc920(int param_1)
 * body: 004bc920-004bc94b
 */

void FUN_004bc920(int param_1)

{
  int *piVar1;
  
  if (*(int *)(param_1 + 0x20) != 0) {
    FUN_004b64d0((undefined4 *)(param_1 + 0x18));
    *(undefined4 *)(param_1 + 0x20) = 0;
  }
  piVar1 = *(int **)(param_1 + 0x24);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  return;
}


