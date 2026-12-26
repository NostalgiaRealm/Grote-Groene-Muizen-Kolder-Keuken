
/* ==== FUN_004613e0 @ 004613e0 ==== 
 * signature: undefined __stdcall FUN_004613e0(void)
 * body: 004613e0-004613fa
 */

void FUN_004613e0(void)

{
  if (DAT_00518d0c != (HMODULE)0x0) {
    FreeLibrary(DAT_00518d0c);
    DAT_00518d0c = (HMODULE)0x0;
  }
  return;
}


