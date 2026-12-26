
/* ==== FUN_00423970 @ 00423970 ==== 
 * signature: undefined __stdcall FUN_00423970(undefined4 * param_1)
 * body: 00423970-00423997
 */

void FUN_00423970(undefined4 *param_1)

{
  undefined4 *puVar1;
  
  if ((*(short *)(DAT_00512fec + 6) < 0) && (*(int **)(DAT_00512fec + 8) != (int *)0x0)) {
    puVar1 = (undefined4 *)**(int **)(DAT_00512fec + 8);
    *puVar1 = *param_1;
    *(undefined2 *)(puVar1 + 1) = *(undefined2 *)(param_1 + 1);
  }
  return;
}


