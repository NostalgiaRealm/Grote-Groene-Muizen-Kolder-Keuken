
/* ==== FUN_004083d4 @ 004083d4 ==== 
 * signature: undefined __cdecl FUN_004083d4(LPCSTR param_1, LPCSTR param_2, int param_3)
 * body: 004083d4-00408578
 */

void __cdecl FUN_004083d4(LPCSTR param_1,LPCSTR param_2,int param_3)

{
  char *pcVar1;
  int iVar2;
  LPCSTR lpString1;
  BOOL BVar3;
  HMODULE hModule;
  FARPROC pFVar4;
  HMODULE hModule_00;
  CHAR local_458 [512];
  CHAR local_258 [256];
  CHAR local_158 [256];
  _STARTUPINFOA local_58;
  _PROCESS_INFORMATION local_14;
  
  lstrcpyA(DAT_00410e84,param_1);
  FUN_00407f17(DAT_00410e84,param_2);
  FUN_004076e3((int)DAT_00410e84);
  lstrcpyA(local_158,param_2);
  pcVar1 = FUN_004098b9(local_158);
  if (local_158 < pcVar1) {
    pcVar1[-1] = '\0';
  }
  FUN_00408a93(local_158,0);
  __chdir(local_158);
  iVar2 = lstrlenA(param_2);
  lpString1 = param_2 + iVar2 + -3;
  if (param_2 + iVar2 + -3 < param_2) {
    lpString1 = param_2;
  }
  iVar2 = lstrcmpiA(lpString1,&DAT_0040f18c);
  if (iVar2 == 0) {
    lstrcpyA(local_258,param_2);
    FUN_00408a93(local_258,0);
    _memset(&local_58,0,0x44);
    local_58.cb = 0x44;
    wsprintfA(local_458,s__s__UNREGSERVER_0040f57c,local_258);
    BVar3 = CreateProcessA((LPCSTR)0x0,local_458,(LPSECURITY_ATTRIBUTES)0x0,
                           (LPSECURITY_ATTRIBUTES)0x0,0,0,(LPVOID)0x0,(LPCSTR)0x0,&local_58,
                           &local_14);
    if (BVar3 != 0) {
      WaitForSingleObject(local_14.hProcess,0xffffffff);
    }
  }
  else {
    iVar2 = FUN_00408c42(param_2);
    if (iVar2 != 0) {
      hModule = LoadLibraryA(s_OLE32_DLL_0040f570);
      if (hModule != (HMODULE)0x0) {
        pFVar4 = GetProcAddress(hModule,s_OleInitialize_0040f560);
        if (pFVar4 != (FARPROC)0x0) {
          iVar2 = (*pFVar4)(0);
          if (iVar2 == 0) {
            hModule_00 = LoadLibraryA(param_2);
            if (hModule_00 != (HMODULE)0x0) {
              pcVar1 = s_DllRegisterServer_0040f54c;
              if (param_3 == 0) {
                pcVar1 = s_DllUnregisterServer_0040f538;
              }
              pFVar4 = GetProcAddress(hModule_00,pcVar1);
              if (pFVar4 != (FARPROC)0x0) {
                (*pFVar4)();
              }
              FreeLibrary(hModule_00);
            }
          }
        }
        pFVar4 = GetProcAddress(hModule,s_OleUninitialize_0040f528);
        if (pFVar4 != (FARPROC)0x0) {
          (*pFVar4)();
        }
        FreeLibrary(hModule);
      }
    }
  }
  return;
}


