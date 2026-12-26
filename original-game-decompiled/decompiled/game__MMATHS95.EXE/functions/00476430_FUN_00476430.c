
/* ==== FUN_00476430 @ 00476430 ==== 
 * signature: bool __stdcall FUN_00476430(void)
 * body: 00476430-00476451
 */

bool FUN_00476430(void)

{
  SHORT SVar1;
  int iVar2;
  
  iVar2 = GetSystemMetrics(0x17);
  SVar1 = GetAsyncKeyState((iVar2 == 0) + 1);
  return (bool)('\x01' - (SVar1 == 0));
}


