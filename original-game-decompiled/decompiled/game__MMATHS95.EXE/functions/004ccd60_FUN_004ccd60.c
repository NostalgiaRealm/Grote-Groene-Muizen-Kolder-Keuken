
/* ==== FUN_004ccd60 @ 004ccd60 ==== 
 * signature: short __stdcall FUN_004ccd60(undefined4 param_1, byte * param_2, byte * param_3, byte * param_4)
 * body: 004ccd60-004ccda4
 */

short FUN_004ccd60(undefined4 param_1,byte *param_2,byte *param_3,byte *param_4)

{
  short sVar1;
  
  sVar1 = 1;
  if (((DAT_00512598 == '\0') && (DAT_0050ffea == 0)) && (DAT_0051a780 != '\0')) {
    FUN_004abbd0(param_2,param_3,param_4);
    sVar1 = FUN_004ab3e0(0x23f0,(undefined *)0x0);
    sVar1 = sVar1 + -1;
  }
  return sVar1;
}


