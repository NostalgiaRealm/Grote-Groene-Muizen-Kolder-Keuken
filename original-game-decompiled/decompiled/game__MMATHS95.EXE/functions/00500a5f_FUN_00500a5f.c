
/* ==== FUN_00500a5f @ 00500a5f ==== 
 * signature: int __cdecl FUN_00500a5f(undefined4 param_1, LPCSTR param_2, int param_3, undefined4 param_4, UINT param_5, int param_6)
 * body: 00500a5f-00500ba9
 */

int __cdecl
FUN_00500a5f(undefined4 param_1,LPCSTR param_2,int param_3,undefined4 param_4,UINT param_5,
            int param_6)

{
  HMODULE hModule;
  int iVar1;
  int iVar2;
  LPWSTR lpWideCharStr;
  undefined1 local_2 [2];
  
  iVar1 = DAT_0051c580;
  if (DAT_0051c580 == 0) {
    hModule = GetModuleHandleA(s_kernel32_dll_0051c58c);
    if (hModule == (HMODULE)0x0) {
      return 0;
    }
    DAT_0051c584 = GetProcAddress(hModule,s_GetStringTypeA_0051c59c);
    if ((DAT_0051c584 == (FARPROC)0x0) ||
       (iVar1 = (*DAT_0051c584)(0,1,&DAT_0051c5ac,1,local_2), iVar1 == 0)) {
      DAT_0051c588 = GetProcAddress(hModule,s_GetStringTypeW_0051c5b0);
      if ((DAT_0051c588 == (FARPROC)0x0) ||
         (iVar1 = (*DAT_0051c588)(1,&DAT_0051c5c0,1,local_2), iVar1 == 0)) {
        return 0;
      }
      iVar1 = 1;
    }
    else {
      iVar1 = 2;
    }
  }
  DAT_0051c580 = iVar1;
  if (iVar1 == 2) {
    if (param_6 == 0) {
      param_6 = DAT_0051c560;
    }
    iVar1 = (*DAT_0051c584)(param_6,param_1,param_2,param_3,param_4);
  }
  else if (iVar1 == 1) {
    iVar1 = 0;
    lpWideCharStr = (LPWSTR)0x0;
    if (param_5 == 0) {
      param_5 = DAT_0051c570;
    }
    iVar2 = MultiByteToWideChar(param_5,DAT_0051d24c | 1,param_2,param_3,(LPWSTR)0x0,0);
    if (((iVar2 != 0) &&
        (lpWideCharStr = (LPWSTR)FUN_0050456e(2,iVar2), lpWideCharStr != (LPWSTR)0x0)) &&
       (iVar2 = MultiByteToWideChar(param_5,1,param_2,param_3,lpWideCharStr,iVar2), iVar2 != 0)) {
      iVar1 = (*DAT_0051c588)(param_1,lpWideCharStr,iVar2,param_4);
    }
    FUN_00504423((int)lpWideCharStr);
  }
  return iVar1;
}


