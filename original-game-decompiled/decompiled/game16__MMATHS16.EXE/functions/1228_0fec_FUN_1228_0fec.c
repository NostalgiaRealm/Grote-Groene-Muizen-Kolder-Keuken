
/* ==== FUN_1228_0fec @ 1228:0fec ==== 
 * signature: undefined __stdcall16far FUN_1228_0fec(void)
 * body: 1228:0fec-1228:1006;1228:1008-1228:100d
 */

uint __stdcall16far FUN_1228_0fec(int param_1)

{
  if (((param_1 != 0x73) && (param_1 != 0xdc)) && (param_1 - 0x1f5U != 0)) {
    return param_1 - 0x1f5U & 0xff00;
  }
  return 1;
}


