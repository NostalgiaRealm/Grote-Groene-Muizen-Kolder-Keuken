
/* ==== FUN_004141f0 @ 004141f0 ==== 
 * signature: undefined4 __stdcall FUN_004141f0(short param_1, ushort param_2, ushort * param_3)
 * body: 004141f0-004142eb
 */

undefined4 FUN_004141f0(short param_1,ushort param_2,ushort *param_3)

{
  if (param_1 == 8) {
    *param_3 = param_2 + 1 & 0xfffe;
    return 1;
  }
  if (param_1 == 0x20) {
    *param_3 = param_2 * 4;
    return 1;
  }
  if (param_1 == 1) {
    *param_3 = (short)((int)(param_2 + 7) >> 3) + 1U & 0xfffe;
    return 1;
  }
  if (param_1 == 2) {
    *param_3 = (short)((int)(param_2 + 3) >> 2) + 1U & 0xfffe;
    return 1;
  }
  if (param_1 == 4) {
    *param_3 = (short)((param_2 + 1) / 2) + 1U & 0xfffe;
    return 1;
  }
  if (param_1 == 0x10) {
    *param_3 = param_2 * 2;
    return 1;
  }
  return 0;
}


