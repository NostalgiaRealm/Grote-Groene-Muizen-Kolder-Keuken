
/* ==== FUN_004d23d0 @ 004d23d0 ==== 
 * signature: undefined4 __stdcall FUN_004d23d0(ushort param_1, undefined4 * param_2)
 * body: 004d23d0-004d24c0
 */

undefined4 FUN_004d23d0(ushort param_1,undefined4 *param_2)

{
  byte local_108 [264];
  
  local_108[1] = 0;
  local_108[0] = 0;
  if (param_1 == 0) {
    FUN_004de260(DAT_00510888,0xad,local_108);
  }
  else {
    if ((param_1 & 1) != 0) {
      FUN_004d2330(0xae,local_108);
    }
    if ((param_1 & 2) != 0) {
      FUN_004d2330(0xaf,local_108);
    }
    if ((param_1 & 4) != 0) {
      FUN_004d2330(0xb0,local_108);
    }
    if ((param_1 & 8) != 0) {
      FUN_004d2330(0xb1,local_108);
    }
    if ((param_1 & 0x10) != 0) {
      FUN_004d2330(0xb2,local_108);
    }
    if ((param_1 & 0x20) != 0) {
      FUN_004d2330(0xb3,local_108);
    }
    if ((param_1 & 0x40) != 0) {
      FUN_004d2330(0xb4,local_108);
    }
  }
  FUN_0041cc80(param_2,local_108);
  return 0;
}


