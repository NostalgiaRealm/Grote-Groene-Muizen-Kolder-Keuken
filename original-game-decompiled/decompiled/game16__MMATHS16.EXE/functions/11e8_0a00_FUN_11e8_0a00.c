
/* ==== FUN_11e8_0a00 @ 11e8:0a00 ==== 
 * signature: undefined __stdcall16far FUN_11e8_0a00(void)
 * body: 11e8:0a00-11e8:0a31
 */

void __stdcall16far FUN_11e8_0a00(int param_1,char param_2)

{
  if (0xff < param_1) {
    FUN_11d0_1336(param_2 + '@');
    param_2 = (char)((uint)param_1 >> 8);
  }
  FUN_11d0_1336(param_2);
  FUN_11d0_1336(param_1);
  return;
}


