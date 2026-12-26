
/* ==== FUN_00436ee0 @ 00436ee0 ==== 
 * signature: undefined __stdcall FUN_00436ee0(byte * param_1, short * param_2)
 * body: 00436ee0-00436f14
 */

void FUN_00436ee0(byte *param_1,short *param_2)

{
  short sVar1;
  
  if (param_1 == (byte *)0x0) {
    *param_2 = 0;
  }
  else {
    sVar1 = FUN_00436f20(DAT_00519030,param_1);
    *param_2 = sVar1;
    if (sVar1 == -1) {
      *param_2 = 0;
      return;
    }
  }
  return;
}


