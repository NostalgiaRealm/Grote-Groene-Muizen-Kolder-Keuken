
/* ==== FUN_004062d7 @ 004062d7 ==== 
 * signature: undefined __cdecl FUN_004062d7(LPCSTR param_1)
 * body: 004062d7-004076e2
 */

void __cdecl FUN_004062d7(LPCSTR param_1)

{
  BYTE BVar1;
  UINT UVar2;
  bool bVar3;
  char cVar4;
  HWND pHVar5;
  char *pcVar6;
  int iVar7;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  LSTATUS LVar8;
  long lVar9;
  uint uVar10;
  UINT *pUVar11;
  int iVar12;
  LPCSTR pCVar13;
  char *pcVar14;
  ushort uVar15;
  BOOL BVar16;
  int iVar17;
  CHAR local_d0c [1020];
  DWORD local_910;
  CHAR local_90c [1020];
  HKEY local_510;
  char local_50c [64];
  CHAR local_4cc [64];
  CHAR local_48c [64];
  CHAR local_44c [64];
  CHAR local_40c [64];
  CHAR local_3cc [64];
  CHAR local_38c [64];
  CHAR local_34c [64];
  CHAR local_30c [64];
  CHAR local_2cc [64];
  CHAR local_28c [64];
  CHAR local_24c [64];
  CHAR local_20c [64];
  CHAR local_1cc [64];
  char local_18c [252];
  int local_90;
  _STARTUPINFOA local_8c;
  UINT local_48 [10];
  _PROCESS_INFORMATION local_20;
  HKEY local_10;
  HKEY local_c;
  int local_8;
  
  local_48[0] = 0x1d;
  local_48[1] = 0x1e;
  local_48[2] = 0x1f;
  local_48[3] = 0x20;
  local_48[4] = 0x21;
  local_48[5] = 0x22;
  local_48[6] = 0x23;
  local_48[7] = 0x24;
  local_48[8] = 0x25;
  local_48[9] = 0x28;
  local_20.hProcess = (HANDLE)0x2c;
  local_20.hThread = (HANDLE)0x38;
  local_20.dwProcessId = 0x39;
  local_20.dwThreadId = 0x3a;
  if ((DAT_00410e28 == 0x3e9) && (DAT_00410e9c != 0)) {
    DAT_00410e9c = 0;
  }
  uVar15 = 1;
  if (DAT_00410e9c != 0) {
    uVar15 = DAT_004111f0;
  }
  pUVar11 = local_48;
  pcVar6 = local_50c;
  do {
    UVar2 = *pUVar11;
    pUVar11 = pUVar11 + 1;
    pcVar14 = pcVar6 + 0x40;
    FUN_00408e52(DAT_00411174,UVar2,pcVar6,0x40);
    pcVar6 = pcVar14;
  } while (pcVar14 < local_18c);
  DAT_00410e50 = 0;
  DAT_004111c8 = DAT_00411164 + DAT_00410e64 + DAT_00410ea0 + DAT_00410e2c + DAT_004111e4 +
                 DAT_004111cc + DAT_004111d0 + DAT_00410e94 + DAT_004111f8 + DAT_00411190;
  if (DAT_004111c8 == 0) {
    DAT_004111c8 = 1;
  }
  if (DAT_00411170 == 0) {
    _memset(&local_8c,0,0x44);
    local_8c.cb = 0x44;
    FUN_00408e52(DAT_00411174,0x2d,local_90c,0x100);
    wsprintfA(local_d0c,local_90c,DAT_00411184);
    SetDlgItemTextA(DAT_00410e08,0x3ea,local_d0c);
    BVar16 = 0;
    pHVar5 = GetDlgItem(DAT_00410e08,1);
    EnableWindow(pHVar5,BVar16);
    BVar16 = 0;
    pHVar5 = GetDlgItem(DAT_00410e08,5);
    EnableWindow(pHVar5,BVar16);
    if (DAT_00410ea4 != 0) {
      iVar17 = 5;
      pHVar5 = GetDlgItem(DAT_00410e08,0xef6);
      ShowWindow(pHVar5,iVar17);
    }
    DAT_00411170 = 1;
    local_90 = 0;
    if (0 < DAT_0041117c) {
      iVar17 = 0;
      do {
        if (DAT_00410e6c != 0) break;
        if (((DAT_00410e28 == 1000) || (*(int *)(*(int *)(DAT_00410e7c + iVar17) + 0x204) != 0)) &&
           (uVar15 <= *(ushort *)(*(char **)(DAT_00410e7c + iVar17) + 0x208))) {
          pcVar6 = _strchr(*(char **)(DAT_00410e7c + iVar17),0x5c);
          if (pcVar6 != (char *)0x0) {
            FUN_00408a93(*(char **)(DAT_00410e7c + iVar17),0);
          }
          lstrcpyA(local_90c,&DAT_0040f498);
          local_90c[0] = FUN_00409671();
          lstrcpyA(DAT_00410e84,local_20c);
          pCVar13 = *(LPCSTR *)(DAT_00410e7c + iVar17);
          if (pCVar13[0x104] != '\0') {
            pCVar13 = pCVar13 + 0x104;
          }
          lstrcatA(DAT_00410e84,pCVar13);
          FUN_004076e3((int)DAT_00410e84);
          BVar16 = CreateProcessA((LPCSTR)0x0,*(LPSTR *)(DAT_00410e7c + iVar17),
                                  (LPSECURITY_ATTRIBUTES)0x0,(LPSECURITY_ATTRIBUTES)0x0,0,0,
                                  (LPVOID)0x0,(LPCSTR)0x0,&local_8c,&local_20);
          if (BVar16 != 0) {
            WaitForSingleObject(local_20.hProcess,0xffffffff);
          }
        }
        iVar17 = iVar17 + 4;
        local_90 = local_90 + 1;
      } while (local_90 < DAT_0041117c);
    }
  }
  iVar17 = 0;
  if (0 < DAT_00411164) {
    iVar12 = 0;
    do {
      if (DAT_00410e6c != 0) break;
      if (((DAT_00410e28 == 1000) || (*(int *)(*(int *)(DAT_004111f4 + iVar12) + 0x104) != 0)) &&
         (uVar15 <= *(ushort *)(*(int *)(DAT_004111f4 + iVar12) + 0x108))) {
        lstrcpyA(DAT_00410e84,local_1cc);
        lstrcatA(DAT_00410e84,*(LPCSTR *)(DAT_004111f4 + iVar12));
        FUN_004076e3((int)DAT_00410e84);
        FUN_00408efa(*(LPCSTR *)(DAT_004111f4 + iVar12));
        FUN_004077b7(0xdac);
      }
      iVar12 = iVar12 + 4;
      iVar17 = iVar17 + 1;
      DAT_00410e50 = DAT_00410e50 + 1;
    } while (iVar17 < DAT_00411164);
  }
  if ((DAT_00410eb8 != (LPCSTR)0x0) && ((DAT_00410e28 == 1000 || (DAT_00410e34 != 0)))) {
    lstrcpyA(DAT_00410e84,local_28c);
    lstrcatA(DAT_00410e84,DAT_00410eb8);
    FUN_004076e3((int)DAT_00410e84);
    iVar17 = FUN_00408579();
    if (iVar17 != 0) {
      return;
    }
  }
  iVar17 = 0;
  if (0 < DAT_00410ea0) {
    iVar12 = 0;
    do {
      if (DAT_00410e6c != 0) break;
      if (((DAT_00410e28 == 1000) || (*(int *)(*(int *)(DAT_00410e14 + iVar12) + 0x104) != 0)) &&
         (uVar15 <= *(ushort *)(*(int *)(DAT_00410e14 + iVar12) + 0x108))) {
        lstrcpyA(DAT_00410e84,local_40c);
        lstrcatA(DAT_00410e84,*(LPCSTR *)(DAT_00410e14 + iVar12));
        FUN_004076e3((int)DAT_00410e84);
        FUN_004089db(*(LPCSTR *)(DAT_00410e14 + iVar12),0);
        FUN_00408958(*(LPCSTR *)(DAT_00410e14 + iVar12));
      }
      iVar12 = iVar12 + 4;
      iVar17 = iVar17 + 1;
      DAT_00410e50 = DAT_00410e50 + 1;
    } while (iVar17 < DAT_00410ea0);
  }
  iVar17 = 0;
  if (0 < DAT_00410e64) {
    iVar12 = 0;
    do {
      if (DAT_00410e6c != 0) break;
      if (((DAT_00410e28 == 1000) || (*(int *)(*(int *)(DAT_00410ec4 + iVar12) + 0x704) != 0)) &&
         ((uVar15 <= *(ushort *)(*(LPCSTR *)(DAT_00410ec4 + iVar12) + 0x708) &&
          (iVar7 = FUN_00408c31(*(LPCSTR *)(DAT_00410ec4 + iVar12)), iVar7 == 0)))) {
        lstrcpyA(DAT_00410e84,local_3cc);
        lstrcatA(DAT_00410e84,*(LPCSTR *)(DAT_00410ec4 + iVar12));
        FUN_004076e3((int)DAT_00410e84);
        if (DAT_00410e9c == 0) {
          pcVar6 = (char *)(*(int *)(DAT_00410ec4 + iVar12) + 0x304);
        }
        else {
          pcVar6 = (char *)(*(int *)(DAT_00410ec4 + iVar12) + 0x504);
        }
        pCVar13 = *(LPCSTR *)(DAT_00410ec4 + iVar12);
        WritePrivateProfileStringA
                  (pCVar13 + 0x104,pCVar13 + 0x204,(LPCSTR)((*pcVar6 == '\0') - 1 & (uint)pcVar6),
                   pCVar13);
      }
      iVar12 = iVar12 + 4;
      iVar17 = iVar17 + 1;
      DAT_00410e50 = DAT_00410e50 + 1;
    } while (iVar17 < DAT_00410e64);
  }
  iVar17 = 0;
  if (0 < DAT_0041118c) {
    iVar12 = 0;
    do {
      if (((DAT_00410e9c != 0) && (uVar15 <= *(ushort *)(*(int *)(DAT_00410e10 + iVar12) + 0x208)))
         && (iVar7 = FUN_00408c31((LPCSTR)(*(int *)(DAT_00410e10 + iVar12) + 0x104)), iVar7 == 0)) {
        FUN_00408193(*(char **)(DAT_00410e10 + iVar12),*(char **)(DAT_00410e10 + iVar12) + 0x104,1);
      }
      iVar12 = iVar12 + 4;
      iVar17 = iVar17 + 1;
    } while (iVar17 < DAT_0041118c);
  }
  if (-1 < DAT_00411190 + -1) {
    iVar17 = (DAT_00411190 + -1) * 4;
    do {
      if ((((DAT_00410e28 == 1000) &&
           ((*(int *)(*(int *)(DAT_00410e40 + iVar17) + 0x20c) != 0 ||
            ((DAT_00410e9c != 0 && (*(int *)(DAT_00410e40 + iVar17) != -0x104)))))) ||
          (*(int *)(*(int *)(DAT_00410e40 + iVar17) + 0x208) != 0)) &&
         (pCVar13 = *(LPCSTR *)(DAT_00410e40 + iVar17), uVar15 <= *(ushort *)(pCVar13 + 0x214))) {
        if (*(ushort *)(pCVar13 + 0x218) < uVar15) {
          iVar12 = 0;
        }
        else {
          cVar4 = FUN_00407fed(pCVar13);
          iVar12 = CONCAT31(extraout_var,cVar4);
        }
        if (iVar12 == 1) {
          if (((DAT_00410e9c == 0) ||
              (*(ushort *)(*(int *)(DAT_00410e40 + iVar17) + 0x216) != uVar15)) ||
             (*(char *)(*(int *)(DAT_00410e40 + iVar17) + 0x104) == '\0')) {
            **(undefined1 **)(DAT_00410e40 + iVar17) = 0;
          }
        }
        else {
          pCVar13 = *(LPCSTR *)(DAT_00410e40 + iVar17);
          if (((*(short *)(pCVar13 + 0x216) == *(short *)(pCVar13 + 0x214)) &&
              (pCVar13[0x104] == '\0')) || (DAT_00410e9c == 0)) {
            if (uVar15 <= *(ushort *)(pCVar13 + 0x210)) {
              FUN_004083d4(local_2cc,pCVar13,0);
            }
            if (uVar15 <= *(ushort *)(*(char **)(DAT_00410e40 + iVar17) + 0x212)) {
              FUN_00408f50(*(char **)(DAT_00410e40 + iVar17));
            }
          }
        }
      }
      iVar17 = iVar17 + -4;
    } while (-1 < iVar17);
  }
  if (-1 < DAT_00410e94 + -1) {
    iVar17 = (DAT_00410e94 + -1) * 4;
    do {
      pCVar13 = *(LPCSTR *)(DAT_004111d8 + iVar17);
      if (uVar15 <= *(ushort *)(pCVar13 + 0x214)) {
        if ((*(int *)(pCVar13 + 0x208) != 0) || (DAT_00410e44 != 0)) {
          if (*(ushort *)(pCVar13 + 0x218) < uVar15) {
            iVar12 = 0;
          }
          else {
            cVar4 = FUN_00407fed(pCVar13);
            iVar12 = CONCAT31(extraout_var_00,cVar4);
          }
          if (iVar12 == 1) {
            if (((DAT_00410e9c == 0) ||
                (*(ushort *)(*(int *)(DAT_004111d8 + iVar17) + 0x216) != uVar15)) ||
               (*(char *)(*(int *)(DAT_004111d8 + iVar17) + 0x104) == '\0')) {
              **(undefined1 **)(DAT_004111d8 + iVar17) = 0;
            }
          }
          else if (iVar12 == 2) {
            *(undefined4 *)(*(int *)(DAT_004111d8 + iVar17) + 0x208) = 1;
          }
        }
        pCVar13 = *(LPCSTR *)(DAT_004111d8 + iVar17);
        if (((*(int *)(pCVar13 + 0x208) != 0) && (*pCVar13 != '\0')) &&
           (((*(short *)(pCVar13 + 0x216) == *(short *)(pCVar13 + 0x214) && (pCVar13[0x104] == '\0')
             ) || (DAT_00410e9c == 0)))) {
          if (uVar15 <= *(ushort *)(pCVar13 + 0x210)) {
            FUN_004083d4(local_2cc,pCVar13,0);
          }
          if (uVar15 <= *(ushort *)(*(char **)(DAT_004111d8 + iVar17) + 0x212)) {
            FUN_00408f50(*(char **)(DAT_004111d8 + iVar17));
          }
        }
      }
      iVar17 = iVar17 + -4;
    } while (-1 < iVar17);
  }
  iVar17 = 0;
  if (0 < DAT_00411190) {
    iVar12 = 0;
    do {
      if (DAT_00410e6c != 0) break;
      pcVar6 = *(char **)(DAT_00410e40 + iVar12);
      if ((*pcVar6 != '\0') &&
         ((((DAT_00410e28 == 1000 &&
            ((*(int *)(pcVar6 + 0x20c) != 0 ||
             (((DAT_00410e9c != 0 && (pcVar6[0x104] != '\0')) &&
              (*(ushort *)(pcVar6 + 0x216) == uVar15)))))) || (*(int *)(pcVar6 + 0x208) != 0)) &&
          (uVar15 <= *(ushort *)(pcVar6 + 0x214))))) {
        if ((*(ushort *)(pcVar6 + 0x216) != uVar15) || (iVar7 = 1, DAT_00410e9c == 0)) {
          iVar7 = 0;
        }
        iVar7 = FUN_00408193(pcVar6,pcVar6 + 0x104,iVar7);
        if (iVar7 != 0) {
          lstrcpyA(DAT_00410e84,local_50c);
          FUN_00407f17(DAT_00410e84,*(LPCSTR *)(DAT_00410e40 + iVar12));
          FUN_004076e3((int)DAT_00410e84);
        }
      }
      iVar12 = iVar12 + 4;
      iVar17 = iVar17 + 1;
      DAT_00410e50 = DAT_00410e50 + 1;
    } while (iVar17 < DAT_00411190);
  }
  iVar17 = 0;
  if (0 < DAT_00410e94) {
    iVar12 = 0;
    do {
      if (DAT_00410e6c != 0) break;
      pcVar6 = *(char **)(DAT_004111d8 + iVar12);
      if (((*pcVar6 != '\0') &&
          ((*(int *)(pcVar6 + 0x208) != 0 ||
           (((DAT_00410e9c != 0 && (pcVar6[0x104] != '\0')) &&
            (*(ushort *)(pcVar6 + 0x216) == uVar15)))))) && (uVar15 <= *(ushort *)(pcVar6 + 0x214)))
      {
        if ((*(ushort *)(pcVar6 + 0x216) != uVar15) || (iVar7 = 1, DAT_00410e9c == 0)) {
          iVar7 = 0;
        }
        iVar7 = FUN_00408193(pcVar6,pcVar6 + 0x104,iVar7);
        if (iVar7 != 0) {
          lstrcpyA(DAT_00410e84,local_4cc);
          FUN_00407f17(DAT_00410e84,*(LPCSTR *)(DAT_004111d8 + iVar12));
          FUN_004076e3((int)DAT_00410e84);
        }
      }
      iVar12 = iVar12 + 4;
      iVar17 = iVar17 + 1;
      DAT_00410e50 = DAT_00410e50 + 1;
    } while (iVar17 < DAT_00410e94);
  }
  if (DAT_00410e9c != 0) {
    iVar17 = 0;
    if (0 < DAT_00411190) {
      iVar12 = 0;
      do {
        if (DAT_00410e6c != 0) break;
        pCVar13 = *(LPCSTR *)(DAT_00410e40 + iVar12);
        if (((*pCVar13 != '\0') &&
            (((DAT_00410e28 == 1000 &&
              ((*(int *)(pCVar13 + 0x20c) != 0 || ((DAT_00410e9c != 0 && (pCVar13[0x104] != '\0'))))
              )) || (*(int *)(pCVar13 + 0x208) != 0)))) &&
           ((((uVar15 <= *(ushort *)(pCVar13 + 0x214) && (pCVar13[0x104] != '\0')) &&
             (*(ushort *)(pCVar13 + 0x216) == uVar15)) && (uVar15 <= *(ushort *)(pCVar13 + 0x210))))
           ) {
          FUN_004083d4(local_2cc,pCVar13,1);
        }
        iVar12 = iVar12 + 4;
        iVar17 = iVar17 + 1;
      } while (iVar17 < DAT_00411190);
    }
    iVar17 = 0;
    if (0 < DAT_00410e94) {
      iVar12 = 0;
      do {
        if (DAT_00410e6c != 0) break;
        pCVar13 = *(LPCSTR *)(DAT_004111d8 + iVar12);
        if ((*pCVar13 != '\0') &&
           ((((*(int *)(pCVar13 + 0x208) != 0 || ((DAT_00410e9c != 0 && (pCVar13[0x104] != '\0'))))
             && (uVar15 <= *(ushort *)(pCVar13 + 0x214))) &&
            (((pCVar13[0x104] != '\0' && (*(ushort *)(pCVar13 + 0x216) == uVar15)) &&
             (uVar15 <= *(ushort *)(pCVar13 + 0x210))))))) {
          FUN_004083d4(local_2cc,pCVar13,1);
        }
        iVar12 = iVar12 + 4;
        iVar17 = iVar17 + 1;
      } while (iVar17 < DAT_00410e94);
    }
  }
  if ((DAT_00410e28 == 1000) && (DAT_00410e6c == 0)) {
    if (DAT_00410e9c == 0) {
      FUN_00408958(param_1);
      goto LAB_00406e5b;
    }
  }
  else {
LAB_00406e5b:
    if (DAT_00410e9c == 0) goto LAB_00406ea3;
  }
  if (DAT_00410eb4 == 0) {
    FUN_00408958(param_1);
  }
  else {
    iVar17 = __open(param_1,1);
    if (iVar17 != -1) {
      __chsize(iVar17,DAT_00410eb4);
      __close(iVar17);
    }
  }
LAB_00406ea3:
  iVar17 = 0;
  if (0 < DAT_004111e4) {
    iVar12 = 0;
    do {
      if (DAT_00410e6c != 0) break;
      if (((DAT_00410e28 == 1000) || (*(int *)(*(int *)(DAT_00410e54 + iVar12) + 0x104) != 0)) &&
         (uVar15 <= *(ushort *)(*(int *)(DAT_00410e54 + iVar12) + 0x10a))) {
        if ((DAT_00410e28 == 0x3e9) ||
           (uVar15 <= *(ushort *)(*(int *)(DAT_00410e54 + iVar12) + 0x108))) {
          pCVar13 = local_48c;
        }
        else {
          pCVar13 = local_44c;
        }
        lstrcpyA(DAT_00410e84,pCVar13);
        iVar7 = lstrlenA(*(LPCSTR *)(DAT_00410e54 + iVar12));
        *(undefined1 *)(*(int *)(DAT_00410e54 + iVar12) + -1 + iVar7) = 0;
        FUN_00407f17(DAT_00410e84,*(LPCSTR *)(DAT_00410e54 + iVar12));
        FUN_004076e3((int)DAT_00410e84);
        if ((DAT_00410e28 == 0x3e9) ||
           (iVar7 = 0, uVar15 <= *(ushort *)(*(int *)(DAT_00410e54 + iVar12) + 0x108))) {
          iVar7 = 1;
        }
        FUN_0040784f(*(LPCSTR *)(DAT_00410e54 + iVar12),iVar7);
      }
      iVar12 = iVar12 + 4;
      iVar17 = iVar17 + 1;
      DAT_00410e50 = DAT_00410e50 + 1;
    } while (iVar17 < DAT_004111e4);
  }
  local_90 = 0;
  if (0 < DAT_004111cc) {
    iVar17 = 0;
    do {
      if (DAT_00410e6c != 0) break;
      if (((DAT_00410e28 == 1000) || (*(int *)(*(int *)(DAT_00411168 + iVar17) + 0x1208) != 0)) &&
         (uVar15 <= *(ushort *)(*(int *)(DAT_00411168 + iVar17) + 0x120c))) {
        lstrcpyA(DAT_00410e84,local_34c);
        iVar12 = lstrlenA(DAT_00410e84);
        local_20.dwThreadId = (DWORD)(DAT_00410e84 + iVar12);
        lstrcatA(DAT_00410e84,*(LPCSTR *)(DAT_00411168 + iVar17));
        iVar12 = lstrlenA((LPCSTR)local_20.dwThreadId);
        if (0x30 < iVar12) {
          lstrcpyA((LPSTR)((int)&((HKEY)(local_20.dwThreadId + 0x2c))->unused + 1),&DAT_0040f494);
        }
        FUN_004076e3((int)DAT_00410e84);
        if (DAT_00410e9c == 0) {
          local_8c.hStdError = (HANDLE)(*(int *)(DAT_00411168 + iVar17) + 0x200);
        }
        else {
          local_8c.hStdError = (HANDLE)(*(int *)(DAT_00411168 + iVar17) + 0xa00);
        }
        pCVar13 = *(LPCSTR *)(DAT_00411168 + iVar17);
        if (DAT_00410e1c == 0) {
          if ((pCVar13[0x100] == '\0') && (*(int *)(pCVar13 + 0x1200) == 0)) {
            RegSetValueA((HKEY)0x80000000,pCVar13,1,local_8c.hStdError,0);
          }
        }
        else {
          LVar8 = RegOpenKeyExA(*(HKEY *)(&DAT_0040f068 + *(int *)(pCVar13 + 0x1200) * 4),pCVar13,0,
                                0x3f,&local_c);
          if (LVar8 == 0) {
            iVar12 = lstrlenA(local_8c.hStdError);
            local_910 = iVar12 + 1;
            iVar12 = *(int *)(*(int *)(DAT_00411168 + iVar17) + 0x1204);
            if (iVar12 == 3) {
              lVar9 = _atol(local_8c.hStdError);
              *(long *)local_8c.hStdError = lVar9;
              local_910 = 4;
            }
            else if (iVar12 == 2) {
              local_910 = 0;
              BVar1 = (BYTE)*(int *)local_8c.hStdError;
              local_20.dwThreadId = (DWORD)local_8c.hStdError;
              while (BVar1 != '\0') {
                iVar12 = lstrlenA((LPCSTR)local_20.dwThreadId);
                local_910 = iVar12 + 1 + local_910;
                iVar12 = lstrlenA((LPCSTR)local_20.dwThreadId);
                local_20.dwThreadId = (int)(int *)local_20.dwThreadId + iVar12 + 1;
                BVar1 = (BYTE)((HKEY)local_20.dwThreadId)->unused;
              }
            }
            else if (iVar12 == 4) {
              local_8 = 0;
              local_20.dwThreadId = local_20.dwThreadId & 0xffffff;
              local_910 = 0;
              BVar1 = (BYTE)*(int *)local_8c.hStdError;
              local_510 = local_8c.hStdError;
              local_10 = local_8c.hStdError;
              while (BVar1 != '\0') {
                iVar12 = FID_conflict___toupper_lk((int)(char)(BYTE)local_510->unused);
                *(BYTE *)&local_510->unused = (BYTE)iVar12;
                if (DAT_0040ff3c < 2) {
                  uVar10 = *(ushort *)(PTR_DAT_0040fd30 + (char)(BYTE)local_510->unused * 2) & 4;
                }
                else {
                  uVar10 = __isctype((int)(char)(BYTE)local_510->unused,4);
                }
                if ((uVar10 != 0) ||
                   ((BVar1 = (BYTE)local_510->unused, '@' < (char)BVar1 && ((char)BVar1 < 'G')))) {
                  BVar1 = (BYTE)local_510->unused;
                  if (local_8 == 0) {
                    if ((char)BVar1 < ':') {
                      cVar4 = BVar1 + 0xd0;
                    }
                    else {
                      cVar4 = BVar1 + 0xc9;
                    }
                    local_8 = 1;
                    local_20.dwThreadId = CONCAT13(cVar4,(undefined3)local_20.dwThreadId);
                  }
                  else {
                    if ((char)BVar1 < ':') {
                      cVar4 = -0x30;
                    }
                    else {
                      cVar4 = -0x37;
                    }
                    local_8 = 0;
                    *(BYTE *)&local_10->unused = local_20.dwThreadId._3_1_ << 4 | BVar1 + cVar4;
                    local_910 = local_910 + 1;
                    local_10 = (HKEY)((int)&local_10->unused + 1);
                  }
                }
                local_510 = (HKEY)((int)&local_510->unused + 1);
                BVar1 = (BYTE)local_510->unused;
              }
            }
            RegSetValueExA(local_c,(LPCSTR)(*(int *)(DAT_00411168 + iVar17) + 0x100),0,
                           *(DWORD *)(&DAT_0040f080 +
                                     *(int *)(*(int *)(DAT_00411168 + iVar17) + 0x1204) * 4),
                           local_8c.hStdError,local_910);
            RegCloseKey(local_c);
          }
        }
      }
      iVar17 = iVar17 + 4;
      DAT_00410e50 = DAT_00410e50 + 1;
      local_90 = local_90 + 1;
    } while (local_90 < DAT_004111cc);
  }
  if (-1 < DAT_004111f8 + -1) {
    iVar17 = (DAT_004111f8 + -1) * 4;
    do {
      if (DAT_00410e6c != 0) break;
      if (((DAT_00410e28 == 1000) || (*(int *)(*(int *)(DAT_00410e30 + iVar17) + 0x204) != 0)) &&
         (uVar15 <= *(ushort *)(*(int *)(DAT_00410e30 + iVar17) + 0x208))) {
        lstrcpyA(DAT_00410e84,local_38c);
        iVar12 = lstrlenA(DAT_00410e84);
        local_20.dwThreadId = (DWORD)(DAT_00410e84 + iVar12);
        lstrcatA(DAT_00410e84,*(LPCSTR *)(DAT_00410e30 + iVar17));
        iVar12 = lstrlenA((LPCSTR)local_20.dwThreadId);
        if (0x30 < iVar12) {
          lstrcpyA((LPSTR)((int)&((HKEY)(local_20.dwThreadId + 0x2c))->unused + 1),&DAT_0040f494);
        }
        FUN_004076e3((int)DAT_00410e84);
        if (DAT_00410e1c != 0) {
          local_910 = 1;
          do {
            LVar8 = RegOpenKeyExA(*(HKEY *)(&DAT_0040f068 +
                                           *(int *)(*(LPCSTR *)(DAT_00410e30 + iVar17) + 0x200) * 4)
                                  ,*(LPCSTR *)(DAT_00410e30 + iVar17),0,0x3f,&local_8c.hStdError);
            if (LVar8 == 0) {
              if (local_910 != 0) {
                RegDeleteValueA(local_8c.hStdError,(LPCSTR)(*(int *)(DAT_00410e30 + iVar17) + 0x100)
                               );
              }
              local_910 = 0;
              local_510 = (HKEY)0x100;
              local_20.dwThreadId =
                   RegEnumValueA(local_8c.hStdError,0,local_18c,(LPDWORD)&local_510,(LPDWORD)0x0,
                                 (LPDWORD)0x0,(LPBYTE)0x0,(LPDWORD)0x0);
              if ((HKEY)local_20.dwThreadId == (HKEY)0x0) {
                RegCloseKey(local_8c.hStdError);
              }
              else {
                local_510 = (HKEY)0x100;
                local_20.dwThreadId =
                     RegEnumKeyExA(local_8c.hStdError,0,local_18c,(LPDWORD)&local_510,(LPDWORD)0x0,
                                   (LPSTR)0x0,(LPDWORD)0x0,(PFILETIME)0x0);
                RegCloseKey(local_8c.hStdError);
                if ((HKEY)local_20.dwThreadId == (HKEY)0x0) goto LAB_004074c2;
                RegDeleteKeyA(*(HKEY *)(&DAT_0040f068 +
                                       *(int *)(*(LPCSTR *)(DAT_00410e30 + iVar17) + 0x200) * 4),
                              *(LPCSTR *)(DAT_00410e30 + iVar17));
              }
              if ((HKEY)local_20.dwThreadId == (HKEY)0x0) goto LAB_004074fd;
              iVar12 = lstrlenA(*(LPCSTR *)(DAT_00410e30 + iVar17));
              for (pcVar6 = (char *)(*(int *)(DAT_00410e30 + iVar17) + -1 + iVar12);
                  (*(char **)(DAT_00410e30 + iVar17) < pcVar6 && (*pcVar6 != '\\'));
                  pcVar6 = pcVar6 + -1) {
              }
              *pcVar6 = '\0';
            }
            else {
              local_20.dwThreadId = 0;
            }
LAB_004074c2:
            if (((HKEY)local_20.dwThreadId == (HKEY)0x0) ||
               (**(char **)(DAT_00410e30 + iVar17) == '\0')) goto LAB_004074fd;
          } while( true );
        }
        pCVar13 = *(LPCSTR *)(DAT_00410e30 + iVar17);
        if ((pCVar13[0x100] == '\0') && (*(int *)(pCVar13 + 0x200) == 0)) {
          RegDeleteKeyA((HKEY)0x80000000,pCVar13);
        }
      }
LAB_004074fd:
      DAT_00410e50 = DAT_00410e50 + 1;
      iVar17 = iVar17 + -4;
    } while (-1 < iVar17);
  }
  if (-1 < DAT_004111d0 + -1) {
    iVar17 = (DAT_004111d0 + -1) * 4;
    do {
      if (DAT_00410e6c != 0) {
        return;
      }
      if (((DAT_00410e28 == 1000) || (*(int *)(*(int *)(DAT_00410ed8 + iVar17) + 0x104) != 0)) &&
         (uVar15 <= *(ushort *)(*(int *)(DAT_00410ed8 + iVar17) + 0x108))) {
        lstrcpyA(DAT_00410e84,local_24c);
        iVar12 = lstrlenA(DAT_00410e84);
        pCVar13 = DAT_00410e84 + iVar12;
        lstrcatA(DAT_00410e84,*(LPCSTR *)(DAT_00410ed8 + iVar17));
        iVar12 = lstrlenA(pCVar13);
        if (0x30 < iVar12) {
          lstrcpyA(pCVar13 + 0x2d,&DAT_0040f494);
        }
        FUN_004076e3((int)DAT_00410e84);
        FUN_0040878f(*(LPCSTR *)(DAT_00410ed8 + iVar17),
                     *(int *)(*(LPCSTR *)(DAT_00410ed8 + iVar17) + 0x100));
      }
      DAT_00410e50 = DAT_00410e50 + 1;
      iVar17 = iVar17 + -4;
    } while (-1 < iVar17);
  }
  if (DAT_00410e6c == 0) {
    bVar3 = true;
    iVar17 = 0;
    if (0 < DAT_00410e2c) {
      do {
        if (DAT_00410e6c != 0) break;
        if (((DAT_00410e28 == 1000) || (*(int *)(*(int *)(DAT_00410e74 + iVar17 * 4) + 0x300) != 0))
           && ((*(ushort *)(*(int *)(DAT_00410e74 + iVar17 * 4) + 0x304) == uVar15 ||
               (DAT_00410e9c == 0)))) {
          if (bVar3) {
            bVar3 = false;
            FUN_00407a0c();
          }
          lstrcpyA(DAT_00410e84,local_30c);
          lstrcatA(DAT_00410e84,(LPCSTR)(*(int *)(DAT_00410e74 + iVar17 * 4) + 0x100));
          FUN_004076e3((int)DAT_00410e84);
          FUN_00407bf1(iVar17);
        }
        iVar17 = iVar17 + 1;
        DAT_00410e50 = DAT_00410e50 + 1;
      } while (iVar17 < DAT_00410e2c);
    }
    if (!bVar3) {
      if (DAT_00410e70 != (HCONV)0x0) {
        DdeDisconnect(DAT_00410e70);
      }
      FUN_004076e3(0);
      DdeUninitialize(DAT_00410e24);
    }
  }
  return;
}


