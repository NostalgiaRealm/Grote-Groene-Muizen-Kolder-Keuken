
/* ==== FUN_0046eb10 @ 0046eb10 ==== 
 * signature: undefined __stdcall FUN_0046eb10(uint param_1)
 * body: 0046eb10-0046eb4f
 */

void FUN_0046eb10(uint param_1)

{
  if (DAT_0051bba0 != '\0') {
    FUN_0046f780();
    DAT_0051bba0 = 0;
    return;
  }
  FUN_004684c0();
  if ((param_1 & 0x10000000) != 0) {
    DAT_005102c8 = 1;
  }
  if ((param_1 & 0x20000000) == 0) {
    FUN_00457f80(0);
  }
  return;
}


