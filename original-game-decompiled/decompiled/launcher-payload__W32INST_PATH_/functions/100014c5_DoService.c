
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


