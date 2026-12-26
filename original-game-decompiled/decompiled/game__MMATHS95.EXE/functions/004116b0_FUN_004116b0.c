
/* ==== FUN_004116b0 @ 004116b0 ==== 
 * signature: byte __stdcall FUN_004116b0(void)
 * body: 004116b0-004116d6
 */

byte FUN_004116b0(void)

{
  char cVar1;
  byte bVar2;
  
  cVar1 = FUN_00411690(0);
  bVar2 = cVar1 != '\0';
  cVar1 = FUN_00411670(0);
  if (cVar1 != '\0') {
    bVar2 = bVar2 | 2;
  }
  return bVar2;
}


