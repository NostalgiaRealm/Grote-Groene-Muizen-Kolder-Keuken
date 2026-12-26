
/* ==== FUN_1310_0042 @ 1310:0042 ==== 
 * signature: undefined __stdcall16far FUN_1310_0042(void)
 * body: 1310:0042-1310:00a6;1310:00a8-1310:00b0
 */

void __stdcall16far FUN_1310_0042(int param_1)

{
  byte bVar1;
  byte extraout_AH;
  byte extraout_AH_00;
  byte extraout_AH_01;
  
  GETKEYSTATE();
  if ((extraout_AH & 0x80) == 0) {
    DAT_1610_2d08._1_1_ = DAT_1610_2d08._1_1_ & 0xfd;
  }
  else {
    DAT_1610_2d08._1_1_ = DAT_1610_2d08._1_1_ | 2;
  }
  GETKEYSTATE((uint *)&UINT_1610_1740,0x12);
  if (((extraout_AH_00 & 0x80) == 0) || (param_1 != 0)) {
    DAT_1610_2d08._1_1_ = DAT_1610_2d08._1_1_ & 0xf7;
  }
  else {
    DAT_1610_2d08._1_1_ = DAT_1610_2d08._1_1_ | 8;
  }
  GETKEYSTATE((uint *)&UINT_1610_1740,0x11);
  if ((extraout_AH_01 & 0x80) == 0) {
    DAT_1610_2d08._1_1_ = DAT_1610_2d08._1_1_ & 0xfe;
  }
  else {
    DAT_1610_2d08._1_1_ = DAT_1610_2d08._1_1_ | 1;
  }
  bVar1 = GETKEYSTATE((uint *)&UINT_1610_1740,0x14);
  if ((bVar1 & 1) != 0) {
    DAT_1610_2d08._1_1_ = DAT_1610_2d08._1_1_ | 4;
    return;
  }
  DAT_1610_2d08._1_1_ = DAT_1610_2d08._1_1_ & 0xfb;
  return;
}


