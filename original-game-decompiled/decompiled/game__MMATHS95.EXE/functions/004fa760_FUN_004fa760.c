
/* ==== FUN_004fa760 @ 004fa760 ==== 
 * signature: undefined __cdecl FUN_004fa760(int param_1)
 * body: 004fa760-004fa78c
 */

void __cdecl FUN_004fa760(int param_1)

{
  int *piVar1;
  int *piVar2;
  
  piVar2 = *(int **)(param_1 + 0x1c);
  while (piVar2 != (int *)0x0) {
    piVar1 = (int *)piVar2[2];
    piVar2[2] = 0;
    (**(code **)(*piVar2 + 8))(piVar2);
    piVar2 = piVar1;
  }
  *(undefined4 *)(param_1 + 0x1c) = 0;
  return;
}


