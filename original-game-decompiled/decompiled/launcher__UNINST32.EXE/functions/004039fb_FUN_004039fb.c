
/* ==== FUN_004039fb @ 004039fb ==== 
 * signature: undefined4 __stdcall FUN_004039fb(LPCSTR param_1, LPSTR param_2)
 * body: 004039fb-00406208
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_004039fb(LPCSTR param_1,LPSTR param_2)

{
  LPCSTR lpFileName;
  char *pcVar1;
  UINT UVar2;
  UINT UVar3;
  void *pvVar4;
  int iVar5;
  int iVar6;
  size_t sVar7;
  HKEY hKey;
  undefined4 uVar8;
  SC_HANDLE hSCObject;
  int iVar9;
  int iVar10;
  uint uVar11;
  LSTATUS LVar12;
  LPSTR pCVar13;
  bool bVar14;
  HKEY__ local_1b34 [64];
  char local_1a34 [256];
  char local_1934 [256];
  CHAR local_1834 [260];
  CHAR local_1730 [260];
  CHAR local_162c [512];
  CHAR local_142c [260];
  CHAR local_1328 [256];
  CHAR local_1228 [256];
  CHAR local_1128 [512];
  CHAR local_f28 [256];
  CHAR local_e28 [256];
  CHAR local_d28 [252];
  undefined4 local_c2c;
  char local_c28 [511];
  char acStackY_a29 [5];
  char local_a24;
  char local_a23;
  undefined1 local_a22;
  CHAR local_a21 [2];
  char local_a1f;
  char local_a1e;
  char local_a1d;
  char local_a1c;
  char local_a1b;
  CHAR local_a1a [2034];
  char local_228 [252];
  size_t local_12c;
  CHAR local_128 [252];
  undefined4 uStackY_2c;
  HKEY pHVar15;
  CHAR *lpString2;
  
  FUN_0040a070();
  lstrcpyA(param_2,param_1);
  pcVar1 = FUN_004098b9(param_2);
  if (param_2 < pcVar1) {
    pcVar1[-1] = '\0';
  }
  FUN_00408a93(param_2,0);
  lstrcatA(param_2,&DAT_0040f0c8);
  UVar2 = GetDriveTypeA(&DAT_0040f490);
  UVar3 = GetDriveTypeA(&DAT_0040f48c);
  pvVar4 = _malloc(0x10c);
  *(void **)(DAT_00410e54 + DAT_004111e4 * 4) = pvVar4;
  *(undefined4 *)(*(int *)(DAT_00410e54 + DAT_004111e4 * 4) + 0x104) = 0;
  *(undefined2 *)(*(int *)(DAT_00410e54 + DAT_004111e4 * 4) + 0x108) = 0;
  *(undefined2 *)(*(int *)(DAT_00410e54 + DAT_004111e4 * 4) + 0x10a) = 0x7fff;
  pCVar13 = *(LPSTR *)(DAT_00410e54 + DAT_004111e4 * 4);
  lstrcpyA(pCVar13,param_1);
  FUN_00408a93(pCVar13,1);
  iVar5 = lstrlenA(pCVar13);
  for (pcVar1 = pCVar13 + iVar5 + -1; pCVar13 < pcVar1; pcVar1 = pcVar1 + -1) {
    if (*pcVar1 == '\\') goto LAB_00403b0a;
    *pcVar1 = '\0';
  }
  if (*pcVar1 == '\\') {
LAB_00403b0a:
    pcVar1[1] = '\0';
  }
  iVar5 = lstrlenA(pCVar13);
  if (iVar5 < 4) {
    *pCVar13 = '\0';
  }
  bVar14 = true;
  iVar5 = 0;
  do {
    if (iVar5 == 0) {
      GetSystemDirectoryA(acStackY_a29 + 1,0x100);
    }
    else {
      GetWindowsDirectoryA(acStackY_a29 + 1,0x100);
    }
    iVar6 = lstrlenA(acStackY_a29 + 1);
    if (acStackY_a29[iVar6] != '\\') {
      lstrcatA(acStackY_a29 + 1,&DAT_0040f0c8);
    }
    sVar7 = lstrlenA(pCVar13);
    iVar6 = __strnicmp(pCVar13,acStackY_a29 + 1,sVar7);
    if (iVar6 == 0) {
      bVar14 = false;
    }
    iVar5 = iVar5 + 1;
  } while (iVar5 < 2);
  GetWindowsDirectoryA(local_1834,0x104);
  GetSystemDirectoryA(local_142c,0x104);
  lstrcpyA(local_1730,local_142c);
  lstrcatA(local_1730,s__WIN32S_0040f484);
  if (DAT_00410e1c == 1) {
    GetSystemDirectoryA(DAT_00410e78,0x104);
    lstrcpyA(local_128,DAT_00410e78);
    lstrcatA(local_128,&DAT_0040f0c8);
    sVar7 = lstrlenA(pCVar13);
    iVar5 = __strnicmp(pCVar13,local_128,sVar7);
    if (iVar5 == 0) {
      bVar14 = false;
    }
  }
  else {
    lstrcpyA(DAT_00410e78,local_142c);
  }
  if ((bVar14) && (*pCVar13 != '\0')) {
    DAT_004111e4 = DAT_004111e4 + 1;
  }
  else {
    _free(*(void **)(DAT_00410e54 + DAT_004111e4 * 4));
  }
  hKey = (HKEY)_lopen(param_1,0);
  if (hKey == (HKEY)0xffffffff) {
    FUN_00408e52(DAT_00411174,3,acStackY_a29 + 1,0x100);
    FUN_00408e52(DAT_00411174,2,local_c28,0x100);
    MessageBoxA(DAT_00410e0c,acStackY_a29 + 1,local_c28,0);
    uVar8 = 1;
  }
  else {
    bVar14 = true;
    FUN_00406209(acStackY_a29 + 1,0x100,(HFILE)hKey,0);
    if (local_a24 == ' ') {
      DAT_00410e60 = 1;
    }
    DAT_004111f0 = DAT_004111f0 + 1;
    local_a24 = '\0';
    iVar5 = lstrcmpA(acStackY_a29 + 1,&DAT_0040f47c);
    if (iVar5 == 0) {
      do {
        FUN_00406209(acStackY_a29 + 1,0x100,(HFILE)hKey,0);
        local_a22 = 0;
        iVar5 = lstrcmpA(acStackY_a29 + 1,s_Title__0040f474);
        if (iVar5 == 0) break;
      } while (acStackY_a29[1] != '\0');
      if (acStackY_a29[1] != '\0') {
        bVar14 = false;
        lstrcpyA(DAT_00411184,local_a21);
        iVar5 = lstrlenA(DAT_00411184);
        if ((0xd < iVar5) &&
           (iVar6 = lstrcmpiA(DAT_00411184 + iVar5 + -0xd,s_INSTALLATION_0040f464), iVar6 == 0)) {
          DAT_00411184[iVar5 + -0xd] = '\0';
        }
        iVar5 = lstrlenA(DAT_00411184);
        if ((8 < iVar5) &&
           (iVar6 = lstrcmpiA(DAT_00411184 + iVar5 + -8,s_INSTALL_0040f458), iVar6 == 0)) {
          DAT_00411184[iVar5 + -8] = '\0';
        }
        if (DAT_004111a0 == 0) {
          FUN_00408e52(DAT_00411174,0x19,local_228,0x100);
          wsprintfA(local_d28,s__s__s_0040f450);
          SetWindowTextA(DAT_00410e0c,local_d28);
        }
      }
    }
    if (bVar14) {
      FUN_00408e52(DAT_00411174,4,acStackY_a29 + 1,0x100);
      FUN_00408e52(DAT_00411174,2,local_c28,0x100);
      MessageBoxA(DAT_00410e0c,acStackY_a29 + 1,local_c28,0);
      _lclose((HFILE)hKey);
      uVar8 = 1;
    }
    else {
      FUN_00406209(acStackY_a29 + 1,0x100,(HFILE)hKey,0);
      while (acStackY_a29[1] != '\0') {
        local_c2c = 1;
        iVar6 = __strnicmp(acStackY_a29 + 1,&DAT_0040f47c,4);
        iVar5 = DAT_00410e98;
        if (iVar6 == 0) {
          iVar6 = lstrlenA(acStackY_a29 + 1);
          DAT_004111f0 = DAT_004111f0 + 1;
          DAT_00410eb4 = (iVar5 - iVar6) + _DAT_00410eac + -1;
          if (local_a24 == ' ') {
            DAT_00410e60 = 1;
          }
          else {
            DAT_00410e60 = 0;
          }
        }
        else {
          iVar5 = __strnicmp(acStackY_a29 + 1,s_Uninstall_MIF__0040f440,0xf);
          if (iVar5 == 0) {
            lpString2 = local_a1a + 1;
            pHVar15 = (HKEY)&DAT_00410ee0;
          }
          else {
            iVar5 = __strnicmp(acStackY_a29 + 1,s_Manufacturer__0040f430,0xe);
            if (iVar5 == 0) {
              lpString2 = local_a1a;
              pHVar15 = (HKEY)&DAT_00410f60;
            }
            else {
              iVar5 = __strnicmp(acStackY_a29 + 1,s_Product__0040f424,9);
              if (iVar5 == 0) {
                lpString2 = local_a21 + 2;
                pHVar15 = (HKEY)&DAT_00410fe0;
              }
              else {
                iVar5 = __strnicmp(acStackY_a29 + 1,s_Version_Number__0040f410,0x10);
                if (iVar5 == 0) {
                  lpString2 = local_a1a + 2;
                  pHVar15 = (HKEY)&DAT_00411060;
                }
                else {
                  iVar5 = __strnicmp(acStackY_a29 + 1,s_Serial_Number__0040f400,0xf);
                  if (iVar5 != 0) goto LAB_00404023;
                  lpString2 = local_a1a + 1;
                  pHVar15 = (HKEY)&DAT_004110e0;
                }
              }
            }
          }
          lstrcpyA((LPSTR)pHVar15,lpString2);
        }
LAB_00404023:
        iVar6 = 0x404034;
        iVar5 = __strcmpi(acStackY_a29 + 1,s_User_Rights__Admin_0040f3ec);
        if (((iVar5 == 0) && (iVar6 == 0)) && (DAT_00410e1c == 1)) {
          hSCObject = OpenSCManagerA((LPCSTR)0x0,(LPCSTR)0x0,0xe0000000);
          if (hSCObject == (SC_HANDLE)0x0) {
            FUN_00408e52(DAT_00411174,0x19,local_1a34,0x100);
            FUN_00408e52(DAT_00411174,0x43,local_1934,0x100);
            MessageBoxA(DAT_00410e0c,local_1934,local_1a34,0);
            _lclose((HFILE)hKey);
            return 1;
          }
          CloseServiceHandle(hSCObject);
        }
        iVar5 = __strcmpi(acStackY_a29 + 1,s_Non_System_File__0040f3d8);
        if (iVar5 == 0) {
          FUN_00406209(acStackY_a29 + 1,0x100,(HFILE)hKey,1);
        }
        iVar5 = __strcmpi(acStackY_a29 + 1,s_Shared_DLL_counter_ignored__0040f3bc);
        if (iVar5 == 0) {
          local_12c = 1;
          FUN_00406209(acStackY_a29 + 1,0x100,(HFILE)hKey,0);
        }
        else {
          local_12c = 0;
        }
        iVar5 = __strnicmp(acStackY_a29 + 1,s_File_Copy__0040f3b0,0xb);
        if (((iVar5 == 0) ||
            (iVar5 = __strnicmp(acStackY_a29 + 1,s_Shell_Link__0040f3a0,0xc), iVar5 == 0)) ||
           (iVar5 = __strnicmp(acStackY_a29 + 1,s_File_Overwrite__0040f38c,0x10), iVar5 == 0)) {
          bVar14 = false;
          if (acStackY_a29[1] == 'S') {
            lstrcpyA(local_e28,&local_a1c);
          }
          else if (local_a23 == 'C') {
            lstrcpyA(local_e28,&local_a1d);
          }
          else {
            lstrcpyA(local_e28,local_a1a + 2);
            bVar14 = true;
            if (DAT_00410e44 != 0) {
              hKey = (HKEY)0x405afd;
              LVar12 = RegOpenKeyExA((HKEY)0x80000002,
                                     PTR_s_Software_Microsoft_Windows_Curre_0040f094,0,0x3f,
                                     (PHKEY)&stack0xffffffe8);
              if (LVar12 == 0) {
                hKey = local_1b34;
                uStackY_2c = 0x405b28;
                pHVar15 = hKey;
                LVar12 = RegQueryValueExA(hKey,local_e28,(LPDWORD)0x0,(LPDWORD)&stack0xffffffdc,
                                          (LPBYTE)hKey,(LPDWORD)&stack0xffffffe0);
                bVar14 = LVar12 != 0;
                RegCloseKey(pHVar15);
              }
            }
          }
          FUN_00406209(acStackY_a29 + 1,0x100,(HFILE)hKey,0);
          local_f28[0] = '\0';
          iVar5 = __strnicmp(acStackY_a29 + 1,s_Backup_Copy__0040f37c,0xd);
          if (iVar5 == 0) {
            lstrcpyA(local_f28,&local_a1b);
            DAT_00411178 = 1;
          }
          else {
            local_c2c = 0;
          }
          iVar5 = __strnicmp(local_e28,&DAT_0040f378,2);
          if (((iVar5 != 0) || (UVar2 != 2)) &&
             (((iVar5 = __strnicmp(local_e28,&DAT_0040f374,2), iVar5 != 0 || (UVar3 != 2)) &&
              (((!bVar14 || (local_f28[0] != '\0')) && (iVar5 = FUN_00408c31(local_e28), iVar5 == 0)
               ))))) {
            lstrcpyA(local_c28,local_e28);
            iVar5 = lstrlenA(local_c28);
            pcVar1 = local_c28 + iVar5 + -1;
            if (local_c28 < pcVar1) {
              do {
                if (*pcVar1 == '\\') goto LAB_00405c51;
                *pcVar1 = '\0';
                pcVar1 = pcVar1 + -1;
              } while (local_c28 < pcVar1);
            }
            if (*pcVar1 == '\\') {
LAB_00405c51:
              *pcVar1 = '\0';
            }
            iVar5 = lstrcmpiA(local_c28,local_1834);
            if (((iVar5 == 0) || (iVar5 = lstrcmpiA(local_c28,local_142c), iVar5 == 0)) ||
               ((iVar5 = lstrcmpiA(local_c28,DAT_00410e78), iVar5 == 0 ||
                (iVar5 = lstrcmpiA(local_c28,local_1730), iVar5 == 0)))) {
              iVar5 = 0;
              if (0 < DAT_00410e94) {
                iVar6 = 0;
                do {
                  iVar9 = lstrcmpiA(local_e28,*(LPCSTR *)(DAT_004111d8 + iVar6));
                  if (iVar9 == 0) break;
                  iVar6 = iVar6 + 4;
                  iVar5 = iVar5 + 1;
                } while (iVar5 < DAT_00410e94);
              }
              if (iVar5 < DAT_00410e94) {
                *(short *)(*(int *)(DAT_004111d8 + iVar5 * 4) + 0x214) = DAT_004111f0;
                if (local_12c == 0) {
                  *(short *)(*(int *)(DAT_004111d8 + iVar5 * 4) + 0x218) = DAT_004111f0;
                }
                if (local_f28[0] != '\0') {
                  lstrcpyA((LPSTR)(*(int *)(DAT_004111d8 + iVar5 * 4) + 0x104),local_f28);
                  iVar6 = DAT_004111d8;
                  goto LAB_00406160;
                }
              }
              else {
                uVar8 = 0x21c;
                pvVar4 = _malloc(0x21c);
                *(void **)(DAT_004111d8 + DAT_00410e94 * 4) = pvVar4;
                *(undefined4 *)(*(int *)(DAT_004111d8 + DAT_00410e94 * 4) + 0x208) = uVar8;
                if (DAT_00410e60 == 0) {
                  OemToCharA(local_e28,*(LPSTR *)(DAT_004111d8 + DAT_00410e94 * 4));
                }
                else {
                  lstrcpyA(*(LPSTR *)(DAT_004111d8 + DAT_00410e94 * 4),local_e28);
                }
                if (DAT_00410e60 == 0) {
                  OemToCharA(local_f28,(LPSTR)(*(int *)(DAT_004111d8 + DAT_00410e94 * 4) + 0x104));
                }
                else {
                  lstrcpyA((LPSTR)(*(int *)(DAT_004111d8 + DAT_00410e94 * 4) + 0x104),local_f28);
                }
                *(undefined2 *)(*(int *)(DAT_004111d8 + DAT_00410e94 * 4) + 0x212) = 0;
                iVar5 = *(int *)(DAT_004111d8 + DAT_00410e94 * 4);
                *(undefined2 *)(iVar5 + 0x210) = *(undefined2 *)(iVar5 + 0x212);
                *(short *)(*(int *)(DAT_004111d8 + DAT_00410e94 * 4) + 0x214) = DAT_004111f0;
                *(short *)(*(int *)(DAT_004111d8 + DAT_00410e94 * 4) + 0x216) = DAT_004111f0;
                if (local_12c == 0) {
                  *(short *)(*(int *)(DAT_004111d8 + DAT_00410e94 * 4) + 0x218) = DAT_004111f0;
                }
                else {
                  *(undefined2 *)(*(int *)(DAT_004111d8 + DAT_00410e94 * 4) + 0x218) = 0;
                }
                if ((bVar14) || (local_f28[0] != '\0')) {
                  *(undefined4 *)(*(int *)(DAT_004111d8 + DAT_00410e94 * 4) + 0x20c) = 0;
                }
                else {
                  *(undefined4 *)(*(int *)(DAT_004111d8 + DAT_00410e94 * 4) + 0x20c) = 1;
                }
                DAT_00410e94 = DAT_00410e94 + 1;
              }
            }
            else {
              iVar5 = 0;
              if (0 < DAT_00411190) {
                iVar6 = 0;
                do {
                  iVar9 = lstrcmpiA(local_e28,*(LPCSTR *)(DAT_00410e40 + iVar6));
                  if (iVar9 == 0) break;
                  iVar6 = iVar6 + 4;
                  iVar5 = iVar5 + 1;
                } while (iVar5 < DAT_00411190);
              }
              if (iVar5 < DAT_00411190) {
                *(short *)(*(int *)(DAT_00410e40 + iVar5 * 4) + 0x214) = DAT_004111f0;
                if (local_12c == 0) {
                  *(short *)(*(int *)(DAT_00410e40 + iVar5 * 4) + 0x218) = DAT_004111f0;
                }
                if (local_f28[0] != '\0') {
                  lstrcpyA((LPSTR)(*(int *)(DAT_00410e40 + iVar5 * 4) + 0x104),local_f28);
                  iVar6 = DAT_00410e40;
LAB_00406160:
                  *(short *)(*(int *)(iVar6 + iVar5 * 4) + 0x216) = DAT_004111f0;
                }
              }
              else {
                pvVar4 = _malloc(0x21c);
                *(void **)(DAT_00410e40 + DAT_00411190 * 4) = pvVar4;
                *(undefined4 *)(*(int *)(DAT_00410e40 + DAT_00411190 * 4) + 0x208) = 0;
                if (DAT_00410e60 == 0) {
                  OemToCharA(local_e28,*(LPSTR *)(DAT_00410e40 + DAT_00411190 * 4));
                }
                else {
                  lstrcpyA(*(LPSTR *)(DAT_00410e40 + DAT_00411190 * 4),local_e28);
                }
                if (DAT_00410e60 == 0) {
                  OemToCharA(local_f28,(LPSTR)(*(int *)(DAT_00410e40 + DAT_00411190 * 4) + 0x104));
                }
                else {
                  lstrcpyA((LPSTR)(*(int *)(DAT_00410e40 + DAT_00411190 * 4) + 0x104),local_f28);
                }
                *(undefined2 *)(*(int *)(DAT_00410e40 + DAT_00411190 * 4) + 0x212) = 0;
                iVar5 = *(int *)(DAT_00410e40 + DAT_00411190 * 4);
                *(undefined2 *)(iVar5 + 0x210) = *(undefined2 *)(iVar5 + 0x212);
                *(short *)(*(int *)(DAT_00410e40 + DAT_00411190 * 4) + 0x214) = DAT_004111f0;
                *(short *)(*(int *)(DAT_00410e40 + DAT_00411190 * 4) + 0x216) = DAT_004111f0;
                if (local_12c == 0) {
                  *(short *)(*(int *)(DAT_00410e40 + DAT_00411190 * 4) + 0x218) = DAT_004111f0;
                }
                else {
                  *(undefined2 *)(*(int *)(DAT_00410e40 + DAT_00411190 * 4) + 0x218) = 0;
                }
                if ((bVar14) || (local_f28[0] != '\0')) {
                  *(undefined4 *)(*(int *)(DAT_00410e40 + DAT_00411190 * 4) + 0x20c) = 0;
                }
                else {
                  *(undefined4 *)(*(int *)(DAT_00410e40 + DAT_00411190 * 4) + 0x20c) = 1;
                }
                DAT_00411190 = DAT_00411190 + 1;
              }
            }
          }
        }
        else {
          iVar5 = __strnicmp(acStackY_a29 + 1,s_File_Edit__0040f368,0xb);
          if (iVar5 == 0) {
            lstrcpyA(local_1228,&local_a1d);
            FUN_00406209(acStackY_a29 + 1,0x100,(HFILE)hKey,0);
            local_1328[0] = '\0';
            iVar5 = __strnicmp(acStackY_a29 + 1,s_Backup_Copy__0040f37c,0xd);
            if (iVar5 == 0) {
              lstrcpyA(local_1328,&local_a1b);
            }
            else {
              local_c2c = 0;
            }
            iVar5 = __strnicmp(local_1228,&DAT_0040f378,2);
            if ((((iVar5 != 0) || (UVar2 != 2)) &&
                ((iVar5 = __strnicmp(local_1228,&DAT_0040f374,2), iVar5 != 0 || (UVar3 != 2)))) &&
               ((local_1328[0] != '\0' && (iVar5 = FUN_00408c31(local_1228), iVar5 == 0)))) {
              iVar5 = 0;
              lstrcpyA(local_c28,local_1228);
              if (0 < DAT_0041118c) {
                iVar6 = 0;
                do {
                  iVar9 = lstrcmpiA(local_1228,*(LPCSTR *)(DAT_00410e10 + iVar6));
                  if (iVar9 == 0) break;
                  iVar6 = iVar6 + 4;
                  iVar5 = iVar5 + 1;
                } while (iVar5 < DAT_0041118c);
              }
              if (iVar5 < DAT_0041118c) {
                *(short *)(*(int *)(DAT_00410e10 + iVar5 * 4) + 0x208) = DAT_004111f0;
                lstrcpyA((LPSTR)(*(int *)(DAT_00410e10 + iVar5 * 4) + 0x104),local_1328);
              }
              else {
                pvVar4 = _malloc(0x20a);
                *(void **)(DAT_00410e10 + DAT_0041118c * 4) = pvVar4;
                if (DAT_00410e60 == 0) {
                  OemToCharA(local_1228,*(LPSTR *)(DAT_00410e10 + DAT_0041118c * 4));
                }
                else {
                  lstrcpyA(*(LPSTR *)(DAT_00410e10 + DAT_0041118c * 4),local_1228);
                }
                if (DAT_00410e60 == 0) {
                  OemToCharA(local_1328,(LPSTR)(*(int *)(DAT_00410e10 + DAT_0041118c * 4) + 0x104));
                }
                else {
                  lstrcpyA((LPSTR)(*(int *)(DAT_00410e10 + DAT_0041118c * 4) + 0x104),local_1328);
                }
                *(short *)(*(int *)(DAT_00410e10 + DAT_0041118c * 4) + 0x208) = DAT_004111f0;
                DAT_0041118c = DAT_0041118c + 1;
              }
            }
          }
          else {
            iVar5 = __strnicmp(acStackY_a29 + 1,s_Create_Service__0040f354,0x10);
            if (iVar5 == 0) {
              iVar5 = 0;
              if (0 < DAT_00411164) {
                iVar6 = 0;
                do {
                  iVar9 = lstrcmpiA(local_a1a + 2,*(LPCSTR *)(DAT_004111f4 + iVar6));
                  if (iVar9 == 0) break;
                  iVar6 = iVar6 + 4;
                  iVar5 = iVar5 + 1;
                } while (iVar5 < DAT_00411164);
              }
              if (iVar5 < DAT_00411164) {
                *(short *)(*(int *)(DAT_004111f4 + iVar5 * 4) + 0x108) = DAT_004111f0;
              }
              else {
                pvVar4 = _malloc(0x10c);
                *(void **)(DAT_004111f4 + DAT_00411164 * 4) = pvVar4;
                *(undefined4 *)(*(int *)(DAT_004111f4 + DAT_00411164 * 4) + 0x104) = 0;
                *(short *)(*(int *)(DAT_004111f4 + DAT_00411164 * 4) + 0x108) = DAT_004111f0;
                lstrcpyA(*(LPSTR *)(DAT_004111f4 + DAT_00411164 * 4),local_a1a + 2);
                DAT_00411164 = DAT_00411164 + 1;
              }
            }
            else {
              iVar5 = __strnicmp(acStackY_a29 + 1,s_Add_Device__0040f344,0xc);
              if (iVar5 == 0) {
                iVar5 = 0;
                if (0 < DAT_00411190) {
                  iVar6 = 0;
                  do {
                    iVar9 = lstrcmpiA(*(LPCSTR *)(DAT_00410e40 + iVar6),&local_a1c);
                    if (iVar9 == 0) {
                      *(short *)(*(int *)(DAT_00410e40 + iVar6) + 0x212) = DAT_004111f0;
                    }
                    iVar6 = iVar6 + 4;
                    iVar5 = iVar5 + 1;
                  } while (iVar5 < DAT_00411190);
                }
                iVar5 = 0;
                if (0 < DAT_00410e94) {
                  iVar6 = 0;
                  do {
                    iVar9 = lstrcmpiA(*(LPCSTR *)(DAT_004111d8 + iVar6),&local_a1c);
                    if (iVar9 == 0) {
                      *(short *)(*(int *)(DAT_004111d8 + iVar6) + 0x212) = DAT_004111f0;
                    }
                    iVar6 = iVar6 + 4;
                    iVar5 = iVar5 + 1;
                  } while (iVar5 < DAT_00410e94);
                }
              }
              else {
                iVar5 = __strnicmp(acStackY_a29 + 1,s_Self_Register__0040f334,0xf);
                if (iVar5 == 0) {
                  iVar5 = 0;
                  lstrcpyA(local_c28,local_a1a + 1);
                  FUN_00408a93(local_c28,1);
                  if (0 < DAT_00411190) {
                    iVar6 = 0;
                    do {
                      lstrcpyA(local_1128,*(LPCSTR *)(DAT_00410e40 + iVar6));
                      FUN_00408a93(local_1128,1);
                      iVar9 = lstrcmpiA(local_1128,local_c28);
                      if (iVar9 == 0) {
                        *(short *)(*(int *)(DAT_00410e40 + iVar6) + 0x210) = DAT_004111f0;
                      }
                      iVar6 = iVar6 + 4;
                      iVar5 = iVar5 + 1;
                    } while (iVar5 < DAT_00411190);
                  }
                  iVar5 = 0;
                  if (0 < DAT_00410e94) {
                    iVar6 = 0;
                    do {
                      lstrcpyA(local_1128,*(LPCSTR *)(DAT_004111d8 + iVar6));
                      FUN_00408a93(local_1128,1);
                      iVar9 = lstrcmpiA(local_1128,local_c28);
                      if (iVar9 == 0) {
                        *(short *)(*(int *)(DAT_004111d8 + iVar6) + 0x210) = DAT_004111f0;
                      }
                      iVar6 = iVar6 + 4;
                      iVar5 = iVar5 + 1;
                    } while (iVar5 < DAT_00410e94);
                  }
                }
                else {
                  iVar5 = __strnicmp(acStackY_a29 + 1,s_INI_New__0040f328,9);
                  if (iVar5 == 0) {
                    local_c2c = 0;
                    FUN_00406209(acStackY_a29 + 1,0x100,(HFILE)hKey,0);
                    iVar5 = __strnicmp(acStackY_a29 + 1,s_INI_File__0040f31c,10);
                    if (iVar5 == 0) {
                      iVar5 = __strnicmp(local_a21 + 3,&DAT_0040f378,2);
                      if ((((iVar5 != 0) || (UVar2 != 2)) &&
                          ((iVar5 = __strnicmp(local_a21 + 3,&DAT_0040f374,2), iVar5 != 0 ||
                           (UVar3 != 2)))) && (iVar5 = FUN_00408c31(local_a21 + 3), iVar5 == 0)) {
                        iVar5 = 0;
                        if (0 < DAT_00410ea0) {
                          iVar6 = 0;
                          do {
                            iVar9 = lstrcmpiA(local_a21 + 3,*(LPCSTR *)(DAT_00410e14 + iVar6));
                            if (iVar9 == 0) break;
                            iVar6 = iVar6 + 4;
                            iVar5 = iVar5 + 1;
                          } while (iVar5 < DAT_00410ea0);
                        }
                        if (iVar5 < DAT_00410ea0) {
                          *(short *)(*(int *)(DAT_00410e14 + iVar5 * 4) + 0x108) = DAT_004111f0;
                        }
                        else {
                          pvVar4 = _malloc(0x10c);
                          *(void **)(DAT_00410e14 + DAT_00410ea0 * 4) = pvVar4;
                          *(undefined4 *)(*(int *)(DAT_00410e14 + DAT_00410ea0 * 4) + 0x104) = 0;
                          if (DAT_00410e60 == 0) {
                            OemToCharA(local_a21 + 3,*(LPSTR *)(DAT_00410e14 + DAT_00410ea0 * 4));
                          }
                          else {
                            lstrcpyA(*(LPSTR *)(DAT_00410e14 + DAT_00410ea0 * 4),local_a21 + 3);
                          }
                          *(short *)(*(int *)(DAT_00410e14 + DAT_00410ea0 * 4) + 0x108) =
                               DAT_004111f0;
                          DAT_00410ea0 = DAT_00410ea0 + 1;
                        }
                      }
                      do {
                        FUN_00406209(acStackY_a29 + 1,0x100,(HFILE)hKey,0);
                        iVar5 = __strnicmp(acStackY_a29 + 1,&DAT_0040f314,4);
                        if ((iVar5 != 0) || (local_a24 == 'F')) break;
                      } while (local_a24 != 'N');
                    }
                  }
                  else {
                    iVar5 = __strnicmp(acStackY_a29 + 1,s_INI_File__0040f31c,10);
                    if (iVar5 == 0) {
                      iVar5 = __strnicmp(local_a21 + 3,&DAT_0040f378,2);
                      if (((iVar5 == 0) && (UVar2 == 2)) ||
                         ((iVar5 = __strnicmp(local_a21 + 3,&DAT_0040f374,2), iVar5 == 0 &&
                          (UVar3 == 2)))) {
                        local_12c = 0;
                      }
                      else {
                        local_12c = 1;
                      }
                      pvVar4 = _malloc(0x70c);
                      *(void **)(DAT_00410ec4 + DAT_00410e64 * 4) = pvVar4;
                      *(undefined4 *)(*(int *)(DAT_00410ec4 + DAT_00410e64 * 4) + 0x704) = 0;
                      *(short *)(*(int *)(DAT_00410ec4 + DAT_00410e64 * 4) + 0x708) = DAT_004111f0;
                      if (DAT_00410e60 == 0) {
                        OemToCharA(local_a21 + 3,*(LPSTR *)(DAT_00410ec4 + DAT_00410e64 * 4));
                      }
                      else {
                        lstrcpyA(*(LPSTR *)(DAT_00410ec4 + DAT_00410e64 * 4),local_a21 + 3);
                      }
                      iVar5 = DAT_00410e64;
                      FUN_00406209(acStackY_a29 + 1,0x100,(HFILE)hKey,0);
                      if (local_12c != 0) {
                        local_c2c = 0;
                        iVar6 = __strnicmp(acStackY_a29 + 1,s_INI_Sect__0040f308,10);
                        if (iVar6 == 0) {
                          lstrcpyA((LPSTR)(*(int *)(DAT_00410ec4 + DAT_00410e64 * 4) + 0x104),
                                   local_a21 + 3);
                          FUN_00406209(acStackY_a29 + 1,0x100,(HFILE)hKey,0);
                          iVar6 = __strnicmp(acStackY_a29 + 1,s_INI_Item__0040f2fc,10);
                          if (iVar6 == 0) {
                            lstrcpyA((LPSTR)(*(int *)(DAT_00410ec4 + DAT_00410e64 * 4) + 0x204),
                                     local_a21 + 3);
                            FUN_00406209(acStackY_a29 + 1,0x100,(HFILE)hKey,0);
                            lpFileName = *(LPCSTR *)(DAT_00410ec4 + DAT_00410e64 * 4);
                            hKey = (HKEY)(lpFileName + 0x104);
                            uStackY_2c = 0x404a4b;
                            GetPrivateProfileStringA
                                      ((LPCSTR)hKey,lpFileName + 0x204,&DAT_0040f1ac,local_c28,0x100
                                       ,lpFileName);
                            if ((local_c28[0] != '\0') &&
                               (iVar6 = __strnicmp(acStackY_a29 + 1,s_INI_Val__0040f2f0,9),
                               iVar6 == 0)) {
                              FUN_00406209(acStackY_a29 + 1,0x100,(HFILE)hKey,0);
                              iVar6 = __strnicmp(acStackY_a29 + 1,s_INI_Old__0040f2e4,9);
                              if (iVar6 == 0) {
                                local_c2c = 1;
                                lstrcpyA((LPSTR)(*(int *)(DAT_00410ec4 + DAT_00410e64 * 4) + 0x304),
                                         local_a21 + 2);
                              }
                              else {
                                *(undefined1 *)(*(int *)(DAT_00410ec4 + DAT_00410e64 * 4) + 0x304) =
                                     0;
                              }
                              iVar9 = 0;
                              iVar6 = *(int *)(DAT_00410ec4 + DAT_00410e64 * 4);
                              lstrcpyA((LPSTR)(iVar6 + 0x504),(LPCSTR)(iVar6 + 0x304));
                              if (0 < DAT_00410e64) {
                                iVar6 = 0;
                                do {
                                  iVar10 = lstrcmpiA(*(LPCSTR *)(DAT_00410ec4 + DAT_00410e64 * 4),
                                                     *(LPCSTR *)(DAT_00410ec4 + iVar6));
                                  if (((iVar10 == 0) &&
                                      (iVar10 = lstrcmpiA((LPCSTR)(*(int *)(DAT_00410ec4 +
                                                                           DAT_00410e64 * 4) + 0x104
                                                                  ),
                                                          *(LPCSTR *)(DAT_00410ec4 + iVar6)),
                                      iVar10 == 0)) &&
                                     (iVar10 = lstrcmpiA((LPCSTR)(*(int *)(DAT_00410ec4 +
                                                                          DAT_00410e64 * 4) + 0x204)
                                                         ,*(LPCSTR *)(DAT_00410ec4 + iVar6)),
                                     iVar10 == 0)) break;
                                  iVar6 = iVar6 + 4;
                                  iVar9 = iVar9 + 1;
                                } while (iVar9 < DAT_00410e64);
                              }
                              if (iVar9 < DAT_00410e64) {
                                lstrcpyA((LPSTR)(*(int *)(DAT_00410ec4 + iVar9 * 4) + 0x504),
                                         (LPCSTR)(*(int *)(DAT_00410ec4 + DAT_00410e64 * 4) + 0x504)
                                        );
                                local_12c = 0;
                              }
                              if (local_12c != 0) {
                                DAT_00410e64 = DAT_00410e64 + 1;
                              }
                            }
                          }
                        }
                      }
                      if (DAT_00410e64 == iVar5) {
                        _free(*(void **)(DAT_00410ec4 + DAT_00410e64 * 4));
                      }
                    }
                    else {
                      iVar5 = __strnicmp(acStackY_a29 + 1,s_Execute_Path__0040f2d4,0xe);
                      if ((iVar5 == 0) ||
                         (iVar5 = __strnicmp(acStackY_a29 + 1,s_Execute_Program__0040f2c0,0x11),
                         iVar5 == 0)) {
                        iVar5 = 0;
                        uVar11 = -(uint)(local_a1f == 'r') & 3;
                        if (0 < DAT_0041117c) {
                          local_12c = 0;
                          do {
                            iVar6 = lstrcmpiA(local_a1a + uVar11,
                                              *(LPCSTR *)(DAT_00410e7c + local_12c));
                            if (iVar6 == 0) break;
                            local_12c = local_12c + 4;
                            iVar5 = iVar5 + 1;
                          } while (iVar5 < DAT_0041117c);
                        }
                        if (iVar5 < DAT_0041117c) {
                          *(short *)(*(int *)(DAT_00410e7c + iVar5 * 4) + 0x208) = DAT_004111f0;
                        }
                        else {
                          pvVar4 = _malloc(0x20c);
                          *(void **)(DAT_00410e7c + DAT_0041117c * 4) = pvVar4;
                          *(undefined4 *)(*(int *)(DAT_00410e7c + DAT_0041117c * 4) + 0x204) = 0;
                          *(short *)(*(int *)(DAT_00410e7c + DAT_0041117c * 4) + 0x208) =
                               DAT_004111f0;
                          lstrcpyA(*(LPSTR *)(DAT_00410e7c + DAT_0041117c * 4),local_a1a + uVar11);
                          *(undefined1 *)(*(int *)(DAT_00410e7c + DAT_0041117c * 4) + 0x104) = 0;
                          FUN_00406209(acStackY_a29 + 1,0x100,(HFILE)hKey,0);
                          iVar5 = __strnicmp(acStackY_a29 + 1,s_Execute_Name__0040f2b0,0xe);
                          if (iVar5 == 0) {
                            lstrcpyA((LPSTR)(*(int *)(DAT_00410e7c + DAT_0041117c * 4) + 0x104),
                                     local_a1a);
                          }
                          else {
                            local_c2c = 0;
                          }
                          DAT_0041117c = DAT_0041117c + 1;
                        }
                      }
                      else {
                        iVar5 = __strnicmp(acStackY_a29 + 1,s_Icon_Group__0040f2a0,0xc);
                        if (iVar5 == 0) {
                          lstrcpyA(local_c28,&local_a1c);
                          FUN_00406209(acStackY_a29 + 1,0x100,(HFILE)hKey,0);
                          iVar5 = __strnicmp(acStackY_a29 + 1,s_Icon_Name__0040f294,0xb);
                          if (iVar5 == 0) {
                            lstrcpyA(local_1128,&local_a1d);
                            FUN_00406209(acStackY_a29 + 1,0x100,(HFILE)hKey,0);
                            iVar5 = __strnicmp(acStackY_a29 + 1,s_Icon_Cmd__0040f288,10);
                            if (iVar5 == 0) {
                              iVar5 = 0;
                              if (0 < DAT_00410e2c) {
                                iVar6 = 0;
                                do {
                                  iVar9 = lstrcmpiA(*(LPCSTR *)(DAT_00410e74 + iVar6),local_c28);
                                  if ((iVar9 == 0) &&
                                     (iVar9 = lstrcmpiA((LPCSTR)(*(int *)(DAT_00410e74 + iVar6) +
                                                                0x100),local_1128), iVar9 == 0))
                                  break;
                                  iVar6 = iVar6 + 4;
                                  iVar5 = iVar5 + 1;
                                } while (iVar5 < DAT_00410e2c);
                              }
                              if (iVar5 < DAT_00410e2c) {
                                lstrcpyA((LPSTR)(*(int *)(DAT_00410e74 + iVar5 * 4) + 0x200),
                                         local_a21 + 3);
                              }
                              else {
                                pvVar4 = _malloc(0x308);
                                *(void **)(DAT_00410e74 + DAT_00410e2c * 4) = pvVar4;
                                *(undefined4 *)(*(int *)(DAT_00410e74 + DAT_00410e2c * 4) + 0x300) =
                                     0;
                                *(short *)(*(int *)(DAT_00410e74 + DAT_00410e2c * 4) + 0x304) =
                                     DAT_004111f0;
                                lstrcpyA((LPSTR)(*(int *)(DAT_00410e74 + DAT_00410e2c * 4) + 0x100),
                                         local_1128);
                                lstrcpyA(*(LPSTR *)(DAT_00410e74 + DAT_00410e2c * 4),local_c28);
                                lstrcpyA((LPSTR)(*(int *)(DAT_00410e74 + DAT_00410e2c * 4) + 0x200),
                                         local_a21 + 3);
                                DAT_00410e2c = DAT_00410e2c + 1;
                              }
                            }
                            else {
                              local_c2c = 0;
                            }
                          }
                          else {
                            local_c2c = 0;
                          }
                        }
                        else {
                          iVar5 = __strnicmp(acStackY_a29 + 1,s_SubSystem__B_0040f278,0xc);
                          if (iVar5 == 0) {
                            iVar5 = lstrlenA(&local_a1d);
                            DAT_00410eb8 = _malloc(iVar5 + 1);
                            lstrcpyA(DAT_00410eb8,&local_a1d);
                            DAT_00410e34 = 0;
                          }
                          else {
                            iVar5 = __strnicmp(acStackY_a29 + 1,s_Made_Dir__0040f26c,10);
                            if (iVar5 == 0) {
                              lstrcatA(acStackY_a29 + 1,&DAT_0040f0c8);
                              lstrcpyA(local_c28,local_a21 + 3);
                              FUN_00408a93(local_c28,0);
                              sVar7 = lstrlenA(local_c28);
                              iVar5 = __strnicmp(local_c28,param_2,sVar7);
                              if (iVar5 == 0) {
                                iVar5 = lstrlenA(local_c28);
                                param_2[iVar5] = '\0';
                              }
                              local_12c = lstrlenA(local_a21 + 3);
                              if (3 < (int)local_12c) {
                                if ((local_a1e != '\\') || (local_a1d != '\\')) {
                                  if (DAT_0040ff3c < 2) {
                                    uVar11 = *(ushort *)(PTR_DAT_0040fd30 + local_a1e * 2) & 0x103;
                                  }
                                  else {
                                    uVar11 = __isctype((int)local_a1e,0x103);
                                  }
                                  if (((uVar11 == 0) || (local_a1d != ':')) || (local_a1c != '\\'))
                                  goto LAB_0040616a;
                                }
                                iVar5 = 0;
                                if (0 < DAT_004111e4) {
                                  iVar6 = 0;
                                  do {
                                    iVar9 = lstrlenA(*(LPCSTR *)(DAT_00410e54 + iVar6));
                                    sVar7 = local_12c;
                                    if (iVar9 <= (int)local_12c) {
                                      sVar7 = lstrlenA(*(LPCSTR *)(DAT_00410e54 + iVar6));
                                    }
                                    iVar9 = __strnicmp(local_a21 + 3,
                                                       *(char **)(DAT_00410e54 + iVar6),sVar7);
                                    if (iVar9 == 0) break;
                                    iVar6 = iVar6 + 4;
                                    iVar5 = iVar5 + 1;
                                  } while (iVar5 < DAT_004111e4);
                                }
                                if (iVar5 < DAT_004111e4) {
                                  iVar6 = lstrlenA(*(LPCSTR *)(DAT_00410e54 + iVar5 * 4));
                                  sVar7 = local_12c;
                                  if (iVar6 <= (int)local_12c) {
                                    sVar7 = lstrlenA(*(LPCSTR *)(DAT_00410e54 + iVar5 * 4));
                                  }
                                  *(undefined1 *)(*(int *)(DAT_00410e54 + iVar5 * 4) + sVar7) = 0;
                                  *(short *)(*(int *)(DAT_00410e54 + iVar5 * 4) + 0x10a) =
                                       DAT_004111f0;
                                }
                                else {
                                  pvVar4 = _malloc(0x10c);
                                  *(void **)(DAT_00410e54 + DAT_004111e4 * 4) = pvVar4;
                                  *(undefined4 *)(*(int *)(DAT_00410e54 + DAT_004111e4 * 4) + 0x104)
                                       = 0;
                                  *(undefined2 *)(*(int *)(DAT_00410e54 + DAT_004111e4 * 4) + 0x108)
                                       = 0;
                                  *(short *)(*(int *)(DAT_00410e54 + DAT_004111e4 * 4) + 0x10a) =
                                       DAT_004111f0;
                                  if (DAT_00410e60 == 0) {
                                    OemToCharA(local_a21 + 3,
                                               *(LPSTR *)(DAT_00410e54 + DAT_004111e4 * 4));
                                  }
                                  else {
                                    lstrcpyA(*(LPSTR *)(DAT_00410e54 + DAT_004111e4 * 4),
                                             local_a21 + 3);
                                  }
                                  DAT_004111e4 = DAT_004111e4 + 1;
                                }
                              }
                            }
                            else {
                              iVar5 = __strnicmp(acStackY_a29 + 1,s_File_Tree__0040f260,0xb);
                              if (iVar5 == 0) {
                                iVar5 = lstrlenA(&local_a1d);
                                iVar6 = lstrcmpA(local_a21 + iVar5,&DAT_0040f258);
                                if (iVar6 == 0) {
                                  local_a21[iVar5] = '\0';
                                }
                                lstrcatA(acStackY_a29 + 1,&DAT_0040f0c8);
                                iVar5 = lstrlenA(&local_a1d);
                                if (3 < iVar5) {
                                  if ((local_a1d != '\\') || (local_a1c != '\\')) {
                                    if (DAT_0040ff3c < 2) {
                                      uVar11 = *(ushort *)(PTR_DAT_0040fd30 + local_a1d * 2) & 0x103
                                      ;
                                    }
                                    else {
                                      uVar11 = __isctype((int)local_a1d,0x103);
                                    }
                                    if (((uVar11 == 0) || (local_a1c != ':')) || (local_a1b != '\\')
                                       ) goto LAB_0040616a;
                                  }
                                  iVar5 = 0;
                                  if (0 < DAT_004111e4) {
                                    iVar6 = 0;
                                    do {
                                      iVar9 = lstrcmpiA(&local_a1d,*(LPCSTR *)(DAT_00410e54 + iVar6)
                                                       );
                                      if (iVar9 == 0) break;
                                      iVar6 = iVar6 + 4;
                                      iVar5 = iVar5 + 1;
                                    } while (iVar5 < DAT_004111e4);
                                  }
                                  if (iVar5 < DAT_004111e4) {
                                    *(short *)(*(int *)(DAT_00410e54 + iVar5 * 4) + 0x108) =
                                         DAT_004111f0;
                                    *(short *)(*(int *)(DAT_00410e54 + iVar5 * 4) + 0x10a) =
                                         DAT_004111f0;
                                  }
                                  else {
                                    pvVar4 = _malloc(0x10c);
                                    *(void **)(DAT_00410e54 + DAT_004111e4 * 4) = pvVar4;
                                    *(undefined4 *)
                                     (*(int *)(DAT_00410e54 + DAT_004111e4 * 4) + 0x104) = 0;
                                    *(short *)(*(int *)(DAT_00410e54 + DAT_004111e4 * 4) + 0x108) =
                                         DAT_004111f0;
                                    *(short *)(*(int *)(DAT_00410e54 + DAT_004111e4 * 4) + 0x10a) =
                                         DAT_004111f0;
                                    lstrcpyA(*(LPSTR *)(DAT_00410e54 + DAT_004111e4 * 4),&local_a1d)
                                    ;
                                    DAT_004111e4 = DAT_004111e4 + 1;
                                  }
                                }
                              }
                              else {
                                iVar5 = __strnicmp(acStackY_a29 + 1,s_RegDB_Tree__0040f248,0xc);
                                if (iVar5 == 0) {
                                  lstrcpyA(local_1128,&local_a1c);
                                  local_c2c = 0;
                                  FUN_00406209(acStackY_a29 + 1,0x100,(HFILE)hKey,0);
                                  local_12c = 0;
                                  iVar5 = __strnicmp(acStackY_a29 + 1,s_RegDB_Root__0040f238,0xc);
                                  if (iVar5 == 0) {
                                    local_12c = _atoi(&local_a1c);
                                    FUN_00406209(acStackY_a29 + 1,0x100,(HFILE)hKey,0);
                                  }
                                  iVar5 = 0;
                                  if (0 < DAT_004111d0) {
                                    iVar6 = 0;
                                    do {
                                      iVar9 = lstrcmpiA(local_1128,*(LPCSTR *)(DAT_00410ed8 + iVar6)
                                                       );
                                      if ((iVar9 == 0) &&
                                         (*(size_t *)(*(int *)(DAT_00410ed8 + iVar6) + 0x100) ==
                                          local_12c)) break;
                                      iVar6 = iVar6 + 4;
                                      iVar5 = iVar5 + 1;
                                    } while (iVar5 < DAT_004111d0);
                                  }
                                  if (iVar5 < DAT_004111d0) {
                                    *(short *)(*(int *)(DAT_00410ed8 + iVar5 * 4) + 0x108) =
                                         DAT_004111f0;
                                  }
                                  else {
                                    pvVar4 = _malloc(0x10c);
                                    *(void **)(DAT_00410ed8 + DAT_004111d0 * 4) = pvVar4;
                                    *(undefined4 *)
                                     (*(int *)(DAT_00410ed8 + DAT_004111d0 * 4) + 0x104) = 0;
                                    *(size_t *)(*(int *)(DAT_00410ed8 + DAT_004111d0 * 4) + 0x100) =
                                         local_12c;
                                    *(short *)(*(int *)(DAT_00410ed8 + DAT_004111d0 * 4) + 0x108) =
                                         DAT_004111f0;
                                    lstrcpyA(*(LPSTR *)(DAT_00410ed8 + DAT_004111d0 * 4),local_1128)
                                    ;
                                    DAT_004111d0 = DAT_004111d0 + 1;
                                  }
                                }
                                else {
                                  iVar5 = __strnicmp(acStackY_a29 + 1,s_RegDB_Key__0040f22c,0xb);
                                  if (iVar5 == 0) {
                                    lstrcpyA(local_1128,&local_a1d);
                                    local_c2c = 0;
                                    FUN_00406209(acStackY_a29 + 1,0x100,(HFILE)hKey,0);
                                    iVar5 = __strnicmp(acStackY_a29 + 1,s_RegDB_Val__0040f220,0xb);
                                    if (iVar5 == 0) {
                                      FUN_00406209(acStackY_a29 + 1,0x100,(HFILE)hKey,0);
                                      local_162c[0] = '\0';
                                      iVar6 = 0;
                                      local_12c = 0;
                                      iVar5 = __strnicmp(acStackY_a29 + 1,s_RegDB_Name__0040f210,0xc
                                                        );
                                      if (iVar5 == 0) {
                                        lstrcpyA(local_162c,&local_a1c);
                                        FUN_00406209(acStackY_a29 + 1,0x100,(HFILE)hKey,0);
                                      }
                                      iVar5 = __strnicmp(acStackY_a29 + 1,s_RegDB_Type__0040f200,0xc
                                                        );
                                      if (iVar5 == 0) {
                                        iVar6 = _atoi(&local_a1c);
                                        FUN_00406209(acStackY_a29 + 1,0x100,(HFILE)hKey,0);
                                      }
                                      iVar5 = __strnicmp(acStackY_a29 + 1,s_RegDB_Root__0040f238,0xc
                                                        );
                                      if (iVar5 == 0) {
                                        local_12c = _atoi(&local_a1c);
                                        FUN_00406209(acStackY_a29 + 1,0x100,(HFILE)hKey,0);
                                      }
                                      iVar5 = __strnicmp(acStackY_a29 + 1,s_RegDB_Old__0040f1f4,0xb)
                                      ;
                                      if (iVar5 == 0) {
                                        pvVar4 = _malloc(0x1210);
                                        *(void **)(DAT_00411168 + DAT_004111cc * 4) = pvVar4;
                                        *(undefined4 *)
                                         (*(int *)(DAT_00411168 + DAT_004111cc * 4) + 0x1208) = 0;
                                        *(int *)(*(int *)(DAT_00411168 + DAT_004111cc * 4) + 0x1204)
                                             = iVar6;
                                        *(size_t *)
                                         (*(int *)(DAT_00411168 + DAT_004111cc * 4) + 0x1200) =
                                             local_12c;
                                        *(short *)(*(int *)(DAT_00411168 + DAT_004111cc * 4) +
                                                  0x120c) = DAT_004111f0;
                                        lstrcpyA(*(LPSTR *)(DAT_00411168 + DAT_004111cc * 4),
                                                 local_1128);
                                        lstrcpyA((LPSTR)(*(int *)(DAT_00411168 + DAT_004111cc * 4) +
                                                        0x100),local_162c);
                                        pCVar13 = (LPSTR)(*(int *)(DAT_00411168 + DAT_004111cc * 4)
                                                         + 0x200);
                                        do {
                                          lstrcpyA(pCVar13,&local_a1d);
                                          iVar5 = lstrlenA(pCVar13);
                                          pCVar13 = pCVar13 + iVar5 + 1;
                                          FUN_00406209(acStackY_a29 + 1,0x100,(HFILE)hKey,0);
                                          iVar5 = __strnicmp(acStackY_a29 + 1,s_RegDB_Old__0040f1f4,
                                                             0xb);
                                        } while (iVar5 == 0);
                                        *pCVar13 = '\0';
                                        iVar9 = 0;
                                        iVar5 = *(int *)(DAT_00411168 + DAT_004111cc * 4);
                                        lstrcpyA((LPSTR)(iVar5 + 0xa00),(LPCSTR)(iVar5 + 0x200));
                                        if (0 < DAT_004111cc) {
                                          iVar5 = 0;
                                          do {
                                            iVar10 = lstrcmpiA(local_1128,
                                                               *(LPCSTR *)(DAT_00411168 + iVar5));
                                            if (((iVar10 == 0) &&
                                                (iVar10 = lstrcmpiA(local_162c,
                                                                    (LPCSTR)(*(int *)(DAT_00411168 +
                                                                                     iVar5) + 0x100)
                                                                   ), iVar10 == 0)) &&
                                               ((*(size_t *)
                                                  (*(int *)(DAT_00411168 + iVar5) + 0x1200) ==
                                                 local_12c &&
                                                (*(int *)(*(int *)(DAT_00411168 + iVar5) + 0x1204)
                                                 == iVar6)))) break;
                                            iVar5 = iVar5 + 4;
                                            iVar9 = iVar9 + 1;
                                          } while (iVar9 < DAT_004111cc);
                                        }
                                        if (iVar9 < DAT_004111cc) {
                                          lstrcpyA((LPSTR)(*(int *)(DAT_00411168 + iVar9 * 4) +
                                                          0xa00),
                                                   (LPCSTR)(*(int *)(DAT_00411168 + DAT_004111cc * 4
                                                                    ) + 0x200));
                                          *(short *)(*(int *)(DAT_00411168 + iVar9 * 4) + 0x120c) =
                                               DAT_004111f0;
                                        }
                                        else {
                                          DAT_004111cc = DAT_004111cc + 1;
                                        }
                                      }
                                      else {
                                        iVar5 = 0;
                                        if (0 < DAT_004111f8) {
                                          iVar6 = 0;
                                          do {
                                            iVar9 = lstrcmpiA(local_1128,
                                                              *(LPCSTR *)(DAT_00410e30 + iVar6));
                                            if (((iVar9 == 0) &&
                                                (iVar9 = lstrcmpiA(local_162c,
                                                                   (LPCSTR)(*(int *)(DAT_00410e30 +
                                                                                    iVar6) + 0x100))
                                                , iVar9 == 0)) &&
                                               (*(size_t *)(*(int *)(DAT_00410e30 + iVar6) + 0x200)
                                                == local_12c)) break;
                                            iVar6 = iVar6 + 4;
                                            iVar5 = iVar5 + 1;
                                          } while (iVar5 < DAT_004111f8);
                                        }
                                        if (iVar5 < DAT_004111f8) {
                                          *(short *)(*(int *)(DAT_00410e30 + iVar5 * 4) + 0x208) =
                                               DAT_004111f0;
                                        }
                                        else {
                                          pvVar4 = _malloc(0x20c);
                                          *(void **)(DAT_00410e30 + DAT_004111f8 * 4) = pvVar4;
                                          *(undefined4 *)
                                           (*(int *)(DAT_00410e30 + DAT_004111f8 * 4) + 0x204) = 0;
                                          *(size_t *)
                                           (*(int *)(DAT_00410e30 + DAT_004111f8 * 4) + 0x200) =
                                               local_12c;
                                          *(short *)(*(int *)(DAT_00410e30 + DAT_004111f8 * 4) +
                                                    0x208) = DAT_004111f0;
                                          lstrcpyA(*(LPSTR *)(DAT_00410e30 + DAT_004111f8 * 4),
                                                   local_1128);
                                          lstrcpyA((LPSTR)(*(int *)(DAT_00410e30 + DAT_004111f8 * 4)
                                                          + 0x100),local_162c);
                                          DAT_004111f8 = DAT_004111f8 + 1;
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
LAB_0040616a:
        if (local_c2c != 0) {
          FUN_00406209(acStackY_a29 + 1,0x100,(HFILE)hKey,0);
        }
      }
      _lclose((HFILE)hKey);
      uVar8 = 0;
    }
  }
  return uVar8;
}


