
/* ==== FUN_0048e770 @ 0048e770 ==== 
 * signature: undefined __stdcall FUN_0048e770(uint param_1)
 * body: 0048e770-0048e7a0
 */

void FUN_0048e770(uint param_1)

{
  uint uVar1;
  
  if (*(int *)(DAT_005193e0 + 0x12) != 0) {
    uVar1 = FUN_00493b30(param_1,DAT_0050f050);
    FUN_00493b60(uVar1);
    return;
  }
  FUN_00493b60(param_1);
  return;
}


