
/* ==== FUN_1450_0fc8 @ 1450:0fc8 ==== 
 * signature: undefined __stdcall16far FUN_1450_0fc8(void)
 * body: 1450:0fc8-1450:0ff2
 */

byte __stdcall16far FUN_1450_0fc8(byte param_1)

{
  byte bVar1;
  
  bVar1 = (param_1 & 4) != 0;
  if ((param_1 & 8) != 0) {
    bVar1 = bVar1 | 2;
  }
  return bVar1;
}


