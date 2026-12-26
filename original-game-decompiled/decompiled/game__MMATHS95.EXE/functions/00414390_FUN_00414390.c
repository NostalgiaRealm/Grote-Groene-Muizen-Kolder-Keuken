
/* ==== FUN_00414390 @ 00414390 ==== 
 * signature: ushort __stdcall FUN_00414390(byte * param_1, byte * param_2, short param_3, short param_4)
 * body: 00414390-00414411
 */

ushort FUN_00414390(byte *param_1,byte *param_2,short param_3,short param_4)

{
  short sVar1;
  
  sVar1 = 0;
  if (0 < param_3) {
    do {
      if (param_4 <= sVar1) break;
      if ((byte)(&DAT_00516392)[(uint)*param_1 * 5] < (byte)(&DAT_00516392)[(uint)*param_2 * 5]) {
        return 0xffff;
      }
      if ((byte)(&DAT_00516392)[(uint)*param_2 * 5] < (byte)(&DAT_00516392)[(uint)*param_1 * 5]) {
        return 1;
      }
      sVar1 = sVar1 + 1;
      param_1 = param_1 + 1;
      param_2 = param_2 + 1;
    } while (sVar1 < param_3);
  }
  if (param_3 < param_4) {
    return 0xffff;
  }
  return (ushort)(param_4 < param_3);
}


