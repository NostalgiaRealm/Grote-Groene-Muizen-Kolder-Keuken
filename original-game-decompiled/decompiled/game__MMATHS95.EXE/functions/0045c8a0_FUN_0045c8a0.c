
/* ==== FUN_0045c8a0 @ 0045c8a0 ==== 
 * signature: uint __stdcall FUN_0045c8a0(void)
 * body: 0045c8a0-0045c8df
 */

uint FUN_0045c8a0(void)

{
  byte bVar1;
  DWORD DVar2;
  undefined2 extraout_var;
  byte local_100 [256];
  
  DVar2 = GetCurrentDirectoryA(0x100,(LPSTR)local_100);
  if (DVar2 != 0) {
    bVar1 = FUN_0045f520(local_100[0]);
    return CONCAT22(extraout_var,bVar1 - 0x41);
  }
  DVar2 = GetLastError();
  return DVar2;
}


