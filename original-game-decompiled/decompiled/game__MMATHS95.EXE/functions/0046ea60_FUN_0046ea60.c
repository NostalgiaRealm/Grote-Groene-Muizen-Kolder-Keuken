
/* ==== FUN_0046ea60 @ 0046ea60 ==== 
 * signature: undefined __stdcall FUN_0046ea60(uint param_1)
 * body: 0046ea60-0046eb07
 */

void FUN_0046ea60(uint param_1)

{
  DAT_0051bba0 = 0;
  DAT_005102c8 = 0;
  DAT_0051036d = (param_1 & 0x1000000) == 0;
  *(undefined1 *)(DAT_005125f0 + 0x397) = 0;
  if ((param_1 & 0x20000000) == 0) {
    FUN_00457f80(0);
  }
  else {
    FUN_00457f80(1);
    FUN_004a9cc0(0);
  }
  if ((param_1 & 0x80000000) != 0) {
    FUN_004f21c0();
  }
  FUN_00431300((param_1 & 0x2000000) == 0);
  if ((DAT_005125dc != '\0') && ((param_1 & 0x40000000) != 0)) {
    FUN_0046f740();
    DAT_0051bba0 = 1;
    return;
  }
  if ((param_1 & 0x10000000) == 0) {
    FUN_004aea30();
  }
  return;
}


