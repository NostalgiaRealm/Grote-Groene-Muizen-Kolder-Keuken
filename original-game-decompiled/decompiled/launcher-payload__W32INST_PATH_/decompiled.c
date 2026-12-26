/* Ghidra 12.1.4 generated C-like pseudocode for W32INST_PATH_.
 * Not original source. Names and types are inferred unless a header says otherwise. Not verified to compile. */

/* ==== entry @ 10001000 ==== 
 * signature: undefined4 __stdcall entry(void)
 * body: 10001000-10001007
 */

undefined4 entry(void)

{
  return 1;
}



/* ==== ShellLink @ 10001008 ==== 
 * signature: undefined4 __stdcall ShellLink(int param_1)
 * body: 10001008-100013e2
 */

undefined4 ShellLink(int param_1)

{
  HRESULT HVar1;
  int iVar2;
  char *pcVar3;
  undefined4 uVar4;
  DWORD DVar5;
  BOOL BVar6;
  char *pcVar7;
  DWORD *pDVar8;
  LPOVERLAPPED p_Var9;
  WCHAR local_82c [519];
  char acStack_41d [261];
  char local_318 [260];
  char local_214 [520];
  DWORD local_c;
  int *local_8;
  
                    /* 0x1008  1  ShellLink */
  if (*(int *)(param_1 + 0x20) != 1) {
    HVar1 = CoInitialize((LPVOID)0x0);
    if (HVar1 == 0) {
      HVar1 = CoCreateInstance((IID *)&DAT_10002010,(LPUNKNOWN)0x0,1,(IID *)&DAT_100020e0,
                               &DAT_10003080);
      if (HVar1 == 0) {
        iVar2 = (**(code **)*DAT_10003080)(DAT_10003080,&DAT_10002320,&local_8);
        if (iVar2 == 0) {
          pcVar3 = FUN_10001794(local_214,*(char **)(param_1 + 0x28));
          uVar4 = FUN_100017bb(local_214);
          (**(code **)(*DAT_10003080 + 0x3c))(DAT_10003080,uVar4);
          pcVar3 = FUN_10001794(local_214,pcVar3);
          (**(code **)(*DAT_10003080 + 0x50))(DAT_10003080,local_214);
          pcVar3 = FUN_10001794(acStack_41d + 1,pcVar3);
          MultiByteToWideChar(0,0,acStack_41d + 1,-1,local_82c,0x104);
          pcVar3 = FUN_10001794(local_214,pcVar3);
          (**(code **)(*DAT_10003080 + 0x2c))(DAT_10003080,local_214);
          pcVar3 = FUN_10001794(local_214,pcVar3);
          (**(code **)(*DAT_10003080 + 0x24))(DAT_10003080,local_214);
          pcVar3 = FUN_10001794(local_214,pcVar3);
          uVar4 = FUN_100017bb(local_214);
          pcVar3 = FUN_10001794(local_214,pcVar3);
          (**(code **)(*DAT_10003080 + 0x44))(DAT_10003080,local_214,uVar4);
          pcVar3 = FUN_10001794(local_214,pcVar3);
          (**(code **)(*DAT_10003080 + 0x1c))(DAT_10003080,local_214);
          FUN_10001794(local_214,pcVar3);
          uVar4 = FUN_100017bb(local_214);
          if ((char)uVar4 != '\0') {
            (**(code **)(*DAT_10003080 + 0x34))(DAT_10003080,uVar4);
          }
          wsprintfA(local_214,s_Shell_Link___s_10003028,acStack_41d + 1);
          pDVar8 = &local_c;
          p_Var9 = (LPOVERLAPPED)0x0;
          DVar5 = lstrlenA(local_214);
          WriteFile(*(HANDLE *)(param_1 + 0x24),local_214,DVar5,pDVar8,p_Var9);
          FUN_100017eb(param_1,s_BACKUPDIR_1000301c,local_318);
          local_214[0] = '\0';
          if (local_318[0] != '\0') {
            iVar2 = lstrlenA(acStack_41d + 1);
            pcVar3 = acStack_41d + iVar2;
            if (acStack_41d + 1 < pcVar3) {
              do {
                if (*pcVar3 == '\\') break;
                pcVar3 = pcVar3 + -1;
              } while (acStack_41d + 1 < pcVar3);
            }
            lstrcatA(local_318,pcVar3);
            iVar2 = lstrlenA(local_318);
            pcVar3 = local_318 + iVar2;
            pcVar7 = pcVar3;
            if (local_318 < pcVar3) {
              do {
                if ((*pcVar7 == '\\') || (*pcVar7 == '.')) break;
                pcVar7 = pcVar7 + -1;
              } while (local_318 < pcVar7);
            }
            if (*pcVar7 != '.') {
              pcVar7 = pcVar3;
            }
            iVar2 = 0;
            do {
              if (iVar2 != 0) {
                wsprintfA(pcVar7,s___03d_10003014,iVar2);
              }
              iVar2 = iVar2 + 1;
              if (999 < iVar2) goto LAB_10001353;
              DVar5 = GetFileAttributesA(local_318);
            } while (DVar5 != 0xffffffff);
            if (iVar2 < 1000) {
              BVar6 = CopyFileA(acStack_41d + 1,local_318,1);
              if (BVar6 != 0) {
                wsprintfA(local_214,s_Backup_Copy___s_10003000,local_318);
              }
            }
          }
LAB_10001353:
          (**(code **)(*local_8 + 0x18))(local_8,local_82c,0);
          (**(code **)(*local_8 + 8))(local_8);
          if (local_214[0] != '\0') {
            iVar2 = FUN_100013e3(local_318,acStack_41d + 1);
            if (iVar2 == 0) {
              DeleteFileA(local_318);
            }
            else {
              p_Var9 = (LPOVERLAPPED)0x0;
              pDVar8 = &local_c;
              DVar5 = lstrlenA(local_214);
              WriteFile(*(HANDLE *)(param_1 + 0x24),local_214,DVar5,pDVar8,p_Var9);
            }
          }
        }
        (**(code **)(*DAT_10003080 + 8))(DAT_10003080);
      }
      CoUninitialize();
    }
  }
  return 0;
}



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



