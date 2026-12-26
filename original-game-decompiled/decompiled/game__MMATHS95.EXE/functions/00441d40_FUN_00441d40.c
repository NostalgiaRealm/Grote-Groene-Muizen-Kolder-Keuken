
/* ==== FUN_00441d40 @ 00441d40 ==== 
 * signature: int __stdcall FUN_00441d40(byte * param_1, int param_2)
 * body: 00441d40-00441d7c
 */

int FUN_00441d40(byte *param_1,int param_2)

{
  int iVar1;
  
  iVar1 = 0;
  if (DAT_00511580 == '\0') {
    iVar1 = param_2 - (int)param_1;
  }
  else if ((int)param_1 < param_2) {
    do {
      iVar1 = iVar1 + 1;
      param_1 = param_1 + (byte)(&DAT_00511480)[*param_1];
    } while ((int)param_1 < param_2);
    return iVar1;
  }
  return iVar1;
}


