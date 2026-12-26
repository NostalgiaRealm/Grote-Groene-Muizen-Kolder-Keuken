
/* ==== FUN_004fecfd @ 004fecfd ==== 
 * signature: undefined4 __cdecl FUN_004fecfd(uint param_1)
 * body: 004fecfd-004fed49
 */

undefined4 __cdecl FUN_004fecfd(uint param_1)

{
  HANDLE hFile;
  BOOL BVar1;
  DWORD DVar2;
  
  DVar2 = DAT_0051c47c;
  if ((param_1 < DAT_0051c980) && ((*(byte *)((int)&DAT_0051c988 + param_1) & 1) != 0)) {
    hFile = (HANDLE)FUN_00502949(param_1);
    BVar1 = FlushFileBuffers(hFile);
    DVar2 = 0;
    if (BVar1 == 0) {
      DVar2 = GetLastError();
    }
    if (DVar2 == 0) {
      return 0;
    }
  }
  DAT_0051c47c = DVar2;
  DAT_0051c478 = 9;
  return 0xffffffff;
}


