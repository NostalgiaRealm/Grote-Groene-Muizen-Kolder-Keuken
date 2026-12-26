
/* ==== FUN_00471520 @ 00471520 ==== 
 * signature: uint __stdcall FUN_00471520(LPCSTR param_1, LPCSTR param_2)
 * body: 00471520-00471542
 */

uint FUN_00471520(LPCSTR param_1,LPCSTR param_2)

{
  uint uVar1;
  DWORD DVar2;
  
  uVar1 = MoveFileA(param_1,param_2);
  if (uVar1 != 0) {
    return uVar1 & 0xffff0000;
  }
  DVar2 = GetLastError();
  return DVar2;
}


