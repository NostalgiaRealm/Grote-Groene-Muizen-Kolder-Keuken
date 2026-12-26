
/* ==== FUN_0048fc50 @ 0048fc50 ==== 
 * signature: undefined __stdcall FUN_0048fc50(undefined4 param_1, int param_2)
 * body: 0048fc50-0048fc6e
 */

void FUN_0048fc50(undefined4 param_1,int param_2)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_2 + 8);
  if (((piVar1 != (int *)0x0) && (*piVar1 != 0)) && ((*(byte *)(param_2 + 7) & 2) != 0)) {
    FUN_004900f0(piVar1);
  }
  return;
}


