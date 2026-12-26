
/* ==== FUN_0048efd0 @ 0048efd0 ==== 
 * signature: undefined __stdcall FUN_0048efd0(undefined4 * param_1)
 * body: 0048efd0-0048effa
 */

void FUN_0048efd0(undefined4 *param_1)

{
  int iVar1;
  
  if ((*(short *)(DAT_00512fec + 6) < 0) && (*(int **)(DAT_00512fec + 8) != (int *)0x0)) {
    iVar1 = **(int **)(DAT_00512fec + 8);
    *(undefined4 *)(iVar1 + 6) = *param_1;
    *(undefined2 *)(iVar1 + 10) = *(undefined2 *)(param_1 + 1);
  }
  return;
}


