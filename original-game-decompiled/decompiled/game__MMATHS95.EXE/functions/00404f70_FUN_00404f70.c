
/* ==== FUN_00404f70 @ 00404f70 ==== 
 * signature: undefined2 __stdcall FUN_00404f70(undefined4 param_1, short * param_2)
 * body: 00404f70-00404f9e
 */

undefined2 FUN_00404f70(undefined4 param_1,short *param_2)

{
  ushort uVar1;
  
  uVar1 = (ushort)param_1;
  if ((((*param_2 <= (short)(ushort)param_1) && ((short)(ushort)param_1 < param_2[2])) &&
      (uVar1 = param_1._2_2_, param_2[1] <= (short)param_1._2_2_)) &&
     ((short)param_1._2_2_ < param_2[3])) {
    return CONCAT11((char)((uint)param_1 >> 0x18),1);
  }
  return uVar1 & 0xff00;
}


