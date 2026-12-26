
/* ==== FUN_0050584b @ 0050584b ==== 
 * signature: undefined4 __stdcall FUN_0050584b(void)
 * body: 0050584b-005058c9
 */

undefined4 FUN_0050584b(void)

{
  uint cbMultiByte;
  byte *lpMultiByteStr;
  int iVar1;
  int *piVar2;
  
  iVar1 = *DAT_0051c4a8;
  piVar2 = DAT_0051c4a8;
  while( true ) {
    if (iVar1 == 0) {
      return 0;
    }
    cbMultiByte = WideCharToMultiByte(1,0,(LPCWSTR)*piVar2,-1,(LPSTR)0x0,0,(LPCSTR)0x0,(LPBOOL)0x0);
    if (cbMultiByte == 0) {
      return 0xffffffff;
    }
    lpMultiByteStr = (byte *)FUN_00503a72(cbMultiByte);
    if (lpMultiByteStr == (byte *)0x0) {
      return 0xffffffff;
    }
    iVar1 = WideCharToMultiByte(1,0,(LPCWSTR)*piVar2,-1,(LPSTR)lpMultiByteStr,cbMultiByte,
                                (LPCSTR)0x0,(LPBOOL)0x0);
    if (iVar1 == 0) break;
    piVar2 = piVar2 + 1;
    FUN_00506b39(lpMultiByteStr,0);
    iVar1 = *piVar2;
  }
  return 0xffffffff;
}