/* ==== DoService @ 100014c5 ==== 
 * signature: bool __stdcall DoService(int param_1)
 * body: 100014c5-1000176f
 */

bool DoService(int param_1)

{
  bool bVar1;
  char *pcVar2;
  SC_HANDLE hSCObject;
  BOOL BVar3;
  char *pcVar4;
  DWORD nNumberOfBytesToWrite;
  bool bVar5;
  DWORD *lpNumberOfBytesWritten;
  LPOVERLAPPED lpOverlapped;
  char local_628 [256];
  char local_528 [256];
  char local_428 [256];
  char local_328 [256];
  char local_228 [256];
  char local_128 [256];
  DWORD local_28;
  LPCSTR local_24;
  LPCSTR local_20;
  DWORD local_1c;
  DWORD local_18;
  DWORD local_14;
  SC_LOCK local_10;
  SC_HANDLE local_c;
  SC_HANDLE local_8;
  
                    /* 0x14c5  2  DoService */
  if (*(int *)(param_1 + 0x20) == 1) {
    bVar5 = false;
  }
  else {
    pcVar2 = FUN_10001794(local_228,*(char **)(param_1 + 0x28));
    pcVar2 = FUN_10001794(local_328,pcVar2);
    bVar5 = true;
    pcVar2 = FUN_10001794(local_628,pcVar2);
    local_20 = (LPCSTR)((local_628[0] == '\0') - 1 & (uint)local_628);
    pcVar2 = FUN_10001794(local_528,pcVar2);
    local_24 = (LPCSTR)((local_528[0] == '\0') - 1 & (uint)local_528);
    pcVar2 = FUN_10001794(local_128,pcVar2);
    local_14 = FUN_100017bb(local_128);
    pcVar2 = FUN_10001794(local_128,pcVar2);
    local_18 = FUN_100017bb(local_128);
    pcVar2 = FUN_10001794(local_128,pcVar2);
    local_1c = FUN_100017bb(local_128);
    bVar1 = false;
    FUN_10001794(local_428,pcVar2);
    local_8 = OpenSCManagerA((LPCSTR)0x0,(LPCSTR)0x0,10);
    if (local_8 != (SC_HANDLE)0x0) {
      hSCObject = CreateServiceA(local_8,local_228,local_428,0xf01ff,local_14,local_18,local_1c,
                                 local_328,(LPCSTR)0x0,(LPDWORD)0x0,&DAT_10003078,local_20,local_24)
      ;
      if (hSCObject == (SC_HANDLE)0x0) {
        local_c = (SC_HANDLE)0x32;
        bVar1 = true;
        do {
          local_10 = LockServiceDatabase(local_8);
          if (local_10 == (SC_LOCK)0x0) {
            Sleep(0x32);
          }
          if (local_10 != (SC_LOCK)0x0) {
            local_c = OpenServiceA(local_8,local_228,2);
            if (local_c != (SC_HANDLE)0x0) {
              BVar3 = ChangeServiceConfigA
                                (local_c,local_14,local_18,local_1c,local_328,(LPCSTR)0x0,
                                 (LPDWORD)0x0,&DAT_10003078,local_20,local_24,local_428);
              bVar5 = BVar3 == 0;
              CloseServiceHandle(local_c);
            }
            UnlockServiceDatabase(local_10);
            goto LAB_100016cd;
          }
          local_c = (SC_HANDLE)((int)local_c + -1);
        } while (local_c != (SC_HANDLE)0x0);
        local_c = (SC_HANDLE)0x0;
      }
      else {
        bVar5 = false;
        CloseServiceHandle(hSCObject);
      }
LAB_100016cd:
      CloseServiceHandle(local_8);
    }
    pcVar2 = s_Update_10003070;
    if (!bVar1) {
      pcVar2 = s_Create_10003068;
    }
    pcVar4 = s_Could_not_1000305c;
    if (!bVar5) {
      pcVar4 = &DAT_10003078;
    }
    wsprintfA(local_128,s__s_s_Service___s_10003048,pcVar4,pcVar2,local_228);
    lpNumberOfBytesWritten = &local_28;
    lpOverlapped = (LPOVERLAPPED)0x0;
    nNumberOfBytesToWrite = lstrlenA(local_128);
    WriteFile(*(HANDLE *)(param_1 + 0x24),local_128,nNumberOfBytesToWrite,lpNumberOfBytesWritten,
              lpOverlapped);
    if (bVar5) {
      if (*(int *)(param_1 + 0x34) == 0) {
        MessageBoxA(*(HWND *)(param_1 + 4),*(LPCSTR *)(param_1 + 0x30),*(LPCSTR *)(param_1 + 0x2c),0
                   );
      }
    }
    else {
      FUN_1000186d(param_1,s_RESTART_1000303c,&DAT_10003044);
    }
  }
  return bVar5;
}



