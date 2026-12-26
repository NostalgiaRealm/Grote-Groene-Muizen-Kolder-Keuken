
/* ==== FUN_00504f35 @ 00504f35 ==== 
 * signature: byte __cdecl FUN_00504f35(uint param_1)
 * body: 00504f35-00504f4e
 */

byte __cdecl FUN_00504f35(uint param_1)

{
  byte bVar1;
  
  if (param_1 < DAT_0051c980) {
    bVar1 = *(byte *)((int)&DAT_0051c988 + param_1) & 0x40;
  }
  else {
    bVar1 = 0;
  }
  return bVar1;
}


