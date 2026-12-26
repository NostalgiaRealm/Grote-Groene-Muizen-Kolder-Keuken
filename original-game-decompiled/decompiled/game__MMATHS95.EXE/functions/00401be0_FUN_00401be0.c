
/* ==== FUN_00401be0 @ 00401be0 ==== 
 * signature: ushort __stdcall FUN_00401be0(short * param_1, short * param_2, short * param_3)
 * body: 00401be0-00401c7c
 */

ushort FUN_00401be0(short *param_1,short *param_2,short *param_3)

{
  ushort in_AX;
  short sVar1;
  short sVar2;
  
  sVar1 = *param_1;
  if ((((sVar1 < param_2[2]) && (sVar2 = *param_2, sVar2 < param_1[2])) &&
      (in_AX = param_2[3], param_1[1] < (short)in_AX)) &&
     (in_AX = param_1[3], param_2[1] < (short)in_AX)) {
    if (sVar2 <= sVar1) {
      sVar2 = sVar1;
    }
    *param_3 = sVar2;
    sVar1 = param_2[1];
    if (param_2[1] <= param_1[1]) {
      sVar1 = param_1[1];
    }
    param_3[1] = sVar1;
    sVar1 = param_2[2];
    if (param_1[2] <= param_2[2]) {
      sVar1 = param_1[2];
    }
    param_3[2] = sVar1;
    sVar1 = param_2[3];
    if (param_1[3] <= param_2[3]) {
      sVar1 = param_1[3];
    }
    param_3[3] = sVar1;
    return CONCAT11((char)((ushort)sVar1 >> 8),1);
  }
  param_3[0] = 0;
  param_3[1] = 0;
  param_3[2] = 0;
  param_3[3] = 0;
  return in_AX & 0xff00;
}


