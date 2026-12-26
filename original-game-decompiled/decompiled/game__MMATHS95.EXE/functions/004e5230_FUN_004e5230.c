
/* ==== FUN_004e5230 @ 004e5230 ==== 
 * signature: bool __stdcall FUN_004e5230(void)
 * body: 004e5230-004e523a
 */

bool FUN_004e5230(void)

{
  char cVar1;
  
  cVar1 = thunk_FUN_00404de0();
  return (bool)('\x01' - (cVar1 == '\0'));
}


