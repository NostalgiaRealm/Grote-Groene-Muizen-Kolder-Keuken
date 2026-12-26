
/* ==== FUN_004fa790 @ 004fa790 ==== 
 * signature: undefined __cdecl FUN_004fa790(int param_1)
 * body: 004fa790-004fa7ce
 */

void __cdecl FUN_004fa790(int param_1)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  
  piVar4 = (int *)0x0;
  piVar1 = *(int **)(param_1 + 0x1c);
  while (piVar3 = piVar1, piVar2 = piVar4, piVar3 != (int *)0x0) {
    piVar1 = (int *)piVar3[2];
    piVar4 = piVar3;
    if (piVar3[0xb] == 0) {
      if (piVar2 == (int *)0x0) {
        *(int **)(param_1 + 0x1c) = piVar1;
      }
      else {
        piVar2[2] = (int)piVar1;
      }
      piVar3[2] = 0;
      (**(code **)(*piVar3 + 8))(piVar3);
      piVar4 = piVar2;
    }
  }
  return;
}


