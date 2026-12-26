
/* ==== FUN_00500800 @ 00500800 ==== 
 * signature: int __cdecl FUN_00500800(undefined4 param_1, uint param_2, char * param_3, size_t param_4, LPSTR param_5, int param_6, UINT param_7)
 * body: 00500800-00500a5e
 */

int __cdecl
FUN_00500800(undefined4 param_1,uint param_2,char *param_3,size_t param_4,LPSTR param_5,int param_6,
            UINT param_7)

{
  HMODULE hModule;
  int iVar1;
  LPWSTR lpWideCharStr;
  int iVar2;
  LPCWSTR pWStack_c;
  
  if (DAT_0051c514 == 0) {
    hModule = GetModuleHandleA(s_kernel32_dll_0051c520);
    if (hModule == (HMODULE)0x0) {
      return 0;
    }
    DAT_0051c518 = GetProcAddress(hModule,s_LCMapStringA_0051c530);
    if ((DAT_0051c518 == (FARPROC)0x0) ||
       (iVar1 = (*DAT_0051c518)(0,0x100,&DAT_0051c540,1,0,0), iVar1 == 0)) {
      DAT_0051c51c = GetProcAddress(hModule,s_LCMapStringW_0051c544);
      if (DAT_0051c51c == (FARPROC)0x0) {
        return 0;
      }
      iVar1 = (*DAT_0051c51c)(0,0x100,&DAT_0051c554,1,0,0);
      if (iVar1 == 0) {
        return 0;
      }
      DAT_0051c514 = 1;
    }
    else {
      DAT_0051c514 = 2;
    }
  }
  if (0 < (int)param_4) {
    param_4 = _strncnt(param_3,param_4);
  }
  if (DAT_0051c514 == 2) {
    iVar1 = (*DAT_0051c518)(param_1,param_2,param_3,param_4,param_5,param_6);
    return iVar1;
  }
  if (DAT_0051c514 != 1) {
    return DAT_0051c514;
  }
  pWStack_c = (LPCWSTR)0x0;
  if (param_7 == 0) {
    param_7 = DAT_0051c570;
  }
  iVar1 = MultiByteToWideChar(param_7,DAT_0051d24c | 1,param_3,param_4,(LPWSTR)0x0,0);
  if (iVar1 == 0) {
    return 0;
  }
  lpWideCharStr = (LPWSTR)FUN_00503a72(iVar1 * 2);
  if (lpWideCharStr == (LPWSTR)0x0) {
    return 0;
  }
  iVar2 = MultiByteToWideChar(param_7,1,param_3,param_4,lpWideCharStr,iVar1);
  if ((iVar2 != 0) && (iVar2 = (*DAT_0051c51c)(param_1,param_2,lpWideCharStr,iVar1,0,0), iVar2 != 0)
     ) {
    if ((param_2 & 0x400) == 0) {
      pWStack_c = (LPCWSTR)FUN_00503a72(iVar2 * 2);
      if ((pWStack_c == (LPCWSTR)0x0) ||
         (iVar1 = (*DAT_0051c51c)(param_1,param_2,lpWideCharStr,iVar1,pWStack_c,iVar2), iVar1 == 0))
      goto LAB_005009a2;
      if (param_6 == 0) {
        iVar2 = WideCharToMultiByte(param_7,0x220,pWStack_c,iVar2,(LPSTR)0x0,0,(LPCSTR)0x0,
                                    (LPBOOL)0x0);
        iVar1 = iVar2;
      }
      else {
        iVar2 = WideCharToMultiByte(param_7,0x220,pWStack_c,iVar2,param_5,param_6,(LPCSTR)0x0,
                                    (LPBOOL)0x0);
        iVar1 = iVar2;
      }
    }
    else {
      if (param_6 == 0) goto LAB_00500a43;
      if (param_6 < iVar2) goto LAB_005009a2;
      iVar1 = (*DAT_0051c51c)(param_1,param_2,lpWideCharStr,iVar1,param_5,param_6);
    }
    if (iVar1 != 0) {
LAB_00500a43:
      FUN_00504423((int)lpWideCharStr);
      FUN_00504423((int)pWStack_c);
      return iVar2;
    }
  }
LAB_005009a2:
  FUN_00504423((int)lpWideCharStr);
  FUN_00504423((int)pWStack_c);
  return 0;
}


