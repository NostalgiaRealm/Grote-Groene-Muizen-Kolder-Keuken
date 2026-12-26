
/* ==== FUN_12a8_1b0a @ 12a8:1b0a ==== 
 * signature: undefined __stdcall16far FUN_12a8_1b0a(void)
 * body: 12a8:1b0a-12a8:1b28
 */

byte __stdcall16far FUN_12a8_1b0a(byte param_1)

{
  if ((0x60 < param_1) && (param_1 < 0x7b)) {
    return param_1 - 0x20;
  }
  return param_1;
}


