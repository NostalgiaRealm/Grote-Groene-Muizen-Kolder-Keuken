
/* ==== FUN_1070_03a0 @ 1070:03a0 ==== 
 * signature: undefined __cdecl16far FUN_1070_03a0(void)
 * body: 1070:03a0-1070:03c1
 */

byte __cdecl16far FUN_1070_03a0(void)

{
  char cVar1;
  byte bVar2;
  
  cVar1 = FUN_1070_0388(0);
  bVar2 = cVar1 != '\0';
  cVar1 = FUN_1070_0370(0);
  if (cVar1 != '\0') {
    bVar2 = bVar2 | 2;
  }
  return bVar2;
}


