
/* ==== FUN_0042ea70 @ 0042ea70 ==== 
 * signature: undefined __stdcall FUN_0042ea70(undefined4 * param_1)
 * body: 0042ea70-0042eaed
 */

void FUN_0042ea70(undefined4 *param_1)

{
  int iVar1;
  
  if (*(char *)(DAT_005125d4 + 0x1701) != '\0') {
    iVar1 = FUN_00405f90(param_1 + 0x20);
    param_1[0x14] = iVar1;
  }
  if (*(int *)((int)param_1 + 0x9e) == 0) {
    FUN_0042e570();
    *(undefined2 *)(*(int *)((int)param_1 + 0x8a) + 0x2e) = 0;
    *(undefined2 *)(*(int *)((int)param_1 + 0x8a) + 0x30) = 0;
    return;
  }
  FUN_004ba2d0((int *)*param_1,param_1 + 1,param_1 + 9,param_1 + 0x16,param_1 + 0x11);
  FUN_00466d30(param_1 + 1);
  FUN_00466d30(param_1 + 9);
  return;
}


