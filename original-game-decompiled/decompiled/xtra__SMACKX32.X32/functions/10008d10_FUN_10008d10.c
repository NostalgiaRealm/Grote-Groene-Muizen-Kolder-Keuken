
/* ==== FUN_10008d10 @ 10008d10 ==== 
 * signature: undefined __stdcall FUN_10008d10(void)
 * body: 10008d10-10008d2b
 */

void FUN_10008d10(void)

{
  if ((HMODULE)0x1f < DAT_10017c64) {
    FreeLibrary(DAT_10017c64);
    DAT_10017c64 = (HMODULE)0x0;
  }
  return;
}


