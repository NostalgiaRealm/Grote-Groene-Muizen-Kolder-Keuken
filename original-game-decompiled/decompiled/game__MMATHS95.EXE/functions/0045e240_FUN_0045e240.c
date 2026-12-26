
/* ==== FUN_0045e240 @ 0045e240 ==== 
 * signature: undefined __stdcall FUN_0045e240(void)
 * body: 0045e240-0045e2b0
 */

void FUN_0045e240(void)

{
  if (DAT_00519030 != 0) {
    FUN_004559e0(&DAT_00519030);
  }
  if (DAT_00519034 != (HGLOBAL)0x0) {
    if (DAT_00519038 != 0) {
      GlobalUnlock(DAT_00519034);
      DAT_00519038 = 0;
    }
    FUN_0041f1b0(DAT_00519034);
    DAT_00519034 = (HGLOBAL)0x0;
  }
  if (DAT_00519040 != (HGLOBAL)0x0) {
    GlobalUnlock(DAT_00519040);
    FUN_0041f1b0(DAT_00519040);
    DAT_00519040 = (HGLOBAL)0x0;
  }
  return;
}


