
/* ==== FUN_0041ae10 @ 0041ae10 ==== 
 * signature: ushort __stdcall FUN_0041ae10(byte * param_1, byte * param_2, short param_3, short param_4)
 * body: 0041ae10-0041ae7d
 */

ushort FUN_0041ae10(byte *param_1,byte *param_2,short param_3,short param_4)

{
  ushort uVar1;
  short sVar2;
  
  uVar1 = FUN_00414390(param_1,param_2,param_3,param_4);
  if (uVar1 == 0) {
    sVar2 = 0;
    if (0 < param_3) {
      do {
        if ((byte)(&DAT_00516393)[(uint)*param_1 * 5] < (byte)(&DAT_00516393)[(uint)*param_2 * 5]) {
          return 0xffff;
        }
        if ((byte)(&DAT_00516393)[(uint)*param_2 * 5] < (byte)(&DAT_00516393)[(uint)*param_1 * 5]) {
          return 1;
        }
        sVar2 = sVar2 + 1;
        param_2 = param_2 + 1;
        param_1 = param_1 + 1;
      } while (sVar2 < param_3);
    }
    uVar1 = 0;
  }
  return uVar1;
}


