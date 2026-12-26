
/* ==== FUN_004ece40 @ 004ece40 ==== 
 * signature: undefined __stdcall FUN_004ece40(int param_1)
 * body: 004ece40-004ece66
 */

void FUN_004ece40(int param_1)

{
  uint uVar1;
  
  *(int *)(DAT_005125f0 + 0x3ae) = param_1;
  uVar1 = FUN_00401340();
  *(uint *)(DAT_005125f0 + 0x3b2) = uVar1 + param_1;
  return;
}


