
/* ==== FUN_0049ff60 @ 0049ff60 ==== 
 * signature: undefined __stdcall FUN_0049ff60(int param_1)
 * body: 0049ff60-0049ff82
 */

void FUN_0049ff60(int param_1)

{
  int *piVar1;
  
  if (*(int *)(param_1 + 0x138) == 0) {
    piVar1 = FUN_00423250(0x1a,6,1);
    *(int **)(param_1 + 0x138) = piVar1;
  }
  return;
}


