
/* ==== FUN_004386e0 @ 004386e0 ==== 
 * signature: byte * __stdcall FUN_004386e0(byte * param_1, int param_2, byte * param_3)
 * body: 004386e0-00438739
 */

byte * FUN_004386e0(byte *param_1,int param_2,byte *param_3)

{
  int iVar1;
  
  if (DAT_00511580 == '\0') {
    param_1 = param_1 + param_2;
    if ((int)param_3 <= (int)param_1) {
      param_1 = param_3;
    }
  }
  else {
    iVar1 = 1;
    if (0 < param_2) {
      do {
        param_1 = param_1 + (byte)(&DAT_00511480)[*param_1];
        if ((int)param_3 <= (int)param_1) {
          return param_3;
        }
        iVar1 = iVar1 + 1;
      } while (iVar1 <= param_2);
      return param_1;
    }
  }
  return param_1;
}


