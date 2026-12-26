
/* ==== FUN_004fa820 @ 004fa820 ==== 
 * signature: undefined4 __stdcall FUN_004fa820(int param_1)
 * body: 004fa820-004fa849
 */

undefined4 FUN_004fa820(int param_1)

{
  int *piVar1;
  int *piVar2;
  
  piVar2 = *(int **)(param_1 + 0xc);
  while (piVar2 != (int *)0x0) {
    piVar1 = (int *)piVar2[2];
    (**(code **)(*piVar2 + 8))(piVar2);
    piVar2 = piVar1;
  }
  *(undefined4 *)(param_1 + 0xc) = 0;
  return 0;
}


