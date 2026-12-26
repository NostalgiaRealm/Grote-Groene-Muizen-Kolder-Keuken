
/* ==== FUN_004ff1fb @ 004ff1fb ==== 
 * signature: undefined4 __cdecl FUN_004ff1fb(byte * param_1, int * param_2)
 * body: 004ff1fb-004ff4c7
 */

undefined4 __cdecl FUN_004ff1fb(byte *param_1,int *param_2)

{
  byte bVar1;
  byte *pbVar2;
  uint uVar3;
  HANDLE hObject;
  UINT UVar4;
  BOOL BVar5;
  undefined4 uVar6;
  DWORD DVar7;
  int iVar8;
  byte *pbVar9;
  _WIN32_FIND_DATAA local_264;
  byte local_124 [260];
  _SYSTEMTIME local_20;
  _FILETIME local_10;
  int local_8;
  
  pbVar2 = FUN_00502bf0(param_1,&DAT_0051c4e0);
  if (pbVar2 != (byte *)0x0) {
    DAT_0051c478 = 2;
    DAT_0051c47c = 2;
    return 0xffffffff;
  }
  if (param_1[1] == 0x3a) {
    if ((*param_1 != 0) && (param_1[2] == 0)) {
      DAT_0051c478 = 2;
      DAT_0051c47c = 2;
      return 0xffffffff;
    }
    uVar3 = FUN_00502ccb((int)(char)*param_1);
    local_8 = uVar3 - 0x60;
  }
  else {
    local_8 = FUN_00502c86();
  }
  hObject = FindFirstFileA((LPCSTR)param_1,&local_264);
  if (hObject != (HANDLE)0xffffffff) {
    BVar5 = FileTimeToLocalFileTime(&local_264.ftLastWriteTime,&local_10);
    if ((BVar5 == 0) || (BVar5 = FileTimeToSystemTime(&local_10,&local_20), BVar5 == 0)) {
LAB_004ff4a6:
      DVar7 = GetLastError();
      FUN_005029fb(DVar7);
      CloseHandle(hObject);
      return 0xffffffff;
    }
    iVar8 = FUN_00501178((uint)local_20.wYear,(uint)local_20.wMonth,(uint)local_20.wDay,
                         (uint)local_20.wHour,(uint)local_20.wMinute,(uint)local_20.wSecond);
    param_2[7] = iVar8;
    if ((local_264.ftLastAccessTime.dwLowDateTime != 0) ||
       (local_264.ftLastAccessTime.dwHighDateTime != 0)) {
      BVar5 = FileTimeToLocalFileTime(&local_264.ftLastAccessTime,&local_10);
      if ((BVar5 == 0) || (BVar5 = FileTimeToSystemTime(&local_10,&local_20), BVar5 == 0))
      goto LAB_004ff4a6;
      iVar8 = FUN_00501178((uint)local_20.wYear,(uint)local_20.wMonth,(uint)local_20.wDay,
                           (uint)local_20.wHour,(uint)local_20.wMinute,(uint)local_20.wSecond);
    }
    param_2[6] = iVar8;
    if ((local_264.ftCreationTime.dwLowDateTime == 0) &&
       (local_264.ftCreationTime.dwHighDateTime == 0)) {
      iVar8 = param_2[7];
    }
    else {
      BVar5 = FileTimeToLocalFileTime(&local_264.ftCreationTime,&local_10);
      if ((BVar5 == 0) || (BVar5 = FileTimeToSystemTime(&local_10,&local_20), BVar5 == 0))
      goto LAB_004ff4a6;
      iVar8 = FUN_00501178((uint)local_20.wYear,(uint)local_20.wMonth,(uint)local_20.wDay,
                           (uint)local_20.wHour,(uint)local_20.wMinute,(uint)local_20.wSecond);
    }
    param_2[8] = iVar8;
    FindClose(hObject);
LAB_004ff469:
    uVar6 = ___dtoxmode(local_264.dwFileAttributes,param_1);
    *(undefined2 *)(param_2 + 2) = 1;
    *(short *)((int)param_2 + 6) = (short)uVar6;
    param_2[5] = local_264.nFileSizeLow;
    *(undefined2 *)(param_2 + 1) = 0;
    *(undefined2 *)(param_2 + 3) = 0;
    *(undefined2 *)((int)param_2 + 10) = 0;
    *param_2 = local_8 + -1;
    param_2[4] = local_8 + -1;
    return 0;
  }
  pbVar2 = FUN_00502bf0(param_1,&DAT_0051c4e4);
  if ((pbVar2 != (byte *)0x0) &&
     (pbVar2 = FUN_00500264(local_124,param_1,0x104), pbVar2 != (byte *)0x0)) {
    iVar8 = -1;
    pbVar9 = pbVar2;
    do {
      if (iVar8 == 0) break;
      iVar8 = iVar8 + -1;
      bVar1 = *pbVar9;
      pbVar9 = pbVar9 + 1;
    } while (bVar1 != 0);
    if ((iVar8 == -5) && (UVar4 = GetDriveTypeA((LPCSTR)pbVar2), 1 < UVar4)) {
      local_264.dwFileAttributes = 0x10;
      local_264.nFileSizeHigh = 0;
      local_264.nFileSizeLow = 0;
      local_264.cFileName[0] = '\0';
      iVar8 = FUN_00501178(0x50,1,1,0,0,0);
      param_2[7] = iVar8;
      param_2[6] = iVar8;
      param_2[8] = iVar8;
      goto LAB_004ff469;
    }
  }
  DAT_0051c478 = 2;
  DAT_0051c47c = 2;
  return 0xffffffff;
}


