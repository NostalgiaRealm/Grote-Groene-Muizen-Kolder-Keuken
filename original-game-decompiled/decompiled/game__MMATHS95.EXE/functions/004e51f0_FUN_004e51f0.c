
/* ==== FUN_004e51f0 @ 004e51f0 ==== 
 * signature: bool __stdcall FUN_004e51f0(void)
 * body: 004e51f0-004e51fa
 */

bool FUN_004e51f0(void)

{
  char cVar1;
  
  cVar1 = FUN_004ed500();
  return (bool)('\x01' - (cVar1 == '\0'));
}


