
/* ==== FUN_00471500 @ 00471500 ==== 
 * signature: uint __stdcall FUN_00471500(LPCSTR param_1)
 * body: 00471500-0047151d
 */

uint FUN_00471500(LPCSTR param_1)

{
  uint uVar1;
  DWORD DVar2;
  
  uVar1 = DeleteFileA(param_1);
  if (uVar1 != 0) {
    return uVar1 & 0xffff0000;
  }
  DVar2 = GetLastError();
  return DVar2;
}


