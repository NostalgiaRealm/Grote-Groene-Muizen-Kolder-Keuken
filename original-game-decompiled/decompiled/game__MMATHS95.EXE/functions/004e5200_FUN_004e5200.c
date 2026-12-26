
/* ==== FUN_004e5200 @ 004e5200 ==== 
 * signature: bool __stdcall FUN_004e5200(void)
 * body: 004e5200-004e520a
 */

bool FUN_004e5200(void)

{
  char cVar1;
  
  cVar1 = thunk_FUN_004ed4f0();
  return (bool)('\x01' - (cVar1 == '\0'));
}


