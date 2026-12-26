
/* ==== FUN_004fea14 @ 004fea14 ==== 
 * signature: float10 __stdcall FUN_004fea14(void)
 * body: 004fea14-004fea31
 */

float10 FUN_004fea14(void)

{
  ushort in_FPUStatusWord;
  float10 in_ST0;
  float10 in_ST1;
  float10 extraout_ST1;
  
  do {
    if (DAT_0051c2b0 == 1) {
      in_ST1 = FUN_004fe11c();
      in_ST0 = extraout_ST1;
    }
    else {
      in_ST1 = in_ST1 - (float10)(unkint10)(in_ST1 / in_ST0) * in_ST0;
    }
  } while ((in_FPUStatusWord & 0x400) != 0);
  return in_ST1;
}


