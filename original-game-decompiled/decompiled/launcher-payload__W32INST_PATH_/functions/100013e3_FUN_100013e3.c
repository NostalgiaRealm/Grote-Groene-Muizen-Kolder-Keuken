
/* ==== FUN_100013e3 @ 100013e3 ==== 
 * signature: undefined4 __cdecl FUN_100013e3(LPCSTR param_1, LPCSTR param_2)
 * body: 100013e3-100014c4
 */

undefined4 __cdecl FUN_100013e3(LPCSTR param_1,LPCSTR param_2)

{
  HANDLE pvVar1;
  BOOL BVar2;
  char *pcVar3;
  char *pcVar4;
  char local_fdc [2024];
  char local_7f4 [2024];
  DWORD local_c;
  DWORD local_8;
  
  pvVar1 = CreateFileA(param_1,0x80000000,1,(LPSECURITY_ATTRIBUTES)0x0,3,0x80,(HANDLE)0x0);
  if (pvVar1 != (HANDLE)0xffffffff) {
    BVar2 = ReadFile(pvVar1,local_fdc,0x7e8,&local_8,(LPOVERLAPPED)0x0);
    if (BVar2 == 0) {
      CloseHandle(pvVar1);
      return 1;
    }
    CloseHandle(pvVar1);
  }
  pvVar1 = CreateFileA(param_2,0x80000000,1,(LPSECURITY_ATTRIBUTES)0x0,3,0x80,(HANDLE)0x0);
  if (pvVar1 != (HANDLE)0xffffffff) {
    BVar2 = ReadFile(pvVar1,local_7f4,0x7e8,&local_c,(LPOVERLAPPED)0x0);
    if (BVar2 == 0) {
      CloseHandle(pvVar1);
    }
    else {
      CloseHandle(pvVar1);
      if (local_8 == local_c) {
        pcVar3 = local_fdc;
        pcVar4 = local_7f4;
        while( true ) {
          if (local_8 == 0) {
            return 0;
          }
          if (*pcVar3 != *pcVar4) break;
          pcVar3 = pcVar3 + 1;
          pcVar4 = pcVar4 + 1;
          local_8 = local_8 - 1;
        }
      }
    }
  }
  return 1;
}


