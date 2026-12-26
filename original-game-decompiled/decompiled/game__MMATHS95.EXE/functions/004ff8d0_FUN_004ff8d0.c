
/* ==== FUN_004ff8d0 @ 004ff8d0 ==== 
 * signature: undefined4 __cdecl FUN_004ff8d0(LPCSTR param_1, byte param_2)
 * body: 004ff8d0-004ff91d
 */

undefined4 __cdecl FUN_004ff8d0(LPCSTR param_1,byte param_2)

{
  DWORD DVar1;
  undefined4 uVar2;
  
  DVar1 = GetFileAttributesA(param_1);
  if (DVar1 == 0xffffffff) {
    DVar1 = GetLastError();
    FUN_005029fb(DVar1);
    uVar2 = 0xffffffff;
  }
  else if (((DVar1 & 1) == 0) || ((param_2 & 2) == 0)) {
    uVar2 = 0;
  }
  else {
    DAT_0051c478 = 0xd;
    DAT_0051c47c = 5;
    uVar2 = 0xffffffff;
  }
  return uVar2;
}


