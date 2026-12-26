
/* ==== FUN_00410bf0 @ 00410bf0 ==== 
 * signature: undefined __stdcall FUN_00410bf0(int * param_1)
 * body: 00410bf0-00410c38
 */

void FUN_00410bf0(int *param_1)

{
  undefined4 *puVar1;
  
  if (*param_1 == 6) {
    *(int *)(*(int *)param_1[1] + 4) = *(int *)(*(int *)param_1[1] + 4) + 1;
    return;
  }
  if ((1 << ((byte)*param_1 & 0x1f) & 0x262U) != 0) {
    puVar1 = FUN_004161d0((uint *)param_1[1],1);
    param_1[1] = (int)puVar1;
    if (puVar1 == (undefined4 *)0x0) {
      *param_1 = 2;
      FUN_004ddfe0(2);
    }
  }
  return;
}


