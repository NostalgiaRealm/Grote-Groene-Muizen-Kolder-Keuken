
/* ==== FUN_1210_01f8 @ 1210:01f8 ==== 
 * signature: undefined __stdcall16far FUN_1210_01f8(void)
 * body: 1210:01f8-1210:0210
 */

void __stdcall16far FUN_1210_01f8(byte param_1)

{
  DAT_1610_0ca2 = DAT_1610_0ca2 | 1 << (param_1 & 0x1f);
  DAT_1610_2d98 = 1;
  return;
}


