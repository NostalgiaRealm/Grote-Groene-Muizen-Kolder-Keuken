
/* ==== FUN_0048f390 @ 0048f390 ==== 
 * signature: int __stdcall FUN_0048f390(void)
 * body: 0048f390-0048f3e8
 */

int FUN_0048f390(void)

{
  DAT_005194d4 = (DAT_005194d4 % 0x1f31d) * 0x41a7 + (DAT_005194d4 / -0x1f31d) * 0xb14;
  if (DAT_005194d4 < 1) {
    DAT_005194d4 = DAT_005194d4 + 0x7fffffff;
  }
  return DAT_005194d4 >> 0xe;
}


