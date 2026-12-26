
/* ==== FUN_004d6010 @ 004d6010 ==== 
 * signature: undefined __stdcall FUN_004d6010(int param_1, int * param_2, undefined4 * param_3)
 * body: 004d6010-004d605d
 */

void FUN_004d6010(int param_1,int *param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)(**(int **)(param_1 + 8) + 0x14 + *(int *)(param_1 + 0xc) * 4);
  if (param_2 != (int *)0x0) {
    *(undefined4 *)(*param_2 + 4) = *puVar1;
  }
  *puVar1 = param_2;
  *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 1;
  if (param_2 != (int *)0x0) {
    *param_3 = 6;
    param_3[1] = param_2;
    return;
  }
  *param_3 = 2;
  param_3[1] = 0;
  return;
}


