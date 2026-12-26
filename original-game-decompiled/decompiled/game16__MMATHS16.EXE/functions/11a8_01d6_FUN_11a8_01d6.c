
/* ==== FUN_11a8_01d6 @ 11a8:01d6 ==== 
 * signature: undefined __stdcall16far FUN_11a8_01d6(void)
 * body: 11a8:01d6-11a8:01ed
 */

char __stdcall16far FUN_11a8_01d6(undefined4 param_1)

{
  byte bVar1;
  
  bVar1 = FUN_1128_0000(param_1);
  return '\x01' - ((bVar1 & 0x80) == 0);
}


