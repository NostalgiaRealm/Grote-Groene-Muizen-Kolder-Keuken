
/* ==== FUN_004b8290 @ 004b8290 ==== 
 * signature: byte __stdcall FUN_004b8290(uint param_1)
 * body: 004b8290-004b82aa
 */

byte FUN_004b8290(uint param_1)

{
  byte bVar1;
  
  bVar1 = (param_1 & 4) != 0;
  if ((param_1 & 8) != 0) {
    bVar1 = bVar1 | 2;
  }
  return bVar1;
}


