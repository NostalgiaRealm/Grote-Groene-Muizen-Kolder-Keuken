
/* ==== FUN_004599e0 @ 004599e0 ==== 
 * signature: ushort __stdcall FUN_004599e0(int param_1, short param_2)
 * body: 004599e0-00459a3e
 */

ushort FUN_004599e0(int param_1,short param_2)

{
  if ((-100 < param_1._2_2_) && (param_1 < 0)) {
    return param_2 * 10 - param_1._2_2_;
  }
  if ((param_1._2_2_ != -100) && (param_1._2_2_ != -0x65)) {
    return 0;
  }
  if (param_2 < 8) {
    return -(ushort)(param_2 == 4) & 0x8d;
  }
  return 0xb6 - (param_1._2_2_ == -100);
}


