
/* ==== FUN_00477030 @ 00477030 ==== 
 * signature: short __stdcall FUN_00477030(void)
 * body: 00477030-00477068
 */

short FUN_00477030(void)

{
  short sVar1;
  
  sVar1 = 0;
  if (-1 < DAT_00513e60) {
    do {
      if ((&DAT_0050e6a0)[sVar1] != '\x02') {
        return (short)(char)(&DAT_0050e680)[sVar1];
      }
      sVar1 = sVar1 + 1;
    } while (sVar1 <= DAT_00513e60);
  }
  return -1;
}


