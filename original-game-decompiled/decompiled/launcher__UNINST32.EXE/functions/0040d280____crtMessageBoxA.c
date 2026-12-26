
/* ==== ___crtMessageBoxA @ 0040d280 ==== 
 * signature: int __cdecl ___crtMessageBoxA(LPCSTR _LpText, LPCSTR _LpCaption, UINT _UType)
 * body: 0040d280-0040d311
 * note: Library Function - Single Match  ___crtMessageBoxA  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___crtMessageBoxA
   
   Library: Visual Studio 1998 Release */

int __cdecl ___crtMessageBoxA(LPCSTR _LpText,LPCSTR _LpCaption,UINT _UType)

{
  HMODULE hModule;
  int iVar1;
  
  iVar1 = 0;
  if (DAT_00410ce0 != (FARPROC)0x0) {
LAB_0040d2cf:
    if (DAT_00410ce4 != (FARPROC)0x0) {
      iVar1 = (*DAT_00410ce4)();
    }
    if ((iVar1 != 0) && (DAT_00410ce8 != (FARPROC)0x0)) {
      iVar1 = (*DAT_00410ce8)(iVar1);
    }
    iVar1 = (*DAT_00410ce0)(iVar1,_LpText,_LpCaption,_UType);
    return iVar1;
  }
  hModule = LoadLibraryA("user32.dll");
  if (hModule != (HMODULE)0x0) {
    DAT_00410ce0 = GetProcAddress(hModule,"MessageBoxA");
    if (DAT_00410ce0 != (FARPROC)0x0) {
      DAT_00410ce4 = GetProcAddress(hModule,"GetActiveWindow");
      DAT_00410ce8 = GetProcAddress(hModule,"GetLastActivePopup");
      goto LAB_0040d2cf;
    }
  }
  return 0;
}


