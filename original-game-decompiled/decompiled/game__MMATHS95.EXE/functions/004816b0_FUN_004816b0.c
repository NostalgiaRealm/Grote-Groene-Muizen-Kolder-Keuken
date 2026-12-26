
/* ==== FUN_004816b0 @ 004816b0 ==== 
 * signature: undefined __stdcall FUN_004816b0(void)
 * body: 004816b0-004816fe
 */

void FUN_004816b0(void)

{
  if ((*(short *)(DAT_00512fec + 6) < 0) && (DAT_00518354 == 0)) {
    DAT_00514188 = thunk_FUN_0044a560();
    DAT_00518354 = *(int *)(DAT_00512fec + 0x3a);
    *(undefined4 *)(DAT_00512fec + 0x3a) = 0;
    FUN_0044bba0(DAT_00514188);
    FUN_0041d1b0(DAT_00514578);
  }
  return;
}


