
/* ==== FUN_00481700 @ 00481700 ==== 
 * signature: undefined __stdcall FUN_00481700(void)
 * body: 00481700-0048174e
 */

void FUN_00481700(void)

{
  if ((*(short *)(DAT_00512fec + 6) < 0) && (DAT_00518350 == 0)) {
    DAT_0051418c = thunk_FUN_0044a560();
    DAT_00518350 = *(int *)(DAT_00512fec + 0x3e);
    *(undefined4 *)(DAT_00512fec + 0x3e) = 0;
    FUN_0044abb0(DAT_0051418c);
    FUN_0044ab10(DAT_00514578);
  }
  return;
}


