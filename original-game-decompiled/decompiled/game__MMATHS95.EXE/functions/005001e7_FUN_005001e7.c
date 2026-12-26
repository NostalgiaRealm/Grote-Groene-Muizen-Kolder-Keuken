
/* ==== FUN_005001e7 @ 005001e7 ==== 
 * signature: undefined4 __cdecl FUN_005001e7(LPCSTR param_1)
 * body: 005001e7-00500263
 */

undefined4 __cdecl FUN_005001e7(LPCSTR param_1)

{
  BOOL BVar1;
  DWORD DVar2;
  uint uVar3;
  byte local_110 [264];
  CHAR local_8;
  undefined1 local_7;
  undefined1 local_6;
  undefined1 local_5;
  
  BVar1 = SetCurrentDirectoryA(param_1);
  if ((BVar1 != 0) && (DVar2 = GetCurrentDirectoryA(0x105,(LPSTR)local_110), DVar2 != 0)) {
    local_8 = '=';
    uVar3 = FUN_005043b3((uint)local_110[0]);
    local_6 = 0x3a;
    local_5 = 0;
    local_7 = (undefined1)uVar3;
    BVar1 = SetEnvironmentVariableA(&local_8,(LPCSTR)local_110);
    if (BVar1 != 0) {
      return 0;
    }
  }
  DVar2 = GetLastError();
  FUN_005029fb(DVar2);
  return 0xffffffff;
}


