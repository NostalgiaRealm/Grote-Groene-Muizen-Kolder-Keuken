
/* ==== FUN_10a0_1f92 @ 10a0:1f92 ==== 
 * signature: undefined __stdcall16far FUN_10a0_1f92(void)
 * body: 10a0:1f92-10a0:200a;10a0:200c-10a0:2034
 */

void __stdcall16far FUN_10a0_1f92(uint param_1)

{
  undefined4 uVar1;
  uint uVar2;
  
  uVar1 = *(undefined4 *)((int)DAT_1610_2944 + 0x2a);
  _DAT_1610_2d28 = uVar1;
  uVar1 = _DAT_1610_2d28;
  DAT_1610_2d2c = *(uint *)((int)DAT_1610_2944 + 0x2e);
  uVar2 = DAT_1610_2d2c;
  if ((int)param_1 < 9) {
    DAT_1610_2dfd = *(undefined1 *)((int)DAT_1610_2944 + 0x54);
    return;
  }
  if (param_1 != 0x20) {
    if (0x20 < param_1) {
      return;
    }
    if ((char)param_1 == '\x10') {
      DAT_1610_2d28 = (uint)uVar1;
      DAT_1610_2930._0_2_ =
           (DAT_1610_2d2c >> 10 | DAT_1610_2d28 & 0xf801) >> 1 | (uint)((ulong)uVar1 >> 0x1b) << 5;
      DAT_1610_2930._2_2_ = 0;
      _DAT_1610_2d28 = uVar1;
      return;
    }
    if ((char)param_1 != '\x18') {
      return;
    }
  }
  DAT_1610_2d28._1_1_ = (byte)((ulong)uVar1 >> 8);
  DAT_1610_2d2c._1_1_ = (undefined1)(DAT_1610_2d2c >> 8);
  DAT_1610_2d2a._1_1_ = (undefined1)((ulong)uVar1 >> 0x18);
  DAT_1610_2930._2_2_ = (uint)DAT_1610_2d28._1_1_;
  DAT_1610_2930._0_2_ = CONCAT11(DAT_1610_2d2a._1_1_,DAT_1610_2d2c._1_1_);
  _DAT_1610_2d28 = uVar1;
  DAT_1610_2d2c = uVar2;
  return;
}


