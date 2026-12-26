
/* ==== FUN_004f83f0 @ 004f83f0 ==== 
 * signature: uint __cdecl FUN_004f83f0(int param_1)
 * body: 004f83f0-004f8418
 */

uint __cdecl FUN_004f83f0(int param_1)

{
  int *piVar1;
  
  FUN_004f8420(param_1);
  piVar1 = FUN_004fa9b0(*(int **)(param_1 + 4));
  *(int **)(param_1 + 0x14) = piVar1;
  return -(uint)(piVar1 == (int *)0x0) & 0x80040002;
}


