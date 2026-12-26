
/* ==== FUN_1040_0f64 @ 1040:0f64 ==== 
 * signature: undefined __stdcall16far FUN_1040_0f64(void)
 * body: 1040:0f64-1040:0f7c;1040:0f7e-1040:0f89
 */

undefined4 __stdcall16far FUN_1040_0f64(int param_1)

{
  if (DAT_1610_07e6 != 0) {
    return CONCAT22(0x10ff,0xff - param_1);
  }
  return CONCAT22(0x100,0xff - param_1);
}


