
/* ==== ___crtMessageBoxA @ 1000ed20 ==== 
 * signature: int __cdecl ___crtMessageBoxA(LPCSTR _LpText, LPCSTR _LpCaption, UINT _UType)
 * body: 1000ed20-1000edb1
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
  if (DAT_10018d7c != (FARPROC)0x0) {
LAB_1000ed6f:
    if (DAT_10018d80 != (FARPROC)0x0) {
      iVar1 = (*DAT_10018d80)();
    }
    if ((iVar1 != 0) && (DAT_10018d84 != (FARPROC)0x0)) {
      iVar1 = (*DAT_10018d84)(iVar1);
    }
    iVar1 = (*DAT_10018d7c)(iVar1,_LpText,_LpCaption,_UType);
    return iVar1;
  }
  hModule = LoadLibraryA("user32.dll");
  if (hModule != (HMODULE)0x0) {
    DAT_10018d7c = GetProcAddress(hModule,"MessageBoxA");
    if (DAT_10018d7c != (FARPROC)0x0) {
      DAT_10018d80 = GetProcAddress(hModule,"GetActiveWindow");
      DAT_10018d84 = GetProcAddress(hModule,"GetLastActivePopup");
      goto LAB_1000ed6f;
    }
  }
  return 0;
}


