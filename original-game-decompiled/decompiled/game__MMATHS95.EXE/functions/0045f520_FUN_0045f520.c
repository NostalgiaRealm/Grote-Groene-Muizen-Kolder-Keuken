
/* ==== FUN_0045f520 @ 0045f520 ==== 
 * signature: byte __stdcall FUN_0045f520(byte param_1)
 * body: 0045f520-0045f530
 */

byte FUN_0045f520(byte param_1)

{
  if ((0x60 < param_1) && (param_1 < 0x7b)) {
    param_1 = param_1 - 0x20;
  }
  return param_1;
}


