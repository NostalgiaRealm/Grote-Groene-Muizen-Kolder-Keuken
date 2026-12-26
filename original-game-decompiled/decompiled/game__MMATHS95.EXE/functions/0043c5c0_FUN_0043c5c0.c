
/* ==== FUN_0043c5c0 @ 0043c5c0 ==== 
 * signature: undefined __stdcall FUN_0043c5c0(void)
 * body: 0043c5c0-0043c5f0
 */

void FUN_0043c5c0(void)

{
  if (DAT_00518db8 != (HGLOBAL)0x0) {
    if (DAT_00518dbc != 0) {
      GlobalUnlock(DAT_00518db8);
    }
    FUN_0041f1b0(DAT_00518db8);
  }
  DAT_00518dbc = 0;
  DAT_00518db8 = (HGLOBAL)0x0;
  return;
}