/* ==== IsAdmin @ 10001770 ==== 
 * signature: bool __stdcall IsAdmin(void)
 * body: 10001770-10001793
 */

bool IsAdmin(void)

{
  SC_HANDLE hSCObject;
  
                    /* 0x1770  3  IsAdmin */
  hSCObject = OpenSCManagerA((LPCSTR)0x0,(LPCSTR)0x0,0xe0000000);
  if (hSCObject != (SC_HANDLE)0x0) {
    CloseServiceHandle(hSCObject);
  }
  return hSCObject != (SC_HANDLE)0x0;
}



/* ==== FUN_10001794 @ 10001794 ==== 
 * signature: char * __cdecl FUN_10001794(char * param_1, char * param_2)
 * body: 10001794-100017ba
 */

char * __cdecl FUN_10001794(char *param_1,char *param_2)

{
  char cVar1;
  
  cVar1 = *param_2;
  while ((cVar1 != '\0' && (cVar1 = *param_2, cVar1 != '\x7f'))) {
    param_2 = param_2 + 1;
    *param_1 = cVar1;
    param_1 = param_1 + 1;
    cVar1 = *param_2;
  }
  *param_1 = '\0';
  if (*param_2 == '\x7f') {
    param_2 = param_2 + 1;
  }
  return param_2;
}



