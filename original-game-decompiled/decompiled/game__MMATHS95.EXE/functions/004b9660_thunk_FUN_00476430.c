
/* ==== thunk_FUN_00476430 @ 004b9660 ==== 
 * signature: bool __stdcall thunk_FUN_00476430(void)
 * body: 004b9660-004b9664
 * thunk to: FUN_00476430
 */

bool thunk_FUN_00476430(void)

{
  SHORT SVar1;
  int iVar2;
  
  iVar2 = GetSystemMetrics(0x17);
  SVar1 = GetAsyncKeyState((iVar2 == 0) + 1);
  return (bool)('\x01' - (SVar1 == 0));
}


