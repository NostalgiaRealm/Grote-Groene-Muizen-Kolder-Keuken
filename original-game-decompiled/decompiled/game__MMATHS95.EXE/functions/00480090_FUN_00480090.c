
/* ==== FUN_00480090 @ 00480090 ==== 
 * signature: short __stdcall FUN_00480090(void)
 * body: 00480090-004800ce
 */

short FUN_00480090(void)

{
  short sVar1;
  
  sVar1 = 0;
  do {
    if (((&DAT_00513a80)[sVar1 * 7] & 1) == 0) {
      *(byte *)(&DAT_00513a80 + sVar1 * 7) = *(byte *)(&DAT_00513a80 + sVar1 * 7) | 1;
      return sVar1;
    }
    sVar1 = sVar1 + 1;
  } while (sVar1 < 0x20);
  return -1;
}


