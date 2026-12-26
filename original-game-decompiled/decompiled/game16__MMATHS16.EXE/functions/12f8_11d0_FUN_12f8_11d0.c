
/* ==== FUN_12f8_11d0 @ 12f8:11d0 ==== 
 * signature: undefined __cdecl16far FUN_12f8_11d0(void)
 * body: 12f8:11d0-12f8:1200
 */

void __cdecl16far FUN_12f8_11d0(void)

{
  if (DAT_1610_00e8 != 0) {
    if (((1 < DAT_1610_00ec) && (DAT_1610_00e8 != 0)) && ((DAT_1610_0021 & 2) == 0)) {
      (*DAT_1610_2990)();
    }
    DAT_1610_00e8 = 0;
  }
  return;
}


