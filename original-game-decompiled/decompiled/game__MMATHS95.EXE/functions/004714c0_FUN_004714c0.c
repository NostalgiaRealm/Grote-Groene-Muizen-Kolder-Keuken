
/* ==== FUN_004714c0 @ 004714c0 ==== 
 * signature: uint __stdcall FUN_004714c0(char param_1)
 * body: 004714c0-004714fb
 */

uint FUN_004714c0(char param_1)

{
  uint uVar1;
  DWORD DVar2;
  char local_8 [8];
  
  local_8[0] = param_1 + 'A';
  local_8[1] = 0x3a;
  local_8[2] = 0;
  uVar1 = SetCurrentDirectoryA(local_8);
  if (uVar1 != 0) {
    return uVar1 & 0xffff0000;
  }
  DVar2 = GetLastError();
  return DVar2;
}


