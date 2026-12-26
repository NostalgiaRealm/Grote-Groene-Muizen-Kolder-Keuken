
/* ==== FUN_00506869 @ 00506869 ==== 
 * signature: undefined __cdecl FUN_00506869(undefined4 param_1, undefined4 param_2, byte * param_3, size_t param_4, byte * param_5, size_t param_6, UINT param_7)
 * body: 00506869-00506b38
 */

void __cdecl
FUN_00506869(undefined4 param_1,undefined4 param_2,byte *param_3,size_t param_4,byte *param_5,
            size_t param_6,UINT param_7)

{
  HMODULE hModule;
  int iVar1;
  BOOL BVar2;
  int iVar3;
  int iVar4;
  BYTE *pBVar5;
  _cpinfo local_1c;
  LPWSTR local_8;
  
  if (DAT_0051d5c4 == 0) {
    hModule = GetModuleHandleA(s_kernel32_dll_0051d5d0);
    if (hModule == (HMODULE)0x0) {
      return;
    }
    DAT_0051d5c8 = GetProcAddress(hModule,s_CompareStringA_0051d5e0);
    if ((DAT_0051d5c8 == (FARPROC)0x0) ||
       (iVar1 = (*DAT_0051d5c8)(0,0,&DAT_0051d5f4,1,&DAT_0051d5f0,1), iVar1 == 0)) {
      DAT_0051d5cc = GetProcAddress(hModule,s_CompareStringW_0051d5f8);
      if (DAT_0051d5cc == (FARPROC)0x0) {
        return;
      }
      iVar1 = (*DAT_0051d5cc)(0,0,&DAT_0051d60c,1,&DAT_0051d608,1);
      if (iVar1 == 0) {
        return;
      }
      DAT_0051d5c4 = 1;
    }
    else {
      DAT_0051d5c4 = 2;
    }
  }
  if (0 < (int)param_4) {
    param_4 = _strncnt((char *)param_3,param_4);
  }
  if (0 < (int)param_6) {
    param_6 = _strncnt((char *)param_5,param_6);
  }
  if (DAT_0051d5c4 == 2) {
    (*DAT_0051d5c8)(param_1,param_2,param_3,param_4,param_5,param_6);
  }
  else if (DAT_0051d5c4 == 1) {
    local_8 = (LPWSTR)0x0;
    if (param_7 == 0) {
      param_7 = DAT_0051c570;
    }
    if ((param_4 == 0) || (param_6 == 0)) {
      if (param_6 == param_4) {
        return;
      }
      if (1 < (int)param_6) {
        return;
      }
      if (1 < (int)param_4) {
        return;
      }
      BVar2 = GetCPInfo(param_7,&local_1c);
      if (BVar2 == 0) {
        return;
      }
      if (0 < (int)param_4) {
        if (local_1c.MaxCharSize < 2) {
          return;
        }
        pBVar5 = local_1c.LeadByte;
        while( true ) {
          if (local_1c.LeadByte[0] == 0) {
            return;
          }
          if (pBVar5[1] == 0) break;
          if ((*pBVar5 <= *param_3) && (*param_3 <= pBVar5[1])) {
            return;
          }
          pBVar5 = pBVar5 + 2;
          local_1c.LeadByte[0] = *pBVar5;
        }
        return;
      }
      if (0 < (int)param_6) {
        if (local_1c.MaxCharSize < 2) {
          return;
        }
        pBVar5 = local_1c.LeadByte;
        while( true ) {
          if (local_1c.LeadByte[0] == 0) {
            return;
          }
          if (pBVar5[1] == 0) break;
          if ((*pBVar5 <= *param_5) && (*param_5 <= pBVar5[1])) {
            return;
          }
          pBVar5 = pBVar5 + 2;
          local_1c.LeadByte[0] = *pBVar5;
        }
        return;
      }
    }
    iVar1 = MultiByteToWideChar(param_7,DAT_0051d24c | 1,(LPCSTR)param_3,param_4,(LPWSTR)0x0,0);
    if ((iVar1 != 0) &&
       (local_1c.MaxCharSize = FUN_00503a72(iVar1 * 2), (LPWSTR)local_1c.MaxCharSize != (LPWSTR)0x0)
       ) {
      iVar3 = MultiByteToWideChar(param_7,1,(LPCSTR)param_3,param_4,(LPWSTR)local_1c.MaxCharSize,
                                  iVar1);
      if ((iVar3 != 0) &&
         (((iVar3 = MultiByteToWideChar(param_7,DAT_0051d24c | 1,(LPCSTR)param_5,param_6,(LPWSTR)0x0
                                        ,0), iVar3 != 0 &&
           (local_8 = (LPWSTR)FUN_00503a72(iVar3 * 2), local_8 != (LPWSTR)0x0)) &&
          (iVar4 = MultiByteToWideChar(param_7,1,(LPCSTR)param_5,param_6,local_8,iVar3), iVar4 != 0)
          ))) {
        (*DAT_0051d5cc)(param_1,param_2,local_1c.MaxCharSize,iVar1,local_8,iVar3);
      }
      FUN_00504423(local_1c.MaxCharSize);
      FUN_00504423((int)local_8);
    }
  }
  return;
}


