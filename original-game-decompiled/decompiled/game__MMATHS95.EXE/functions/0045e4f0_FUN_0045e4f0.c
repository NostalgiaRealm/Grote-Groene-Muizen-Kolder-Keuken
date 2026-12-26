
/* ==== FUN_0045e4f0 @ 0045e4f0 ==== 
 * signature: short __stdcall FUN_0045e4f0(byte param_1, short * param_2)
 * body: 0045e4f0-0045e55a
 */

short FUN_0045e4f0(byte param_1,short *param_2)

{
  short sVar1;
  short sVar2;
  
  *param_2 = -1;
  if ((param_1 < 0x61) || (0x7a < param_1)) {
    if ((param_1 < 0x41) || (0x5a < param_1)) {
      return -1;
    }
    sVar2 = param_1 - 0x41;
  }
  else {
    sVar2 = param_1 - 0x61;
  }
  *param_2 = sVar2;
  sVar1 = 0;
  if (-1 < DAT_00513e60) {
    do {
      if ((char)(&DAT_0050e680)[sVar1] == sVar2) {
        return sVar1;
      }
      sVar1 = sVar1 + 1;
    } while (sVar1 <= DAT_00513e60);
  }
  return -1;
}


