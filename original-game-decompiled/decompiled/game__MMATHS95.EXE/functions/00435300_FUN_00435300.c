
/* ==== FUN_00435300 @ 00435300 ==== 
 * signature: undefined __stdcall FUN_00435300(int param_1)
 * body: 00435300-0043530e
 */

void FUN_00435300(int param_1)

{
  if (param_1 != 0) {
    *(byte *)(param_1 + 9) = *(byte *)(param_1 + 9) | 0x40;
  }
  return;
}


