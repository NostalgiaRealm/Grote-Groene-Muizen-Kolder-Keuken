
/* ==== FUN_00475d80 @ 00475d80 ==== 
 * signature: undefined1 __stdcall FUN_00475d80(uint param_1)
 * body: 00475d80-00475d9d
 */

undefined1 FUN_00475d80(uint param_1)

{
  if (param_1 < 0x80) {
    return (&DAT_00516191)[param_1 * 2];
  }
  return 0x7f;
}