/* ==== FUN_100017bb @ 100017bb ==== 
 * signature: undefined FUN_100017bb(void)
 * body: 100017bb-100017ea
 */

int FUN_100017bb(char *param_1)

{
  char cVar1;
  int iVar2;
  
  for (; (*param_1 == ' ' || (*param_1 == '\t')); param_1 = param_1 + 1) {
  }
  iVar2 = 0;
  cVar1 = *param_1;
  while (('/' < cVar1 && (cVar1 = *param_1, cVar1 < ':'))) {
    param_1 = param_1 + 1;
    iVar2 = cVar1 + -0x30 + iVar2 * 10;
    cVar1 = *param_1;
  }
  return iVar2;
}



/* ==== FUN_100017eb @ 100017eb ==== 
 * signature: undefined __cdecl FUN_100017eb(int param_1, LPCSTR param_2, LPSTR param_3)
 * body: 100017eb-1000186c
 */

void __cdecl FUN_100017eb(int param_1,LPCSTR param_2,LPSTR param_3)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  CHAR local_24;
  CHAR local_23 [31];
  
  local_24 = '%';
  uVar3 = 0;
  lstrcpyA(local_23,param_2);
  lstrcatA(&local_24,&DAT_1000307c);
  puVar1 = (uint *)(param_1 + 0x14);
  if (*puVar1 != 0) {
    do {
      iVar2 = lstrcmpA((LPCSTR)(uVar3 * *(int *)(param_1 + 0xc) + *(int *)(param_1 + 0x18)),
                       &local_24);
      if (iVar2 == 0) break;
      uVar3 = (uint)(ushort)((short)uVar3 + 1);
    } while (uVar3 < *puVar1);
  }
  if (uVar3 < *puVar1) {
    lstrcpyA(param_3,(LPCSTR)(*(int *)(param_1 + 0x10) * uVar3 + *(int *)(param_1 + 0x1c)));
  }
  else {
    *param_3 = '\0';
  }
  return;
}



/* ==== FUN_1000186d @ 1000186d ==== 
 * signature: undefined __cdecl FUN_1000186d(int param_1, LPCSTR param_2, LPCSTR param_3)
 * body: 1000186d-10001901
 */

void __cdecl FUN_1000186d(int param_1,LPCSTR param_2,LPCSTR param_3)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  CHAR local_24;
  CHAR local_23 [31];
  
  local_24 = '%';
  uVar3 = 0;
  lstrcpyA(local_23,param_2);
  lstrcatA(&local_24,&DAT_1000307c);
  puVar1 = (uint *)(param_1 + 0x14);
  if (*puVar1 != 0) {
    do {
      iVar2 = lstrcmpA((LPCSTR)(uVar3 * *(int *)(param_1 + 0xc) + *(int *)(param_1 + 0x18)),
                       &local_24);
      if (iVar2 == 0) break;
      uVar3 = (uint)(ushort)((short)uVar3 + 1);
    } while (uVar3 < *puVar1);
  }
  if (*puVar1 <= uVar3) {
    if (*(uint *)(param_1 + 8) <= uVar3) {
      return;
    }
    lstrcpyA((LPSTR)(*(int *)(param_1 + 0xc) * uVar3 + *(int *)(param_1 + 0x18)),&local_24);
    *puVar1 = *puVar1 + 1;
  }
  lstrcpyA((LPSTR)(*(int *)(param_1 + 0x10) * uVar3 + *(int *)(param_1 + 0x1c)),param_3);
  return;
}


