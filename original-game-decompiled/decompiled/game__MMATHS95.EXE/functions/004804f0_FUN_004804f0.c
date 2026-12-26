
/* ==== FUN_004804f0 @ 004804f0 ==== 
 * signature: undefined __stdcall FUN_004804f0(int * param_1)
 * body: 004804f0-00480536
 */

void FUN_004804f0(int *param_1)

{
  HDC pHVar1;
  
  if (*(int *)(*param_1 + 0x34) != 0) {
    *(int *)(DAT_005193e0 + 10) = *(int *)(*param_1 + 0x34);
    DAT_005193e4 = *(HDC *)(DAT_005193e0 + 10);
    pHVar1 = *(HDC *)(*param_1 + 0x38);
    if ((pHVar1 != (HDC)0x0) && (DAT_005193e4 != pHVar1)) {
      FUN_00454c70(pHVar1,DAT_005193e4,0);
    }
  }
  return;
}


