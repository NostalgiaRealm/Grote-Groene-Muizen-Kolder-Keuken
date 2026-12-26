
/* ==== FUN_00437330 @ 00437330 ==== 
 * signature: undefined __stdcall FUN_00437330(byte param_1)
 * body: 00437330-0043735a
 */

void FUN_00437330(byte param_1)

{
  DAT_0051a60c = DAT_0051a60c & ~(1 << (param_1 & 0x1f));
  if (DAT_0051a60c == 0) {
    DAT_005126ca = 0xffff;
  }
  return;
}


