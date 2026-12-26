
/* ==== FUN_10009a50 @ 10009a50 ==== 
 * signature: undefined __stdcall FUN_10009a50(void)
 * body: 10009a50-10009a6b
 */

void FUN_10009a50(void)

{
  if ((HMODULE)0x1f < DAT_10017efc) {
    FreeLibrary(DAT_10017efc);
    DAT_10017efc = (HMODULE)0x0;
  }
  return;
}


