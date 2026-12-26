/* Ghidra 12.1.4 generated C-like pseudocode for UNINST32.EXE.
 * Not original source. Names and types are inferred unless a header says otherwise. Not verified to compile. */

/* ==== FUN_00401000 @ 00401000 ==== 
 * signature: DWORD __stdcall FUN_00401000(HMODULE param_1, int param_2, LPCSTR param_3)
 * body: 00401000-0040218b
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

DWORD FUN_00401000(HMODULE param_1,int param_2,LPCSTR param_3)

{
  LPSTR lpString1;
  char cVar1;
  ATOM AVar2;
  int iVar3;
  BOOL BVar4;
  HRSRC pHVar5;
  char *pcVar6;
  UINT UVar7;
  undefined2 extraout_var;
  HCURSOR pHVar8;
  HGLOBAL hResData;
  LPCCH lpBuffer;
  HFILE hFile;
  char *pcVar9;
  int iVar10;
  LPCSTR pCVar11;
  char local_a7c [512];
  CHAR local_87c [256];
  char local_77c [3];
  char local_779 [250];
  CHAR aCStack_67f [259];
  char local_57c [252];
  int local_480;
  char local_47c;
  CHAR aCStack_47b [254];
  char acStack_37d [254];
  CHAR aCStack_27f [2];
  char cStack_27d;
  CHAR local_27c [255];
  char acStack_17d [121];
  undefined1 local_104 [136];
  undefined1 local_7c [84];
  DWORD local_28;
  HGLOBAL local_14;
  HGLOBAL local_10;
  HGLOBAL local_c;
  int local_8;
  
  local_87c[0] = '\0';
  FUN_004088c1();
  DAT_00410e8c = _malloc(0x100);
  GetModuleFileNameA(param_1,DAT_00410e8c,0x100);
  FUN_00408a93(DAT_00410e8c,1);
  DAT_00411198 = _malloc(0x100);
  GetModuleFileNameA(param_1,DAT_00411198,0x100);
  pCVar11 = &DAT_0040f1a4;
  iVar3 = lstrlenA(DAT_00411198);
  lstrcpyA(DAT_00411198 + iVar3 + -3,pCVar11);
  DAT_004111dc = _malloc(0x4000);
  local_8 = 1;
  lstrcpyA(local_77c,param_3);
  if (local_77c[0] == '\0') {
    lstrcpyA(acStack_17d + 1,DAT_00411198);
    FUN_00408a93(acStack_17d + 1,0);
    iVar3 = lstrlenA(acStack_17d + 1);
    pcVar9 = acStack_17d + iVar3;
    if (acStack_17d + 1 < pcVar9) {
      do {
        if (*pcVar9 == '\\') goto LAB_0040110e;
        pcVar9 = pcVar9 + -1;
      } while (acStack_17d + 1 < pcVar9);
    }
    if (*pcVar9 == '\\') {
LAB_0040110e:
      pcVar9 = pcVar9 + 1;
    }
    lstrcpyA(pcVar9,s_INSTALL_LOG_0040f198);
    iVar3 = FUN_00408c31(acStack_17d + 1);
    if (iVar3 == 0) {
      lstrcpyA(local_77c,acStack_17d + 1);
    }
  }
  iVar3 = __strnicmp(local_77c,&DAT_0040f194,2);
  if (iVar3 != 0) {
    GetTempPathA(0x100,acStack_17d + 1);
    GetTempFileNameA(acStack_17d + 1,&DAT_0040f190,0x1a2b,aCStack_67f + 3);
    pCVar11 = &DAT_0040f18c;
    iVar3 = lstrlenA(aCStack_67f + 3);
    lstrcpyA(aCStack_67f + iVar3,pCVar11);
    GetModuleFileNameA(param_1,aCStack_27f + 3,0x100);
    BVar4 = CopyFileA(aCStack_27f + 3,aCStack_67f + 3,0);
    if (BVar4 != 0) {
      FUN_004098dd(aCStack_67f + 3);
    }
    local_8 = 0;
  }
  pHVar5 = FindResourceA(param_1,(LPCSTR)0x6a,(LPCSTR)0x5);
  local_c = LoadResource(param_1,pHVar5);
  LockResource(local_c);
  pHVar5 = FindResourceA(param_1,(LPCSTR)0x68,(LPCSTR)0x5);
  local_10 = LoadResource(param_1,pHVar5);
  LockResource(local_10);
  pHVar5 = FindResourceA(param_1,(LPCSTR)0x6a,(LPCSTR)0x2);
  local_14 = LoadResource(param_1,pHVar5);
  pcVar9 = local_77c;
  LockResource(local_14);
  DAT_0041119c = LoadBitmapA(param_1,(LPCSTR)0x6a);
  local_480 = 0;
  while (local_77c[0] == '/') {
    pcVar6 = pcVar9 + 1;
    iVar3 = FID_conflict___toupper_lk((int)*pcVar6);
    if (iVar3 == 0x5a) {
      if (*pcVar6 == 'z') {
        DAT_00410e80 = 1;
      }
      pcVar9 = pcVar9 + 2;
      if (*pcVar9 == ' ') {
        do {
          pcVar9 = pcVar9 + 1;
        } while (*pcVar9 == ' ');
        goto LAB_0040130a;
      }
    }
    else {
      iVar3 = FID_conflict___toupper_lk((int)*pcVar6);
      if (iVar3 == 0x41) {
        local_480 = 1;
      }
      else {
        iVar3 = FID_conflict___toupper_lk((int)*pcVar6);
        if (iVar3 == 0x53) {
          DAT_00410e5c = 1;
          local_480 = 1;
        }
        else {
          iVar3 = FID_conflict___toupper_lk((int)*pcVar6);
          if (iVar3 != 0x52) break;
          DAT_00410e9c = 1;
        }
      }
      pcVar9 = pcVar9 + 2;
LAB_0040130a:
      cVar1 = *pcVar9;
      while (cVar1 == ' ') {
        pcVar9 = pcVar9 + 1;
        cVar1 = *pcVar9;
      }
    }
    local_77c[0] = *pcVar9;
  }
  cVar1 = *pcVar9;
  while (cVar1 == ' ') {
    pcVar9 = pcVar9 + 1;
    cVar1 = *pcVar9;
  }
  pcVar6 = _strchr(pcVar9,0x20);
  if ((pcVar6 != (char *)0x0) && (DAT_00410e80 == 0)) {
    *pcVar6 = '\0';
    DAT_004111a0 = pcVar6 + 1;
    if (*DAT_004111a0 == '\"') {
      DAT_004111a0 = pcVar6 + 2;
    }
    iVar3 = lstrlenA(DAT_004111a0);
    if ((-1 < iVar3 + -1) && (DAT_004111a0[iVar3 + -1] == '\"')) {
      DAT_004111a0[iVar3 + -1] = '\0';
    }
  }
  _DAT_004111b0 = GetPrivateProfileIntA(s_Settings_0040f174,s_Start_Red_0040f180,0,DAT_00411198);
  _DAT_004111b4 = GetPrivateProfileIntA(s_Settings_0040f174,s_Start_Green_0040f168,0,DAT_00411198);
  _DAT_004111b8 = GetPrivateProfileIntA(s_Settings_0040f174,s_Start_Blue_0040f15c,0xff,DAT_00411198)
  ;
  UVar7 = GetPrivateProfileIntA(s_Settings_0040f174,s_End_Red_0040f154,0,DAT_00411198);
  _DAT_004111bc = UVar7 - _DAT_004111b0;
  UVar7 = GetPrivateProfileIntA(s_Settings_0040f174,s_End_Green_0040f148,0,DAT_00411198);
  _DAT_004111c0 = UVar7 - _DAT_004111b4;
  UVar7 = GetPrivateProfileIntA(s_Settings_0040f174,s_End_Blue_0040f13c,0,DAT_00411198);
  _DAT_004111c4 = UVar7 - _DAT_004111b8;
  DAT_00410e20 = GetPrivateProfileIntA(s_Settings_0040f174,s_No_Background_0040f12c,0,DAT_00411198);
  FUN_0040921a();
  if ((param_2 == 0) && (AVar2 = FUN_0040218c(param_1), CONCAT22(extraout_var,AVar2) == 0)) {
    return 0;
  }
  iVar3 = FUN_004021ee(param_1);
  if (iVar3 == 0) {
    return 0;
  }
  if ((DAT_00410e80 != 0) && (*pcVar9 != '\0')) {
    DAT_00411188 = 1;
    SetTimer(DAT_00410e0c,0x206a,1000,(TIMERPROC)0x0);
    do {
      iVar3 = PeekMessageA((LPMSG)(local_7c + 0x4c),(HWND)0x0,0,0,1);
      while (iVar3 != 0) {
        TranslateMessage((MSG *)(local_7c + 0x4c));
        DispatchMessageA((MSG *)(local_7c + 0x4c));
        iVar3 = PeekMessageA((LPMSG)(local_7c + 0x4c),(HWND)0x0,0,0,1);
      }
    } while (DAT_00411188 != 0);
    KillTimer(DAT_00410e0c,0x206a);
    lstrcpyA(aCStack_27f + 3,pcVar9);
    pcVar9 = _strchr(aCStack_27f + 3,0x20);
    if (pcVar9 != (char *)0x0) {
      *pcVar9 = '\0';
    }
    iVar3 = lstrlenA(aCStack_27f + 3);
    if (aCStack_27f[iVar3 + 2] != '\\') {
      DeleteFileA(aCStack_27f + 3);
    }
    iVar3 = lstrlenA(aCStack_27f + 3);
    pcVar6 = aCStack_27f + iVar3 + 2;
    if (aCStack_27f + 3 < pcVar6) {
      do {
        if (*pcVar6 == '\\') goto LAB_00401579;
        pcVar6 = pcVar6 + -1;
      } while (aCStack_27f + 3 < pcVar6);
    }
    if (*pcVar6 == '\\') {
LAB_00401579:
      *pcVar6 = '\0';
    }
    FUN_0040784f(aCStack_27f + 3,0);
    if ((pcVar9 != (char *)0x0) && (pCVar11 = pcVar9 + 1, *pCVar11 != '\0')) {
      iVar3 = lstrlenA(pCVar11);
      if (pcVar9[iVar3] == '\\') {
        pcVar9[iVar3] = '\0';
      }
      FUN_0040784f(pCVar11,0);
    }
    DestroyWindow(DAT_00410e0c);
    iVar3 = GetMessageA((LPMSG)(local_7c + 0x4c),(HWND)0x0,0,0);
    while (iVar3 != 0) {
      TranslateMessage((MSG *)(local_7c + 0x4c));
      DispatchMessageA((MSG *)(local_7c + 0x4c));
      iVar3 = GetMessageA((LPMSG)(local_7c + 0x4c),(HWND)0x0,0,0);
    }
    DeleteObject(DAT_0041119c);
    FreeResource(local_14);
    FreeResource(local_10);
    FreeResource(local_c);
    GetModuleFileNameA(param_1,aCStack_27f + 3,0x100);
    if (DAT_004111d4 != (HGDIOBJ)0x0) {
      DeleteObject(DAT_004111d4);
    }
    if (DAT_00410e68 != (HGDIOBJ)0x0) {
      DeleteObject(DAT_00410e68);
    }
    if (DAT_00410e90 == (HGDIOBJ)0x0) {
      return local_28;
    }
    DeleteObject(DAT_00410e90);
    return local_28;
  }
  SetErrorMode(0x8000);
  local_104._132_4_ = LoadLibraryA(s_CTL3D32_DLL_0040f120);
  if ((HMODULE)local_104._132_4_ != (HMODULE)0x0) {
    DAT_00410ea4 = GetProcAddress((HMODULE)local_104._132_4_,s_Ctl3dRegister_0040f110);
    DAT_00410e88 = GetProcAddress((HMODULE)local_104._132_4_,s_Ctl3dUnregister_0040f100);
    DAT_00410e48 = GetProcAddress((HMODULE)local_104._132_4_,s_Ctl3dAutoSubclass_0040f0ec);
    DAT_00411194 = GetProcAddress((HMODULE)local_104._132_4_,s_Ctl3dSubclassDlgEx_0040f0d8);
  }
  _DAT_00410ea8 = 0xffffff;
  if (DAT_00410ea4 != (FARPROC)0x0) {
    iVar3 = (*DAT_00410ea4)(param_1);
    if (iVar3 == 0) {
      DAT_00410ea4 = (FARPROC)0x0;
    }
    else {
      if (((DAT_00410e1c != 1) || (DAT_00410e44 == 0)) && (DAT_00410e44 == 0)) {
        (*DAT_00410e48)(param_1);
      }
      _DAT_00410ea8 = GetSysColor(0xf);
    }
  }
  acStack_37d[1] = '\0';
  if (*pcVar9 == '\0') {
    _memset(local_7c,0,0x4c);
    local_7c._0_4_ = 0x4c;
    local_7c._8_4_ = param_1;
    local_7c._4_4_ = DAT_00410e0c;
    local_7c._52_4_ = 0x1000;
    local_7c._32_4_ = 0x100;
    FUN_00408e52(DAT_00411174,1,&local_47c,0x100);
    iVar3 = lstrlenA(&local_47c);
    lpString1 = aCStack_47b + iVar3;
    lstrcpyA(lpString1,s_install_log_0040f0cc);
    iVar3 = lstrlenA(lpString1);
    lpString1[iVar3 + 1] = '\0';
    local_7c._12_4_ = &local_47c;
    lstrcpyA(aCStack_27f + 3,s_INSTALL_LOG_0040f198);
    local_7c._28_4_ = aCStack_27f + 3;
    BVar4 = GetOpenFileNameA((LPOPENFILENAMEA)local_7c);
    pcVar9 = (char *)local_7c._28_4_;
    if (BVar4 == 0) goto LAB_00401807;
  }
  lstrcpyA(acStack_37d + 1,pcVar9);
LAB_00401807:
  DAT_00411184 = _malloc(0x100);
  DAT_00410dfc = _malloc(0x400);
  _memset(DAT_00410dfc,0,0x400);
  DAT_004111e0 = _malloc(0x100);
  DAT_00410e84 = _malloc(0x400);
  DAT_00410ec8 = _malloc(0x100);
  DAT_00410e78 = _malloc(0x104);
  DAT_00410eb0 = _malloc(0x200);
  _memset(DAT_00410eb0,0,0x200);
  DAT_00410e40 = _malloc(0x4000);
  DAT_004111d8 = _malloc(0x4000);
  DAT_00410e10 = _malloc(0x4000);
  DAT_00410e54 = _malloc(0x4000);
  DAT_00410e14 = _malloc(0x4000);
  DAT_00410ec4 = _malloc(0x4000);
  DAT_00410e30 = _malloc(0x4000);
  DAT_00410ed8 = _malloc(0x4000);
  DAT_00411168 = _malloc(0x4000);
  DAT_00410e74 = _malloc(0x4000);
  DAT_00410e7c = _malloc(0x4000);
  DAT_004111f4 = _malloc(0x4000);
  if (acStack_37d[1] != '\0') {
    pHVar8 = LoadCursorA((HINSTANCE)0x0,(LPCSTR)0x7f02);
    pHVar8 = SetCursor(pHVar8);
    iVar3 = FUN_004039fb(acStack_37d + 1,local_87c);
    if (iVar3 == 0) {
      SetCursor(pHVar8);
      if (local_480 != 0) {
        DAT_00410e28 = 1000;
        DAT_00411160 = 0xb;
      }
      if (DAT_00410e5c == 0) {
        EnableWindow(DAT_00410e0c,0);
        DAT_00410e08 = CreateDialogParamA(DAT_00411174,(LPCSTR)0x6a,DAT_00410e0c,_ItemDlg_16,0);
        if (local_480 == 0) {
          while ((DAT_00410e6c == 0 && (DAT_00410e18 == 0))) {
            iVar3 = PeekMessageA((LPMSG)(local_7c + 0x4c),(HWND)0x0,0,0,1);
            while (iVar3 != 0) {
              BVar4 = IsDialogMessageA(DAT_00410e08,(LPMSG)(local_7c + 0x4c));
              if (BVar4 == 0) {
                TranslateMessage((MSG *)(local_7c + 0x4c));
                DispatchMessageA((MSG *)(local_7c + 0x4c));
              }
              iVar3 = PeekMessageA((LPMSG)(local_7c + 0x4c),(HWND)0x0,0,0,1);
            }
          }
        }
      }
      if (DAT_00410e6c == 0) {
        __chdir(&DAT_0040f0c8);
        FUN_004062d7(acStack_37d + 1);
        SendMessageA((HWND)0xffff,0x1a,0,0);
      }
      if ((DAT_00410e4c != 0) && (DAT_00410e5c == 0)) {
        FUN_00408e52(DAT_00411174,0x19,local_57c,0x100);
        FUN_00408e52(DAT_00411174,0x44,local_a7c,0x200);
        iVar3 = MessageBoxA(DAT_00410e08,local_a7c,local_57c,(uint)(DAT_00410e1c != 0));
        if (iVar3 == 2) {
          DAT_00410e4c = 0;
        }
      }
      if (DAT_00410e5c == 0) {
        DestroyWindow(DAT_00410e08);
      }
      FUN_004093f3();
    }
    else {
      SetCursor(pHVar8);
    }
  }
  DestroyWindow(DAT_00410e0c);
  iVar3 = GetMessageA((LPMSG)(local_7c + 0x4c),(HWND)0x0,0,0);
  while (iVar3 != 0) {
    TranslateMessage((MSG *)(local_7c + 0x4c));
    DispatchMessageA((MSG *)(local_7c + 0x4c));
    iVar3 = GetMessageA((LPMSG)(local_7c + 0x4c),(HWND)0x0,0,0);
  }
  if (DAT_00410e88 != (FARPROC)0x0) {
    (*DAT_00410e88)(param_1);
  }
  if ((HMODULE)local_104._132_4_ != (HMODULE)0x0) {
    FreeLibrary((HMODULE)local_104._132_4_);
  }
  _free(DAT_00411184);
  _free(DAT_00411198);
  _free(DAT_00410e8c);
  _free(DAT_00410dfc);
  _free(DAT_004111e0);
  _free(DAT_00410e84);
  _free(DAT_00410ec8);
  _free(DAT_00410e78);
  if (DAT_00410e38 != (void *)0x0) {
    _free(DAT_00410e38);
  }
  iVar3 = 0;
  do {
    if (*(void **)((int)DAT_00410eb0 + iVar3) != (void *)0x0) {
      _free(*(void **)((int)DAT_00410eb0 + iVar3));
    }
    iVar3 = iVar3 + 4;
  } while (iVar3 < 0x200);
  iVar3 = 0;
  _free(DAT_00410eb0);
  if (0 < DAT_00411190) {
    iVar10 = 0;
    do {
      iVar3 = iVar3 + 1;
      _free(*(void **)((int)DAT_00410e40 + iVar10));
      iVar10 = iVar10 + 4;
    } while (iVar3 < DAT_00411190);
  }
  iVar3 = 0;
  _free(DAT_00410e40);
  if (0 < DAT_00410e94) {
    iVar10 = 0;
    do {
      iVar3 = iVar3 + 1;
      _free(*(void **)((int)DAT_004111d8 + iVar10));
      iVar10 = iVar10 + 4;
    } while (iVar3 < DAT_00410e94);
  }
  iVar3 = 0;
  _free(DAT_004111d8);
  if (0 < DAT_0041118c) {
    iVar10 = 0;
    do {
      iVar3 = iVar3 + 1;
      _free(*(void **)((int)DAT_00410e10 + iVar10));
      iVar10 = iVar10 + 4;
    } while (iVar3 < DAT_0041118c);
  }
  iVar3 = 0;
  _free(DAT_00410e10);
  if (0 < DAT_004111e4) {
    iVar10 = 0;
    do {
      iVar3 = iVar3 + 1;
      _free(*(void **)((int)DAT_00410e54 + iVar10));
      iVar10 = iVar10 + 4;
    } while (iVar3 < DAT_004111e4);
  }
  iVar3 = 0;
  _free(DAT_00410e54);
  if (0 < DAT_00410ea0) {
    iVar10 = 0;
    do {
      iVar3 = iVar3 + 1;
      _free(*(void **)((int)DAT_00410e14 + iVar10));
      iVar10 = iVar10 + 4;
    } while (iVar3 < DAT_00410ea0);
  }
  iVar3 = 0;
  _free(DAT_00410e14);
  if (0 < DAT_00410e64) {
    iVar10 = 0;
    do {
      iVar3 = iVar3 + 1;
      _free(*(void **)((int)DAT_00410ec4 + iVar10));
      iVar10 = iVar10 + 4;
    } while (iVar3 < DAT_00410e64);
  }
  iVar3 = 0;
  _free(DAT_00410ec4);
  if (0 < DAT_004111f8) {
    iVar10 = 0;
    do {
      iVar3 = iVar3 + 1;
      _free(*(void **)((int)DAT_00410e30 + iVar10));
      iVar10 = iVar10 + 4;
    } while (iVar3 < DAT_004111f8);
  }
  iVar3 = 0;
  _free(DAT_00410e30);
  if (0 < DAT_004111d0) {
    iVar10 = 0;
    do {
      iVar3 = iVar3 + 1;
      _free(*(void **)((int)DAT_00410ed8 + iVar10));
      iVar10 = iVar10 + 4;
    } while (iVar3 < DAT_004111d0);
  }
  iVar3 = 0;
  _free(DAT_00410ed8);
  if (0 < DAT_004111cc) {
    iVar10 = 0;
    do {
      iVar3 = iVar3 + 1;
      _free(*(void **)((int)DAT_00411168 + iVar10));
      iVar10 = iVar10 + 4;
    } while (iVar3 < DAT_004111cc);
  }
  iVar3 = 0;
  _free(DAT_00411168);
  if (0 < DAT_00410e2c) {
    iVar10 = 0;
    do {
      iVar3 = iVar3 + 1;
      _free(*(void **)((int)DAT_00410e74 + iVar10));
      iVar10 = iVar10 + 4;
    } while (iVar3 < DAT_00410e2c);
  }
  iVar3 = 0;
  _free(DAT_00410e74);
  if (0 < DAT_0041117c) {
    iVar10 = 0;
    do {
      iVar3 = iVar3 + 1;
      _free(*(void **)((int)DAT_00410e7c + iVar10));
      iVar10 = iVar10 + 4;
    } while (iVar3 < DAT_0041117c);
  }
  iVar3 = 0;
  _free(DAT_00410e7c);
  if (0 < DAT_00411164) {
    iVar10 = 0;
    do {
      iVar3 = iVar3 + 1;
      _free(*(void **)((int)DAT_004111f4 + iVar10));
      iVar10 = iVar10 + 4;
    } while (iVar3 < DAT_00411164);
  }
  _free(DAT_004111f4);
  if (DAT_00410eb8 != (void *)0x0) {
    _free(DAT_00410eb8);
  }
  DeleteObject(DAT_0041119c);
  FreeResource(local_14);
  FreeResource(local_10);
  FreeResource(local_c);
  if ((DAT_00410e4c != 0) &&
     (((DAT_00410e1c == 1 || (DAT_00410e1c == 0)) &&
      (pHVar5 = FindResourceA(DAT_00411174,(LPCSTR)((DAT_00410e1c == 1) + 0x75f9),(LPCSTR)0x12c),
      pHVar5 != (HRSRC)0x0)))) {
    local_104._132_4_ = SizeofResource(DAT_00411174,pHVar5);
    hResData = LoadResource(DAT_00411174,pHVar5);
    if (hResData != (HGLOBAL)0x0) {
      lpBuffer = LockResource(hResData);
      if (lpBuffer != (LPCCH)0x0) {
        GetWindowsDirectoryA(acStack_37d + 1,0x100);
        iVar3 = lstrlenA(acStack_37d + 1);
        if (acStack_37d[iVar3] != '\\') {
          lstrcatA(acStack_37d + 1,&DAT_0040f0c8);
        }
        if (DAT_00410e1c == 0) {
          pcVar9 = s__MSSETUP_EXE_0040f0b8;
        }
        else {
          pcVar9 = s__MSRSTRT_EXE_0040f0a8;
        }
        lstrcatA(acStack_37d + 1,pcVar9);
        hFile = _lcreat(acStack_37d + 1,0);
        if (hFile != -1) {
          _lwrite(hFile,lpBuffer,local_104._132_4_);
          _lclose(hFile);
        }
      }
      FreeResource(hResData);
    }
  }
  if (DAT_004111d4 != (HGDIOBJ)0x0) {
    DeleteObject(DAT_004111d4);
  }
  if (DAT_00410e68 != (HGDIOBJ)0x0) {
    DeleteObject(DAT_00410e68);
  }
  if (local_8 != 0) {
    GetModuleFileNameA(param_1,aCStack_27f + 3,0x100);
    if (DAT_00410e1c != 0) {
      OpenFile(aCStack_27f + 3,(LPOFSTRUCT)local_104,0x200);
    }
    pCVar11 = &DAT_0040f1a4;
    iVar3 = lstrlenA(aCStack_27f + 3);
    lstrcpyA(aCStack_27f + iVar3,pCVar11);
    OpenFile(aCStack_27f + 3,(LPOFSTRUCT)local_104,0x200);
  }
  if (local_8 == 0) {
    GetModuleFileNameA(param_1,&local_47c,0x100);
    FUN_00408a93(&local_47c,0);
    wsprintfA(aCStack_27f + 3,s__s__z__s__s_0040f09c,aCStack_67f + 3,&local_47c,local_87c);
    if (DAT_0041116c == 0) {
      DeleteFileA(&local_47c);
    }
    else {
      WinExec(aCStack_27f + 3,5);
    }
  }
  _free(DAT_004111dc);
  if (DAT_00410e90 != (HGDIOBJ)0x0) {
    DeleteObject(DAT_00410e90);
  }
  if (DAT_00410e4c != 0) {
    if ((DAT_00410e1c == 1) || (DAT_00410e1c == 0)) {
      WinExec(acStack_37d + 1,5);
    }
    else {
      ExitWindowsEx(0,0xffffffff);
    }
  }
  return local_28;
}



/* ==== FUN_0040218c @ 0040218c ==== 
 * signature: ATOM __cdecl FUN_0040218c(HINSTANCE param_1)
 * body: 0040218c-004021ed
 */

ATOM __cdecl FUN_0040218c(HINSTANCE param_1)

{
  ATOM AVar1;
  WNDCLASSA local_2c;
  
  local_2c.style = 0;
  local_2c.cbClsExtra = 0;
  local_2c.cbWndExtra = 0;
  local_2c.lpfnWndProc = _MainWndProc_16;
  local_2c.hInstance = param_1;
  local_2c.hIcon = LoadIconA(param_1,(LPCSTR)0x65);
  local_2c.hCursor = LoadCursorA((HINSTANCE)0x0,(LPCSTR)0x7f00);
  local_2c.hbrBackground = GetStockObject(0);
  local_2c.lpszMenuName = (LPCSTR)0x0;
  local_2c.lpszClassName = PTR_s_GLBSUninstall_0040f098;
  AVar1 = RegisterClassA(&local_2c);
  return AVar1;
}



/* ==== FUN_004021ee @ 004021ee ==== 
 * signature: undefined4 __cdecl FUN_004021ee(HINSTANCE param_1)
 * body: 004021ee-00402282
 */

undefined4 __cdecl FUN_004021ee(HINSTANCE param_1)

{
  undefined4 uVar1;
  
  DAT_00411174 = param_1;
  DAT_00410e0c = CreateWindowExA(0,PTR_s_GLBSUninstall_0040f098,&DAT_0040f1a8,0xcd0000,0,0,0x280,
                                 0x1e0,(HWND)0x0,(HMENU)0x0,param_1,(LPVOID)0x0);
  if (DAT_00410e0c == (HWND)0x0) {
    uVar1 = 0;
  }
  else {
    if (DAT_004111a0 != (LPCSTR)0x0) {
      SetWindowTextA(DAT_00410e0c,DAT_004111a0);
    }
    if (((DAT_00410e5c == 0) && (DAT_00410e80 == 0)) && (DAT_00410e20 == 0)) {
      ShowWindow(DAT_00410e0c,3);
    }
    UpdateWindow(DAT_00410e0c);
    uVar1 = 1;
  }
  return uVar1;
}



/* ==== _MainWndProc@16 @ 00402283 ==== 
 * signature: UINT __stdcall _MainWndProc@16(HWND param_1, UINT param_2, HWND param_3, LPARAM param_4)
 * body: 00402283-004024c7
 */

UINT _MainWndProc_16(HWND param_1,UINT param_2,HWND param_3,LPARAM param_4)

{
  byte *pbVar1;
  UINT UVar2;
  uint uVar3;
  int iVar4;
  HBRUSH h;
  HGDIOBJ h_00;
  HDC pHVar5;
  HPALETTE hPal;
  COLORREF color;
  tagPAINTSTRUCT local_7c;
  tagRECT local_3c;
  byte local_2c [4];
  byte local_28;
  byte local_24;
  int local_1c;
  int local_14;
  undefined4 local_10;
  uint local_c;
  ushort local_6;
  
                    /* 0x2283  2  _MainWndProc@16 */
  if (param_2 == 2) {
    PostQuitMessage(0);
  }
  else if (param_2 == 0xf) {
    pHVar5 = BeginPaint(param_1,&local_7c);
    GetClientRect(param_1,&local_3c);
    if (DAT_00410e90 != (HPALETTE)0x0) {
      SelectPalette(pHVar5,DAT_00410e90,0);
      RealizePalette(pHVar5);
    }
    local_14 = -1;
    local_c = 0;
    do {
      local_1c = local_14;
      local_6 = 0;
      local_14 = (int)((local_c + 1) * local_3c.bottom) / 0x60;
      do {
        uVar3 = (uint)local_6;
        local_10 = 0x5f;
        pbVar1 = local_2c + uVar3 * 4;
        iVar4 = (int)(*(int *)(&DAT_004111bc + uVar3 * 4) * local_c) / 0x5f +
                *(int *)(&DAT_004111b0 + uVar3 * 4);
        *(int *)pbVar1 = iVar4;
        if (iVar4 < 0) {
          pbVar1[0] = 0;
          pbVar1[1] = 0;
          pbVar1[2] = 0;
          pbVar1[3] = 0;
        }
        if (0xff < *(int *)pbVar1) {
          pbVar1[0] = 0xff;
          pbVar1[1] = 0;
          pbVar1[2] = 0;
          pbVar1[3] = 0;
        }
        local_6 = local_6 + 1;
      } while (local_6 < 3);
      if (DAT_00410e90 == (HPALETTE)0x0) {
        color = (uint)local_28 << 8 | (uint)local_24 << 0x10 | (uint)local_2c[0];
      }
      else {
        color = local_c & 0xffff | 0x1000000;
      }
      local_c = local_c + 1;
      h = CreateSolidBrush(color);
      h_00 = SelectObject(pHVar5,h);
      PatBlt(pHVar5,0,local_1c,local_3c.right,local_14 - local_1c,0xf00021);
      SelectObject(pHVar5,h_00);
      DeleteObject(h);
    } while ((int)local_c < 0x60);
    EndPaint(param_1,&local_7c);
  }
  else {
    if (param_2 == 0x14) {
      return 1;
    }
    if (param_2 == 0x112) {
      UVar2 = DefWindowProcA(param_1,0x112,(WPARAM)param_3,param_4);
      return UVar2;
    }
    if (param_2 != 0x113) {
      if (param_2 != 0x30f) {
        if (param_2 != 0x311) {
          UVar2 = DefWindowProcA(param_1,param_2,(WPARAM)param_3,param_4);
          return UVar2;
        }
        if (param_3 == param_1) {
          return 0;
        }
      }
      if (DAT_00410e90 != (HPALETTE)0x0) {
        pHVar5 = GetDC(param_1);
        hPal = SelectPalette(pHVar5,DAT_00410e90,0);
        UVar2 = RealizePalette(pHVar5);
        if (UVar2 != 0) {
          InvalidateRect(param_1,(RECT *)0x0,1);
        }
        SelectPalette(pHVar5,hPal,1);
        RealizePalette(pHVar5);
        ReleaseDC(param_1,pHVar5);
        return UVar2;
      }
      return 0;
    }
    DAT_00411188 = 0;
  }
  return 0;
}



/* ==== _SharedDlg@16 @ 004024c8 ==== 
 * signature: undefined4 __stdcall _SharedDlg@16(HWND param_1, int param_2, INT_PTR param_3)
 * body: 004024c8-00402605
 */

undefined4 _SharedDlg_16(HWND param_1,int param_2,INT_PTR param_3)

{
  char local_114 [256];
  tagRECT local_14;
  
                    /* 0x24c8  3  _SharedDlg@16 */
  if (param_2 == 0x110) {
    FUN_00408ce3(param_1);
    SetDlgItemTextA(param_1,0x3ea,DAT_00410e84);
    FUN_00408e52(DAT_00411174,0x3e,local_114,0x100);
    SetWindowTextA(param_1,local_114);
    FUN_00408e52(DAT_00411174,0x33,local_114,0x100);
    SetDlgItemTextA(param_1,0x3ed,local_114);
    FUN_00408e52(DAT_00411174,0x34,local_114,0x100);
    SetDlgItemTextA(param_1,0x3ee,local_114);
    FUN_00408e52(DAT_00411174,0x35,local_114,0x100);
    SetDlgItemTextA(param_1,1,local_114);
    GetWindowRect(param_1,&local_14);
    MoveWindow(param_1,(DAT_00410ebc - (local_14.right - local_14.left)) / 2,
               (DAT_00410ec0 - (local_14.bottom - local_14.top)) / 2,local_14.right - local_14.left,
               local_14.bottom - local_14.top,0);
  }
  else {
    if (param_2 != 0x111) {
      return 0;
    }
    EndDialog(param_1,param_3);
  }
  return 1;
}



/* ==== _ItemDlg@16 @ 00402606 ==== 
 * signature: undefined4 __stdcall _ItemDlg@16(HWND param_1, int param_2, int param_3)
 * body: 00402606-00402aa6
 */

undefined4 _ItemDlg_16(HWND param_1,int param_2,int param_3)

{
  HDC hdc;
  HGDIOBJ h;
  uint uVar1;
  HBRUSH hbr;
  HWND pHVar2;
  int iVar3;
  uint uVar4;
  WPARAM wParam;
  tagPAINTSTRUCT local_254;
  char local_214 [252];
  HDC local_118;
  char local_114 [256];
  RECT local_14;
  
                    /* 0x2606  1  _ItemDlg@16 */
  if (param_2 == 0xf) {
    local_118 = BeginPaint(param_1,&local_254);
    hdc = CreateCompatibleDC(local_118);
    h = SelectObject(hdc,DAT_0041119c);
    BitBlt(local_118,0xc,0xc,0x7a,0x106,hdc,0,0,0xcc0020);
    SelectObject(hdc,h);
    DeleteDC(hdc);
    if (DAT_00411170 != 0) {
      uVar1 = ((uint)(ushort)((short)DAT_00410e04 - (short)DAT_00410ed4) * 2) / 3;
      uVar4 = (int)((uint)(ushort)((short)DAT_00410e00 - (short)DAT_00410ed0) * DAT_00410e50) /
              DAT_004111c8 & 0xffff;
      SetBkColor(local_118,0x7f0000);
      local_14.top = DAT_00410ed4 + 1;
      iVar3 = 0;
      local_14.left = DAT_00410ed0;
      local_14.bottom = DAT_00410e04 + -1;
      if (uVar4 != 0) {
        do {
          local_14.right = local_14.left + uVar1 + -3;
          iVar3 = iVar3 + uVar1;
          ExtTextOutA(local_118,local_14.left,local_14.top,6,&local_14,&DAT_0040f1ac,0,(INT *)0x0);
          local_14.left = local_14.left + uVar1;
        } while (iVar3 < (int)uVar4);
      }
      if (DAT_00410ea4 == 0) {
        local_14.top = DAT_00410ed4 + -1;
        local_14.left = DAT_00410ed0 + -1;
        local_14.bottom = DAT_00410e04 + 1;
        local_14.right = DAT_00410e00 + 1;
        hbr = CreateSolidBrush(0);
        FrameRect(local_118,&local_14,hbr);
        DeleteObject(hbr);
      }
    }
    EndPaint(param_1,&local_254);
  }
  else {
    if (param_2 == 0x110) {
      FUN_00408ce3(param_1);
      SendDlgItemMessageA(param_1,0x3ed,0x30,DAT_00410e68,0);
      FUN_00408e52(DAT_00411174,0x2f,local_114,0x100);
      SetDlgItemTextA(param_1,5,local_114);
      FUN_00408e52(DAT_00411174,0x30,local_114,0x100);
      SetDlgItemTextA(param_1,2,local_114);
      FUN_00408e52(DAT_00411174,0x31,local_114,0x100);
      SetDlgItemTextA(param_1,3,local_114);
      FUN_00408e52(DAT_00411174,0x32,local_114,0x100);
      SetDlgItemTextA(param_1,4,local_114);
      GetWindowTextA(DAT_00410e0c,local_114,0x100);
      SetWindowTextA(param_1,local_114);
      GetWindowRect(param_1,&local_14);
      MoveWindow(param_1,(DAT_00410ebc - (local_14.right - local_14.left)) / 2,
                 (DAT_00410ec0 - (local_14.bottom - local_14.top)) / 2,
                 local_14.right - local_14.left,local_14.bottom - local_14.top,0);
      DAT_00410e08 = param_1;
      if (DAT_00411160 == '\v') {
        iVar3 = 0;
        pHVar2 = GetDlgItem(param_1,1);
        ShowWindow(pHVar2,iVar3);
        iVar3 = 0;
        pHVar2 = GetDlgItem(DAT_00410e08,5);
        ShowWindow(pHVar2,iVar3);
      }
      FUN_00402e31();
      iVar3 = 0;
      pHVar2 = GetDlgItem(DAT_00410e08,0xef6);
      ShowWindow(pHVar2,iVar3);
      pHVar2 = GetDlgItem(param_1,0xef6);
      if (pHVar2 != (HWND)0x0) {
        GetWindowRect(pHVar2,&local_14);
        DAT_00410ed0 = local_14.left + 1;
        DAT_00410ed4 = local_14.top + 1;
        ScreenToClient(param_1,(LPPOINT)&DAT_00410ed0);
        DAT_00410e00 = local_14.right + -1;
        DAT_00410e04 = local_14.bottom + -1;
        ScreenToClient(param_1,(LPPOINT)&DAT_00410e00);
      }
      if ((DAT_00410ea4 == 0) && (pHVar2 != (HWND)0x0)) {
        ShowWindow(pHVar2,0);
      }
      return 1;
    }
    if (param_2 == 0x111) {
      if (param_3 == 2) {
        FUN_00408e52(DAT_00411174,0x19,local_214,0x100);
        FUN_00408e52(DAT_00411174,0x3b,local_114,0x100);
        iVar3 = MessageBoxA(param_1,local_114,local_214,4);
        if (iVar3 == 6) {
          DAT_00410e6c = 1;
          EndDialog(param_1,2);
        }
        return 1;
      }
      if (param_3 == 1) {
        if (DAT_00411160 == '\v') {
          DAT_00410e18 = 1;
        }
        else {
          FUN_00402c05(param_1);
          FUN_00402aa7(1);
          FUN_00402e31();
        }
      }
      else if (param_3 == 5) {
        FUN_00402c05(param_1);
        FUN_00402aa7(0);
        FUN_00402e31();
      }
      else {
        if (param_3 == 3) {
          wParam = 1;
        }
        else {
          if (param_3 != 4) {
            return 0;
          }
          wParam = 0;
        }
        SendDlgItemMessageA(param_1,0x3eb,0x185,wParam,-1);
      }
    }
  }
  return 0;
}



/* ==== FUN_00402aa7 @ 00402aa7 ==== 
 * signature: undefined __cdecl FUN_00402aa7(int param_1)
 * body: 00402aa7-00402bd8
 */

/* WARNING: Type propagation algorithm not settling */

void __cdecl FUN_00402aa7(int param_1)

{
  int iVar1;
  
  if (DAT_00410e28 == 1000) {
    if (param_1 == 0) {
      if (DAT_00411160 != '\0') {
        if (DAT_00411160 == '\f') {
          DAT_00411160 = '\0';
        }
        else if (DAT_00411178 == 0) {
          DAT_00411160 = '\0';
        }
        else {
          DAT_00411160 = '\f';
        }
      }
    }
    else if (DAT_00411160 != '\v') {
      if ((DAT_00411160 == '\f') || (DAT_00411178 == 0)) {
switchD_00402b52_default:
        DAT_00411160 = '\v';
      }
      else {
        DAT_00411160 = '\f';
      }
    }
  }
  else {
    do {
      if (param_1 == 0) {
        DAT_00411160 = DAT_00411160 + -1;
      }
      else {
        DAT_00411160 = DAT_00411160 + '\x01';
      }
      switch(DAT_00411160) {
      case '\0':
        goto switchD_00402b52_caseD_0;
      case '\x01':
        iVar1 = DAT_00411190;
        break;
      case '\x02':
        iVar1 = DAT_00410e94;
        break;
      case '\x03':
        iVar1 = DAT_004111e4;
        break;
      case '\x04':
        iVar1 = DAT_00410ea0;
        break;
      case '\x05':
        iVar1 = DAT_00410e64;
        break;
      case '\x06':
        iVar1 = DAT_004111f8;
        break;
      case '\a':
        iVar1 = DAT_004111d0;
        break;
      case '\b':
        iVar1 = DAT_004111cc;
        break;
      case '\t':
        iVar1 = DAT_00410e2c;
        break;
      case '\n':
        if (DAT_00410eb8 != 0) {
          return;
        }
        iVar1 = DAT_00411164;
        if (0 < DAT_0041117c) {
          return;
        }
        break;
      default:
        goto switchD_00402b52_default;
      }
    } while (iVar1 < 1);
  }
switchD_00402b52_caseD_0:
  return;
}



/* ==== FUN_00402c05 @ 00402c05 ==== 
 * signature: undefined __cdecl FUN_00402c05(HWND param_1)
 * body: 00402c05-00402dd8
 */

void __cdecl FUN_00402c05(HWND param_1)

{
  bool bVar1;
  LRESULT LVar2;
  int iVar3;
  WPARAM wParam;
  int iVar4;
  
  if (DAT_00411160 == '\0') {
    LVar2 = SendDlgItemMessageA(DAT_00410e08,1000,0xf0,0,0);
    if (LVar2 == 0) {
      DAT_00410e28 = 0x3e9;
    }
    else {
      DAT_00410e28 = 1000;
    }
  }
  else if (DAT_00411160 == '\f') {
    LVar2 = SendDlgItemMessageA(DAT_00410e08,1000,0xf0,0,0);
    if (LVar2 == 0) {
      DAT_00410e9c = 0;
    }
    else {
      DAT_00410e9c = 1;
    }
  }
  else if (DAT_00411160 == '\v') {
    return;
  }
  wParam = 0;
  if (0 < DAT_004111c8) {
    iVar4 = 0;
    do {
      LVar2 = SendDlgItemMessageA(param_1,0x3eb,0x187,wParam,0);
      switch(DAT_00411160) {
      case '\x01':
        *(LRESULT *)(*(int *)(DAT_00410e40 + iVar4) + 0x208) = LVar2;
        break;
      case '\x02':
        *(LRESULT *)(*(int *)(DAT_004111d8 + iVar4) + 0x208) = LVar2;
        break;
      case '\x03':
        iVar3 = *(int *)(DAT_00410e54 + iVar4);
        goto LAB_00402dbe;
      case '\x04':
        iVar3 = *(int *)(DAT_00410e14 + iVar4);
        goto LAB_00402dbe;
      case '\x05':
        *(LRESULT *)(*(int *)(DAT_00410ec4 + iVar4) + 0x704) = LVar2;
        break;
      case '\x06':
        *(LRESULT *)(*(int *)(DAT_00410e30 + iVar4) + 0x204) = LVar2;
        break;
      case '\a':
        iVar3 = *(int *)(DAT_00410ed8 + iVar4);
LAB_00402dbe:
        *(LRESULT *)(iVar3 + 0x104) = LVar2;
        break;
      case '\b':
        *(LRESULT *)(*(int *)(DAT_00411168 + iVar4) + 0x1208) = LVar2;
        break;
      case '\t':
        *(LRESULT *)(*(int *)(DAT_00410e74 + iVar4) + 0x300) = LVar2;
        break;
      case '\n':
        iVar3 = 0;
        bVar1 = false;
        if ((DAT_00410eb8 != 0) && (iVar3 = 1, iVar4 == 0)) {
          bVar1 = true;
          DAT_00410e34 = LVar2;
        }
        if (!bVar1) {
          if ((int)(wParam - iVar3) < DAT_0041117c) {
            bVar1 = true;
            *(LRESULT *)(*(int *)(DAT_00410e7c + (wParam - iVar3) * 4) + 0x204) = LVar2;
          }
          if (!bVar1) {
            iVar3 = *(int *)(DAT_004111f4 + (wParam - (iVar3 + DAT_0041117c)) * 4);
            goto LAB_00402dbe;
          }
        }
      }
      iVar4 = iVar4 + 4;
      wParam = wParam + 1;
    } while ((int)wParam < DAT_004111c8);
  }
  return;
}



/* ==== FUN_00402e01 @ 00402e01 ==== 
 * signature: undefined __cdecl FUN_00402e01(int param_1, int param_2)
 * body: 00402e01-00402e30
 */

void __cdecl FUN_00402e01(int param_1,int param_2)

{
  HWND hWnd;
  
  hWnd = GetDlgItem(DAT_00410e08,param_1);
  EnableWindow(hWnd,param_2);
  ShowWindow(hWnd,(uint)(param_2 != 0));
  return;
}



/* ==== FUN_00402e31 @ 00402e31 ==== 
 * signature: undefined __stdcall FUN_00402e31(void)
 * body: 00402e31-004039a5
 */

void FUN_00402e31(void)

{
  char *pcVar1;
  bool bVar2;
  HWND pHVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  LPCSTR lpString;
  UINT UVar7;
  RECT *lpRect;
  BOOL BVar8;
  tagSIZE *lpsz;
  char local_954 [255];
  undefined1 local_855;
  CHAR local_854 [1020];
  uint local_458;
  tagPAINTSTRUCT local_454;
  char local_414 [1024];
  tagSIZE local_14;
  HDC local_c;
  uint local_8;
  
  if (DAT_00411160 == '\v') {
    UVar7 = 0x3f;
  }
  else {
    UVar7 = 0x2e;
  }
  FUN_00408e52(DAT_00411174,UVar7,local_414,0x400);
  SetDlgItemTextA(DAT_00410e08,1,local_414);
  if ((DAT_00411160 == '\0') || (DAT_00411160 == '\f')) {
    FUN_00402e01(0x3eb,0);
    FUN_00402e01(3,0);
    FUN_00402e01(4,0);
    FUN_00402e01(1000,1);
    FUN_00402e01(0x3e9,1);
    FUN_00402e01(0x3ec,1);
    if (DAT_00411160 == '\0') {
      FUN_00408e52(DAT_00411174,0x3c,local_414,0x100);
      SetDlgItemTextA(DAT_00410e08,1000,local_414);
      FUN_00408e52(DAT_00411174,0x3d,local_414,0x100);
      SetDlgItemTextA(DAT_00410e08,0x3e9,local_414);
      SendDlgItemMessageA(DAT_00410e08,1000,0xf1,(uint)(DAT_00410e28 != 0x3e9),0);
      SendDlgItemMessageA(DAT_00410e08,0x3e9,0xf1,(uint)(DAT_00410e28 == 0x3e9),0);
      FUN_00408e52(DAT_00411174,7,local_414,0x400);
      wsprintfA(local_854,local_414,DAT_00411184);
      SetDlgItemTextA(DAT_00410e08,0x3ea,local_854);
      FUN_00408e52(DAT_00411174,10,local_414,0x400);
      SetDlgItemTextA(DAT_00410e08,0x3ec,local_414);
      FUN_00408e52(DAT_00411174,0x10,local_414,0x400);
      SetDlgItemTextA(DAT_00410e08,0x3ed,local_414);
      BVar8 = 0;
      goto LAB_004032c0;
    }
    FUN_00408e52(DAT_00411174,0x33,local_414,0x100);
    SetDlgItemTextA(DAT_00410e08,1000,local_414);
    FUN_00408e52(DAT_00411174,0x34,local_414,0x100);
    SetDlgItemTextA(DAT_00410e08,0x3e9,local_414);
    SendDlgItemMessageA(DAT_00410e08,1000,0xf1,(uint)(DAT_00410e9c != 0),0);
    SendDlgItemMessageA(DAT_00410e08,0x3e9,0xf1,(uint)(DAT_00410e9c == 0),0);
    FUN_00408e52(DAT_00411174,0x41,local_414,0x400);
    SetDlgItemTextA(DAT_00410e08,0x3ea,local_414);
    FUN_00408e52(DAT_00411174,0x42,local_414,0x400);
    SetDlgItemTextA(DAT_00410e08,0x3ec,local_414);
    UVar7 = 0x40;
  }
  else {
    if (DAT_00411160 != '\v') {
      FUN_00402e01(0x3eb,1);
      FUN_00402e01(3,1);
      FUN_00402e01(4,1);
      FUN_00402e01(1000,0);
      FUN_00402e01(0x3e9,0);
      FUN_00402e01(0x3ec,0);
      BVar8 = 1;
      goto LAB_004032c0;
    }
    FUN_00402e01(0x3eb,0);
    FUN_00402e01(3,0);
    FUN_00402e01(4,0);
    FUN_00402e01(1000,0);
    FUN_00402e01(0x3e9,0);
    FUN_00402e01(0x3ec,1);
    FUN_00408e52(DAT_00411174,0xd,local_414,0x400);
    wsprintfA(local_854,local_414,DAT_00411184);
    SetDlgItemTextA(DAT_00410e08,0x3ea,local_854);
    FUN_00408e52(DAT_00411174,0x16,local_414,0x400);
    SetDlgItemTextA(DAT_00410e08,0x3ec,local_414);
    UVar7 = 0x13;
  }
  FUN_00408e52(DAT_00411174,UVar7,local_414,0x400);
  SetDlgItemTextA(DAT_00410e08,0x3ed,local_414);
  BVar8 = 1;
LAB_004032c0:
  pHVar3 = GetDlgItem(DAT_00410e08,5);
  EnableWindow(pHVar3,BVar8);
  switch(DAT_00411160) {
  case '\x01':
    FUN_00408e52(DAT_00411174,5,DAT_004111e0,0x100);
    FUN_00408e52(DAT_00411174,6,DAT_00410e84,0x100);
    DAT_004111c8 = DAT_00411190;
    break;
  case '\x02':
    FUN_00408e52(DAT_00411174,8,DAT_004111e0,0x100);
    FUN_00408e52(DAT_00411174,9,DAT_00410e84,0x100);
    DAT_004111c8 = DAT_00410e94;
    break;
  case '\x03':
    FUN_00408e52(DAT_00411174,0xb,DAT_004111e0,0x100);
    FUN_00408e52(DAT_00411174,0xc,DAT_00410e84,0x100);
    DAT_004111c8 = DAT_004111e4;
    break;
  case '\x04':
    FUN_00408e52(DAT_00411174,0xe,DAT_004111e0,0x100);
    FUN_00408e52(DAT_00411174,0xf,DAT_00410e84,0x100);
    DAT_004111c8 = DAT_00410ea0;
    break;
  case '\x05':
    FUN_00408e52(DAT_00411174,0x11,DAT_004111e0,0x100);
    FUN_00408e52(DAT_00411174,0x12,DAT_00410e84,0x100);
    DAT_004111c8 = DAT_00410e64;
    break;
  case '\x06':
    FUN_00408e52(DAT_00411174,0x14,DAT_004111e0,0x100);
    FUN_00408e52(DAT_00411174,0x15,DAT_00410e84,0x100);
    DAT_004111c8 = DAT_004111f8;
    break;
  case '\a':
    FUN_00408e52(DAT_00411174,0x36,DAT_004111e0,0x100);
    FUN_00408e52(DAT_00411174,0x37,DAT_00410e84,0x100);
    DAT_004111c8 = DAT_004111d0;
    break;
  case '\b':
    FUN_00408e52(DAT_00411174,0x17,DAT_004111e0,0x100);
    FUN_00408e52(DAT_00411174,0x18,DAT_00410e84,0x100);
    DAT_004111c8 = DAT_004111cc;
    break;
  case '\t':
    FUN_00408e52(DAT_00411174,0x1a,DAT_004111e0,0x100);
    FUN_00408e52(DAT_00411174,0x1b,DAT_00410e84,0x100);
    DAT_004111c8 = DAT_00410e2c;
    break;
  case '\n':
    FUN_00408e52(DAT_00411174,0x2a,DAT_004111e0,0x100);
    FUN_00408e52(DAT_00411174,0x29,DAT_00410e84,0x100);
    DAT_004111c8 = DAT_00411164 + DAT_0041117c;
    if (DAT_00410eb8 != (char *)0x0) {
      DAT_004111c8 = DAT_004111c8 + 1;
    }
  }
  if (((DAT_00411160 != '\0') && (DAT_00411160 != '\v')) && (DAT_00411160 != '\f')) {
    SendDlgItemMessageA(DAT_00410e08,0x3eb,0x184,0,0);
    SetDlgItemTextA(DAT_00410e08,0x3ea,DAT_00410e84);
    SetDlgItemTextA(DAT_00410e08,0x3ed,DAT_004111e0);
    local_8 = 0;
    local_c = BeginPaint(DAT_00410e08,&local_454);
    SendDlgItemMessageA(DAT_00410e08,0x3eb,0xb,0,0);
    local_458 = 0;
    if (0 < DAT_004111c8) {
      iVar6 = 0;
      iVar4 = 0;
      lpString = (char *)0x0;
      do {
        switch(DAT_00411160) {
        case '\x01':
          lpString = *(LPCSTR *)(DAT_00410e40 + iVar6);
          iVar4 = *(int *)(lpString + 0x208);
          break;
        case '\x02':
          lpString = *(LPCSTR *)(DAT_004111d8 + iVar6);
          iVar4 = *(int *)(lpString + 0x208);
          break;
        case '\x03':
          lpString = local_414;
          lstrcpyA(local_414,*(LPCSTR *)(DAT_00410e54 + iVar6));
          iVar4 = lstrlenA(lpString);
          local_454.rgbReserved[iVar4 + 0x1f] = '\0';
          iVar4 = *(int *)(*(int *)(DAT_00410e54 + iVar6) + 0x104);
          break;
        case '\x04':
          lpString = *(LPCSTR *)(DAT_00410e14 + iVar6);
          goto LAB_0040389b;
        case '\x05':
          lpString = local_414;
          iVar4 = *(int *)(DAT_00410ec4 + iVar6);
          wsprintfA(local_414,s__s____s___s__s_0040f1e4,iVar4,iVar4 + 0x104,iVar4 + 0x204,
                    iVar4 + 0x304);
          iVar4 = *(int *)(*(int *)(DAT_00410ec4 + iVar6) + 0x704);
          break;
        case '\x06':
          pcVar1 = *(char **)(DAT_00410e30 + iVar6);
          lpString = pcVar1;
          if (pcVar1[0x100] != '\0') {
            lpString = local_414;
            wsprintfA(local_414,s__s_Value_Name___s_0040f1d0,pcVar1,pcVar1 + 0x100);
          }
          iVar4 = *(int *)(*(int *)(DAT_00410e30 + iVar6) + 0x204);
          break;
        case '\a':
          lpString = *(LPCSTR *)(DAT_00410ed8 + iVar6);
LAB_0040389b:
          iVar4 = *(int *)(lpString + 0x104);
          break;
        case '\b':
          iVar4 = *(int *)(DAT_00411168 + iVar6);
          if (*(char *)(iVar4 + 0x100) == '\0') {
            wsprintfA(local_414,s__s__s_0040f1b0,iVar4,iVar4 + 0x200);
          }
          else {
            _strncpy(local_954,(char *)(iVar4 + 0x200),0xff);
            local_855 = 0;
            wsprintfA(local_414,s__s_Value_Name___s__s_0040f1b8,*(int *)(DAT_00411168 + iVar6),
                      *(int *)(DAT_00411168 + iVar6) + 0x100,local_954);
          }
          lpString = local_414;
          iVar4 = *(int *)(*(int *)(DAT_00411168 + iVar6) + 0x1208);
          break;
        case '\t':
          lpString = (LPCSTR)(*(int *)(DAT_00410e74 + iVar6) + 0x100);
          iVar4 = *(int *)(*(int *)(DAT_00410e74 + iVar6) + 0x300);
          break;
        case '\n':
          iVar5 = 0;
          bVar2 = false;
          if ((DAT_00410eb8 != (char *)0x0) && (iVar5 = 1, iVar6 == 0)) {
            bVar2 = true;
            iVar4 = DAT_00410e34;
            lpString = DAT_00410eb8;
          }
          if (!bVar2) {
            if ((int)(local_458 - iVar5) < DAT_0041117c) {
              pcVar1 = *(char **)(DAT_00410e7c + (local_458 - iVar5) * 4);
              lpString = pcVar1 + 0x104;
              if (pcVar1[0x104] == '\0') {
                lpString = pcVar1;
              }
              iVar4 = *(int *)(pcVar1 + 0x204);
              bVar2 = true;
            }
            if (!bVar2) {
              lpString = *(LPCSTR *)(DAT_004111f4 + (local_458 - (iVar5 + DAT_0041117c)) * 4);
              goto LAB_0040389b;
            }
          }
        }
        lpsz = &local_14;
        iVar5 = lstrlenA(lpString);
        GetTextExtentPointA(local_c,lpString,iVar5,lpsz);
        if (local_8 < (local_14.cx & 0xffffU)) {
          local_8 = local_14.cx;
        }
        SendDlgItemMessageA(DAT_00410e08,0x3eb,0x180,0,(LPARAM)lpString);
        if (iVar4 != 0) {
          SendDlgItemMessageA(DAT_00410e08,0x3eb,0x185,1,local_458 & 0xffff);
        }
        iVar6 = iVar6 + 4;
        local_458 = local_458 + 1;
      } while ((int)local_458 < DAT_004111c8);
    }
    EndPaint(DAT_00410e08,&local_454);
    SendDlgItemMessageA(DAT_00410e08,0x3eb,0x194,local_8,0);
    SendDlgItemMessageA(DAT_00410e08,0x3eb,0x197,0,0);
    SendDlgItemMessageA(DAT_00410e08,0x3eb,0xb,1,0);
    BVar8 = 0;
    lpRect = (RECT *)0x0;
    pHVar3 = GetDlgItem(DAT_00410e08,0x3eb);
    InvalidateRect(pHVar3,lpRect,BVar8);
  }
  pHVar3 = GetDlgItem(DAT_00410e08,1);
  SetFocus(pHVar3);
  return;
}



/* ==== FUN_004039f6 @ 004039f6 ==== 
 * signature: undefined4 __stdcall FUN_004039f6(void)
 * body: 004039f6-004039fa
 */

undefined4 FUN_004039f6(void)

{
  return 0;
}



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



/* ==== FUN_00406209 @ 00406209 ==== 
 * signature: undefined __cdecl FUN_00406209(char * param_1, undefined4 param_2, HFILE param_3, int param_4)
 * body: 00406209-004062d6
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_00406209(char *param_1,undefined4 param_2,HFILE param_3,int param_4)

{
  char cVar1;
  char *pcVar2;
  
  pcVar2 = param_1;
  do {
    if (pcVar2 != param_1) {
      return;
    }
    if ((int)DAT_00411180 <= DAT_00410e98) {
      _DAT_00410eac = _DAT_00410eac + DAT_00410e98;
      DAT_00410e98 = 0;
      DAT_00411180 = _lread(param_3,DAT_00410dfc,0x400);
      if ((int)DAT_00411180 < 1) {
        *pcVar2 = '\0';
        return;
      }
    }
    while (cVar1 = *(char *)(DAT_00410e98 + (int)DAT_00410dfc), cVar1 != '\r') {
      if (cVar1 != '\n') {
        *pcVar2 = cVar1;
        pcVar2 = pcVar2 + 1;
      }
      DAT_00410e98 = DAT_00410e98 + 1;
      if ((int)DAT_00411180 <= DAT_00410e98) {
        _DAT_00410eac = _DAT_00410eac + DAT_00410e98;
        DAT_00410e98 = 0;
        DAT_00411180 = _lread(param_3,DAT_00410dfc,0x400);
        if ((int)DAT_00411180 < 1) {
          *pcVar2 = '\0';
          return;
        }
      }
    }
    DAT_00410e98 = DAT_00410e98 + 1;
  } while ((pcVar2 == param_1) && (param_4 == 0));
  *pcVar2 = '\0';
  return;
}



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



/* ==== FUN_004076e3 @ 004076e3 ==== 
 * signature: undefined __cdecl FUN_004076e3(int param_1)
 * body: 004076e3-004077b6
 */

void __cdecl FUN_004076e3(int param_1)

{
  HWND hWnd;
  tagRECT *lpRect;
  CHAR local_41c [1024];
  tagRECT local_1c;
  tagPOINT local_c;
  
  if (DAT_00410e08 != (HWND)0x0) {
    if (param_1 != 0) {
      wsprintfA(local_41c,s__s_0040f49c,param_1);
      SetDlgItemTextA(DAT_00410e08,0x3ec,local_41c);
    }
    lpRect = &local_1c;
    hWnd = GetDlgItem(DAT_00410e08,0xef6);
    GetWindowRect(hWnd,lpRect);
    local_c.x = local_1c.left;
    local_c.y = local_1c.top;
    ScreenToClient(DAT_00410e08,&local_c);
    local_1c.left = local_c.x;
    local_1c.top = local_c.y;
    local_c.x = local_1c.right;
    local_c.y = local_1c.bottom;
    ScreenToClient(DAT_00410e08,&local_c);
    local_1c.right = local_c.x;
    local_1c.bottom = local_c.y;
    InvalidateRect(DAT_00410e08,&local_1c,0);
  }
  FUN_004077b7(10);
  return;
}



/* ==== FUN_004077b7 @ 004077b7 ==== 
 * signature: undefined __cdecl FUN_004077b7(UINT param_1)
 * body: 004077b7-0040784e
 */

void __cdecl FUN_004077b7(UINT param_1)

{
  int iVar1;
  tagMSG local_20;
  
  if (param_1 == 0) {
    DAT_00411188 = 0;
  }
  else {
    DAT_00411188 = 1;
    SetTimer(DAT_00410e0c,0x206a,param_1,(TIMERPROC)0x0);
  }
  do {
    iVar1 = PeekMessageA(&local_20,(HWND)0x0,0,0,1);
    while (iVar1 != 0) {
      TranslateMessage(&local_20);
      DispatchMessageA(&local_20);
      iVar1 = PeekMessageA(&local_20,(HWND)0x0,0,0,1);
    }
  } while (DAT_00411188 != 0);
  if (param_1 != 0) {
    KillTimer(DAT_00410e0c,0x206a);
  }
  return;
}



/* ==== FUN_0040784f @ 0040784f ==== 
 * signature: undefined __cdecl FUN_0040784f(LPCSTR param_1, int param_2)
 * body: 0040784f-00407a0b
 */

void __cdecl FUN_0040784f(LPCSTR param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  char local_34c [256];
  byte local_24c;
  undefined1 auStack_108 [4];
  CHAR local_104 [256];
  
  iVar2 = lstrlenA(param_1);
  if (3 < iVar2) {
    GetWindowsDirectoryA(local_104,0x100);
    iVar2 = lstrcmpiA(param_1,local_104);
    if (iVar2 != 0) {
      GetSystemDirectoryA(local_104,0x100);
      iVar2 = lstrcmpiA(param_1,local_104);
      if ((iVar2 != 0) &&
         ((DAT_00410e78 == (LPCSTR)0x0 || (iVar2 = lstrcmpiA(param_1,DAT_00410e78), iVar2 != 0)))) {
        lstrcpyA(local_104,param_1);
        lstrcatA(local_104,&DAT_0040f258);
        bVar1 = FUN_004089fb(local_104,0x17,local_34c);
        iVar2 = CONCAT31(extraout_var,bVar1);
        while (iVar2 == 0) {
          if ((local_24c & 0x10) == 0) {
            if (param_2 != 0) {
              lstrcpyA(local_104,param_1);
              lstrcatA(local_104,&DAT_0040f0c8);
              lstrcatA(local_104,local_34c);
              FUN_004089db(local_104,0);
              FUN_00408958(local_104);
            }
          }
          else if (local_34c[0] != '.') {
            lstrcpyA(local_104,param_1);
            lstrcatA(local_104,&DAT_0040f0c8);
            lstrcatA(local_104,local_34c);
            FUN_0040784f(local_104,param_2);
            iVar2 = lstrlenA(local_104);
            auStack_108[iVar2] = 0;
            FUN_00408915(local_104);
          }
          bVar1 = FUN_00408a3f(local_34c);
          iVar2 = CONCAT31(extraout_var_00,bVar1);
        }
        FUN_00408a7c((int)local_34c);
        FUN_00408915(param_1);
      }
    }
  }
  return;
}



/* ==== FUN_00407a0c @ 00407a0c ==== 
 * signature: byte * __stdcall FUN_00407a0c(void)
 * body: 00407a0c-00407bf0
 */

byte * FUN_00407a0c(void)

{
  byte bVar1;
  byte *pbVar2;
  HSZ pHVar3;
  HDDEDATA pHVar4;
  int iVar5;
  char *pcVar6;
  int iVar7;
  void *pvVar8;
  byte *_Str;
  CHAR local_104 [256];
  
  pbVar2 = (byte *)DdeInitializeA(&DAT_00410e24,FUN_004039f6,0x3f000,0);
  if (pbVar2 == (byte *)0x0) {
    pHVar3 = DdeCreateStringHandleA(DAT_00410e24,s_PROGMAN_0040f4ac,0x3ec);
    DAT_00410e70 = DdeConnect(DAT_00410e24,pHVar3,pHVar3,(PCONVCONTEXT)0x0);
    pbVar2 = (byte *)0x0;
    if (DAT_00410e70 != (HCONV)0x0) {
      pHVar3 = DdeCreateStringHandleA(DAT_00410e24,s_GROUPS_0040f4a4,0x3ec);
      pHVar4 = DdeClientTransaction((LPBYTE)0x0,0,DAT_00410e70,pHVar3,1,0x20b0,5000,(LPDWORD)0x0);
      pbVar2 = (byte *)0x0;
      if (pHVar4 != (HDDEDATA)0x0) {
        DdeGetData(pHVar4,DAT_004111dc,0x4000,0);
        iVar5 = lstrlenA((LPCSTR)DAT_004111dc);
        DAT_00410e38 = _malloc(iVar5 + 1);
        lstrcpyA((LPSTR)DAT_00410e38,(LPCSTR)DAT_004111dc);
        DdeFreeDataHandle(pHVar4);
        pbVar2 = DAT_00410e38;
        if (*DAT_00410e38 != 0) {
          iVar5 = 0;
          _Str = DAT_00410e38;
          do {
            pcVar6 = _strchr((char *)_Str,0xd);
            if (pcVar6 == (char *)0x0) {
              lstrcpyA(local_104,(LPCSTR)_Str);
            }
            else {
              _strncpy(local_104,(char *)_Str,(int)pcVar6 - (int)_Str);
              local_104[(int)pcVar6 - (int)_Str] = '\0';
            }
            pHVar3 = DdeCreateStringHandleA(DAT_00410e24,local_104,0x3ec);
            pHVar4 = DdeClientTransaction
                               ((LPBYTE)0x0,0,DAT_00410e70,pHVar3,1,0x20b0,5000,(LPDWORD)0x0);
            pbVar2 = (byte *)0x0;
            if (pHVar4 != (HDDEDATA)0x0) {
              DdeGetData(pHVar4,DAT_004111dc,0x4000,0);
              iVar7 = lstrlenA((LPCSTR)DAT_004111dc);
              pvVar8 = _malloc(iVar7 + 1);
              *(void **)(DAT_00410eb0 + iVar5) = pvVar8;
              lstrcpyA(*(LPSTR *)(DAT_00410eb0 + iVar5),(LPCSTR)DAT_004111dc);
              iVar5 = iVar5 + 4;
              pbVar2 = (byte *)DdeFreeDataHandle(pHVar4);
            }
            bVar1 = *_Str;
            while ((bVar1 != 0 && (*_Str != 0xd))) {
              _Str = _Str + 1;
              bVar1 = *_Str;
            }
            while( true ) {
              bVar1 = *_Str;
              pbVar2 = (byte *)CONCAT31((int3)((uint)pbVar2 >> 8),bVar1);
              if ((bVar1 != 0xd) && (bVar1 != 10)) break;
              _Str = _Str + 1;
            }
          } while (*_Str != 0);
        }
      }
    }
  }
  return pbVar2;
}



/* ==== FUN_00407bf1 @ 00407bf1 ==== 
 * signature: undefined __cdecl FUN_00407bf1(int param_1)
 * body: 00407bf1-00407e7c
 */

void __cdecl FUN_00407bf1(int param_1)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  int iVar4;
  size_t _Count;
  int iVar5;
  char *_Str;
  char local_40c [256];
  char local_30c [256];
  char local_20c [256];
  BYTE local_10c [256];
  char *local_c;
  char *local_8;
  
  if (*DAT_00410eb0 != 0) {
    iVar5 = 0;
    do {
      pcVar2 = local_c;
      if (**(char **)((int)DAT_00410eb0 + iVar5) == '\"') {
        _Str = *(char **)((int)DAT_00410eb0 + iVar5) + 1;
        pcVar3 = _strchr(_Str,0x22);
        pcVar2 = local_c;
        if (pcVar3 != (char *)0x0) {
          _strncpy(local_20c,_Str,(int)pcVar3 - (int)_Str);
          local_20c[(int)pcVar3 - (int)_Str] = '\0';
          pcVar2 = local_c;
          if (*_Str != '\0') {
            do {
              if (*_Str == '\r') break;
              _Str = _Str + 1;
            } while (*_Str != '\0');
            if (*_Str == '\0') goto LAB_00407e64;
            _Str = _Str + 2;
          }
          cVar1 = *_Str;
          while (local_c = _Str, cVar1 != '\0') {
            _Str = local_c;
            if (*local_c == '\"') {
              _Str = local_c + 1;
              local_8 = _strchr(_Str,0x22);
              pcVar2 = local_c;
              if (local_8 != (char *)0x0) {
                _Count = (int)local_8 - (int)_Str;
                _strncpy(local_30c,_Str,_Count);
                pcVar3 = local_8;
                _Str = local_8 + 1;
                local_30c[_Count] = '\0';
                pcVar2 = local_c;
                if ((*_Str == ',') && (pcVar3[2] == '\"')) {
                  _Str = pcVar3 + 3;
                  pcVar3 = _strchr(_Str,0x22);
                  pcVar2 = local_c;
                  if (pcVar3 != (char *)0x0) {
                    _strncpy(local_40c,_Str,(int)pcVar3 - (int)_Str);
                    local_40c[(int)pcVar3 - (int)_Str] = '\0';
                    iVar4 = lstrcmpiA(local_40c,
                                      (LPCSTR)(*(int *)(DAT_00410e74 + param_1 * 4) + 0x200));
                    if ((iVar4 == 0) ||
                       ((iVar4 = lstrcmpiA(local_20c,*(LPCSTR *)(DAT_00410e74 + param_1 * 4)),
                        pcVar2 = local_c, iVar4 == 0 &&
                        (iVar4 = lstrcmpiA(local_30c,
                                           (LPCSTR)(*(int *)(DAT_00410e74 + param_1 * 4) + 0x100)),
                        pcVar2 = local_c, iVar4 == 0)))) {
                      *local_c = '*';
                      wsprintfA((LPSTR)local_10c,s__ShowGroup__s_2___0040f4f8,local_20c);
                      FUN_00407e7d(local_10c);
                      wsprintfA((LPSTR)local_10c,s__ShowGroup__s_1___0040f4e4,local_20c);
                      FUN_00407e7d(local_10c);
                      wsprintfA((LPSTR)local_10c,s__DeleteItem__s___0040f4d0,local_30c);
                      FUN_00407e7d(local_10c);
                      iVar4 = FUN_00407ec4(*(char **)((int)DAT_00410eb0 + iVar5));
                      pcVar2 = local_c;
                      if ((iVar4 != 0) &&
                         (iVar4 = lstrcmpiA(local_20c,s_STARTUP_0040f4c8), pcVar2 = local_c,
                         iVar4 != 0)) {
                        wsprintfA((LPSTR)local_10c,s__DeleteGroup__s___0040f4b4,local_20c);
                        FUN_00407e7d(local_10c);
                        pcVar2 = local_c;
                      }
                    }
                  }
                }
              }
            }
            local_c = pcVar2;
            pcVar2 = local_c;
            if (*_Str != '\0') {
              do {
                if (*_Str == '\r') break;
                _Str = _Str + 1;
              } while (*_Str != '\0');
              if (*_Str == '\0') break;
              _Str = _Str + 2;
            }
            cVar1 = *_Str;
          }
        }
      }
LAB_00407e64:
      local_c = pcVar2;
      iVar5 = iVar5 + 4;
    } while (*(int *)((int)DAT_00410eb0 + iVar5) != 0);
  }
  return;
}



/* ==== FUN_00407e7d @ 00407e7d ==== 
 * signature: undefined __cdecl FUN_00407e7d(LPBYTE param_1)
 * body: 00407e7d-00407ec3
 */

void __cdecl FUN_00407e7d(LPBYTE param_1)

{
  int iVar1;
  HDDEDATA pData;
  DWORD cbOff;
  HSZ hszItem;
  UINT wFmt;
  UINT afCmd;
  
  if (DAT_00410e70 != (HCONV)0x0) {
    afCmd = 0;
    wFmt = 0;
    hszItem = (HSZ)0x0;
    cbOff = 0;
    iVar1 = lstrlenA((LPCSTR)param_1);
    pData = DdeCreateDataHandle(DAT_00410e24,param_1,iVar1 + 1,cbOff,hszItem,wFmt,afCmd);
    DdeClientTransaction((LPBYTE)pData,0xffffffff,DAT_00410e70,(HSZ)0x0,0,0x4050,1000,(LPDWORD)0x0);
  }
  return;
}



/* ==== FUN_00407ec4 @ 00407ec4 ==== 
 * signature: undefined4 __cdecl FUN_00407ec4(char * param_1)
 * body: 00407ec4-00407f16
 */

undefined4 __cdecl FUN_00407ec4(char *param_1)

{
  char cVar1;
  char *pcVar2;
  
  cVar1 = *param_1;
  pcVar2 = param_1;
  while ((cVar1 != '\0' && (*pcVar2 != '\r'))) {
    pcVar2 = pcVar2 + 1;
    cVar1 = *pcVar2;
  }
  if (*pcVar2 != '\0') {
    pcVar2 = pcVar2 + 2;
    cVar1 = *pcVar2;
    while (cVar1 != '\0') {
      cVar1 = *pcVar2;
      if (cVar1 == '\"') {
        return 0;
      }
      while ((cVar1 != '\0' && (*pcVar2 != '\r'))) {
        pcVar2 = pcVar2 + 1;
        cVar1 = *pcVar2;
      }
      if (*pcVar2 == '\0') break;
      pcVar2 = pcVar2 + 2;
      cVar1 = *pcVar2;
    }
  }
  *param_1 = '*';
  return 1;
}



/* ==== FUN_00407f17 @ 00407f17 ==== 
 * signature: undefined __cdecl FUN_00407f17(LPSTR param_1, LPCSTR param_2)
 * body: 00407f17-00407fec
 */

void __cdecl FUN_00407f17(LPSTR param_1,LPCSTR param_2)

{
  LPSTR lpString1;
  char cVar1;
  int iVar2;
  char *pcVar3;
  LPCSTR lpString2;
  CHAR local_204 [256];
  char local_104 [45];
  CHAR local_d7 [211];
  
  lstrcpyA(local_104,param_2);
  iVar2 = lstrlenA(local_104);
  if (0x30 < iVar2) {
    pcVar3 = local_104;
    while ((local_104[0] != '\0' && (*pcVar3 != '\\'))) {
      pcVar3 = pcVar3 + 1;
      local_104[0] = *pcVar3;
    }
    if (*pcVar3 != '\0') {
      lpString1 = pcVar3 + 1;
      cVar1 = *lpString1;
      lpString2 = lpString1;
      while ((cVar1 != '\0' &&
             ((*lpString2 != '\\' || (0x20 < (int)(pcVar3 + (iVar2 - (int)lpString2) + 4)))))) {
        lpString2 = lpString2 + 1;
        cVar1 = *lpString2;
      }
      if ((*lpString2 == '\\') && (4 < (int)lpString2 - (int)pcVar3)) {
        lstrcpyA(lpString1,&DAT_0040f494);
        lstrcpyA(local_204,lpString2);
        lstrcpyA(pcVar3 + 4,local_204);
      }
    }
  }
  iVar2 = lstrlenA(local_104);
  if (0x30 < iVar2) {
    lstrcpyA(local_d7,&DAT_0040f494);
  }
  lstrcatA(param_1,local_104);
  return;
}



/* ==== FUN_00407fed @ 00407fed ==== 
 * signature: char __cdecl FUN_00407fed(LPCSTR param_1)
 * body: 00407fed-00408192
 */

char __cdecl FUN_00407fed(LPCSTR param_1)

{
  LSTATUS LVar1;
  int iVar2;
  INT_PTR IVar3;
  char local_210 [256];
  int local_110 [64];
  DWORD local_10;
  DWORD local_c;
  HKEY local_8;
  
  if ((DAT_00410e44 != 0) &&
     (LVar1 = RegOpenKeyExA((HKEY)0x80000002,PTR_s_Software_Microsoft_Windows_Curre_0040f094,0,0x3f,
                            &local_8), LVar1 == 0)) {
    local_10 = 0x100;
    LVar1 = RegQueryValueExA(local_8,param_1,(LPDWORD)0x0,&local_c,(LPBYTE)local_110,&local_10);
    if (LVar1 == 0) {
      if (local_c == 1) {
        iVar2 = _atoi((char *)local_110);
      }
      else if ((local_c == 4) || ((iVar2 = -1, local_c == 3 && (local_10 == 4)))) {
        iVar2 = local_110[0];
      }
      if (iVar2 == 1) {
        FUN_00408e52(DAT_00411174,0x26,local_210,0x100);
        wsprintfA(DAT_00410e84,local_210,param_1);
        FUN_00408e52(DAT_00411174,0x27,local_210,0x100);
        lstrcatA(DAT_00410e84,local_210);
        if ((DAT_00410e5c == 0) && (DAT_004111ec == 0)) {
          IVar3 = DialogBoxParamA(DAT_00411174,(LPCSTR)0x68,DAT_00410e0c,_SharedDlg_16,0);
          if (IVar3 == 1) {
            DAT_004111ec = 1;
          }
          SetFocus(DAT_00410e08);
        }
        else {
          IVar3 = 7;
        }
        RegDeleteValueA(local_8,param_1);
        return (IVar3 == 0x3ed) + '\x01';
      }
      if (1 < iVar2) {
        local_110[0] = iVar2 + -1;
        RegSetValueExA(local_8,param_1,0,4,(BYTE *)local_110,4);
        return '\x01';
      }
    }
    RegCloseKey(local_8);
  }
  return '\0';
}



/* ==== FUN_00408193 @ 00408193 ==== 
 * signature: undefined4 __cdecl FUN_00408193(char * param_1, LPCSTR param_2, int param_3)
 * body: 00408193-00408339
 */

/* WARNING: Type propagation algorithm not settling */

undefined4 __cdecl FUN_00408193(char *param_1,LPCSTR param_2,int param_3)

{
  bool bVar1;
  char *pcVar2;
  int iVar3;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  CHAR local_34c [256];
  byte local_24c;
  char acStack_105 [257];
  
  pcVar2 = _strchr(param_1,0x2a);
  if ((pcVar2 == (char *)0x0) && (pcVar2 = _strchr(param_1,0x3f), pcVar2 == (char *)0x0)) {
    FUN_0040833a(param_1);
    if ((param_3 != 0) && (*param_2 != '\0')) {
      FUN_00409692(param_2,param_1);
    }
  }
  else {
    iVar3 = lstrlenA(param_1);
    if ((2 < iVar3) && (iVar3 = lstrcmpA(param_1 + iVar3 + -3,&DAT_0040f50c), iVar3 == 0)) {
      iVar3 = lstrlenA(param_1);
      if (iVar3 < 4) {
        return 0;
      }
      GetWindowsDirectoryA((LPSTR)((int)acStack_105 + 1),0x100);
      iVar3 = lstrcmpiA(param_1,(LPCSTR)((int)acStack_105 + 1));
      if (iVar3 == 0) {
        return 0;
      }
      GetSystemDirectoryA((LPSTR)((int)acStack_105 + 1),0x100);
      iVar3 = lstrcmpiA(param_1,(LPCSTR)((int)acStack_105 + 1));
      if (iVar3 == 0) {
        return 0;
      }
      iVar3 = lstrcmpiA(param_1,DAT_00410e78);
      if (iVar3 == 0) {
        return 0;
      }
    }
    lstrcpyA((LPSTR)((int)acStack_105 + 1),param_1);
    iVar3 = lstrlenA((LPCSTR)((int)acStack_105 + 1));
    pcVar2 = acStack_105 + iVar3;
    if ((uint)((int)acStack_105 + 1U) < pcVar2) {
      do {
        if (*pcVar2 == '\\') goto LAB_004082c9;
        pcVar2 = pcVar2 + -1;
      } while ((uint)((int)acStack_105 + 1U) < pcVar2);
    }
    if (*pcVar2 == '\\') {
LAB_004082c9:
      pcVar2 = pcVar2 + 1;
    }
    bVar1 = FUN_004089fb((LPCSTR)((int)acStack_105 + 1),7,local_34c);
    iVar3 = CONCAT31(extraout_var,bVar1);
    while (iVar3 == 0) {
      if ((local_24c & 0x10) == 0) {
        lstrcpyA(pcVar2,local_34c);
        FUN_0040833a((LPCSTR)((int)acStack_105 + 1));
      }
      bVar1 = FUN_00408a3f(local_34c);
      iVar3 = CONCAT31(extraout_var_00,bVar1);
    }
    FUN_00408a7c((int)local_34c);
  }
  return 1;
}



/* ==== FUN_0040833a @ 0040833a ==== 
 * signature: undefined __cdecl FUN_0040833a(LPCSTR param_1)
 * body: 0040833a-004083d3
 */

void __cdecl FUN_0040833a(LPCSTR param_1)

{
  int iVar1;
  int iVar2;
  CHAR local_104 [256];
  
  FUN_004089db(param_1,0);
  FUN_00408958(param_1);
  iVar1 = lstrlenA(param_1);
  if ((4 < iVar1) && (DAT_00410e1c != 0)) {
    iVar2 = lstrcmpiA(param_1 + iVar1 + -4,&DAT_0040f520);
    if (iVar2 == 0) {
      lstrcpyA(local_104,param_1);
      lstrcpyA(local_104 + iVar1 + -4,&DAT_0040f518);
      FUN_00408958(local_104);
      lstrcpyA(local_104 + iVar1 + -4,&DAT_0040f510);
      FUN_00408958(local_104);
    }
  }
  return;
}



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



/* ==== FUN_00408579 @ 00408579 ==== 
 * signature: undefined4 __stdcall FUN_00408579(void)
 * body: 00408579-0040878e
 */

undefined4 FUN_00408579(void)

{
  LSTATUS LVar1;
  int iVar2;
  HWND pHVar3;
  char local_310 [256];
  char local_210 [256];
  int local_110 [64];
  DWORD local_10;
  DWORD local_c;
  HKEY local_8;
  
  if (DAT_00410e1c == 0) {
    return 0;
  }
  LVar1 = RegOpenKeyExA((HKEY)0x80000002,s_Software_Borland_Database_Engine_0040f5d4,0,0x3f,&local_8
                       );
  if (LVar1 != 0) {
    return 0;
  }
  local_c = 0x100;
  LVar1 = RegQueryValueExA(local_8,s_UseCount_0040f5c8,(LPDWORD)0x0,&local_10,(LPBYTE)local_110,
                           &local_c);
  if (LVar1 == 0) {
    if (local_10 == 1) {
      iVar2 = _atoi((char *)local_110);
    }
    else if ((local_10 == 4) || ((iVar2 = -1, local_10 == 3 && (local_c == 4)))) {
      iVar2 = local_110[0];
    }
    if (iVar2 == 1) {
      do {
        pHVar3 = FindWindowA(s_IB_Server_0040f5bc,(LPCSTR)0x0);
        if (pHVar3 == (HWND)0x0) {
          iVar2 = 5;
        }
        else {
          FUN_00408e52(DAT_00411174,0x1c,local_210,0x100);
          FUN_00408e52(DAT_00411174,0x19,local_310,0x100);
          iVar2 = MessageBoxA(DAT_00410e0c,local_210,local_310,2);
          if (iVar2 == 3) {
            return 1;
          }
        }
      } while (iVar2 != 5);
      RegCloseKey(local_8);
      FUN_0040878f(s_Software_Borland_Database_Engine_0040f5d4,2);
      FUN_0040878f(s_Software_Borland_BLW32_0040f5a4,2);
      LVar1 = RegOpenKeyExA((HKEY)0x80000002,s_Software_Borland_0040f590,0,0x3f,&local_8);
      if (LVar1 != 0) {
        return 0;
      }
      LVar1 = RegEnumValueA(local_8,0,(LPSTR)local_110,&local_c,(LPDWORD)0x0,(LPDWORD)0x0,
                            (LPBYTE)0x0,(LPDWORD)0x0);
      if (LVar1 != 0) {
        local_c = 0x100;
        LVar1 = RegEnumKeyExA(local_8,0,(LPSTR)local_110,&local_c,(LPDWORD)0x0,(LPSTR)0x0,
                              (LPDWORD)0x0,(PFILETIME)0x0);
        RegCloseKey(local_8);
        if (LVar1 == 0) {
          return 0;
        }
        RegDeleteKeyA((HKEY)0x80000002,s_Software_Borland_0040f590);
        return 0;
      }
    }
    else {
      if (iVar2 < 2) {
        return 0;
      }
      wsprintfA((LPSTR)local_110,&DAT_0040f58c,iVar2 + -1);
      iVar2 = lstrlenA((LPCSTR)local_110);
      RegSetValueExA(local_8,s_UseCount_0040f5c8,0,1,(BYTE *)local_110,iVar2 + 1);
    }
  }
  RegCloseKey(local_8);
  return 0;
}



/* ==== FUN_0040878f @ 0040878f ==== 
 * signature: undefined __cdecl FUN_0040878f(LPCSTR param_1, int param_2)
 * body: 0040878f-004088c0
 */

void __cdecl FUN_0040878f(LPCSTR param_1,int param_2)

{
  int iVar1;
  LSTATUS LVar2;
  int iVar3;
  HKEY hKey;
  CHAR local_190;
  CHAR aCStack_18f [383];
  DWORD local_10;
  HKEY local_c;
  HKEY local_8;
  
  iVar3 = 0;
  do {
    lstrcpyA(&local_190,param_1);
    lstrcatA(&local_190,&DAT_0040f0c8);
    iVar1 = lstrlenA(param_1);
    if (DAT_00410e1c == 0) {
      LVar2 = RegOpenKeyA((HKEY)0x80000000,param_1,&local_8);
      if (LVar2 == 0) {
        LVar2 = RegEnumKeyA(local_8,0,aCStack_18f + iVar1,0x100);
        RegCloseKey(local_8);
        if (LVar2 == 0) {
          FUN_0040878f(&local_190,param_2);
          goto LAB_0040888e;
        }
      }
LAB_0040888c:
      iVar3 = 0x800;
    }
    else {
      LVar2 = RegOpenKeyExA(*(HKEY *)(&DAT_0040f068 + param_2 * 4),param_1,0,0x3f,&local_c);
      if (LVar2 != 0) goto LAB_0040888c;
      local_10 = 0x100;
      LVar2 = RegEnumKeyExA(local_c,0,aCStack_18f + iVar1,&local_10,(LPDWORD)0x0,(LPSTR)0x0,
                            (LPDWORD)0x0,(PFILETIME)0x0);
      RegCloseKey(local_c);
      if (LVar2 != 0) goto LAB_0040888c;
      FUN_0040878f(&local_190,param_2);
    }
LAB_0040888e:
    iVar3 = iVar3 + 1;
    if (0x7ff < iVar3) {
      if (DAT_00410e1c == 0) {
        hKey = (HKEY)0x80000000;
      }
      else {
        hKey = *(HKEY *)(&DAT_0040f068 + param_2 * 4);
      }
      RegDeleteKeyA(hKey,param_1);
      return;
    }
  } while( true );
}



/* ==== FUN_004088c1 @ 004088c1 ==== 
 * signature: undefined __stdcall FUN_004088c1(void)
 * body: 004088c1-00408914
 */

void FUN_004088c1(void)

{
  _OSVERSIONINFOA local_98;
  
  local_98.dwOSVersionInfoSize = 0x94;
  GetVersionExA(&local_98);
  DAT_00410e1c = 1;
  if (local_98.dwPlatformId != 2) {
    DAT_00410e1c = 2;
  }
  if (3 < local_98.dwMajorVersion) {
    DAT_00410e44 = 1;
  }
  return;
}



/* ==== FUN_00408915 @ 00408915 ==== 
 * signature: bool __cdecl FUN_00408915(LPCSTR param_1)
 * body: 00408915-00408957
 */

bool __cdecl FUN_00408915(LPCSTR param_1)

{
  BOOL BVar1;
  
  FUN_004089db(param_1,0);
  BVar1 = RemoveDirectoryA(param_1);
  if (((DAT_00410e44 != 0) && (BVar1 != 0)) && (DAT_004111e8 != (code *)0x0)) {
    (*DAT_004111e8)(0x10,1,param_1,0);
  }
  return BVar1 == 0;
}



/* ==== FUN_00408958 @ 00408958 ==== 
 * signature: bool __cdecl FUN_00408958(LPCSTR param_1)
 * body: 00408958-004089da
 */

bool __cdecl FUN_00408958(LPCSTR param_1)

{
  int iVar1;
  BOOL BVar2;
  CHAR local_104 [256];
  
  lstrcpyA(local_104,param_1);
  FUN_00408a93(local_104,1);
  iVar1 = lstrcmpiA(local_104,DAT_00410e8c);
  if (iVar1 == 0) {
    DAT_0041116c = 1;
  }
  BVar2 = DeleteFileA(param_1);
  if (((DAT_00410e44 != 0) && (BVar2 != 0)) && (DAT_004111e8 != (code *)0x0)) {
    (*DAT_004111e8)(4,1,param_1,0);
  }
  return BVar2 == 0;
}



/* ==== FUN_004089db @ 004089db ==== 
 * signature: bool __cdecl FUN_004089db(LPCSTR param_1, DWORD param_2)
 * body: 004089db-004089fa
 */

bool __cdecl FUN_004089db(LPCSTR param_1,DWORD param_2)

{
  BOOL BVar1;
  
  if (param_2 == 0) {
    param_2 = 0x80;
  }
  BVar1 = SetFileAttributesA(param_1,param_2);
  return BVar1 == 0;
}



/* ==== FUN_004089fb @ 004089fb ==== 
 * signature: bool __cdecl FUN_004089fb(LPCSTR param_1, undefined4 param_2, LPSTR param_3)
 * body: 004089fb-00408a3e
 */

bool __cdecl FUN_004089fb(LPCSTR param_1,undefined4 param_2,LPSTR param_3)

{
  HANDLE pvVar1;
  
  pvVar1 = FindFirstFileA(param_1,(LPWIN32_FIND_DATAA)(param_3 + 0x108));
  *(HANDLE *)(param_3 + 0x104) = pvVar1;
  if (pvVar1 != (HANDLE)0xffffffff) {
    lstrcpyA(param_3,param_3 + 0x134);
    *(DWORD *)(param_3 + 0x100) = ((LPWIN32_FIND_DATAA)(param_3 + 0x108))->dwFileAttributes;
  }
  return pvVar1 == (HANDLE)0xffffffff;
}



/* ==== FUN_00408a3f @ 00408a3f ==== 
 * signature: bool __cdecl FUN_00408a3f(LPSTR param_1)
 * body: 00408a3f-00408a7b
 */

bool __cdecl FUN_00408a3f(LPSTR param_1)

{
  BOOL BVar1;
  
  BVar1 = FindNextFileA(*(HANDLE *)(param_1 + 0x104),(LPWIN32_FIND_DATAA)(param_1 + 0x108));
  if (BVar1 != 0) {
    lstrcpyA(param_1,param_1 + 0x134);
    *(DWORD *)(param_1 + 0x100) = ((LPWIN32_FIND_DATAA)(param_1 + 0x108))->dwFileAttributes;
  }
  return BVar1 == 0;
}



/* ==== FUN_00408a7c @ 00408a7c ==== 
 * signature: undefined __cdecl FUN_00408a7c(int param_1)
 * body: 00408a7c-00408a92
 */

void __cdecl FUN_00408a7c(int param_1)

{
  if (*(HANDLE *)(param_1 + 0x104) != (HANDLE)0xffffffff) {
    FindClose(*(HANDLE *)(param_1 + 0x104));
  }
  return;
}



/* ==== FUN_00408a93 @ 00408a93 ==== 
 * signature: undefined __cdecl FUN_00408a93(char * param_1, int param_2)
 * body: 00408a93-00408c30
 */

void __cdecl FUN_00408a93(char *param_1,int param_2)

{
  char cVar1;
  bool bVar2;
  char *pcVar3;
  int iVar4;
  uint uVar5;
  undefined3 extraout_var;
  LPCSTR pCVar6;
  CHAR local_348 [256];
  CHAR local_248 [568];
  char local_10 [16];
  
  if (DAT_00410e1c != 0) {
    pcVar3 = _strchr(param_1,0x5c);
    if (pcVar3 == (char *)0x0) {
      lstrcpyA(local_348,param_1);
      __getcwd(param_1,0x100);
      iVar4 = lstrlenA(param_1);
      if (param_1[iVar4 + -1] != '\\') {
        lstrcatA(param_1,&DAT_0040f0c8);
      }
      lstrcatA(param_1,local_348);
    }
    if (DAT_0040ff3c < 2) {
      uVar5 = *(ushort *)(PTR_DAT_0040fd30 + *param_1 * 2) & 0x103;
    }
    else {
      uVar5 = __isctype((int)*param_1,0x103);
    }
    if ((uVar5 != 0) && (param_1[1] == ':')) {
      iVar4 = FID_conflict___toupper_lk((int)*param_1);
      *param_1 = (char)iVar4;
    }
    pcVar3 = param_1;
    if ((*param_1 == '\\') && (param_1[1] == '\\')) {
      pcVar3 = param_1 + 2;
      cVar1 = *pcVar3;
      while (cVar1 != '\0') {
        if (*pcVar3 == '\\') goto LAB_00408b6d;
        pcVar3 = pcVar3 + 1;
        cVar1 = *pcVar3;
      }
      if (*pcVar3 == '\\') {
LAB_00408b6d:
        pcVar3 = pcVar3 + 1;
      }
    }
    cVar1 = *pcVar3;
    while (cVar1 != '\0') {
      if (*pcVar3 == '\\') goto LAB_00408b83;
      pcVar3 = pcVar3 + 1;
      cVar1 = *pcVar3;
    }
    if (*pcVar3 == '\\') {
LAB_00408b83:
      pcVar3 = pcVar3 + 1;
    }
    cVar1 = *pcVar3;
    while (cVar1 != '\0') {
      cVar1 = *pcVar3;
      pCVar6 = pcVar3;
      while ((cVar1 != '\0' && (*pCVar6 != '\\'))) {
        pCVar6 = pCVar6 + 1;
        cVar1 = *pCVar6;
      }
      lstrcpyA(local_348,pCVar6);
      *pCVar6 = '\0';
      bVar2 = FUN_004089fb(param_1,0x17,local_248);
      if (CONCAT31(extraout_var,bVar2) == 0) {
        if ((param_2 == 0) && (local_10[0] != '\0')) {
          pCVar6 = local_10;
        }
        else {
          pCVar6 = local_248;
        }
        lstrcpyA(pcVar3,pCVar6);
        FUN_00408a7c((int)local_248);
      }
      iVar4 = lstrlenA(param_1);
      pcVar3 = param_1 + iVar4;
      lstrcatA(param_1,local_348);
      if (*pcVar3 == '\\') {
        pcVar3 = pcVar3 + 1;
      }
      cVar1 = *pcVar3;
    }
  }
  return;
}



/* ==== FUN_00408c31 @ 00408c31 ==== 
 * signature: int __cdecl FUN_00408c31(LPCSTR param_1)
 * body: 00408c31-00408c41
 */

int __cdecl FUN_00408c31(LPCSTR param_1)

{
  DWORD DVar1;
  
  DVar1 = GetFileAttributesA(param_1);
  return -(uint)(DVar1 == 0xffffffff);
}



/* ==== FUN_00408c42 @ 00408c42 ==== 
 * signature: undefined4 __cdecl FUN_00408c42(LPCSTR param_1)
 * body: 00408c42-00408ce2
 */

undefined4 __cdecl FUN_00408c42(LPCSTR param_1)

{
  HFILE hFile;
  undefined4 uVar1;
  CHAR local_10c [256];
  LONG local_c;
  short local_6;
  
  uVar1 = 0;
  lstrcpyA(local_10c,param_1);
  FUN_00408a93(local_10c,0);
  if (DAT_00410e1c != 0) {
    hFile = _lopen(param_1,0);
    if (-1 < hFile) {
      _lread(hFile,&local_6,2);
      if (local_6 == 0x5a4d) {
        _llseek(hFile,0x3c,0);
        _lread(hFile,&local_c,4);
        _llseek(hFile,local_c,0);
        _lread(hFile,&local_6,2);
        if (local_6 == 0x4550) {
          uVar1 = 1;
        }
      }
      _lclose(hFile);
    }
  }
  return uVar1;
}



/* ==== FUN_00408ce3 @ 00408ce3 ==== 
 * signature: undefined __cdecl FUN_00408ce3(HWND param_1)
 * body: 00408ce3-00408db5
 */

void __cdecl FUN_00408ce3(HWND param_1)

{
  HANDLE h;
  int iVar1;
  LOGFONTA local_50;
  tagRECT local_14;
  
  GetWindowRect(param_1,&local_14);
  local_14.left = local_14.left + local_14.left / 6;
  local_14.right = local_14.right + local_14.right / 6;
  MoveWindow(param_1,local_14.left,local_14.top,local_14.right - local_14.left,
             local_14.bottom - local_14.top,0);
  if ((DAT_00410e44 != 0) && (DAT_00411194 != (code *)0x0)) {
    (*DAT_00411194)(param_1,0x38);
  }
  if (DAT_004111d4 == (HFONT)0x0) {
    DAT_004111d4 = (HFONT)0x0;
    h = (HANDLE)SendMessageA(param_1,0x31,0,0);
    if (h != (HANDLE)0x0) {
      iVar1 = GetObjectA(h,0x3c,&local_50);
      if (iVar1 != 0) {
        local_50.lfCharSet = DAT_00410e3c;
        local_50.lfWeight = 300;
        DAT_004111d4 = CreateFontIndirectA(&local_50);
      }
    }
  }
  if (DAT_004111d4 != (HFONT)0x0) {
    EnumChildWindows(param_1,FUN_00408db6,(LPARAM)DAT_004111d4);
  }
  return;
}



/* ==== FUN_00408db6 @ 00408db6 ==== 
 * signature: undefined4 __stdcall FUN_00408db6(HWND param_1, WPARAM param_2)
 * body: 00408db6-00408e51
 */

undefined4 FUN_00408db6(HWND param_1,WPARAM param_2)

{
  HWND hWnd;
  tagRECT local_24;
  tagPOINT local_14;
  tagPOINT local_c;
  
  GetWindowRect(param_1,&local_24);
  hWnd = GetParent(param_1);
  local_c.y = local_24.top;
  local_c.x = local_24.left;
  ScreenToClient(hWnd,&local_c);
  local_14.x = local_24.right;
  local_14.y = local_24.bottom;
  ScreenToClient(hWnd,&local_14);
  local_c.x = local_c.x + local_c.x / 6;
  local_14.x = local_14.x + local_14.x / 6;
  MoveWindow(param_1,local_c.x,local_c.y,local_14.x - local_c.x,local_14.y - local_c.y,0);
  SendMessageA(param_1,0x30,param_2,0);
  return 1;
}



/* ==== FUN_00408e52 @ 00408e52 ==== 
 * signature: DWORD __cdecl FUN_00408e52(HINSTANCE param_1, UINT param_2, char * param_3, DWORD param_4)
 * body: 00408e52-00408ef9
 */

DWORD __cdecl FUN_00408e52(HINSTANCE param_1,UINT param_2,char *param_3,DWORD param_4)

{
  DWORD DVar1;
  char *lpString1;
  CHAR local_224 [512];
  CHAR local_24 [32];
  
  wsprintfA(local_24,s_Msg_d_0040f60c,param_2);
  DVar1 = GetPrivateProfileStringA
                    (s_Language_0040f5fc,local_24,&DAT_0040f608,param_3,param_4,DAT_00411198);
  if ((*param_3 == '\x7f') && (DVar1 == 1)) {
    LoadStringA(param_1,param_2,param_3,param_4);
  }
  else {
    while( true ) {
      lpString1 = _strchr(param_3,0x7c);
      if (lpString1 == (char *)0x0) break;
      lstrcpyA(local_224,lpString1 + 1);
      lstrcpyA(lpString1,&DAT_0040f5f8);
      lstrcpyA(lpString1 + 2,local_224);
    }
  }
  return DVar1;
}



/* ==== FUN_00408efa @ 00408efa ==== 
 * signature: undefined __cdecl FUN_00408efa(LPCSTR param_1)
 * body: 00408efa-00408f4f
 */

void __cdecl FUN_00408efa(LPCSTR param_1)

{
  SC_HANDLE hSCManager;
  SC_HANDLE hService;
  _SERVICE_STATUS local_1c;
  
  hSCManager = OpenSCManagerA((LPCSTR)0x0,(LPCSTR)0x0,1);
  if (hSCManager != (SC_HANDLE)0x0) {
    hService = OpenServiceA(hSCManager,param_1,0x10020);
    if (hService != (SC_HANDLE)0x0) {
      ControlService(hService,1,&local_1c);
      DeleteService(hService);
      CloseServiceHandle(hService);
    }
    CloseServiceHandle(hSCManager);
  }
  return;
}



/* ==== FUN_00408f50 @ 00408f50 ==== 
 * signature: undefined __cdecl FUN_00408f50(char * param_1)
 * body: 00408f50-00409219
 */

/* WARNING: Type propagation algorithm not settling */

void __cdecl FUN_00408f50(char *param_1)

{
  char cVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  size_t _MaxCount;
  UINT uBytes;
  UINT UVar5;
  char *pcVar6;
  CHAR local_520 [260];
  CHAR local_41c [250];
  CHAR aCStack_322 [10];
  CHAR local_318 [260];
  char local_214 [259];
  char acStack_111 [261];
  HFILE local_c;
  HFILE local_8;
  
  GetWindowsDirectoryA(local_41c,0x104);
  lstrcatA(local_41c,s__SYSTEM_INI_0040f638);
  lstrcpyA(local_318,local_41c);
  pcVar6 = s__GLBS383_TMP_0040f628;
  iVar4 = lstrlenA(local_318);
  lstrcpyA(aCStack_322 + iVar4,pcVar6);
  local_8 = _lopen(local_41c,0);
  if (local_8 != -1) {
    local_c = _lcreat(local_318,0);
    if (local_c == -1) {
      _lclose(local_8);
    }
    else {
      bVar2 = false;
      bVar3 = false;
      _memset(DAT_00410dfc,0,0x400);
      DAT_00411180 = 0;
      DAT_00410e98 = 0;
      GetSystemDirectoryA((LPSTR)((int)acStack_111 + 1),0x104);
      iVar4 = lstrlenA((LPCSTR)((int)acStack_111 + 1));
      if (acStack_111[iVar4] != '\\') {
        lstrcatA((LPSTR)((int)acStack_111 + 1),&DAT_0040f0c8);
      }
      _MaxCount = lstrlenA((LPCSTR)((int)acStack_111 + 1));
      iVar4 = __strnicmp((char *)((int)acStack_111 + 1),param_1,_MaxCount);
      pcVar6 = param_1;
      if (iVar4 == 0) {
        iVar4 = lstrlenA((LPCSTR)((int)acStack_111 + 1));
        pcVar6 = param_1 + iVar4;
      }
      lstrcpyA((LPSTR)((int)acStack_111 + 1),pcVar6);
      do {
        iVar4 = FUN_00406209(local_214,0x104,local_8,1);
        if (iVar4 == 0) {
          _lclose(local_8);
          _lclose(local_c);
          if (bVar3) {
            FUN_00408958(local_41c);
            FUN_0040a8c0(local_318,local_41c);
            return;
          }
          goto LAB_00409204;
        }
        pcVar6 = local_214;
        cVar1 = local_214[0];
        while ((cVar1 != '\0' && ((*pcVar6 == ' ' || (*pcVar6 == '\t'))))) {
          pcVar6 = pcVar6 + 1;
          cVar1 = *pcVar6;
        }
        if (bVar2) {
          if (*pcVar6 == '[') {
            bVar2 = false;
          }
          else {
            iVar4 = __strnicmp(pcVar6,s_device__0040f620,7);
            if (iVar4 == 0) {
              iVar4 = lstrcmpiA(pcVar6 + 7,(LPCSTR)((int)acStack_111 + 1));
              if ((iVar4 == 0) || (iVar4 = lstrcmpiA(pcVar6 + 7,param_1), iVar4 == 0)) {
                lstrcpyA(local_520,local_214);
                bVar3 = true;
                local_214[0] = ';';
                lstrcpyA((LPSTR)((int)local_214 + 1),local_520);
              }
            }
          }
        }
        else {
          iVar4 = __strnicmp(pcVar6,s__386Enh__0040f614,8);
          if (iVar4 == 0) {
            bVar2 = true;
          }
        }
        lstrcatA(local_214,&DAT_0040f5f8);
        uBytes = lstrlenA(local_214);
        UVar5 = _lwrite(local_c,local_214,uBytes);
      } while (UVar5 == uBytes);
      _lclose(local_8);
      _lclose(local_c);
LAB_00409204:
      FUN_00408958(local_318);
    }
  }
  return;
}



/* ==== FUN_0040921a @ 0040921a ==== 
 * signature: undefined __stdcall FUN_0040921a(void)
 * body: 0040921a-004093f2
 */

void FUN_0040921a(void)

{
  int *piVar1;
  HPALETTE ho;
  UINT UVar2;
  uint iCharSet;
  int iVar3;
  HGLOBAL pvVar4;
  LOGPALETTE *plpal;
  int iVar5;
  int cWidth;
  int cEscapement;
  int cOrientation;
  int cWeight;
  DWORD bItalic;
  DWORD bUnderline;
  DWORD bStrikeOut;
  DWORD iOutPrecision;
  DWORD iClipPrecision;
  DWORD iQuality;
  DWORD iPitchAndFamily;
  CHAR *pszFaceName;
  CHAR local_11c [256];
  int local_1c;
  BYTE local_18;
  BYTE local_14;
  undefined4 local_10;
  HDC local_c;
  short local_8;
  short local_6;
  
  local_c = GetDC(DAT_00410e0c);
  GetPrivateProfileStringA
            (s_Settings_0040f174,s_Title_Font_0040f658,s_Times_New_Roman_0040f664,local_11c,0x100,
             DAT_00411198);
  UVar2 = GetPrivateProfileIntA(s_Settings_0040f174,s_Font_Character_Set_0040f644,0,DAT_00411198);
  pszFaceName = local_11c;
  iCharSet = UVar2 & 0xff;
  iPitchAndFamily = 0x10;
  iQuality = 0;
  iClipPrecision = 0;
  iOutPrecision = 0;
  bStrikeOut = 0;
  bUnderline = 0;
  bItalic = 1;
  cWeight = 700;
  cOrientation = 0;
  cEscapement = 0;
  cWidth = 0;
  iVar5 = 0x48;
  DAT_00410e3c = (char)UVar2;
  iVar3 = GetDeviceCaps(local_c,0x5a);
  iVar3 = MulDiv(0x10,iVar3,iVar5);
  DAT_00410e68 = CreateFontA(-iVar3,cWidth,cEscapement,cOrientation,cWeight,bItalic,bUnderline,
                             bStrikeOut,iCharSet,iOutPrecision,iClipPrecision,iQuality,
                             iPitchAndFamily,pszFaceName);
  iVar3 = GetDeviceCaps(local_c,0xc);
  iVar5 = GetDeviceCaps(local_c,0xe);
  DAT_00410ebc = GetDeviceCaps(local_c,8);
  DAT_00410ec0 = GetDeviceCaps(local_c,10);
  if (7 < (short)((short)iVar3 * (short)iVar5)) {
    pvVar4 = GlobalAlloc(0x42,0x184);
    plpal = GlobalLock(pvVar4);
    plpal->palNumEntries = 0x60;
    plpal->palVersion = 0x300;
    local_6 = 0;
    do {
      local_8 = 0;
      do {
        local_10 = 0x5f;
        iVar3 = (int)local_8;
        piVar1 = &local_1c + iVar3;
        iVar3 = (*(int *)(&DAT_004111bc + iVar3 * 4) * (int)local_6) / 0x5f +
                *(int *)(&DAT_004111b0 + iVar3 * 4);
        *piVar1 = iVar3;
        if (iVar3 < 0) {
          *piVar1 = 0;
        }
        if (0xff < *piVar1) {
          *piVar1 = 0xff;
        }
        local_8 = local_8 + 1;
      } while (local_8 < 3);
      iVar3 = (int)local_6;
      local_6 = local_6 + 1;
      plpal->palPalEntry[iVar3].peRed = (BYTE)local_1c;
      plpal->palPalEntry[iVar3].peGreen = local_18;
      plpal->palPalEntry[iVar3].peBlue = local_14;
      plpal->palPalEntry[iVar3].peFlags = '\0';
      ho = DAT_00410e90;
    } while (local_6 < 0x60);
    DAT_00410e90 = CreatePalette(plpal);
    pvVar4 = GlobalHandle(plpal);
    GlobalFree(pvVar4);
    SelectPalette(local_c,DAT_00410e90,0);
    if (ho != (HPALETTE)0x0) {
      DeleteObject(ho);
    }
    RealizePalette(local_c);
  }
  ReleaseDC(DAT_00410e0c,local_c);
  return;
}



/* ==== FUN_004093f3 @ 004093f3 ==== 
 * signature: undefined __stdcall FUN_004093f3(void)
 * body: 004093f3-00409628
 */

void FUN_004093f3(void)

{
  char cVar1;
  int iVar2;
  DWORD DVar3;
  UINT uBytes;
  char *pcVar4;
  char *pcVar5;
  char *pcVar6;
  char *pcVar7;
  CHAR local_14c [256];
  CHAR local_4c [68];
  char *local_8;
  
  if (DAT_00410ee0 != '\0') {
    GetWindowsDirectoryA(local_14c,0x100);
    iVar2 = lstrlenA(local_14c);
    if (local_14c[iVar2 + -1] != '\\') {
      lstrcatA(local_14c,&DAT_0040f0c8);
    }
    lstrcatA(local_14c,&DAT_00410ee0);
    local_8 = (char *)_lcreat(local_14c,0);
    if (local_8 != (char *)0xffffffff) {
      DVar3 = GetPrivateProfileStringA
                        (s_Language_0040f5fc,s_Msg1000_0040fc98,&DAT_0040f608,DAT_004111dc,0x4000,
                         DAT_00411198);
      if ((*DAT_004111dc == '\x7f') && (DVar3 == 1)) {
        lstrcpyA(DAT_004111dc,s_START_COMPONENT_NAME____WORKSTAT_0040f6b0);
      }
      else {
        while (pcVar7 = _strchr(DAT_004111dc,0x5e), pcVar7 != (char *)0x0) {
          cVar1 = *pcVar7;
          pcVar6 = pcVar7;
          while (cVar1 != '\0') {
            pcVar6 = pcVar6 + 1;
            cVar1 = *pcVar6;
          }
          for (; pcVar7 <= pcVar6; pcVar6 = pcVar6 + -1) {
            pcVar6[1] = *pcVar6;
          }
          *pcVar7 = '\r';
          pcVar7[1] = '\n';
        }
      }
      FUN_00409629(local_4c);
      cVar1 = *DAT_004111dc;
      pcVar6 = DAT_004111dc;
      pcVar7 = local_8;
      while (cVar1 != '\0') {
        if ((((*pcVar6 == '%') && (cVar1 = pcVar6[1], '0' < cVar1)) && (cVar1 < '9')) &&
           (pcVar6[2] == '%')) {
          if (cVar1 < '5') {
            pcVar7 = s_START_COMPONENT_NAME____WORKSTAT_0040f6b0 + cVar1 * 0x80 + 0x30;
          }
          else if (cVar1 == '5') {
            pcVar7 = s_Rollback_0040f6a4;
            if (DAT_00410e9c == 0) {
              pcVar7 = s_Uninstall_0040f698;
            }
          }
          else if (cVar1 == '6') {
            pcVar7 = local_4c;
          }
          else if (cVar1 == '7') {
            pcVar7 = s_Failed_0040f690;
            if (DAT_00410e6c == 0) {
              pcVar7 = s_Success_0040f688;
            }
          }
          else if ((cVar1 == '8') && (pcVar7 = s_Canceled_by_user_0040f674, DAT_00410e6c == 0)) {
            pcVar7 = &DAT_0040f1ac;
          }
          iVar2 = lstrlenA(pcVar7);
          iVar2 = iVar2 + -3;
          if (iVar2 < 1) {
            if (iVar2 < 0) {
              pcVar5 = pcVar6 + 3;
              cVar1 = *pcVar5;
              while (cVar1 != '\0') {
                pcVar5[iVar2] = *pcVar5;
                pcVar5 = pcVar5 + 1;
                cVar1 = *pcVar5;
              }
              pcVar5[iVar2] = '\0';
            }
          }
          else {
            pcVar5 = pcVar6 + 3;
            cVar1 = *pcVar5;
            pcVar4 = pcVar5;
            while (cVar1 != '\0') {
              pcVar4 = pcVar4 + 1;
              cVar1 = *pcVar4;
            }
            for (; pcVar5 <= pcVar4; pcVar4 = pcVar4 + -1) {
              pcVar4[iVar2] = *pcVar4;
            }
          }
          cVar1 = *pcVar7;
          while (cVar1 != '\0') {
            cVar1 = *pcVar7;
            pcVar7 = pcVar7 + 1;
            *pcVar6 = cVar1;
            pcVar6 = pcVar6 + 1;
            cVar1 = *pcVar7;
          }
          pcVar6 = pcVar6 + -1;
        }
        pcVar6 = pcVar6 + 1;
        cVar1 = *pcVar6;
      }
      uBytes = lstrlenA(DAT_004111dc);
      _lwrite((HFILE)local_8,DAT_004111dc,uBytes);
      _lclose((HFILE)local_8);
    }
  }
  return;
}



/* ==== FUN_00409629 @ 00409629 ==== 
 * signature: undefined __cdecl FUN_00409629(LPSTR param_1)
 * body: 00409629-00409670
 */

void __cdecl FUN_00409629(LPSTR param_1)

{
  _SYSTEMTIME local_14;
  
  GetLocalTime(&local_14);
  wsprintfA(param_1,s__02d__02d__02d__d__02d_0040fca0,(uint)local_14.wMonth,(uint)local_14.wDay,
            (uint)local_14.wYear % 100,(uint)local_14.wHour,(uint)local_14.wMinute);
  return;
}



/* ==== FUN_00409671 @ 00409671 ==== 
 * signature: CHAR __stdcall FUN_00409671(void)
 * body: 00409671-00409691
 */

CHAR FUN_00409671(void)

{
  CHAR local_100 [256];
  
  GetTempPathA(0x100,local_100);
  return local_100[0];
}



/* ==== FUN_00409692 @ 00409692 ==== 
 * signature: undefined __cdecl FUN_00409692(LPCSTR param_1, LPCSTR param_2)
 * body: 00409692-00409870
 */

/* WARNING: Type propagation algorithm not settling */

void __cdecl FUN_00409692(LPCSTR param_1,LPCSTR param_2)

{
  BOOL BVar1;
  char *pcVar2;
  int iVar3;
  HFILE hFile;
  UINT uBytes;
  CHAR local_504 [512];
  CHAR local_304 [256];
  CHAR local_204 [255];
  char acStack_105 [257];
  
  BVar1 = CopyFileA(param_1,param_2,0);
  if (BVar1 == 0) {
    FUN_00409871(local_304,param_2);
    BVar1 = CopyFileA(param_1,local_304,0);
    if (BVar1 == 0) {
      FUN_0040833a(param_2);
    }
    else {
      DAT_00410e4c = 1;
      FUN_0040833a(param_1);
      lstrcpyA(local_204,local_304);
      lstrcpyA(acStack_105 + 1,param_2);
      FUN_00408a93(local_204,0);
      FUN_00408a93(acStack_105 + 1,0);
      if (DAT_00410e1c == 1) {
        MoveFileExA(local_204,param_2,4);
      }
      else if (DAT_00410e1c == 2) {
        WritePrivateProfileStringA
                  (s_rename_0040fce0,acStack_105 + 1,local_204,s_WININIT_INI_0040fce8);
      }
      else {
        pcVar2 = FUN_004098b9(acStack_105 + 1);
        wsprintfA(local_504,s_del__s_rename__s__s_0040fcc8,acStack_105 + 1,local_204,pcVar2);
        GetWindowsDirectoryA(acStack_105 + 1,0x100);
        iVar3 = lstrlenA(acStack_105 + 1);
        if (acStack_105[iVar3] != '\\') {
          lstrcatA(acStack_105 + 1,&DAT_0040f0c8);
        }
        lstrcatA(acStack_105 + 1,s__MSSETUP_BAT_0040fcb8);
        hFile = _lopen(acStack_105 + 1,1);
        if (hFile == -1) {
          hFile = _lcreat(acStack_105 + 1,0);
        }
        else {
          _llseek(hFile,0,2);
        }
        if (hFile != -1) {
          uBytes = lstrlenA(local_504);
          _lwrite(hFile,local_504,uBytes);
          _lclose(hFile);
        }
      }
    }
  }
  else {
    FUN_0040833a(param_1);
  }
  return;
}



/* ==== FUN_00409871 @ 00409871 ==== 
 * signature: undefined __cdecl FUN_00409871(LPSTR param_1, LPCSTR param_2)
 * body: 00409871-004098b8
 */

void __cdecl FUN_00409871(LPSTR param_1,LPCSTR param_2)

{
  char *pcVar1;
  int iVar2;
  
  do {
    lstrcpyA(param_1,param_2);
    pcVar1 = FUN_004098b9(param_1);
    wsprintfA(pcVar1,s__GLU_04x_TMP_0040fcf4,(uint)(ushort)DAT_00410e58);
    DAT_00410e58 = DAT_00410e58 + 1;
    iVar2 = FUN_00408c31(param_1);
  } while (iVar2 == 0);
  return;
}



/* ==== FUN_004098b9 @ 004098b9 ==== 
 * signature: char * __cdecl FUN_004098b9(LPCSTR param_1)
 * body: 004098b9-004098dc
 */

char * __cdecl FUN_004098b9(LPCSTR param_1)

{
  int iVar1;
  char *pcVar2;
  
  iVar1 = lstrlenA(param_1);
  for (pcVar2 = param_1 + iVar1; param_1 < pcVar2; pcVar2 = pcVar2 + -1) {
    if (*pcVar2 == '\\') goto LAB_004098da;
  }
  if (*pcVar2 == '\\') {
LAB_004098da:
    pcVar2 = pcVar2 + 1;
  }
  return pcVar2;
}



/* ==== FUN_004098dd @ 004098dd ==== 
 * signature: undefined __cdecl FUN_004098dd(LPCSTR param_1)
 * body: 004098dd-004099ff
 */

/* WARNING: Type propagation algorithm not settling */

void __cdecl FUN_004098dd(LPCSTR param_1)

{
  int iVar1;
  HFILE HVar2;
  UINT UVar3;
  CHAR local_304 [511];
  char acStack_105 [257];
  
  if (DAT_00410e1c == 2) {
    GetWindowsDirectoryA(acStack_105 + 1,0x100);
    iVar1 = lstrlenA(acStack_105 + 1);
    if (acStack_105[iVar1] != '\\') {
      lstrcatA(acStack_105 + 1,&DAT_0040f0c8);
    }
    lstrcatA(acStack_105 + 1,s_WININIT_INI_0040fce8);
    HVar2 = _lopen(acStack_105 + 1,1);
    if (HVar2 == -1) {
      HVar2 = _lcreat(acStack_105 + 1,0);
      if (HVar2 != -1) {
        wsprintfA(local_304,s__rename__NUL__s_0040fd04,param_1);
        UVar3 = lstrlenA(local_304);
        _lwrite(HVar2,local_304,UVar3);
        _lclose(HVar2);
      }
    }
    else {
      wsprintfA(local_304,s_NUL__s_0040fd18,param_1);
      _llseek(HVar2,0,2);
      UVar3 = lstrlenA(local_304);
      _lwrite(HVar2,local_304,UVar3);
      _lclose(HVar2);
    }
  }
  else {
    MoveFileExA(param_1,(LPCSTR)0x0,4);
  }
  return;
}



/* ==== USER32.DLL::DdeUninitialize @ 00409a00 ==== 
 * signature: BOOL __stdcall DdeUninitialize(DWORD idInst)
 * body: 00409a00-00409a05
 * thunk to: USER32.DLL::DdeUninitialize
 */

BOOL DdeUninitialize(DWORD idInst)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00409a00. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = DdeUninitialize(idInst);
  return BVar1;
}



/* ==== USER32.DLL::DdeDisconnect @ 00409a06 ==== 
 * signature: BOOL __stdcall DdeDisconnect(HCONV hConv)
 * body: 00409a06-00409a0b
 * thunk to: USER32.DLL::DdeDisconnect
 */

BOOL DdeDisconnect(HCONV hConv)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00409a06. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = DdeDisconnect(hConv);
  return BVar1;
}



/* ==== USER32.DLL::DdeFreeDataHandle @ 00409a0c ==== 
 * signature: BOOL __stdcall DdeFreeDataHandle(HDDEDATA hData)
 * body: 00409a0c-00409a11
 * thunk to: USER32.DLL::DdeFreeDataHandle
 */

BOOL DdeFreeDataHandle(HDDEDATA hData)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00409a0c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = DdeFreeDataHandle(hData);
  return BVar1;
}



/* ==== USER32.DLL::DdeGetData @ 00409a12 ==== 
 * signature: DWORD __stdcall DdeGetData(HDDEDATA hData, LPBYTE pDst, DWORD cbMax, DWORD cbOff)
 * body: 00409a12-00409a17
 * thunk to: USER32.DLL::DdeGetData
 */

DWORD DdeGetData(HDDEDATA hData,LPBYTE pDst,DWORD cbMax,DWORD cbOff)

{
  DWORD DVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00409a12. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DVar1 = DdeGetData(hData,pDst,cbMax,cbOff);
  return DVar1;
}



/* ==== USER32.DLL::DdeClientTransaction @ 00409a18 ==== 
 * signature: HDDEDATA __stdcall DdeClientTransaction(LPBYTE pData, DWORD cbData, HCONV hConv, HSZ hszItem, UINT wFmt, UINT wType, DWORD dwTimeout, LPDWORD pdwResult)
 * body: 00409a18-00409a1d
 * thunk to: USER32.DLL::DdeClientTransaction
 */

HDDEDATA DdeClientTransaction
                   (LPBYTE pData,DWORD cbData,HCONV hConv,HSZ hszItem,UINT wFmt,UINT wType,
                   DWORD dwTimeout,LPDWORD pdwResult)

{
  HDDEDATA pHVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00409a18. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pHVar1 = DdeClientTransaction(pData,cbData,hConv,hszItem,wFmt,wType,dwTimeout,pdwResult);
  return pHVar1;
}



/* ==== USER32.DLL::DdeCreateStringHandleA @ 00409a1e ==== 
 * signature: HSZ __stdcall DdeCreateStringHandleA(DWORD idInst, LPCSTR psz, int iCodePage)
 * body: 00409a1e-00409a23
 * thunk to: USER32.DLL::DdeCreateStringHandleA
 */

HSZ DdeCreateStringHandleA(DWORD idInst,LPCSTR psz,int iCodePage)

{
  HSZ pHVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00409a1e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pHVar1 = DdeCreateStringHandleA(idInst,psz,iCodePage);
  return pHVar1;
}



/* ==== USER32.DLL::DdeConnect @ 00409a24 ==== 
 * signature: HCONV __stdcall DdeConnect(DWORD idInst, HSZ hszService, HSZ hszTopic, PCONVCONTEXT pCC)
 * body: 00409a24-00409a29
 * thunk to: USER32.DLL::DdeConnect
 */

HCONV DdeConnect(DWORD idInst,HSZ hszService,HSZ hszTopic,PCONVCONTEXT pCC)

{
  HCONV pHVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00409a24. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pHVar1 = DdeConnect(idInst,hszService,hszTopic,pCC);
  return pHVar1;
}



/* ==== USER32.DLL::DdeInitializeA @ 00409a2a ==== 
 * signature: UINT __stdcall DdeInitializeA(LPDWORD pidInst, PFNCALLBACK pfnCallback, DWORD afCmd, DWORD ulRes)
 * body: 00409a2a-00409a2f
 * thunk to: USER32.DLL::DdeInitializeA
 */

UINT DdeInitializeA(LPDWORD pidInst,PFNCALLBACK pfnCallback,DWORD afCmd,DWORD ulRes)

{
  UINT UVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00409a2a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  UVar1 = DdeInitializeA(pidInst,pfnCallback,afCmd,ulRes);
  return UVar1;
}



/* ==== USER32.DLL::DdeCreateDataHandle @ 00409a30 ==== 
 * signature: HDDEDATA __stdcall DdeCreateDataHandle(DWORD idInst, LPBYTE pSrc, DWORD cb, DWORD cbOff, HSZ hszItem, UINT wFmt, UINT afCmd)
 * body: 00409a30-00409a35
 * thunk to: USER32.DLL::DdeCreateDataHandle
 */

HDDEDATA DdeCreateDataHandle(DWORD idInst,LPBYTE pSrc,DWORD cb,DWORD cbOff,HSZ hszItem,UINT wFmt,
                            UINT afCmd)

{
  HDDEDATA pHVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00409a30. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pHVar1 = DdeCreateDataHandle(idInst,pSrc,cb,cbOff,hszItem,wFmt,afCmd);
  return pHVar1;
}



/* ==== COMDLG32.DLL::GetOpenFileNameA @ 00409a36 ==== 
 * signature: BOOL __stdcall GetOpenFileNameA(LPOPENFILENAMEA param_1)
 * body: 00409a36-00409a3b
 * thunk to: COMDLG32.DLL::GetOpenFileNameA
 */

BOOL GetOpenFileNameA(LPOPENFILENAMEA param_1)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00409a36. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = GetOpenFileNameA(param_1);
  return BVar1;
}



/* ==== _free @ 00409a40 ==== 
 * signature: void __cdecl _free(void * _Memory)
 * body: 00409a40-00409a8e
 * note: Library Function - Single Match  _free  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _free
   
   Library: Visual Studio 1998 Release */

void __cdecl _free(void *_Memory)

{
  char *pcVar1;
  uint local_8;
  int local_4;
  
  if (_Memory != (void *)0x0) {
    pcVar1 = (char *)___sbh_find_block(_Memory,&local_4,&local_8);
    if (pcVar1 != (char *)0x0) {
      ___sbh_free_block(local_4,local_8,pcVar1);
      return;
    }
    HeapFree(DAT_00411310,0,_Memory);
  }
  return;
}



/* ==== __chdir @ 00409a90 ==== 
 * signature: int __cdecl __chdir(char * _Path)
 * body: 00409a90-00409b33
 * note: Library Function - Single Match  __chdir  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __chdir
   
   Library: Visual Studio 1998 Release */

int __cdecl __chdir(char *_Path)

{
  BOOL BVar1;
  DWORD DVar2;
  uint uVar3;
  CHAR local_10c;
  undefined1 local_10b;
  undefined1 local_10a;
  undefined1 local_109;
  byte local_108;
  byte local_107;
  
  BVar1 = SetCurrentDirectoryA(_Path);
  if (BVar1 != 0) {
    DVar2 = GetCurrentDirectoryA(0x105,(LPSTR)&local_108);
    if (DVar2 != 0) {
      if (((local_108 == 0x5c) || (local_108 == 0x2f)) && (local_108 == local_107)) {
        return 0;
      }
      local_10c = '=';
      uVar3 = __mbctoupper((uint)local_108);
      local_10b = (undefined1)uVar3;
      local_10a = 0x3a;
      local_109 = 0;
      BVar1 = SetEnvironmentVariableA(&local_10c,(LPCSTR)&local_108);
      if (BVar1 != 0) {
        return 0;
      }
    }
  }
  DVar2 = GetLastError();
  __dosmaperr(DVar2);
  return -1;
}



/* ==== _malloc @ 00409b40 ==== 
 * signature: void * __cdecl _malloc(size_t _Size)
 * body: 00409b40-00409b53
 * note: Library Function - Single Match  _malloc  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _malloc
   
   Library: Visual Studio 1998 Release */

void * __cdecl _malloc(size_t _Size)

{
  void *pvVar1;
  
  pvVar1 = __nh_malloc(_Size,DAT_004108f0);
  return pvVar1;
}



/* ==== __nh_malloc @ 00409b60 ==== 
 * signature: void * __cdecl __nh_malloc(size_t _Size, int _NhFlag)
 * body: 00409b60-00409ba9
 * note: Library Function - Single Match  __nh_malloc  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __nh_malloc
   
   Library: Visual Studio 1998 Release */

void * __cdecl __nh_malloc(size_t _Size,int _NhFlag)

{
  void *pvVar1;
  int iVar2;
  
  if (0xffffffe0 < _Size) {
    return (void *)0x0;
  }
  if (_Size == 0) {
    _Size = 1;
  }
  do {
    pvVar1 = (void *)0x0;
    if (_Size < 0xffffffe1) {
      pvVar1 = __heap_alloc(_Size);
    }
    if (pvVar1 != (void *)0x0) {
      return pvVar1;
    }
    if (_NhFlag == 0) {
      return (void *)0x0;
    }
    iVar2 = __callnewh(_Size);
  } while (iVar2 != 0);
  return (void *)0x0;
}



/* ==== __heap_alloc @ 00409bb0 ==== 
 * signature: void * __cdecl __heap_alloc(size_t _Size)
 * body: 00409bb0-00409be5
 * note: Library Function - Single Match  __heap_alloc  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __heap_alloc
   
   Library: Visual Studio 1998 Release */

void * __cdecl __heap_alloc(size_t _Size)

{
  undefined *puVar1;
  LPVOID pvVar2;
  uint dwBytes;
  
  dwBytes = _Size + 0xf & 0xfffffff0;
  if ((dwBytes <= DAT_00410784) &&
     (puVar1 = ___sbh_alloc_block(_Size + 0xf >> 4), puVar1 != (undefined *)0x0)) {
    return puVar1;
  }
  pvVar2 = HeapAlloc(DAT_00411310,0,dwBytes);
  return pvVar2;
}



/* ==== _memset @ 00409bf0 ==== 
 * signature: void * __cdecl _memset(void * _Dst, int _Val, size_t _Size)
 * body: 00409bf0-00409c47
 * note: Library Function - Single Match  _memset  Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _memset
   
   Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release */

void * __cdecl _memset(void *_Dst,int _Val,size_t _Size)

{
  uint uVar1;
  uint uVar2;
  size_t sVar3;
  uint *puVar4;
  
  if (_Size == 0) {
    return _Dst;
  }
  uVar1 = _Val & 0xff;
  puVar4 = _Dst;
  if (3 < _Size) {
    uVar2 = -(int)_Dst & 3;
    sVar3 = _Size;
    if (uVar2 != 0) {
      sVar3 = _Size - uVar2;
      do {
        *(undefined1 *)puVar4 = (undefined1)_Val;
        puVar4 = (uint *)((int)puVar4 + 1);
        uVar2 = uVar2 - 1;
      } while (uVar2 != 0);
    }
    uVar1 = uVar1 * 0x1010101;
    _Size = sVar3 & 3;
    uVar2 = sVar3 >> 2;
    if (uVar2 != 0) {
      for (; uVar2 != 0; uVar2 = uVar2 - 1) {
        *puVar4 = uVar1;
        puVar4 = puVar4 + 1;
      }
      if (_Size == 0) {
        return _Dst;
      }
    }
  }
  do {
    *(char *)puVar4 = (char)uVar1;
    puVar4 = (uint *)((int)puVar4 + 1);
    _Size = _Size - 1;
  } while (_Size != 0);
  return _Dst;
}



/* ==== FUN_00409c55 @ 00409c55 ==== 
 * signature: uint * __stdcall FUN_00409c55(uint * param_1, char param_2)
 * body: 00409c55-00409c5f
 */

uint * FUN_00409c55(uint *param_1,char param_2)

{
  uint uVar1;
  char cVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  
  while (((uint)param_1 & 3) != 0) {
    uVar1 = *param_1;
    if ((char)uVar1 == param_2) {
      return param_1;
    }
    param_1 = (uint *)((int)param_1 + 1);
    if ((char)uVar1 == '\0') {
      return (uint *)0x0;
    }
  }
  while( true ) {
    while( true ) {
      uVar1 = *param_1;
      uVar4 = uVar1 ^ CONCAT22(CONCAT11(param_2,param_2),CONCAT11(param_2,param_2));
      uVar3 = uVar1 ^ 0xffffffff ^ uVar1 + 0x7efefeff;
      puVar5 = param_1 + 1;
      if (((uVar4 ^ 0xffffffff ^ uVar4 + 0x7efefeff) & 0x81010100) != 0) break;
      param_1 = puVar5;
      if ((uVar3 & 0x81010100) != 0) {
        if ((uVar3 & 0x1010100) != 0) {
          return (uint *)0x0;
        }
        if ((uVar1 + 0x7efefeff & 0x80000000) == 0) {
          return (uint *)0x0;
        }
      }
    }
    uVar1 = *param_1;
    if ((char)uVar1 == param_2) {
      return param_1;
    }
    if ((char)uVar1 == '\0') {
      return (uint *)0x0;
    }
    cVar2 = (char)(uVar1 >> 8);
    if (cVar2 == param_2) {
      return (uint *)((int)param_1 + 1);
    }
    if (cVar2 == '\0') {
      return (uint *)0x0;
    }
    cVar2 = (char)(uVar1 >> 0x10);
    if (cVar2 == param_2) {
      return (uint *)((int)param_1 + 2);
    }
    if (cVar2 == '\0') break;
    cVar2 = (char)(uVar1 >> 0x18);
    if (cVar2 == param_2) {
      return (uint *)((int)param_1 + 3);
    }
    param_1 = puVar5;
    if (cVar2 == '\0') {
      return (uint *)0x0;
    }
  }
  return (uint *)0x0;
}



/* ==== _strchr @ 00409c60 ==== 
 * signature: char * __cdecl _strchr(char * _Str, int _Val)
 * body: 00409c50-00409c54;00409c60-00409d1b
 * note: Library Function - Single Match  _strchr  Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _strchr
   
   Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release */

char * __cdecl _strchr(char *_Str,int _Val)

{
  uint uVar1;
  char cVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  
  while (((uint)_Str & 3) != 0) {
    uVar1 = *(uint *)_Str;
    if ((char)uVar1 == (char)_Val) {
      return (char *)(uint *)_Str;
    }
    _Str = (char *)((int)_Str + 1);
    if ((char)uVar1 == '\0') {
      return (char *)0x0;
    }
  }
  while( true ) {
    while( true ) {
      uVar1 = *(uint *)_Str;
      uVar4 = uVar1 ^ CONCAT22(CONCAT11((char)_Val,(char)_Val),CONCAT11((char)_Val,(char)_Val));
      uVar3 = uVar1 ^ 0xffffffff ^ uVar1 + 0x7efefeff;
      puVar5 = (uint *)((int)_Str + 4);
      if (((uVar4 ^ 0xffffffff ^ uVar4 + 0x7efefeff) & 0x81010100) != 0) break;
      _Str = (char *)puVar5;
      if ((uVar3 & 0x81010100) != 0) {
        if ((uVar3 & 0x1010100) != 0) {
          return (char *)0x0;
        }
        if ((uVar1 + 0x7efefeff & 0x80000000) == 0) {
          return (char *)0x0;
        }
      }
    }
    uVar1 = *(uint *)_Str;
    if ((char)uVar1 == (char)_Val) {
      return (char *)(uint *)_Str;
    }
    if ((char)uVar1 == '\0') {
      return (char *)0x0;
    }
    cVar2 = (char)(uVar1 >> 8);
    if (cVar2 == (char)_Val) {
      return (char *)((int)_Str + 1);
    }
    if (cVar2 == '\0') {
      return (char *)0x0;
    }
    cVar2 = (char)(uVar1 >> 0x10);
    if (cVar2 == (char)_Val) {
      return (char *)((int)_Str + 2);
    }
    if (cVar2 == '\0') break;
    cVar2 = (char)(uVar1 >> 0x18);
    if (cVar2 == (char)_Val) {
      return (char *)((int)_Str + 3);
    }
    _Str = (char *)puVar5;
    if (cVar2 == '\0') {
      return (char *)0x0;
    }
  }
  return (char *)0x0;
}



/* ==== FID_conflict:__toupper_lk @ 00409d20 ==== 
 * signature: int __cdecl FID_conflict:__toupper_lk(int _C)
 * body: 00409d20-00409e04
 * note: Library Function - Multiple Matches With Different Base Names  __toupper_lk  _toupper  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    __toupper_lk
    _toupper
   
   Library: Visual Studio 1998 Release */

int __cdecl FID_conflict___toupper_lk(int _C)

{
  uint uVar1;
  LPCSTR _LpSrcStr;
  int iVar2;
  int unaff_EBX;
  uint in_stack_fffffff8;
  byte local_4;
  byte local_3;
  undefined1 local_2;
  
  if (DAT_00410908 == (_locale_t)0x0) {
    if ((0x60 < _C) && (_C < 0x7b)) {
      _C = _C + -0x20;
    }
    return _C;
  }
  if (_C < 0x100) {
    if (DAT_0040ff3c < 2) {
      uVar1 = *(ushort *)(PTR_DAT_0040fd30 + _C * 2) & 2;
    }
    else {
      uVar1 = __isctype(_C,2);
    }
    if (uVar1 == 0) {
      return _C;
    }
  }
  local_4 = (byte)((uint)_C >> 8);
  if ((PTR_DAT_0040fd30[(uint)local_4 * 2 + 1] & 0x80) == 0) {
    _LpSrcStr = (LPCSTR)0x1;
    local_3 = 0;
    local_4 = (byte)_C;
  }
  else {
    _LpSrcStr = (LPCSTR)0x2;
    local_2 = 0;
    local_3 = (byte)_C;
  }
  iVar2 = ___crtLCMapStringA(DAT_00410908,(LPCWSTR)0x200,(DWORD)&local_4,_LpSrcStr,
                             (int)&stack0xfffffff8,(LPSTR)0x3,0,unaff_EBX,in_stack_fffffff8);
  if (iVar2 == 0) {
    return _C;
  }
  if (iVar2 == 1) {
    return in_stack_fffffff8 & 0xff;
  }
  return in_stack_fffffff8 & 0xffff;
}



/* ==== _strncpy @ 00409e10 ==== 
 * signature: char * __cdecl _strncpy(char * _Dest, char * _Source, size_t _Count)
 * body: 00409e10-00409f0d
 * note: Library Function - Single Match  _strncpy  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _strncpy
   
   Library: Visual Studio 1998 Release */

char * __cdecl _strncpy(char *_Dest,char *_Source,size_t _Count)

{
  uint uVar1;
  uint uVar2;
  char cVar3;
  uint uVar4;
  uint *puVar5;
  
  if (_Count == 0) {
    return _Dest;
  }
  puVar5 = (uint *)_Dest;
  if (((uint)_Source & 3) != 0) {
    while( true ) {
      uVar4 = *(uint *)_Source;
      _Source = (char *)((int)_Source + 1);
      *(char *)puVar5 = (char)uVar4;
      puVar5 = (uint *)((int)puVar5 + 1);
      _Count = _Count - 1;
      if (_Count == 0) {
        return _Dest;
      }
      if ((char)uVar4 == '\0') break;
      if (((uint)_Source & 3) == 0) {
        uVar4 = _Count >> 2;
        goto joined_r0x00409e4e;
      }
    }
    do {
      if (((uint)puVar5 & 3) == 0) {
        uVar4 = _Count >> 2;
        cVar3 = '\0';
        if (uVar4 == 0) goto LAB_00409e8b;
        goto LAB_00409ef9;
      }
      *(char *)puVar5 = '\0';
      puVar5 = (uint *)((int)puVar5 + 1);
      _Count = _Count - 1;
    } while (_Count != 0);
    return _Dest;
  }
  uVar4 = _Count >> 2;
  if (uVar4 != 0) {
    do {
      uVar1 = *(uint *)_Source;
      uVar2 = *(uint *)_Source;
      _Source = (char *)((int)_Source + 4);
      if (((uVar1 ^ 0xffffffff ^ uVar1 + 0x7efefeff) & 0x81010100) != 0) {
        if ((char)uVar2 == '\0') {
          *puVar5 = 0;
joined_r0x00409ef5:
          while( true ) {
            uVar4 = uVar4 - 1;
            puVar5 = puVar5 + 1;
            if (uVar4 == 0) break;
LAB_00409ef9:
            *puVar5 = 0;
          }
          cVar3 = '\0';
          _Count = _Count & 3;
          if (_Count != 0) goto LAB_00409e8b;
          return _Dest;
        }
        if ((char)(uVar2 >> 8) == '\0') {
          *puVar5 = uVar2 & 0xff;
          goto joined_r0x00409ef5;
        }
        if ((uVar2 & 0xff0000) == 0) {
          *puVar5 = uVar2 & 0xffff;
          goto joined_r0x00409ef5;
        }
        if ((uVar2 & 0xff000000) == 0) {
          *puVar5 = uVar2;
          goto joined_r0x00409ef5;
        }
      }
      *puVar5 = uVar2;
      puVar5 = puVar5 + 1;
      uVar4 = uVar4 - 1;
joined_r0x00409e4e:
    } while (uVar4 != 0);
    _Count = _Count & 3;
    if (_Count == 0) {
      return _Dest;
    }
  }
  do {
    cVar3 = (char)*(uint *)_Source;
    _Source = (char *)((int)_Source + 1);
    *(char *)puVar5 = cVar3;
    puVar5 = (uint *)((int)puVar5 + 1);
    if (cVar3 == '\0') {
      while (_Count = _Count - 1, _Count != 0) {
LAB_00409e8b:
        *(char *)puVar5 = cVar3;
        puVar5 = (uint *)((int)puVar5 + 1);
      }
      return _Dest;
    }
    _Count = _Count - 1;
  } while (_Count != 0);
  return _Dest;
}



/* ==== _atol @ 00409f10 ==== 
 * signature: long __cdecl _atol(char * _Str)
 * body: 00409f10-00409fb3
 * note: Library Function - Single Match  _atol  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _atol
   
   Library: Visual Studio 1998 Release */

long __cdecl _atol(char *_Str)

{
  uint uVar1;
  uint uVar2;
  uint _C;
  int iVar3;
  byte *pbVar4;
  
  while( true ) {
    if (DAT_0040ff3c < 2) {
      uVar1 = *(ushort *)(PTR_DAT_0040fd30 + (uint)(byte)*_Str * 2) & 8;
    }
    else {
      uVar1 = __isctype((uint)(byte)*_Str,8);
    }
    if (uVar1 == 0) break;
    _Str = _Str + 1;
  }
  uVar1 = (uint)(byte)*_Str;
  pbVar4 = (byte *)(_Str + 1);
  if ((uVar1 == 0x2d) || (_C = uVar1, uVar1 == 0x2b)) {
    _C = (uint)*pbVar4;
    pbVar4 = (byte *)(_Str + 2);
  }
  iVar3 = 0;
  while( true ) {
    if (DAT_0040ff3c < 2) {
      uVar2 = *(ushort *)(PTR_DAT_0040fd30 + _C * 2) & 4;
    }
    else {
      uVar2 = __isctype(_C,4);
    }
    if (uVar2 == 0) break;
    iVar3 = (_C - 0x30) + iVar3 * 10;
    _C = (uint)*pbVar4;
    pbVar4 = pbVar4 + 1;
  }
  if (uVar1 == 0x2d) {
    return -iVar3;
  }
  return iVar3;
}



/* ==== _atoi @ 00409fc0 ==== 
 * signature: int __cdecl _atoi(char * _Str)
 * body: 00409fc0-00409fcd
 * note: Library Function - Single Match  _atoi  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _atoi
   
   Library: Visual Studio 1998 Release */

int __cdecl _atoi(char *_Str)

{
  long lVar1;
  
  lVar1 = _atol(_Str);
  return lVar1;
}



/* ==== __isctype @ 00409fd0 ==== 
 * signature: int __cdecl __isctype(int _C, int _Type)
 * body: 00409fd0-0040a060
 * note: Library Function - Single Match  __isctype  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __isctype
   
   Library: Visual Studio 1998 Release */

int __cdecl __isctype(int _C,int _Type)

{
  LPCSTR _LpSrcStr;
  BOOL BVar1;
  byte bVar2;
  BOOL unaff_EBX;
  undefined4 local_6;
  undefined1 local_2;
  
  if (_C + 1U < 0x101) {
    return (uint)*(ushort *)(PTR_DAT_0040fd30 + _C * 2) & _Type;
  }
  bVar2 = (byte)((uint)_C >> 8);
  if ((PTR_DAT_0040fd30[(uint)bVar2 * 2 + 1] & 0x80) == 0) {
    _LpSrcStr = (LPCSTR)0x1;
    local_6._0_3_ = CONCAT12((char)_C,(undefined2)local_6);
    local_6 = (uint)(uint3)local_6;
  }
  else {
    _LpSrcStr = (LPCSTR)0x2;
    local_6._0_3_ = CONCAT12(bVar2,(undefined2)local_6);
    local_2 = 0;
    local_6 = CONCAT13((char)_C,(uint3)local_6);
  }
  BVar1 = ___crtGetStringTypeA
                    ((_locale_t)0x1,(int)&local_6 + 2,_LpSrcStr,(int)&local_6,(LPWORD)0x0,0,
                     unaff_EBX);
  if (BVar1 == 0) {
    return 0;
  }
  return local_6 & 0xffff & _Type;
}



/* ==== FUN_0040a070 @ 0040a070 ==== 
 * signature: undefined __stdcall FUN_0040a070(void)
 * body: 0040a070-0040a09e
 */

/* WARNING: Unable to track spacebase fully for stack */

void FUN_0040a070(void)

{
  uint in_EAX;
  undefined1 *puVar1;
  undefined4 unaff_retaddr;
  
  puVar1 = &stack0x00000004;
  for (; 0xfff < in_EAX; in_EAX = in_EAX - 0x1000) {
    puVar1 = puVar1 + -0x1000;
  }
  *(undefined4 *)(puVar1 + (-4 - in_EAX)) = unaff_retaddr;
  return;
}



/* ==== __close @ 0040a0a0 ==== 
 * signature: int __cdecl __close(int _FileHandle)
 * body: 0040a0a0-0040a166
 * note: Library Function - Single Match  __close  Library: Visual Studio 1998 Release
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __close
   
   Library: Visual Studio 1998 Release */

int __cdecl __close(int _FileHandle)

{
  int *piVar1;
  int iVar2;
  intptr_t iVar3;
  intptr_t iVar4;
  HANDLE hObject;
  BOOL BVar5;
  DWORD DVar6;
  
  if (DAT_00411300 <= (uint)_FileHandle) {
    _DAT_00410928 = 9;
    DAT_0041092c = 0;
    return -1;
  }
  piVar1 = (int *)((int)&DAT_00411200 + ((int)(_FileHandle & 0xffffffe7U) >> 3));
  iVar2 = (_FileHandle & 0x1fU) * 8;
  if ((*(byte *)(*piVar1 + 4 + iVar2) & 1) == 0) {
    _DAT_00410928 = 9;
    DAT_0041092c = 0;
    return -1;
  }
  if ((_FileHandle == 1) || (_FileHandle == 2)) {
    iVar3 = __get_osfhandle(2);
    iVar4 = __get_osfhandle(1);
    if (iVar3 != iVar4) goto LAB_0040a0fb;
  }
  else {
LAB_0040a0fb:
    hObject = (HANDLE)__get_osfhandle(_FileHandle);
    BVar5 = CloseHandle(hObject);
    if (BVar5 == 0) {
      DVar6 = GetLastError();
      goto LAB_0040a11b;
    }
  }
  DVar6 = 0;
LAB_0040a11b:
  __free_osfhnd(_FileHandle);
  if (DVar6 == 0) {
    *(undefined1 *)(*piVar1 + 4 + iVar2) = 0;
    return 0;
  }
  __dosmaperr(DVar6);
  return -1;
}



/* ==== __chsize @ 0040a170 ==== 
 * signature: int __cdecl __chsize(int _FileHandle, long _Size)
 * body: 0040a170-0040a2d6
 * note: Library Function - Single Match  __chsize  Library: Visual Studio 1998 Release
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __chsize
   
   Library: Visual Studio 1998 Release */

int __cdecl __chsize(int _FileHandle,long _Size)

{
  long _Offset;
  long lVar1;
  uint _MaxCharCount;
  int iVar2;
  HANDLE hFile;
  BOOL BVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined4 *puVar7;
  uint in_stack_00001008;
  int in_stack_0000100c;
  
  FUN_0040a070();
  iVar5 = 0;
  if ((DAT_00411300 <= in_stack_00001008) ||
     ((*(byte *)(*(int *)((int)&DAT_00411200 + ((int)(in_stack_00001008 & 0xffffffe7) >> 3)) + 4 +
                (in_stack_00001008 & 0x1f) * 8) & 1) == 0)) {
    _DAT_00410928 = 9;
    return -1;
  }
  _Offset = __lseek(in_stack_00001008,0,1);
  if ((_Offset == -1) || (lVar1 = __lseek(in_stack_00001008,0,2), lVar1 == -1)) {
    return -1;
  }
  uVar6 = in_stack_0000100c - lVar1;
  if ((int)uVar6 < 1) {
    if ((int)uVar6 < 0) {
      __lseek(in_stack_00001008,in_stack_0000100c,0);
      hFile = (HANDLE)__get_osfhandle(in_stack_00001008);
      BVar3 = SetEndOfFile(hFile);
      iVar5 = -(uint)(BVar3 == 0);
      if (iVar5 == -1) {
        _DAT_00410928 = 0xd;
        DAT_0041092c = GetLastError();
      }
    }
  }
  else {
    puVar7 = (undefined4 *)register0x00000010;
    for (iVar4 = 0x400; puVar7 = puVar7 + 1, iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar7 = 0;
    }
    iVar4 = __setmode(in_stack_00001008,0x8000);
    do {
      _MaxCharCount = 0x1000;
      if ((int)uVar6 < 0x1000) {
        _MaxCharCount = uVar6;
      }
      iVar2 = __write(in_stack_00001008,&_FileHandle,_MaxCharCount);
      if (iVar2 == -1) {
        if (DAT_0041092c == 5) {
          _DAT_00410928 = 0xd;
        }
        iVar5 = -1;
        break;
      }
      uVar6 = uVar6 - iVar2;
    } while (0 < (int)uVar6);
    __setmode(in_stack_00001008,iVar4);
  }
  __lseek(in_stack_00001008,_Offset,0);
  return iVar5;
}



/* ==== __open @ 0040a2e0 ==== 
 * signature: int __cdecl __open(char * _Filename, int _OpenFlag, ...)
 * body: 0040a2e0-0040a2f9
 * note: Library Function - Single Match  __open  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __open
   
   Library: Visual Studio 1998 Release */

int __cdecl __open(char *_Filename,int _OpenFlag,...)

{
  int iVar1;
  undefined4 in_stack_0000000c;
  
  iVar1 = __sopen(_Filename,_OpenFlag,0x40,in_stack_0000000c);
  return iVar1;
}



/* ==== __sopen @ 0040a300 ==== 
 * signature: int __cdecl __sopen(char * _Filename, int _OpenFlag, int _ShareFlag, ...)
 * body: 0040a300-0040a6ce
 * note: Library Function - Single Match  __sopen  Library: Visual Studio 1998 Release
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __sopen
   
   Library: Visual Studio 1998 Release */

int __cdecl __sopen(char *_Filename,int _OpenFlag,int _ShareFlag,...)

{
  int *piVar1;
  byte *pbVar2;
  uint uVar3;
  HANDLE hFile;
  long lVar4;
  int iVar5;
  byte bVar6;
  DWORD DVar7;
  bool bVar8;
  uint in_stack_00000010;
  char local_19;
  DWORD local_18;
  uint local_14;
  DWORD local_10;
  _SECURITY_ATTRIBUTES local_c;
  
  local_c.lpSecurityDescriptor = (LPVOID)0x0;
  local_c.nLength = 0xc;
  bVar8 = (_OpenFlag & 0x80U) == 0;
  if (bVar8) {
    bVar6 = 0;
  }
  else {
    bVar6 = 0x10;
  }
  local_c.bInheritHandle = (BOOL)bVar8;
  if (((_OpenFlag & 0x8000U) == 0) && (((_OpenFlag & 0x4000U) != 0 || (DAT_00410980 != 0x8000)))) {
    bVar6 = bVar6 | 0x80;
  }
  uVar3 = _OpenFlag & 3;
  if (uVar3 == 0) {
    local_14 = 0x80000000;
  }
  else if (uVar3 == 1) {
    local_14 = 0x40000000;
  }
  else {
    if (uVar3 != 2) {
      _DAT_00410928 = 0x16;
      DAT_0041092c = 0;
      return -1;
    }
    local_14 = 0xc0000000;
  }
  switch(_ShareFlag) {
  case 0x10:
    local_18 = 0;
    break;
  default:
    _DAT_00410928 = 0x16;
    DAT_0041092c = 0;
    return -1;
  case 0x20:
    local_18 = 1;
    break;
  case 0x30:
    local_18 = 2;
    break;
  case 0x40:
    local_18 = 3;
  }
  uVar3 = _OpenFlag & 0x700;
  if (uVar3 < 0x101) {
    if (uVar3 == 0x100) {
      local_10 = 4;
      goto LAB_0040a49b;
    }
    if (uVar3 != 0) {
      _DAT_00410928 = 0x16;
      DAT_0041092c = 0;
      return -1;
    }
LAB_0040a46b:
    local_10 = 3;
    goto LAB_0040a49b;
  }
  if (uVar3 < 0x301) {
    if (uVar3 == 0x300) {
      local_10 = 2;
      goto LAB_0040a49b;
    }
    if (uVar3 != 0x200) {
      _DAT_00410928 = 0x16;
      DAT_0041092c = 0;
      return -1;
    }
LAB_0040a47f:
    local_10 = 5;
  }
  else {
    if (uVar3 < 0x501) {
      if (uVar3 != 0x500) {
        if (uVar3 != 0x400) {
          _DAT_00410928 = 0x16;
          DAT_0041092c = 0;
          return -1;
        }
        goto LAB_0040a46b;
      }
    }
    else {
      if (uVar3 == 0x600) goto LAB_0040a47f;
      if (uVar3 != 0x700) {
        _DAT_00410928 = 0x16;
        DAT_0041092c = 0;
        return -1;
      }
    }
    local_10 = 1;
  }
LAB_0040a49b:
  DVar7 = 0x80;
  if (((_OpenFlag & 0x100U) != 0) && ((~DAT_00410930 & in_stack_00000010 & 0x80) == 0)) {
    DVar7 = 1;
  }
  if ((_OpenFlag & 0x40U) != 0) {
    local_14 = local_14 | 0x10000;
    DVar7 = DVar7 | 0x4000000;
  }
  if ((_OpenFlag & 0x1000U) != 0) {
    DVar7 = DVar7 | 0x100;
  }
  if ((_OpenFlag & 0x20U) == 0) {
    if ((_OpenFlag & 0x10U) != 0) {
      DVar7 = DVar7 | 0x10000000;
    }
  }
  else {
    DVar7 = DVar7 | 0x8000000;
  }
  uVar3 = __alloc_osfhnd();
  if (uVar3 == 0xffffffff) {
    _DAT_00410928 = 0x18;
    DAT_0041092c = 0;
    return -1;
  }
  hFile = CreateFileA(_Filename,local_14,local_18,&local_c,local_10,DVar7,(HANDLE)0x0);
  if (hFile == (HANDLE)0xffffffff) {
    DVar7 = GetLastError();
    __dosmaperr(DVar7);
    return -1;
  }
  DVar7 = GetFileType(hFile);
  if (DVar7 != 0) {
    if (DVar7 == 2) {
      bVar6 = bVar6 | 0x40;
    }
    else if (DVar7 == 3) {
      bVar6 = bVar6 | 8;
    }
    __set_osfhnd(uVar3,(intptr_t)hFile);
    piVar1 = (int *)((int)&DAT_00411200 + ((int)(uVar3 & 0xffffffe7) >> 3));
    local_14 = (uVar3 & 0x1f) * 8;
    *(byte *)(*piVar1 + 4 + local_14) = bVar6 | 1;
    local_18 = CONCAT31(local_18._1_3_,bVar6) & 0xffffff48;
    if ((((bVar6 & 0x48) == 0) && ((bVar6 & 0x80) != 0)) && ((_OpenFlag & 2U) != 0)) {
      lVar4 = __lseek(uVar3,-1,2);
      if (lVar4 == -1) {
        if (DAT_0041092c != 0x83) {
          __close(uVar3);
          return -1;
        }
      }
      else {
        local_19 = '\0';
        iVar5 = __read(uVar3,&local_19,1);
        if (((iVar5 == 0) && (local_19 == '\x1a')) && (iVar5 = __chsize(uVar3,lVar4), iVar5 == -1))
        {
          __close(uVar3);
          return -1;
        }
        lVar4 = __lseek(uVar3,0,0);
        if (lVar4 == -1) {
          __close(uVar3);
          return -1;
        }
      }
    }
    if (((char)local_18 == '\0') && ((_OpenFlag & 8U) != 0)) {
      pbVar2 = (byte *)(*piVar1 + 4 + local_14);
      *pbVar2 = *pbVar2 | 0x20;
    }
    return uVar3;
  }
  CloseHandle(hFile);
  DVar7 = GetLastError();
  __dosmaperr(DVar7);
  return -1;
}



/* ==== __getcwd @ 0040a720 ==== 
 * signature: char * __cdecl __getcwd(char * _DstBuf, int _SizeInBytes)
 * body: 0040a720-0040a734
 * note: Library Function - Single Match  __getcwd  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __getcwd
   
   Library: Visual Studio 1998 Release */

char * __cdecl __getcwd(char *_DstBuf,int _SizeInBytes)

{
  char *pcVar1;
  
  pcVar1 = __getdcwd(0,_DstBuf,_SizeInBytes);
  return pcVar1;
}



/* ==== __getdcwd @ 0040a740 ==== 
 * signature: char * __cdecl __getdcwd(int _Drive, char * _DstBuf, int _SizeInBytes)
 * body: 0040a740-0040a86d
 * note: Library Function - Single Match  __getdcwd  Library: Visual Studio 1998 Release
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __getdcwd
   
   Library: Visual Studio 1998 Release */

char * __cdecl __getdcwd(int _Drive,char *_DstBuf,int _SizeInBytes)

{
  char cVar1;
  int iVar2;
  DWORD DVar3;
  uint uVar4;
  uint uVar5;
  char *pcVar6;
  char *pcVar7;
  char local_10c [4];
  LPSTR local_108;
  CHAR local_104 [260];
  
  if (_Drive == 0) {
    DVar3 = GetCurrentDirectoryA(0x104,local_104);
  }
  else {
    iVar2 = __validdrive(_Drive);
    if (iVar2 == 0) {
      DAT_0041092c = 0xf;
      _DAT_00410928 = 0xd;
      return (char *)0x0;
    }
    local_10c[0] = (char)_Drive + '@';
    local_10c[1] = 0x3a;
    local_10c[2] = 0x2e;
    local_10c[3] = 0;
    DVar3 = GetFullPathNameA(local_10c,0x104,local_104,&local_108);
  }
  if ((DVar3 == 0) || (uVar4 = DVar3 + 1, 0x104 < uVar4)) {
    return (char *)0x0;
  }
  if (_DstBuf == (char *)0x0) {
    if (_SizeInBytes <= (int)uVar4) {
      _SizeInBytes = uVar4;
    }
    _DstBuf = _malloc(_SizeInBytes);
    if (_DstBuf == (char *)0x0) {
      _DAT_00410928 = 0xc;
      return (char *)0x0;
    }
  }
  else if (_SizeInBytes < (int)uVar4) {
    _DAT_00410928 = 0x22;
    return (char *)0x0;
  }
  uVar4 = 0xffffffff;
  pcVar6 = local_104;
  do {
    pcVar7 = pcVar6;
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    pcVar7 = pcVar6 + 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar7;
  } while (cVar1 != '\0');
  uVar4 = ~uVar4;
  pcVar6 = pcVar7 + -uVar4;
  pcVar7 = _DstBuf;
  for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
    *(undefined4 *)pcVar7 = *(undefined4 *)pcVar6;
    pcVar6 = pcVar6 + 4;
    pcVar7 = pcVar7 + 4;
  }
  for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
    *pcVar7 = *pcVar6;
    pcVar6 = pcVar6 + 1;
    pcVar7 = pcVar7 + 1;
  }
  return _DstBuf;
}



/* ==== __validdrive @ 0040a870 ==== 
 * signature: int __cdecl __validdrive(uint param_1)
 * body: 0040a870-0040a8bb
 * note: Library Function - Single Match  __validdrive  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __validdrive
   
   Library: Visual Studio 1998 Release */

int __cdecl __validdrive(uint param_1)

{
  UINT UVar1;
  char local_4 [4];
  
  if (param_1 == 0) {
    return 1;
  }
  local_4[1] = 0x3a;
  local_4[2] = 0x5c;
  local_4[3] = 0;
  local_4[0] = (char)param_1 + '@';
  UVar1 = GetDriveTypeA(local_4);
  if ((UVar1 != 0) && (UVar1 != 1)) {
    return 1;
  }
  return 0;
}



/* ==== FUN_0040a8c0 @ 0040a8c0 ==== 
 * signature: undefined4 __cdecl FUN_0040a8c0(LPCSTR param_1, LPCSTR param_2)
 * body: 0040a8c0-0040a8f4
 */

undefined4 __cdecl FUN_0040a8c0(LPCSTR param_1,LPCSTR param_2)

{
  BOOL BVar1;
  ulong uVar2;
  
  BVar1 = MoveFileA(param_1,param_2);
  uVar2 = 0;
  if (BVar1 == 0) {
    uVar2 = GetLastError();
  }
  if (uVar2 != 0) {
    __dosmaperr(uVar2);
    return 0xffffffff;
  }
  return 0;
}



/* ==== entry @ 0040a900 ==== 
 * signature: undefined __stdcall entry(void)
 * body: 0040a900-0040a9ad;0040a9b1-0040aa50
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 0040a9ae-0040a9b0
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void entry(void)

{
  byte bVar1;
  DWORD DVar2;
  int iVar3;
  HMODULE pHVar4;
  byte *pbVar5;
  int unaff_EDI;
  undefined4 *unaff_FS_OFFSET;
  _STARTUPINFOA local_74;
  undefined1 *local_1c;
  undefined4 uStack_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  uStack_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &DAT_0040e000;
  pcStack_10 = FUN_0040cd74;
  *unaff_FS_OFFSET = &uStack_14;
  local_1c = &stack0xffffff80;
  DVar2 = GetVersion();
  _DAT_00410940 = DVar2 >> 8 & 0xff;
  DAT_00410934 = DVar2 >> 0x10;
  _DAT_0041093c = DVar2 & 0xff;
  _DAT_00410938 = _DAT_0041093c * 0x100 + _DAT_00410940;
  iVar3 = __heap_init();
  if (iVar3 == 0) {
    __amsg_exit(0x1c);
  }
  local_8 = 0;
  __ioinit();
  ___initmbctable();
  DAT_00411314 = (byte *)GetCommandLineA();
  DAT_0040ff50 = ___crtGetEnvironmentStringsA();
  if ((DAT_0040ff50 == (LPVOID)0x0) || (DAT_00411314 == (byte *)0x0)) {
                    /* WARNING: Subroutine does not return */
    _exit(-1);
  }
  __setargv();
  __setenvp();
  __cinit(unaff_EDI);
  bVar1 = *DAT_00411314;
  pbVar5 = DAT_00411314;
  if (bVar1 == 0x22) {
    pbVar5 = DAT_00411314 + 1;
    if (*pbVar5 != 0x22) {
      do {
        if (*pbVar5 == 0) break;
        iVar3 = __ismbblead((uint)*pbVar5);
        if (iVar3 != 0) {
          pbVar5 = pbVar5 + 1;
        }
        pbVar5 = pbVar5 + 1;
      } while (*pbVar5 != 0x22);
      if (*pbVar5 != 0x22) goto LAB_0040aa05;
    }
    pbVar5 = pbVar5 + 1;
  }
  else {
    while (0x20 < bVar1) {
      bVar1 = pbVar5[1];
      pbVar5 = pbVar5 + 1;
    }
  }
LAB_0040aa05:
  bVar1 = *pbVar5;
  while ((bVar1 != 0 && (*pbVar5 < 0x21))) {
    pbVar5 = pbVar5 + 1;
    bVar1 = *pbVar5;
  }
  local_74.dwFlags = 0;
  GetStartupInfoA(&local_74);
  iVar3 = 0;
  pHVar4 = GetModuleHandleA((LPCSTR)0x0);
  DVar2 = FUN_00401000(pHVar4,iVar3,(LPCSTR)pbVar5);
                    /* WARNING: Subroutine does not return */
  _exit(DVar2);
}



/* ==== FUN_0040aa51 @ 0040aa51 ==== 
 * signature: undefined __stdcall FUN_0040aa51(void)
 * body: 0040aa51-0040aa52
 */

void FUN_0040aa51(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return;
}



/* ==== FUN_0040aa53 @ 0040aa53 ==== 
 * signature: undefined __stdcall FUN_0040aa53(void)
 * body: 0040aa53-0040aa6d
 */

void FUN_0040aa53(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -0x20) = *(undefined4 *)**(undefined4 **)(unaff_EBP + -0x14);
  FUN_0040c3b0(*(int *)(unaff_EBP + -0x20),*(_EXCEPTION_POINTERS **)(unaff_EBP + -0x14));
  return;
}



/* ==== FUN_0040aa6e @ 0040aa6e ==== 
 * signature: undefined __stdcall FUN_0040aa6e(void)
 * body: 0040aa6e-0040aa93
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

void FUN_0040aa6e(void)

{
  int iVar1;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  iVar1 = *(int *)(unaff_EBP + -0x18);
  *(undefined4 *)(iVar1 + -4) = *(undefined4 *)(unaff_EBP + -0x20);
  *(undefined4 *)(iVar1 + -8) = 0x40aa7a;
  __exit(*(UINT *)(iVar1 + -4));
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return;
}



/* ==== __amsg_exit @ 0040aaa0 ==== 
 * signature: void __cdecl __amsg_exit(int param_1)
 * body: 0040aaa0-0040aac9
 * note: Library Function - Single Match  __amsg_exit  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __amsg_exit
   
   Library: Visual Studio 1998 Release */

void __cdecl __amsg_exit(int param_1)

{
  if (DAT_0040ff5c == 1) {
    __FF_MSGBANNER();
  }
  __NMSG_WRITE(param_1);
  (*(code *)PTR___exit_0040ff58)(0xff);
  return;
}



/* ==== __heap_init @ 0040aad0 ==== 
 * signature: int __cdecl __heap_init(void)
 * body: 0040aad0-0040ab08
 * note: Library Function - Single Match  __heap_init  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __heap_init
   
   Library: Visual Studio 1998 Release */

int __cdecl __heap_init(void)

{
  undefined **ppuVar1;
  
  DAT_00411310 = HeapCreate(1,0x1000,0);
  if (DAT_00411310 == (HANDLE)0x0) {
    return 0;
  }
  ppuVar1 = ___sbh_new_region();
  if (ppuVar1 == (undefined **)0x0) {
    HeapDestroy(DAT_00411310);
    return 0;
  }
  return 1;
}



/* ==== ___sbh_new_region @ 0040ab10 ==== 
 * signature: undefined * * __stdcall ___sbh_new_region(void)
 * body: 0040ab10-0040ac7f
 * note: Library Function - Single Match  ___sbh_new_region  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___sbh_new_region
   
   Library: Visual Studio 1998 Release */

undefined ** ___sbh_new_region(void)

{
  undefined4 *lpAddress;
  LPVOID pvVar1;
  int iVar2;
  int iVar3;
  undefined **lpMem;
  undefined4 *puVar4;
  
  if (DAT_00410778 == 0) {
    lpMem = &PTR_LOOP_0040ff68;
  }
  else {
    lpMem = HeapAlloc(DAT_00411310,0,0x814);
    if (lpMem == (undefined **)0x0) {
      return (undefined **)0x0;
    }
  }
  lpAddress = VirtualAlloc((LPVOID)0x0,0x400000,0x2000,4);
  if (lpAddress != (undefined4 *)0x0) {
    pvVar1 = VirtualAlloc(lpAddress,0x10000,0x1000,4);
    if (pvVar1 != (LPVOID)0x0) {
      if (lpMem == &PTR_LOOP_0040ff68) {
        if (PTR_LOOP_0040ff68 == (undefined *)0x0) {
          PTR_LOOP_0040ff68 = (undefined *)&PTR_LOOP_0040ff68;
        }
        if (PTR_LOOP_0040ff6c == (undefined *)0x0) {
          PTR_LOOP_0040ff6c = (undefined *)&PTR_LOOP_0040ff68;
        }
      }
      else {
        *lpMem = (undefined *)&PTR_LOOP_0040ff68;
        lpMem[1] = PTR_LOOP_0040ff6c;
        PTR_LOOP_0040ff6c = (undefined *)lpMem;
        *(undefined ***)lpMem[1] = lpMem;
      }
      lpMem[0x204] = (undefined *)lpAddress;
      lpMem[2] = (undefined *)0x0;
      lpMem[3] = (undefined *)0x10;
      iVar2 = 0;
      do {
        if (iVar2 < 0x10) {
          *(undefined1 *)((int)lpMem + iVar2 + 0x10) = 0xf0;
        }
        else {
          *(undefined1 *)((int)lpMem + iVar2 + 0x10) = 0xff;
        }
        iVar3 = iVar2 + 1;
        *(undefined1 *)((int)lpMem + iVar2 + 0x410) = 0xf1;
        iVar2 = iVar3;
      } while (iVar3 < 0x400);
      puVar4 = lpAddress;
      for (iVar2 = 0x4000; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar4 = 0;
        puVar4 = puVar4 + 1;
      }
      if (lpAddress < lpMem[0x204] + 0x10000) {
        do {
          *lpAddress = lpAddress + 2;
          lpAddress[1] = 0xf0;
          *(undefined1 *)(lpAddress + 0x3e) = 0xff;
          lpAddress = lpAddress + 0x400;
        } while (lpAddress < lpMem[0x204] + 0x10000);
      }
      return lpMem;
    }
    VirtualFree(lpAddress,0,0x8000);
  }
  if (lpMem != &PTR_LOOP_0040ff68) {
    HeapFree(DAT_00411310,0,lpMem);
  }
  return (undefined **)0x0;
}



/* ==== ___sbh_release_region @ 0040ac80 ==== 
 * signature: undefined __cdecl ___sbh_release_region(undefined * * param_1)
 * body: 0040ac80-0040acdd
 * note: Library Function - Single Match  ___sbh_release_region  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___sbh_release_region
   
   Library: Visual Studio 1998 Release */

void __cdecl ___sbh_release_region(undefined **param_1)

{
  VirtualFree(param_1[0x204],0,0x8000);
  if ((undefined **)PTR_LOOP_0041077c == param_1) {
    PTR_LOOP_0041077c = param_1[1];
  }
  if (param_1 != &PTR_LOOP_0040ff68) {
    *(undefined **)param_1[1] = *param_1;
    *(undefined **)(*param_1 + 4) = param_1[1];
    HeapFree(DAT_00411310,0,param_1);
    return;
  }
  DAT_00410778 = 0;
  return;
}



/* ==== ___sbh_decommit_pages @ 0040ace0 ==== 
 * signature: undefined __cdecl ___sbh_decommit_pages(int param_1)
 * body: 0040ace0-0040adb6
 * note: Library Function - Single Match  ___sbh_decommit_pages  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___sbh_decommit_pages
   
   Library: Visual Studio 1998 Release */

void __cdecl ___sbh_decommit_pages(int param_1)

{
  BOOL BVar1;
  char *pcVar2;
  undefined *puVar3;
  undefined **ppuVar4;
  undefined **ppuVar5;
  int iVar6;
  int local_4;
  
  ppuVar4 = (undefined **)PTR_LOOP_0040ff6c;
  do {
    ppuVar5 = ppuVar4;
    if (ppuVar4[0x204] != (undefined *)0x0) {
      puVar3 = (undefined *)0x3ff;
      pcVar2 = (char *)((int)ppuVar4 + 0x40f);
      local_4 = 0;
      iVar6 = 0x3ff000;
      do {
        if (*pcVar2 == -0x10) {
          BVar1 = VirtualFree(ppuVar4[0x204] + iVar6,0x1000,0x4000);
          if (BVar1 != 0) {
            *pcVar2 = -1;
            DAT_00410780 = DAT_00410780 + -1;
            if ((ppuVar4[3] == (undefined *)0xffffffff) || ((int)puVar3 < (int)ppuVar4[3])) {
              ppuVar4[3] = puVar3;
            }
            local_4 = local_4 + 1;
            param_1 = param_1 + -1;
            if (param_1 == 0) break;
          }
        }
        iVar6 = iVar6 + -0x1000;
        puVar3 = puVar3 + -1;
        pcVar2 = pcVar2 + -1;
      } while (-1 < iVar6);
      ppuVar5 = (undefined **)ppuVar4[1];
      if ((local_4 != 0) && (*(char *)(ppuVar4 + 4) == -1)) {
        iVar6 = 1;
        pcVar2 = (char *)((int)ppuVar4 + 0x11);
        do {
          if (*pcVar2 != -1) break;
          iVar6 = iVar6 + 1;
          pcVar2 = pcVar2 + 1;
        } while (iVar6 < 0x400);
        if (iVar6 == 0x400) {
          ___sbh_release_region(ppuVar4);
        }
      }
    }
    if ((ppuVar5 == (undefined **)PTR_LOOP_0040ff6c) || (ppuVar4 = ppuVar5, param_1 < 1)) {
      return;
    }
  } while( true );
}



/* ==== ___sbh_find_block @ 0040adc0 ==== 
 * signature: int __cdecl ___sbh_find_block(undefined * param_1, undefined4 * param_2, uint * param_3)
 * body: 0040adc0-0040ae10
 * note: Library Function - Single Match  ___sbh_find_block  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___sbh_find_block
   
   Library: Visual Studio 1998 Release */

int __cdecl ___sbh_find_block(undefined *param_1,undefined4 *param_2,uint *param_3)

{
  undefined *puVar1;
  undefined **ppuVar2;
  uint uVar3;
  
  ppuVar2 = &PTR_LOOP_0040ff68;
  while (((puVar1 = ppuVar2[0x204], puVar1 == (undefined *)0x0 || (param_1 <= puVar1)) ||
         (puVar1 + 0x400000 <= param_1))) {
    ppuVar2 = (undefined **)*ppuVar2;
    if (ppuVar2 == &PTR_LOOP_0040ff68) {
      return 0;
    }
  }
  *param_2 = ppuVar2;
  uVar3 = (uint)param_1 & 0xfffff000;
  *param_3 = uVar3;
  return ((int)(param_1 + (-0x100 - uVar3)) >> 4) + 8 + uVar3;
}



/* ==== ___sbh_free_block @ 0040ae20 ==== 
 * signature: undefined __cdecl ___sbh_free_block(int param_1, int param_2, char * param_3)
 * body: 0040ae20-0040ae65
 * note: Library Function - Single Match  ___sbh_free_block  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___sbh_free_block
   
   Library: Visual Studio 1998 Release */

void __cdecl ___sbh_free_block(int param_1,int param_2,char *param_3)

{
  int iVar1;
  
  iVar1 = (param_2 - *(int *)(param_1 + 0x810) >> 0xc) + param_1;
  *(char *)(iVar1 + 0x10) = *(char *)(iVar1 + 0x10) + *param_3;
  *param_3 = '\0';
  *(undefined1 *)(iVar1 + 0x410) = 0xf1;
  if ((*(char *)(iVar1 + 0x10) == -0x10) && (DAT_00410780 = DAT_00410780 + 1, DAT_00410780 == 0x20))
  {
    ___sbh_decommit_pages(0x10);
  }
  return;
}



/* ==== ___sbh_alloc_block @ 0040ae70 ==== 
 * signature: undefined * __cdecl ___sbh_alloc_block(uint param_1)
 * body: 0040ae70-0040b0ea
 * note: Library Function - Single Match  ___sbh_alloc_block  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___sbh_alloc_block
   
   Library: Visual Studio 1998 Release */

undefined * __cdecl ___sbh_alloc_block(uint param_1)

{
  char *pcVar1;
  byte bVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined4 *puVar7;
  char cVar8;
  int iVar9;
  int iVar10;
  undefined **ppuVar11;
  int *piVar12;
  undefined *puVar13;
  
  piVar12 = (int *)PTR_LOOP_0041077c;
  do {
    cVar8 = (char)param_1;
    if (piVar12[0x204] != 0) {
      iVar10 = piVar12[2];
      if (iVar10 < 0x400) {
        iVar9 = iVar10 << 0xc;
        do {
          bVar2 = *(byte *)((int)piVar12 + iVar10 + 0x10);
          if (((param_1 <= bVar2) && (bVar2 != 0xff)) &&
             (param_1 < *(byte *)((int)piVar12 + iVar10 + 0x410))) {
            puVar6 = (undefined *)
                     ___sbh_alloc_block_from_page
                               ((int *)(piVar12[0x204] + iVar9),(uint)bVar2,param_1);
            if (puVar6 != (undefined *)0x0) {
              pcVar1 = (char *)((int)piVar12 + iVar10 + 0x10);
              PTR_LOOP_0041077c = (undefined *)piVar12;
              *pcVar1 = *pcVar1 - cVar8;
              piVar12[2] = iVar10;
              return puVar6;
            }
            *(char *)((int)piVar12 + iVar10 + 0x410) = cVar8;
          }
          iVar9 = iVar9 + 0x1000;
          iVar10 = iVar10 + 1;
        } while (iVar9 < 0x400000);
      }
      iVar10 = 0;
      iVar9 = 0;
      if (0 < piVar12[2]) {
        do {
          bVar2 = *(byte *)((int)piVar12 + iVar9 + 0x10);
          if (((param_1 <= bVar2) && (bVar2 != 0xff)) &&
             (param_1 < *(byte *)((int)piVar12 + iVar9 + 0x410))) {
            puVar6 = (undefined *)
                     ___sbh_alloc_block_from_page
                               ((int *)(piVar12[0x204] + iVar10),(uint)bVar2,param_1);
            if (puVar6 != (undefined *)0x0) {
              pcVar1 = (char *)((int)piVar12 + iVar9 + 0x10);
              PTR_LOOP_0041077c = (undefined *)piVar12;
              *pcVar1 = *pcVar1 - cVar8;
              piVar12[2] = iVar9;
              return puVar6;
            }
            *(char *)((int)piVar12 + iVar9 + 0x410) = cVar8;
          }
          iVar10 = iVar10 + 0x1000;
          iVar9 = iVar9 + 1;
        } while (iVar9 < piVar12[2]);
      }
    }
    piVar12 = (int *)*piVar12;
  } while ((int *)PTR_LOOP_0041077c != piVar12);
  ppuVar11 = &PTR_LOOP_0040ff68;
  while ((ppuVar11[0x204] == (undefined *)0x0 || (ppuVar11[3] == (undefined *)0xffffffff))) {
    ppuVar11 = (undefined **)*ppuVar11;
    if (ppuVar11 == &PTR_LOOP_0040ff68) {
      ppuVar11 = ___sbh_new_region();
      if (ppuVar11 == (undefined **)0x0) {
        return (undefined *)0x0;
      }
      puVar7 = (undefined4 *)ppuVar11[0x204];
      *(char *)(puVar7 + 2) = cVar8;
      PTR_LOOP_0041077c = (undefined *)ppuVar11;
      *puVar7 = (undefined *)((int)puVar7 + param_1 + 8);
      puVar7[1] = 0xf0 - param_1;
      *(char *)(ppuVar11 + 4) = *(char *)(ppuVar11 + 4) - cVar8;
      return ppuVar11[0x204] + 0x100;
    }
  }
  puVar3 = ppuVar11[3];
  puVar6 = puVar3 + 0x10;
  puVar5 = puVar3;
  if (0x3ff < (int)puVar6) {
    puVar6 = (undefined *)0x400;
  }
  do {
    puVar13 = puVar5 + 1;
    if ((int)puVar6 <= (int)puVar13) break;
    puVar4 = puVar5 + 0x11;
    puVar5 = puVar13;
  } while (*(char *)((int)ppuVar11 + (int)puVar4) == -1);
  puVar6 = VirtualAlloc(ppuVar11[0x204] + (int)puVar3 * 0x1000,((int)puVar13 - (int)puVar3) * 0x1000
                        ,0x1000,4);
  if (puVar6 != ppuVar11[0x204] + (int)puVar3 * 0x1000) {
    return (undefined *)0x0;
  }
  puVar6 = ppuVar11[3];
  piVar12 = (int *)(ppuVar11[0x204] + (int)puVar6 * 0x1000);
  for (; (int)puVar6 < (int)puVar13; puVar6 = puVar6 + 1) {
    *piVar12 = (int)(piVar12 + 2);
    piVar12[1] = 0xf0;
    *(undefined1 *)(piVar12 + 0x3e) = 0xff;
    *(undefined1 *)((int)ppuVar11 + (int)(puVar6 + 0x10)) = 0xf0;
    *(undefined1 *)((int)ppuVar11 + (int)(puVar6 + 0x410)) = 0xf1;
    piVar12 = piVar12 + 0x400;
  }
  for (; ((int)puVar13 < 0x400 && (*(char *)((int)ppuVar11 + (int)(puVar13 + 0x10)) != -1));
      puVar13 = puVar13 + 1) {
  }
  puVar6 = ppuVar11[3];
  PTR_LOOP_0041077c = (undefined *)ppuVar11;
  ppuVar11[3] = (undefined *)0xffffffff;
  if ((int)puVar13 < 0x400) {
    ppuVar11[3] = puVar13;
  }
  puVar7 = (undefined4 *)(ppuVar11[0x204] + (int)puVar6 * 0x1000);
  *(char *)(puVar7 + 2) = cVar8;
  ppuVar11[2] = puVar6;
  *(char *)((int)ppuVar11 + (int)(puVar6 + 0x10)) =
       *(char *)((int)ppuVar11 + (int)(puVar6 + 0x10)) - cVar8;
  *puVar7 = (undefined *)((int)puVar7 + param_1 + 8);
  puVar7[1] = puVar7[1] - param_1;
  return ppuVar11[0x204] + (int)puVar6 * 0x1000 + 0x100;
}



/* ==== ___sbh_alloc_block_from_page @ 0040b0f0 ==== 
 * signature: int __cdecl ___sbh_alloc_block_from_page(int * param_1, uint param_2, uint param_3)
 * body: 0040b0f0-0040b26b
 * note: Library Function - Single Match  ___sbh_alloc_block_from_page  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___sbh_alloc_block_from_page
   
   Library: Visual Studio 1998 Release */

int __cdecl ___sbh_alloc_block_from_page(int *param_1,uint param_2,uint param_3)

{
  byte bVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte bVar4;
  uint uVar5;
  byte *pbVar6;
  
  pbVar2 = (byte *)*param_1;
  bVar4 = (byte)param_3;
  if (param_3 <= (uint)param_1[1]) {
    *pbVar2 = bVar4;
    if (pbVar2 + param_3 < param_1 + 0x3e) {
      *param_1 = *param_1 + param_3;
      param_1[1] = param_1[1] - param_3;
    }
    else {
      param_1[1] = 0;
      *param_1 = (int)(param_1 + 2);
    }
    return (int)pbVar2 * 0x10 + (int)param_1 * -0xf + 0x80;
  }
  pbVar6 = pbVar2;
  if (pbVar2[param_1[1]] != 0) {
    pbVar6 = pbVar2 + param_1[1];
  }
  if (pbVar6 + param_3 < param_1 + 0x3e) {
    do {
      if (*pbVar6 == 0) {
        pbVar3 = pbVar6 + 1;
        uVar5 = 1;
        bVar1 = *pbVar3;
        while (bVar1 == 0) {
          pbVar3 = pbVar3 + 1;
          uVar5 = uVar5 + 1;
          bVar1 = *pbVar3;
        }
        if (param_3 <= uVar5) {
          if (pbVar6 + param_3 < param_1 + 0x3e) {
            *param_1 = (int)(pbVar6 + param_3);
            param_1[1] = uVar5 - param_3;
          }
          else {
            param_1[1] = 0;
            *param_1 = (int)(param_1 + 2);
          }
          *pbVar6 = bVar4;
          return (int)pbVar6 * 0x10 + (int)param_1 * -0xf + 0x80;
        }
        if (pbVar2 == pbVar6) {
          param_1[1] = uVar5;
        }
        else {
          param_2 = param_2 - uVar5;
          if (param_2 < param_3) {
            return 0;
          }
        }
      }
      else {
        pbVar3 = pbVar6 + *pbVar6;
      }
      pbVar6 = pbVar3;
    } while (pbVar3 + param_3 < param_1 + 0x3e);
  }
  pbVar6 = (byte *)(param_1 + 2);
  while( true ) {
    while( true ) {
      if ((pbVar2 <= pbVar6) || ((byte *)((int)param_1 + 0xf7U) < pbVar6 + param_3)) {
        return 0;
      }
      if (*pbVar6 == 0) break;
      pbVar6 = pbVar6 + *pbVar6;
    }
    pbVar3 = pbVar6 + 1;
    uVar5 = 1;
    bVar1 = *pbVar3;
    while (bVar1 == 0) {
      pbVar3 = pbVar3 + 1;
      uVar5 = uVar5 + 1;
      bVar1 = *pbVar3;
    }
    if (param_3 <= uVar5) break;
    param_2 = param_2 - uVar5;
    pbVar6 = pbVar3;
    if (param_2 < param_3) {
      return 0;
    }
  }
  if (pbVar6 + param_3 < param_1 + 0x3e) {
    *param_1 = (int)(pbVar6 + param_3);
    param_1[1] = uVar5 - param_3;
  }
  else {
    param_1[1] = 0;
    *param_1 = (int)(param_1 + 2);
  }
  *pbVar6 = bVar4;
  return (int)pbVar6 * 0x10 + (int)param_1 * -0xf + 0x80;
}



/* ==== __dosmaperr @ 0040b270 ==== 
 * signature: void __cdecl __dosmaperr(ulong param_1)
 * body: 0040b270-0040b2d8
 * note: Library Function - Single Match  __dosmaperr  Library: Visual Studio 1998 Release
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __dosmaperr
   
   Library: Visual Studio 1998 Release */

void __cdecl __dosmaperr(ulong param_1)

{
  int iVar1;
  ulong *puVar2;
  
  iVar1 = 0;
  puVar2 = &DAT_00410788;
  DAT_0041092c = param_1;
  do {
    if (*puVar2 == param_1) {
      _DAT_00410928 = *(undefined4 *)(iVar1 * 8 + 0x41078c);
      return;
    }
    puVar2 = puVar2 + 2;
    iVar1 = iVar1 + 1;
  } while (puVar2 < &DAT_004108f0);
  if ((0x12 < param_1) && (param_1 < 0x25)) {
    _DAT_00410928 = 0xd;
    return;
  }
  if ((0xbb < param_1) && (param_1 < 0xcb)) {
    _DAT_00410928 = 8;
    return;
  }
  _DAT_00410928 = 0x16;
  return;
}



/* ==== __mbctoupper @ 0040b2e0 ==== 
 * signature: uint __cdecl __mbctoupper(uint _Ch)
 * body: 0040b2e0-0040b36c
 * note: Library Function - Single Match  __mbctoupper  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __mbctoupper
   
   Library: Visual Studio 1998 Release */

uint __cdecl __mbctoupper(uint _Ch)

{
  int iVar1;
  byte bVar2;
  int unaff_EBX;
  undefined2 in_stack_fffffff8;
  byte local_4;
  byte local_3;
  
  if (_Ch < 0x100) {
    if ((0x60 < (int)_Ch) && ((int)_Ch < 0x7b)) {
      return _Ch - 0x20;
    }
    return _Ch;
  }
  bVar2 = (byte)(_Ch >> 8);
  if ((*(byte *)((int)&DAT_00410a30 + bVar2 + 1) & 4) == 0) {
    return _Ch;
  }
  iVar1 = ___crtLCMapStringA(DAT_00410b38,(LPCWSTR)0x200,(DWORD)&stack0xfffffffa,(LPCSTR)0x2,
                             (int)&local_4,(LPSTR)0x2,DAT_00410b34,unaff_EBX,
                             CONCAT13((char)_Ch,CONCAT12(bVar2,in_stack_fffffff8)));
  if (iVar1 == 0) {
    return _Ch;
  }
  return (uint)local_4 * 0x100 + (uint)local_3;
}



/* ==== __callnewh @ 0040b370 ==== 
 * signature: int __cdecl __callnewh(size_t _Size)
 * body: 0040b370-0040b390
 * note: Library Function - Single Match  __callnewh  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __callnewh
   
   Library: Visual Studio 1998 Release */

int __cdecl __callnewh(size_t _Size)

{
  int iVar1;
  
  if (DAT_00410cf0 != (code *)0x0) {
    iVar1 = (*DAT_00410cf0)(_Size);
    if (iVar1 != 0) {
      return 1;
    }
  }
  return 0;
}



/* ==== ___crtLCMapStringA @ 0040b3a0 ==== 
 * signature: int __cdecl ___crtLCMapStringA(_locale_t _Plocinfo, LPCWSTR _LocaleName, DWORD _DwMapFlag, LPCSTR _LpSrcStr, int _CchSrc, LPSTR _LpDestStr, int _CchDest, int _Code_page, BOOL _BError)
 * body: 0040b3a0-0040b5ca
 * note: Library Function - Single Match  ___crtLCMapStringA  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___crtLCMapStringA
   
   Library: Visual Studio 1998 Release */

int __cdecl
___crtLCMapStringA(_locale_t _Plocinfo,LPCWSTR _LocaleName,DWORD _DwMapFlag,LPCSTR _LpSrcStr,
                  int _CchSrc,LPSTR _LpDestStr,int _CchDest,int _Code_page,BOOL _BError)

{
  int iVar1;
  LPCWSTR lpWideCharStr;
  int iVar2;
  LPCWSTR lpDestStr;
  
  if (DAT_004108f8 == 0) {
    iVar1 = LCMapStringA(0,0x100,"",1,(LPSTR)0x0,0);
    if (iVar1 == 0) {
      iVar1 = LCMapStringW(0,0x100,L"",1,(LPWSTR)0x0,0);
      if (iVar1 == 0) {
        return 0;
      }
      DAT_004108f8 = 1;
    }
    else {
      DAT_004108f8 = 2;
    }
  }
  if (0 < (int)_LpSrcStr) {
    _LpSrcStr = (LPCSTR)_strncnt((char *)_DwMapFlag,(size_t)_LpSrcStr);
  }
  if (DAT_004108f8 == 2) {
    iVar1 = LCMapStringA((LCID)_Plocinfo,(DWORD)_LocaleName,(LPCSTR)_DwMapFlag,(int)_LpSrcStr,
                         (LPSTR)_CchSrc,(int)_LpDestStr);
    return iVar1;
  }
  if (DAT_004108f8 != 1) {
    return DAT_004108f8;
  }
  lpDestStr = (LPCWSTR)0x0;
  if (_CchDest == 0) {
    _CchDest = DAT_00410918;
  }
  iVar1 = MultiByteToWideChar(_CchDest,9,(LPCSTR)_DwMapFlag,(int)_LpSrcStr,(LPWSTR)0x0,0);
  if (iVar1 == 0) {
    return 0;
  }
  lpWideCharStr = _malloc(iVar1 * 2);
  if (lpWideCharStr == (LPCWSTR)0x0) {
    return 0;
  }
  iVar2 = MultiByteToWideChar(_CchDest,1,(LPCSTR)_DwMapFlag,(int)_LpSrcStr,lpWideCharStr,iVar1);
  if ((iVar2 != 0) &&
     (iVar2 = LCMapStringW((LCID)_Plocinfo,(DWORD)_LocaleName,lpWideCharStr,iVar1,(LPWSTR)0x0,0),
     iVar2 != 0)) {
    if (((uint)_LocaleName & 0x400) == 0) {
      lpDestStr = _malloc(iVar2 * 2);
      if ((lpDestStr == (LPCWSTR)0x0) ||
         (iVar1 = LCMapStringW((LCID)_Plocinfo,(DWORD)_LocaleName,lpWideCharStr,iVar1,lpDestStr,
                               iVar2), iVar1 == 0)) goto LAB_0040b51b;
      if (_LpDestStr == (LPSTR)0x0) {
        iVar2 = WideCharToMultiByte(_CchDest,0x220,lpDestStr,iVar2,(LPSTR)0x0,0,(LPCSTR)0x0,
                                    (LPBOOL)0x0);
        iVar1 = iVar2;
      }
      else {
        iVar2 = WideCharToMultiByte(_CchDest,0x220,lpDestStr,iVar2,(LPSTR)_CchSrc,(int)_LpDestStr,
                                    (LPCSTR)0x0,(LPBOOL)0x0);
        iVar1 = iVar2;
      }
    }
    else {
      if (_LpDestStr == (LPSTR)0x0) goto LAB_0040b5b2;
      if ((int)_LpDestStr < iVar2) goto LAB_0040b51b;
      iVar1 = LCMapStringW((LCID)_Plocinfo,(DWORD)_LocaleName,lpWideCharStr,iVar1,(LPWSTR)_CchSrc,
                           (int)_LpDestStr);
    }
    if (iVar1 != 0) {
LAB_0040b5b2:
      _free(lpWideCharStr);
      _free(lpDestStr);
      return iVar2;
    }
  }
LAB_0040b51b:
  _free(lpWideCharStr);
  _free(lpDestStr);
  return 0;
}



/* ==== _strncnt @ 0040b5d0 ==== 
 * signature: size_t __cdecl _strncnt(char * _String, size_t _Cnt)
 * body: 0040b5d0-0040b5fb
 * note: Library Function - Single Match  _strncnt  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _strncnt
   
   Library: Visual Studio 1998 Release */

size_t __cdecl _strncnt(char *_String,size_t _Cnt)

{
  size_t sVar1;
  char *pcVar2;
  
  pcVar2 = _String;
  sVar1 = _Cnt;
  while (sVar1 != 0) {
    sVar1 = sVar1 - 1;
    if (*pcVar2 == '\0') goto LAB_0040b5f5;
    pcVar2 = pcVar2 + 1;
  }
  if (*pcVar2 == '\0') {
LAB_0040b5f5:
    _Cnt = (int)pcVar2 - (int)_String;
  }
  return _Cnt;
}



/* ==== FUN_0040b600 @ 0040b600 ==== 
 * signature: longlong __stdcall FUN_0040b600(uint param_1, int param_2, uint param_3, int param_4)
 * body: 0040b600-0040b633
 */

longlong FUN_0040b600(uint param_1,int param_2,uint param_3,int param_4)

{
  if (param_4 == 0 && param_2 == 0) {
    return (ulonglong)param_1 * (ulonglong)param_3;
  }
  return CONCAT44((int)((ulonglong)param_1 * (ulonglong)param_3 >> 0x20) +
                  param_2 * param_3 + param_1 * param_4,
                  (int)((ulonglong)param_1 * (ulonglong)param_3));
}



/* ==== FUN_0040b634 @ 0040b634 ==== 
 * signature: undefined FUN_0040b634(void)
 * body: 0040b634-0040b634
 */

void FUN_0040b634(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_0040b635 @ 0040b635 ==== 
 * signature: undefined FUN_0040b635(void)
 * body: 0040b635-0040b635
 */

void FUN_0040b635(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_0040b636 @ 0040b636 ==== 
 * signature: undefined FUN_0040b636(void)
 * body: 0040b636-0040b636
 */

void FUN_0040b636(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_0040b637 @ 0040b637 ==== 
 * signature: undefined FUN_0040b637(void)
 * body: 0040b637-0040b637
 */

void FUN_0040b637(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_0040b638 @ 0040b638 ==== 
 * signature: undefined FUN_0040b638(void)
 * body: 0040b638-0040b638
 */

void FUN_0040b638(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_0040b639 @ 0040b639 ==== 
 * signature: undefined FUN_0040b639(void)
 * body: 0040b639-0040b639
 */

void FUN_0040b639(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_0040b63a @ 0040b63a ==== 
 * signature: undefined FUN_0040b63a(void)
 * body: 0040b63a-0040b63a
 */

void FUN_0040b63a(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_0040b63b @ 0040b63b ==== 
 * signature: undefined FUN_0040b63b(void)
 * body: 0040b63b-0040b63b
 */

void FUN_0040b63b(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_0040b63c @ 0040b63c ==== 
 * signature: undefined FUN_0040b63c(void)
 * body: 0040b63c-0040b63c
 */

void FUN_0040b63c(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_0040b63d @ 0040b63d ==== 
 * signature: undefined FUN_0040b63d(void)
 * body: 0040b63d-0040b63d
 */

void FUN_0040b63d(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_0040b63e @ 0040b63e ==== 
 * signature: undefined FUN_0040b63e(void)
 * body: 0040b63e-0040b63e
 */

void FUN_0040b63e(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_0040b63f @ 0040b63f ==== 
 * signature: undefined FUN_0040b63f(void)
 * body: 0040b63f-0040b63f
 */

void FUN_0040b63f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== ___crtGetStringTypeA @ 0040b640 ==== 
 * signature: BOOL __cdecl ___crtGetStringTypeA(_locale_t _Plocinfo, DWORD _DWInfoType, LPCSTR _LpSrcStr, int _CchSrc, LPWORD _LpCharType, int _Code_page, BOOL _BError)
 * body: 0040b640-0040b762
 * note: Library Function - Single Match  ___crtGetStringTypeA  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___crtGetStringTypeA
   
   Library: Visual Studio 1998 Release */

BOOL __cdecl
___crtGetStringTypeA
          (_locale_t _Plocinfo,DWORD _DWInfoType,LPCSTR _LpSrcStr,int _CchSrc,LPWORD _LpCharType,
          int _Code_page,BOOL _BError)

{
  BOOL BVar1;
  size_t _Size;
  int cchSrc;
  int iVar2;
  LPCWSTR lpWideCharStr;
  WORD local_2;
  
  iVar2 = DAT_00410924;
  if (DAT_00410924 == 0) {
    BVar1 = GetStringTypeA(0,1,"",1,&local_2);
    if (BVar1 == 0) {
      BVar1 = GetStringTypeW(1,L"",1,&local_2);
      if (BVar1 == 0) {
        return 0;
      }
      iVar2 = 1;
    }
    else {
      iVar2 = 2;
    }
  }
  DAT_00410924 = iVar2;
  if (iVar2 != 2) {
    if (iVar2 == 1) {
      BVar1 = 0;
      lpWideCharStr = (LPCWSTR)0x0;
      if (_LpCharType == (LPWORD)0x0) {
        _LpCharType = DAT_00410918;
      }
      _Size = MultiByteToWideChar((UINT)_LpCharType,9,(LPCSTR)_DWInfoType,(int)_LpSrcStr,(LPWSTR)0x0
                                  ,0);
      iVar2 = BVar1;
      if (((_Size != 0) && (lpWideCharStr = _calloc(2,_Size), lpWideCharStr != (LPCWSTR)0x0)) &&
         (cchSrc = MultiByteToWideChar((UINT)_LpCharType,1,(LPCSTR)_DWInfoType,(int)_LpSrcStr,
                                       lpWideCharStr,_Size), cchSrc != 0)) {
        iVar2 = GetStringTypeW((DWORD)_Plocinfo,lpWideCharStr,cchSrc,(LPWORD)_CchSrc);
      }
      _free(lpWideCharStr);
    }
    return iVar2;
  }
  if (_Code_page == 0) {
    _Code_page = DAT_00410908;
  }
  BVar1 = GetStringTypeA(_Code_page,(DWORD)_Plocinfo,(LPCSTR)_DWInfoType,(int)_LpSrcStr,
                         (LPWORD)_CchSrc);
  return BVar1;
}



/* ==== __cinit @ 0040b770 ==== 
 * signature: int __cdecl __cinit(int param_1)
 * body: 0040b770-0040b79f
 * note: Library Function - Single Match  __cinit  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __cinit
   
   Library: Visual Studio 1998 Release */

int __cdecl __cinit(int param_1)

{
  int iVar1;
  
  if (DAT_0041130c != (code *)0x0) {
    (*DAT_0041130c)();
  }
  __initterm((undefined4 *)&DAT_0040f008,(undefined4 *)&DAT_0040f00c);
  iVar1 = __initterm((undefined4 *)&DAT_0040f000,(undefined4 *)&DAT_0040f004);
  return iVar1;
}



/* ==== _exit @ 0040b7a0 ==== 
 * signature: noreturn void __cdecl _exit(int _Code)
 * body: 0040b7a0-0040b7b1
 * note: Library Function - Single Match  _exit  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _exit
   
   Library: Visual Studio 1998 Release */

void __cdecl _exit(int _Code)

{
  doexit(_Code,0,0);
  return;
}



/* ==== __exit @ 0040b7c0 ==== 
 * signature: undefined __cdecl __exit(UINT param_1)
 * body: 0040b7c0-0040b7d1
 * note: Library Function - Single Match  __exit  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __exit
   
   Library: Visual Studio 1998 Release */

void __cdecl __exit(UINT param_1)

{
  doexit(param_1,1,0);
  return;
}



/* ==== doexit @ 0040b7e0 ==== 
 * signature: undefined __cdecl doexit(UINT param_1, int param_2, int param_3)
 * body: 0040b7e0-0040b882
 * note: Library Function - Single Match  _doexit  Library: Visual Studio 1998 Release
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    _doexit
   
   Library: Visual Studio 1998 Release */

void __cdecl doexit(UINT param_1,int param_2,int param_3)

{
  HANDLE hProcess;
  undefined4 *puVar1;
  UINT uExitCode;
  
  if (DAT_00410970 == 1) {
    uExitCode = param_1;
    hProcess = GetCurrentProcess();
    TerminateProcess(hProcess,uExitCode);
  }
  _DAT_0041096c = 1;
  DAT_00410968 = (undefined1)param_3;
  if (param_2 == 0) {
    if ((DAT_00411308 != (undefined4 *)0x0) &&
       (puVar1 = (undefined4 *)(DAT_00411304 + -4), DAT_00411308 <= puVar1)) {
      do {
        if ((code *)*puVar1 != (code *)0x0) {
          (*(code *)*puVar1)();
        }
        puVar1 = puVar1 + -1;
      } while (DAT_00411308 <= puVar1);
    }
    __initterm((undefined4 *)&DAT_0040f010,(undefined4 *)&DAT_0040f014);
  }
  __initterm((undefined4 *)&DAT_0040f018,(undefined4 *)&DAT_0040f01c);
  if (param_3 == 0) {
    DAT_00410970 = 1;
                    /* WARNING: Subroutine does not return */
    ExitProcess(param_1);
  }
  return;
}



/* ==== __initterm @ 0040b890 ==== 
 * signature: undefined __cdecl __initterm(undefined4 * param_1, undefined4 * param_2)
 * body: 0040b890-0040b8af
 * note: Library Function - Single Match  __initterm  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __initterm
   
   Library: Visual Studio 1998 Release */

void __cdecl __initterm(undefined4 *param_1,undefined4 *param_2)

{
  for (; param_1 < param_2; param_1 = param_1 + 1) {
    if ((code *)*param_1 != (code *)0x0) {
      (*(code *)*param_1)();
    }
  }
  return;
}



/* ==== __alloc_osfhnd @ 0040b8b0 ==== 
 * signature: int __cdecl __alloc_osfhnd(void)
 * body: 0040b8b0-0040b969
 * note: Library Function - Single Match  __alloc_osfhnd  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __alloc_osfhnd
   
   Library: Visual Studio 1998 Release */

int __cdecl __alloc_osfhnd(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  iVar5 = -1;
  iVar6 = 0;
  iVar4 = 0;
  piVar3 = &DAT_00411200;
  do {
    puVar1 = (undefined4 *)*piVar3;
    if (puVar1 == (undefined4 *)0x0) {
      puVar1 = _malloc(0x100);
      if (puVar1 != (undefined4 *)0x0) {
        DAT_00411300 = DAT_00411300 + 0x20;
        (&DAT_00411200)[iVar6] = puVar1;
        if (puVar1 < puVar1 + 0x40) {
          do {
            *(undefined1 *)(puVar1 + 1) = 0;
            puVar2 = puVar1 + 2;
            *puVar1 = 0xffffffff;
            *(undefined1 *)((int)puVar1 + 5) = 10;
            puVar1 = puVar2;
          } while (puVar2 < (undefined4 *)((&DAT_00411200)[iVar6] + 0x100));
        }
        iVar5 = iVar6 << 5;
      }
      return iVar5;
    }
    puVar2 = puVar1 + 0x40;
    for (; puVar1 < puVar2; puVar1 = puVar1 + 2) {
      if ((*(byte *)(puVar1 + 1) & 1) == 0) {
        *puVar1 = 0xffffffff;
        iVar5 = ((int)puVar1 - *piVar3 >> 3) + iVar4;
        break;
      }
    }
    if (iVar5 != -1) {
      return iVar5;
    }
    iVar4 = iVar4 + 0x20;
    piVar3 = piVar3 + 1;
    iVar6 = iVar6 + 1;
    if ((int *)0x4112ff < piVar3) {
      return -1;
    }
  } while( true );
}



/* ==== __set_osfhnd @ 0040b970 ==== 
 * signature: int __cdecl __set_osfhnd(int param_1, intptr_t param_2)
 * body: 0040b970-0040ba12
 * note: Library Function - Single Match  __set_osfhnd  Library: Visual Studio 1998 Release
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __set_osfhnd
   
   Library: Visual Studio 1998 Release */

int __cdecl __set_osfhnd(int param_1,intptr_t param_2)

{
  int *piVar1;
  int iVar2;
  
  if ((uint)param_1 < DAT_00411300) {
    piVar1 = (int *)((int)&DAT_00411200 + ((int)(param_1 & 0xffffffe7U) >> 3));
    iVar2 = (param_1 & 0x1fU) * 8;
    if (*(int *)(*piVar1 + iVar2) == -1) {
      if (DAT_0040ff60 == 1) {
        if (param_1 == 0) {
          SetStdHandle(0xfffffff6,(HANDLE)param_2);
        }
        else if (param_1 == 1) {
          SetStdHandle(0xfffffff5,(HANDLE)param_2);
        }
        else if (param_1 == 2) {
          SetStdHandle(0xfffffff4,(HANDLE)param_2);
        }
      }
      *(intptr_t *)(*piVar1 + iVar2) = param_2;
      return 0;
    }
  }
  _DAT_00410928 = 9;
  DAT_0041092c = 0;
  return -1;
}



/* ==== __free_osfhnd @ 0040ba20 ==== 
 * signature: int __cdecl __free_osfhnd(int param_1)
 * body: 0040ba20-0040baaf
 * note: Library Function - Single Match  __free_osfhnd  Library: Visual Studio 1998 Release
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __free_osfhnd
   
   Library: Visual Studio 1998 Release */

int __cdecl __free_osfhnd(int param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  DWORD nStdHandle;
  
  if ((uint)param_1 < DAT_00411300) {
    piVar1 = (int *)((int)&DAT_00411200 + ((int)(param_1 & 0xffffffe7U) >> 3));
    iVar2 = (param_1 & 0x1fU) * 8;
    piVar3 = (int *)(*piVar1 + iVar2);
    if (((*(byte *)(piVar3 + 1) & 1) != 0) && (*piVar3 != -1)) {
      if (DAT_0040ff60 == 1) {
        if (param_1 == 0) {
          nStdHandle = 0xfffffff6;
        }
        else if (param_1 == 1) {
          nStdHandle = 0xfffffff5;
        }
        else {
          if (param_1 != 2) goto LAB_0040ba86;
          nStdHandle = 0xfffffff4;
        }
        SetStdHandle(nStdHandle,(HANDLE)0x0);
      }
LAB_0040ba86:
      *(undefined4 *)(*piVar1 + iVar2) = 0xffffffff;
      return 0;
    }
  }
  _DAT_00410928 = 9;
  DAT_0041092c = 0;
  return -1;
}



/* ==== __get_osfhandle @ 0040bab0 ==== 
 * signature: intptr_t __cdecl __get_osfhandle(int _FileHandle)
 * body: 0040bab0-0040baf2
 * note: Library Function - Single Match  __get_osfhandle  Library: Visual Studio 1998 Release
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __get_osfhandle
   
   Library: Visual Studio 1998 Release */

intptr_t __cdecl __get_osfhandle(int _FileHandle)

{
  intptr_t *piVar1;
  
  if (((uint)_FileHandle < DAT_00411300) &&
     (piVar1 = (intptr_t *)
               (*(int *)((int)&DAT_00411200 + ((int)(_FileHandle & 0xffffffe7U) >> 3)) +
               (_FileHandle & 0x1fU) * 8), (*(byte *)(piVar1 + 1) & 1) != 0)) {
    return *piVar1;
  }
  _DAT_00410928 = 9;
  DAT_0041092c = 0;
  return -1;
}



/* ==== __ioinit @ 0040bb00 ==== 
 * signature: int __cdecl __ioinit(void)
 * body: 0040bb00-0040bcd7
 * note: Library Function - Single Match  __ioinit  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __ioinit
   
   Library: Visual Studio 1998 Release */

int __cdecl __ioinit(void)

{
  undefined4 *puVar1;
  DWORD DVar2;
  HANDLE hFile;
  byte *pbVar3;
  int *piVar4;
  uint uVar5;
  undefined4 *puVar6;
  UINT UVar7;
  UINT UVar8;
  int iVar9;
  UINT *pUVar10;
  _STARTUPINFOA local_44;
  
  puVar1 = _malloc(0x100);
  if (puVar1 == (undefined4 *)0x0) {
    __amsg_exit(0x1b);
  }
  DAT_00411300 = 0x20;
  DAT_00411200 = puVar1;
  if (puVar1 < puVar1 + 0x40) {
    do {
      *(undefined1 *)(puVar1 + 1) = 0;
      puVar6 = puVar1 + 2;
      *puVar1 = 0xffffffff;
      *(undefined1 *)((int)puVar1 + 5) = 10;
      puVar1 = puVar6;
    } while (puVar6 < DAT_00411200 + 0x40);
  }
  GetStartupInfoA(&local_44);
  if ((local_44.cbReserved2 != 0) && ((UINT *)local_44.lpReserved2 != (UINT *)0x0)) {
    UVar7 = *(UINT *)local_44.lpReserved2;
    pUVar10 = (UINT *)((int)local_44.lpReserved2 + 4);
    pbVar3 = (byte *)(UVar7 + (int)pUVar10);
    if (0x7ff < (int)UVar7) {
      UVar7 = 0x800;
    }
    UVar8 = UVar7;
    if ((int)DAT_00411300 < (int)UVar7) {
      piVar4 = &DAT_00411204;
      do {
        puVar1 = _malloc(0x100);
        UVar8 = DAT_00411300;
        if (puVar1 == (undefined4 *)0x0) break;
        *piVar4 = (int)puVar1;
        DAT_00411300 = DAT_00411300 + 0x20;
        if (puVar1 < puVar1 + 0x40) {
          do {
            *(undefined1 *)(puVar1 + 1) = 0;
            puVar6 = puVar1 + 2;
            *puVar1 = 0xffffffff;
            *(undefined1 *)((int)puVar1 + 5) = 10;
            puVar1 = puVar6;
          } while (puVar6 < (undefined4 *)(*piVar4 + 0x100));
        }
        piVar4 = piVar4 + 1;
        UVar8 = UVar7;
      } while ((int)DAT_00411300 < (int)UVar7);
    }
    uVar5 = 0;
    if (0 < (int)UVar8) {
      do {
        if (((*(HANDLE *)pbVar3 != (HANDLE)0xffffffff) && ((*pUVar10 & 1) != 0)) &&
           (((*pUVar10 & 8) != 0 || (DVar2 = GetFileType(*(HANDLE *)pbVar3), DVar2 != 0)))) {
          puVar1 = (undefined4 *)
                   (*(int *)((int)&DAT_00411200 + ((int)(uVar5 & 0xffffffe7) >> 3)) +
                   (uVar5 & 0x1f) * 8);
          *puVar1 = *(undefined4 *)pbVar3;
          *(byte *)(puVar1 + 1) = (byte)*pUVar10;
        }
        uVar5 = uVar5 + 1;
        pUVar10 = (UINT *)((int)pUVar10 + 1);
        pbVar3 = pbVar3 + 4;
      } while ((int)uVar5 < (int)UVar8);
    }
  }
  iVar9 = 0;
  do {
    piVar4 = DAT_00411200 + iVar9 * 2;
    if (*piVar4 == -1) {
      DVar2 = 0xfffffff6;
      *(undefined1 *)(piVar4 + 1) = 0x81;
      if (iVar9 != 0) {
        DVar2 = (iVar9 == 1) - 0xc;
      }
      hFile = GetStdHandle(DVar2);
      if ((hFile == (HANDLE)0xffffffff) || (DVar2 = GetFileType(hFile), DVar2 == 0)) {
        *(byte *)(piVar4 + 1) = *(byte *)(piVar4 + 1) | 0x40;
      }
      else {
        *piVar4 = (int)hFile;
        if ((DVar2 & 0xff) == 2) {
          *(byte *)(piVar4 + 1) = *(byte *)(piVar4 + 1) | 0x40;
        }
        else if ((DVar2 & 0xff) == 3) {
          *(byte *)(piVar4 + 1) = *(byte *)(piVar4 + 1) | 8;
        }
      }
    }
    else {
      *(byte *)(piVar4 + 1) = *(byte *)(piVar4 + 1) | 0x80;
    }
    iVar9 = iVar9 + 1;
  } while (iVar9 < 3);
  UVar7 = SetHandleCount(DAT_00411300);
  return UVar7;
}



/* ==== __lseek @ 0040bce0 ==== 
 * signature: long __cdecl __lseek(int _FileHandle, long _Offset, int _Origin)
 * body: 0040bce0-0040bd9b
 * note: Library Function - Single Match  __lseek  Library: Visual Studio 1998 Release
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __lseek
   
   Library: Visual Studio 1998 Release */

long __cdecl __lseek(int _FileHandle,long _Offset,int _Origin)

{
  int *piVar1;
  int iVar2;
  byte *pbVar3;
  HANDLE hFile;
  DWORD DVar4;
  ulong uVar5;
  
  if ((uint)_FileHandle < DAT_00411300) {
    piVar1 = (int *)((int)&DAT_00411200 + ((int)(_FileHandle & 0xffffffe7U) >> 3));
    iVar2 = (_FileHandle & 0x1fU) * 8;
    if ((*(byte *)(*piVar1 + 4 + iVar2) & 1) != 0) {
      hFile = (HANDLE)__get_osfhandle(_FileHandle);
      if (hFile == (HANDLE)0xffffffff) {
        _DAT_00410928 = 9;
        return -1;
      }
      DVar4 = SetFilePointer(hFile,_Offset,(PLONG)0x0,_Origin);
      uVar5 = 0;
      if (DVar4 == 0xffffffff) {
        uVar5 = GetLastError();
      }
      if (uVar5 != 0) {
        __dosmaperr(uVar5);
        return -1;
      }
      pbVar3 = (byte *)(*piVar1 + 4 + iVar2);
      *pbVar3 = *pbVar3 & 0xfd;
      return DVar4;
    }
  }
  _DAT_00410928 = 9;
  DAT_0041092c = 0;
  return -1;
}



/* ==== __setmode @ 0040bda0 ==== 
 * signature: int __cdecl __setmode(int _FileHandle, int _Mode)
 * body: 0040bda0-0040be1f
 * note: Library Function - Single Match  __setmode  Library: Visual Studio 1998 Release
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __setmode
   
   Library: Visual Studio 1998 Release */

int __cdecl __setmode(int _FileHandle,int _Mode)

{
  byte *pbVar1;
  byte bVar2;
  byte bVar3;
  
  if ((uint)_FileHandle < DAT_00411300) {
    pbVar1 = (byte *)(*(int *)((int)&DAT_00411200 + ((int)(_FileHandle & 0xffffffe7U) >> 3)) + 4 +
                     (_FileHandle & 0x1fU) * 8);
    bVar2 = *pbVar1;
    if ((bVar2 & 1) != 0) {
      if (_Mode == 0x8000) {
        bVar3 = bVar2 & 0x7f;
      }
      else {
        if (_Mode != 0x4000) {
          _DAT_00410928 = 0x16;
          return -1;
        }
        bVar3 = bVar2 | 0x80;
      }
      *pbVar1 = bVar3;
      return (-(uint)((bVar2 & 0x80) == 0) & 0x4000) + 0x4000;
    }
  }
  _DAT_00410928 = 9;
  return -1;
}



/* ==== __write @ 0040be20 ==== 
 * signature: int __cdecl __write(int _FileHandle, void * _Buf, uint _MaxCharCount)
 * body: 0040be20-0040c04a
 * note: Library Function - Single Match  __write  Library: Visual Studio 1998 Release
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __write
   
   Library: Visual Studio 1998 Release */

int __cdecl __write(int _FileHandle,void *_Buf,uint _MaxCharCount)

{
  byte bVar1;
  char cVar2;
  BOOL BVar3;
  char *pcVar4;
  int iVar5;
  char *pcVar6;
  ulong local_418;
  DWORD local_414;
  int *local_410;
  int local_40c;
  DWORD local_408;
  char local_404 [1028];
  
  if ((uint)_FileHandle < DAT_00411300) {
    local_410 = (int *)((int)&DAT_00411200 + ((int)(_FileHandle & 0xffffffe7U) >> 3));
    local_40c = (_FileHandle & 0x1fU) * 8;
    bVar1 = *(byte *)(*local_410 + 4 + local_40c);
    if ((bVar1 & 1) != 0) {
      iVar5 = 0;
      local_408 = 0;
      if (_MaxCharCount == 0) {
        return 0;
      }
      if ((bVar1 & 0x20) != 0) {
        __lseek(_FileHandle,0,2);
      }
      if ((*(byte *)((undefined4 *)(local_40c + *local_410) + 1) & 0x80) == 0) {
        BVar3 = WriteFile(*(HANDLE *)(local_40c + *local_410),_Buf,_MaxCharCount,&local_414,
                          (LPOVERLAPPED)0x0);
        if (BVar3 == 0) {
LAB_0040bf65:
          local_418 = GetLastError();
        }
        else {
          local_418 = 0;
          local_408 = local_414;
        }
      }
      else {
        local_418 = 0;
        pcVar4 = _Buf;
        do {
          if (_MaxCharCount <= (uint)((int)pcVar4 - (int)_Buf)) break;
          pcVar6 = local_404;
          do {
            if (_MaxCharCount <= (uint)((int)pcVar4 - (int)_Buf)) break;
            cVar2 = *pcVar4;
            pcVar4 = pcVar4 + 1;
            if (cVar2 == '\n') {
              *pcVar6 = '\r';
              iVar5 = iVar5 + 1;
              pcVar6 = pcVar6 + 1;
            }
            *pcVar6 = cVar2;
            pcVar6 = pcVar6 + 1;
          } while ((int)pcVar6 - (int)local_404 < 0x400);
          BVar3 = WriteFile(*(HANDLE *)(*local_410 + local_40c),local_404,
                            (int)pcVar6 - (int)local_404,&local_414,(LPOVERLAPPED)0x0);
          if (BVar3 == 0) goto LAB_0040bf65;
          local_408 = local_408 + local_414;
        } while ((int)pcVar6 - (int)local_404 <= (int)local_414);
      }
      if (local_408 != 0) {
        return local_408 - iVar5;
      }
      if (local_418 == 0) {
        if (((*(byte *)(*local_410 + 4 + local_40c) & 0x40) != 0) && (*(char *)_Buf == '\x1a')) {
          return 0;
        }
        _DAT_00410928 = 0x1c;
        DAT_0041092c = 0;
        return -1;
      }
      if (local_418 != 5) {
        __dosmaperr(local_418);
        return -1;
      }
      _DAT_00410928 = 9;
      DAT_0041092c = local_418;
      return -1;
    }
  }
  _DAT_00410928 = 9;
  DAT_0041092c = 0;
  return -1;
}



/* ==== __read @ 0040c050 ==== 
 * signature: int __cdecl __read(int _FileHandle, void * _DstBuf, uint _MaxCharCount)
 * body: 0040c050-0040c2b2
 * note: Library Function - Single Match  __read  Library: Visual Studio 1998 Release
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __read
   
   Library: Visual Studio 1998 Release */

int __cdecl __read(int _FileHandle,void *_DstBuf,uint _MaxCharCount)

{
  int *piVar1;
  int iVar2;
  byte *pbVar3;
  char cVar4;
  int iVar5;
  BOOL BVar6;
  DWORD DVar7;
  byte bVar8;
  void *lpBuffer;
  char *pcVar9;
  char *pcVar10;
  char *pcVar11;
  char local_d;
  DWORD local_c;
  DWORD local_8;
  char *local_4;
  
  if ((uint)_FileHandle < DAT_00411300) {
    piVar1 = (int *)((int)&DAT_00411200 + ((int)(_FileHandle & 0xffffffe7U) >> 3));
    iVar2 = (_FileHandle & 0x1fU) * 8;
    iVar5 = *piVar1 + iVar2;
    if ((*(byte *)(iVar5 + 4) & 1) != 0) {
      local_c = 0;
      if ((_MaxCharCount == 0) || ((*(byte *)(iVar5 + 4) & 2) != 0)) {
        return 0;
      }
      lpBuffer = _DstBuf;
      if (((*(byte *)(iVar5 + 4) & 0x48) != 0) && (*(char *)(iVar5 + 5) != '\n')) {
        *(char *)_DstBuf = *(char *)(iVar5 + 5);
        lpBuffer = (void *)((int)_DstBuf + 1);
        _MaxCharCount = _MaxCharCount - 1;
        local_c = 1;
        *(undefined1 *)(*piVar1 + 5 + iVar2) = 10;
      }
      BVar6 = ReadFile(*(HANDLE *)(*piVar1 + iVar2),lpBuffer,_MaxCharCount,&local_8,
                       (LPOVERLAPPED)0x0);
      if (BVar6 == 0) {
        DVar7 = GetLastError();
        if (DVar7 == 5) {
          DAT_0041092c = DVar7;
          _DAT_00410928 = 9;
          return -1;
        }
        if (DVar7 != 0x6d) {
          __dosmaperr(DVar7);
          return -1;
        }
        return 0;
      }
      local_c = local_c + local_8;
      pbVar3 = (byte *)(*piVar1 + 4 + iVar2);
      bVar8 = *pbVar3;
      if ((bVar8 & 0x80) != 0) {
        if ((local_8 == 0) || (*(char *)_DstBuf != '\n')) {
          bVar8 = bVar8 & 0xfb;
        }
        else {
          bVar8 = bVar8 | 4;
        }
        *pbVar3 = bVar8;
        local_4 = (char *)(local_c + (int)_DstBuf);
        pcVar9 = _DstBuf;
        pcVar11 = _DstBuf;
        if (_DstBuf < local_4) {
          do {
            cVar4 = *pcVar9;
            if (cVar4 == '\x1a') {
              pbVar3 = (byte *)(*piVar1 + 4 + iVar2);
              bVar8 = *pbVar3;
              if ((bVar8 & 0x40) == 0) {
                *pbVar3 = bVar8 | 2;
              }
              break;
            }
            if (cVar4 == '\r') {
              if (pcVar9 < local_4 + -1) {
                pcVar10 = pcVar9 + 1;
                if (*pcVar10 == '\n') {
                  pcVar10 = pcVar9 + 2;
                  *pcVar11 = '\n';
                }
                else {
                  *pcVar11 = '\r';
                }
                goto LAB_0040c254;
              }
              pcVar10 = pcVar9 + 1;
              local_c = 0;
              BVar6 = ReadFile(*(HANDLE *)(*piVar1 + iVar2),&local_d,1,&local_8,(LPOVERLAPPED)0x0);
              if (BVar6 == 0) {
                local_c = GetLastError();
              }
              if ((local_c != 0) || (local_8 == 0)) {
LAB_0040c251:
                *pcVar11 = '\r';
                goto LAB_0040c254;
              }
              if ((*(byte *)(*piVar1 + 4 + iVar2) & 0x48) == 0) {
                if ((pcVar11 == _DstBuf) && (local_d == '\n')) {
                  *pcVar11 = '\n';
                  goto LAB_0040c254;
                }
                __lseek(_FileHandle,-1,1);
                if (local_d != '\n') goto LAB_0040c251;
              }
              else {
                if (local_d == '\n') {
                  *pcVar11 = '\n';
                  goto LAB_0040c254;
                }
                *pcVar11 = '\r';
                pcVar11 = pcVar11 + 1;
                *(char *)(*piVar1 + 5 + iVar2) = local_d;
              }
            }
            else {
              pcVar10 = pcVar9 + 1;
              *pcVar11 = cVar4;
LAB_0040c254:
              pcVar11 = pcVar11 + 1;
            }
            pcVar9 = pcVar10;
          } while (pcVar10 < local_4);
        }
        local_c = (int)pcVar11 - (int)_DstBuf;
      }
      return local_c;
    }
  }
  _DAT_00410928 = 9;
  DAT_0041092c = 0;
  return -1;
}



/* ==== __global_unwind2 @ 0040c2b4 ==== 
 * signature: undefined __cdecl __global_unwind2(PVOID param_1)
 * body: 0040c2b4-0040c2d3
 * note: Library Function - Single Match  __global_unwind2  Library: Visual Studio
 */

/* Library Function - Single Match
    __global_unwind2
   
   Library: Visual Studio */

void __cdecl __global_unwind2(PVOID param_1)

{
  RtlUnwind(param_1,(PVOID)0x40c2cc,(PEXCEPTION_RECORD)0x0,(PVOID)0x0);
  return;
}



/* ==== FUN_0040c2d4 @ 0040c2d4 ==== 
 * signature: undefined4 __cdecl FUN_0040c2d4(int param_1, undefined4 param_2, undefined4 param_3, undefined4 * param_4)
 * body: 0040c2d4-0040c2f5
 */

undefined4 __cdecl
FUN_0040c2d4(int param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  
  uVar1 = 1;
  if ((*(uint *)(param_1 + 4) & 6) != 0) {
    *param_4 = param_2;
    uVar1 = 3;
  }
  return uVar1;
}



/* ==== __local_unwind2 @ 0040c2f6 ==== 
 * signature: undefined __cdecl __local_unwind2(int param_1, int param_2)
 * body: 0040c2f6-0040c35d
 * note: Library Function - Single Match  __local_unwind2  Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release, Visual Studio 2003 Debug, Visual Studio 2003 Release
 */

/* Library Function - Single Match
    __local_unwind2
   
   Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release, Visual Studio 2003 Debug, Visual
   Studio 2003 Release */

void __cdecl __local_unwind2(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *unaff_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  undefined4 local_14;
  int iStack_10;
  
  iStack_10 = param_1;
  pcStack_18 = FUN_0040c2d4;
  uStack_1c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_1c;
  while( true ) {
    iVar1 = *(int *)(param_1 + 8);
    iVar2 = *(int *)(param_1 + 0xc);
    if ((iVar2 == -1) || (iVar2 == param_2)) break;
    local_14 = *(undefined4 *)(iVar1 + iVar2 * 0xc);
    *(undefined4 *)(param_1 + 0xc) = local_14;
    if (*(int *)(iVar1 + 4 + iVar2 * 0xc) == 0) {
      FUN_0040c38a();
      (**(code **)(iVar1 + 8 + iVar2 * 0xc))();
    }
  }
  *unaff_FS_OFFSET = uStack_1c;
  return;
}



/* ==== FUN_0040c35e @ 0040c35e ==== 
 * signature: undefined FUN_0040c35e(void)
 * body: 0040c35e-0040c380
 */

undefined4 FUN_0040c35e(void)

{
  int iVar1;
  undefined4 uVar2;
  int *unaff_FS_OFFSET;
  
  uVar2 = 0;
  iVar1 = *unaff_FS_OFFSET;
  if ((*(code **)(iVar1 + 4) == FUN_0040c2d4) &&
     (*(int *)(iVar1 + 8) == *(int *)(*(int *)(iVar1 + 0xc) + 0xc))) {
    uVar2 = 1;
  }
  return uVar2;
}



/* ==== FUN_0040c381 @ 0040c381 ==== 
 * signature: undefined FUN_0040c381(void)
 * body: 0040c381-0040c389
 */

void __fastcall FUN_0040c381(undefined4 param_1)

{
  undefined4 in_EAX;
  undefined4 unaff_EBP;
  
  DAT_0041098c = param_1;
  DAT_00410988 = in_EAX;
  DAT_00410990 = unaff_EBP;
  return;
}



/* ==== FUN_0040c38a @ 0040c38a ==== 
 * signature: undefined __stdcall FUN_0040c38a(void)
 * body: 0040c38a-0040c3a1
 */

void FUN_0040c38a(void)

{
  undefined4 in_EAX;
  int unaff_EBP;
  
  DAT_0041098c = *(undefined4 *)(unaff_EBP + 8);
  DAT_00410988 = in_EAX;
  DAT_00410990 = unaff_EBP;
  return;
}



/* ==== FUN_0040c3b0 @ 0040c3b0 ==== 
 * signature: LONG __cdecl FUN_0040c3b0(int param_1, _EXCEPTION_POINTERS * param_2)
 * body: 0040c3b0-0040c50e
 */

LONG __cdecl FUN_0040c3b0(int param_1,_EXCEPTION_POINTERS *param_2)

{
  code *pcVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int *piVar4;
  LONG LVar5;
  int iVar6;
  undefined4 *puVar7;
  
  piVar4 = (int *)FUN_0040c510(param_1);
  uVar3 = DAT_00410a20;
  if ((piVar4 == (int *)0x0) || (pcVar1 = (code *)piVar4[2], pcVar1 == (code *)0x0)) {
    LVar5 = UnhandledExceptionFilter(param_2);
    return LVar5;
  }
  if (pcVar1 == (code *)0x5) {
    piVar4[2] = 0;
    return 1;
  }
  if (pcVar1 == (code *)0x1) {
    return -1;
  }
  DAT_00410a20 = param_2;
  if (piVar4[1] == 8) {
    if (DAT_00410a10 < DAT_00410a14 + DAT_00410a10) {
      puVar7 = (undefined4 *)(DAT_00410a10 * 0xc + 0x4109a0);
      iVar6 = DAT_00410a14;
      do {
        *puVar7 = 0;
        puVar7 = puVar7 + 3;
        iVar6 = iVar6 + -1;
      } while (iVar6 != 0);
    }
    uVar2 = DAT_00410a1c;
    iVar6 = *piVar4;
    if (iVar6 == -0x3fffff72) {
      DAT_00410a1c = 0x83;
    }
    else if (iVar6 == -0x3fffff70) {
      DAT_00410a1c = 0x81;
    }
    else if (iVar6 == -0x3fffff6f) {
      DAT_00410a1c = 0x84;
    }
    else if (iVar6 == -0x3fffff6d) {
      DAT_00410a1c = 0x85;
    }
    else if (iVar6 == -0x3fffff73) {
      DAT_00410a1c = 0x82;
    }
    else if (iVar6 == -0x3fffff71) {
      DAT_00410a1c = 0x86;
    }
    else if (iVar6 == -0x3fffff6e) {
      DAT_00410a1c = 0x8a;
    }
    (*pcVar1)(8,DAT_00410a1c);
    DAT_00410a1c = uVar2;
  }
  else {
    piVar4[2] = 0;
    (*pcVar1)(piVar4[1]);
  }
  DAT_00410a20 = (_EXCEPTION_POINTERS *)uVar3;
  return -1;
}



/* ==== FUN_0040c510 @ 0040c510 ==== 
 * signature: uint __cdecl FUN_0040c510(int param_1)
 * body: 0040c510-0040c53e
 */

uint __cdecl FUN_0040c510(int param_1)

{
  int *piVar1;
  
  piVar1 = &DAT_00410998;
  do {
    if (*piVar1 == param_1) break;
    piVar1 = piVar1 + 3;
  } while (piVar1 < &DAT_00410998 + DAT_00410a18 * 3);
  return -(uint)(*piVar1 == param_1) & (uint)piVar1;
}



/* ==== __ismbblead @ 0040c540 ==== 
 * signature: int __cdecl __ismbblead(uint _C)
 * body: 0040c540-0040c551
 * note: Library Function - Single Match  __ismbblead  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __ismbblead
   
   Library: Visual Studio 1998 Release */

int __cdecl __ismbblead(uint _C)

{
  int iVar1;
  
  iVar1 = x_ismbbtype((byte)_C,0,4);
  return iVar1;
}



/* ==== x_ismbbtype @ 0040c560 ==== 
 * signature: undefined4 __cdecl x_ismbbtype(byte param_1, uint param_2, byte param_3)
 * body: 0040c560-0040c599
 * note: Library Function - Single Match  _x_ismbbtype  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _x_ismbbtype
   
   Library: Visual Studio 1998 Release */

undefined4 __cdecl x_ismbbtype(byte param_1,uint param_2,byte param_3)

{
  uint uVar1;
  
  if ((param_3 & *(byte *)((int)&DAT_00410a30 + param_1 + 1)) == 0) {
    uVar1 = 0;
    if (param_2 != 0) {
      uVar1 = *(ushort *)(&DAT_0040fd3a + (uint)param_1 * 2) & param_2;
    }
    if (uVar1 == 0) {
      return 0;
    }
  }
  return 1;
}



/* ==== __setenvp @ 0040c5a0 ==== 
 * signature: int __cdecl __setenvp(void)
 * body: 0040c5a0-0040c684
 * note: Library Function - Single Match  __setenvp  Library: Visual Studio 1998 Release
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __setenvp
   
   Library: Visual Studio 1998 Release */

int __cdecl __setenvp(void)

{
  char cVar1;
  undefined4 *puVar2;
  void *pvVar3;
  int extraout_EAX;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  char *pcVar7;
  int iVar8;
  char *pcVar9;
  char *pcVar10;
  
  iVar8 = 0;
  cVar1 = *DAT_0040ff50;
  pcVar7 = DAT_0040ff50;
  while (cVar1 != '\0') {
    if (*pcVar7 != '=') {
      iVar8 = iVar8 + 1;
    }
    uVar4 = 0xffffffff;
    pcVar10 = pcVar7;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar1 = *pcVar10;
      pcVar10 = pcVar10 + 1;
    } while (cVar1 != '\0');
    pcVar7 = pcVar7 + ~uVar4;
    cVar1 = *pcVar7;
  }
  puVar2 = _malloc(iVar8 * 4 + 4);
  _DAT_00410950 = puVar2;
  if (puVar2 == (undefined4 *)0x0) {
    __amsg_exit(9);
  }
  cVar1 = *DAT_0040ff50;
  pcVar7 = DAT_0040ff50;
  do {
    if (cVar1 == '\0') {
      _free(DAT_0040ff50);
      DAT_0040ff50 = (char *)0x0;
      *puVar2 = 0;
      return extraout_EAX;
    }
    uVar4 = 0xffffffff;
    pcVar10 = pcVar7;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar1 = *pcVar10;
      pcVar10 = pcVar10 + 1;
    } while (cVar1 != '\0');
    if (*pcVar7 != '=') {
      pvVar3 = _malloc(~uVar4);
      *puVar2 = pvVar3;
      if (pvVar3 == (void *)0x0) {
        __amsg_exit(9);
      }
      uVar5 = 0xffffffff;
      pcVar10 = pcVar7;
      do {
        pcVar9 = pcVar10;
        if (uVar5 == 0) break;
        uVar5 = uVar5 - 1;
        pcVar9 = pcVar10 + 1;
        cVar1 = *pcVar10;
        pcVar10 = pcVar9;
      } while (cVar1 != '\0');
      uVar5 = ~uVar5;
      pcVar10 = (char *)*puVar2;
      puVar2 = puVar2 + 1;
      pcVar9 = pcVar9 + -uVar5;
      for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
        *(undefined4 *)pcVar10 = *(undefined4 *)pcVar9;
        pcVar9 = pcVar9 + 4;
        pcVar10 = pcVar10 + 4;
      }
      for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
        *pcVar10 = *pcVar9;
        pcVar9 = pcVar9 + 1;
        pcVar10 = pcVar10 + 1;
      }
    }
    pcVar7 = pcVar7 + ~uVar4;
    cVar1 = *pcVar7;
  } while( true );
}



/* ==== __setargv @ 0040c690 ==== 
 * signature: int __cdecl __setargv(void)
 * body: 0040c690-0040c72a
 * note: Library Function - Single Match  __setargv  Library: Visual Studio 1998 Release
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __setargv
   
   Library: Visual Studio 1998 Release */

int __cdecl __setargv(void)

{
  undefined4 *puVar1;
  byte *pbVar2;
  int local_8;
  int local_4;
  
  GetModuleFileNameA((HMODULE)0x0,&DAT_00410cf8,0x104);
  _DAT_00410960 = &DAT_00410cf8;
  pbVar2 = &DAT_00410cf8;
  if (*DAT_00411314 != 0) {
    pbVar2 = DAT_00411314;
  }
  parse_cmdline(pbVar2,(undefined4 *)0x0,(byte *)0x0,&local_8,&local_4);
  puVar1 = _malloc(local_8 * 4 + local_4);
  if (puVar1 == (undefined4 *)0x0) {
    __amsg_exit(8);
  }
  parse_cmdline(pbVar2,puVar1,(byte *)(puVar1 + local_8),&local_8,&local_4);
  _DAT_00410948 = puVar1;
  _DAT_00410944 = local_8 + -1;
  return local_8 + -1;
}



/* ==== parse_cmdline @ 0040c730 ==== 
 * signature: undefined __cdecl parse_cmdline(byte * param_1, undefined4 * param_2, byte * param_3, int * param_4, int * param_5)
 * body: 0040c730-0040c901
 * note: Library Function - Single Match  _parse_cmdline  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _parse_cmdline
   
   Library: Visual Studio 1998 Release */

void __cdecl
parse_cmdline(byte *param_1,undefined4 *param_2,byte *param_3,int *param_4,int *param_5)

{
  byte bVar1;
  bool bVar2;
  bool bVar3;
  byte *pbVar4;
  uint uVar5;
  byte *pbVar6;
  
  *param_5 = 0;
  *param_4 = 1;
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = param_3;
    param_2 = param_2 + 1;
  }
  if (*param_1 == 0x22) {
    pbVar6 = param_1 + 1;
    bVar1 = *pbVar6;
    while ((bVar1 != 0x22 && (*pbVar6 != 0))) {
      if (((*(byte *)((int)&DAT_00410a30 + *pbVar6 + 1) & 4) != 0) &&
         (*param_5 = *param_5 + 1, param_3 != (byte *)0x0)) {
        bVar1 = *pbVar6;
        pbVar6 = pbVar6 + 1;
        *param_3 = bVar1;
        param_3 = param_3 + 1;
      }
      *param_5 = *param_5 + 1;
      if (param_3 != (byte *)0x0) {
        *param_3 = *pbVar6;
        param_3 = param_3 + 1;
      }
      pbVar6 = pbVar6 + 1;
      bVar1 = *pbVar6;
    }
    *param_5 = *param_5 + 1;
    if (param_3 != (byte *)0x0) {
      *param_3 = 0;
      param_3 = param_3 + 1;
    }
    if (*pbVar6 == 0x22) {
      pbVar6 = pbVar6 + 1;
    }
  }
  else {
    do {
      *param_5 = *param_5 + 1;
      if (param_3 != (byte *)0x0) {
        *param_3 = *param_1;
        param_3 = param_3 + 1;
      }
      bVar1 = *param_1;
      pbVar6 = param_1 + 1;
      if ((*(byte *)((int)&DAT_00410a30 + bVar1 + 1) & 4) != 0) {
        *param_5 = *param_5 + 1;
        if (param_3 != (byte *)0x0) {
          *param_3 = *pbVar6;
          param_3 = param_3 + 1;
        }
        pbVar6 = param_1 + 2;
      }
      if (bVar1 == 0x20) break;
      if (bVar1 == 0) goto LAB_0040c7a0;
      param_1 = pbVar6;
    } while (bVar1 != 9);
    if (bVar1 == 0) {
LAB_0040c7a0:
      pbVar6 = pbVar6 + -1;
    }
    else if (param_3 != (byte *)0x0) {
      param_3[-1] = 0;
    }
  }
  bVar3 = false;
  while (*pbVar6 != 0) {
    for (; (*pbVar6 == 0x20 || (*pbVar6 == 9)); pbVar6 = pbVar6 + 1) {
    }
    if (*pbVar6 == 0) break;
    if (param_2 != (undefined4 *)0x0) {
      *param_2 = param_3;
      param_2 = param_2 + 1;
    }
    *param_4 = *param_4 + 1;
    while( true ) {
      bVar2 = true;
      uVar5 = 0;
      bVar1 = *pbVar6;
      while (bVar1 == 0x5c) {
        pbVar6 = pbVar6 + 1;
        uVar5 = uVar5 + 1;
        bVar1 = *pbVar6;
      }
      if (*pbVar6 == 0x22) {
        pbVar4 = pbVar6;
        if ((uVar5 & 1) == 0) {
          if ((!bVar3) || (pbVar4 = pbVar6 + 1, *pbVar4 != 0x22)) {
            bVar2 = false;
            pbVar4 = pbVar6;
          }
          bVar3 = !bVar3;
        }
        uVar5 = uVar5 >> 1;
        pbVar6 = pbVar4;
      }
      while (uVar5 != 0) {
        uVar5 = uVar5 - 1;
        if (param_3 != (byte *)0x0) {
          *param_3 = 0x5c;
          param_3 = param_3 + 1;
        }
        *param_5 = *param_5 + 1;
      }
      bVar1 = *pbVar6;
      if ((bVar1 == 0) || ((!bVar3 && ((bVar1 == 0x20 || (bVar1 == 9)))))) break;
      if (bVar2) {
        if (param_3 == (byte *)0x0) {
          if ((*(byte *)((int)&DAT_00410a30 + bVar1 + 1) & 4) != 0) {
            pbVar6 = pbVar6 + 1;
            *param_5 = *param_5 + 1;
          }
          *param_5 = *param_5 + 1;
          goto LAB_0040c8d1;
        }
        pbVar4 = param_3;
        if ((*(byte *)((int)&DAT_00410a30 + bVar1 + 1) & 4) != 0) {
          *param_3 = bVar1;
          pbVar6 = pbVar6 + 1;
          pbVar4 = param_3 + 1;
          *param_5 = *param_5 + 1;
        }
        bVar1 = *pbVar6;
        param_3 = pbVar4 + 1;
        pbVar6 = pbVar6 + 1;
        *pbVar4 = bVar1;
        *param_5 = *param_5 + 1;
      }
      else {
LAB_0040c8d1:
        pbVar6 = pbVar6 + 1;
      }
    }
    if (param_3 != (byte *)0x0) {
      *param_3 = 0;
      param_3 = param_3 + 1;
    }
    *param_5 = *param_5 + 1;
  }
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = 0;
  }
  *param_4 = *param_4 + 1;
  return;
}



/* ==== ___crtGetEnvironmentStringsA @ 0040c910 ==== 
 * signature: LPVOID __cdecl ___crtGetEnvironmentStringsA(void)
 * body: 0040c910-0040ca9b
 * note: Library Function - Single Match  ___crtGetEnvironmentStringsA  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___crtGetEnvironmentStringsA
   
   Library: Visual Studio 1998 Release */

LPVOID __cdecl ___crtGetEnvironmentStringsA(void)

{
  char cVar1;
  WCHAR WVar2;
  size_t _Size;
  LPSTR lpMultiByteStr;
  CHAR *pCVar3;
  uint uVar4;
  LPCH pCVar5;
  char *pcVar6;
  WCHAR *pWVar8;
  int iVar10;
  LPCH pCVar11;
  LPWCH lpWideCharStr;
  CHAR *pCVar12;
  char *pcVar7;
  WCHAR *pWVar9;
  
  pCVar5 = (LPCH)0x0;
  lpWideCharStr = (LPWCH)0x0;
  if (DAT_00410a28 == 0) {
    lpWideCharStr = GetEnvironmentStringsW();
    if (lpWideCharStr == (LPWCH)0x0) {
      pCVar5 = GetEnvironmentStrings();
      if (pCVar5 == (LPCH)0x0) {
        return (LPVOID)0x0;
      }
      DAT_00410a28 = 2;
    }
    else {
      DAT_00410a28 = 1;
    }
  }
  if (DAT_00410a28 != 1) {
    if (DAT_00410a28 != 2) {
      return (LPVOID)0x0;
    }
    if ((pCVar5 == (LPCH)0x0) && (pCVar5 = GetEnvironmentStrings(), pCVar5 == (LPCH)0x0)) {
      return (LPVOID)0x0;
    }
    cVar1 = *pCVar5;
    pcVar6 = pCVar5;
    while (cVar1 != '\0') {
      do {
        pcVar7 = pcVar6;
        pcVar6 = pcVar7 + 1;
      } while (*pcVar6 != '\0');
      pcVar6 = pcVar7 + 2;
      cVar1 = *pcVar6;
    }
    pcVar6 = pcVar6 + (1 - (int)pCVar5);
    pCVar3 = _malloc((size_t)pcVar6);
    if (pCVar3 != (CHAR *)0x0) {
      pCVar11 = pCVar5;
      pCVar12 = pCVar3;
      for (uVar4 = (uint)pcVar6 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
        *(undefined4 *)pCVar12 = *(undefined4 *)pCVar11;
        pCVar11 = pCVar11 + 4;
        pCVar12 = pCVar12 + 4;
      }
      for (uVar4 = (uint)pcVar6 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
        *pCVar12 = *pCVar11;
        pCVar11 = pCVar11 + 1;
        pCVar12 = pCVar12 + 1;
      }
      FreeEnvironmentStringsA(pCVar5);
      return pCVar3;
    }
    FreeEnvironmentStringsA(pCVar5);
    return (LPVOID)0x0;
  }
  if ((lpWideCharStr == (LPWCH)0x0) &&
     (lpWideCharStr = GetEnvironmentStringsW(), lpWideCharStr == (LPWCH)0x0)) {
    return (LPVOID)0x0;
  }
  WVar2 = *lpWideCharStr;
  pWVar8 = lpWideCharStr;
  while (WVar2 != L'\0') {
    do {
      pWVar9 = pWVar8;
      pWVar8 = pWVar9 + 1;
    } while (*pWVar8 != L'\0');
    pWVar8 = pWVar9 + 2;
    WVar2 = *pWVar8;
  }
  iVar10 = ((int)pWVar8 - (int)lpWideCharStr >> 1) + 1;
  _Size = WideCharToMultiByte(0,0,lpWideCharStr,iVar10,(LPSTR)0x0,0,(LPCSTR)0x0,(LPBOOL)0x0);
  if ((_Size != 0) && (lpMultiByteStr = _malloc(_Size), lpMultiByteStr != (LPSTR)0x0)) {
    iVar10 = WideCharToMultiByte(0,0,lpWideCharStr,iVar10,lpMultiByteStr,_Size,(LPCSTR)0x0,
                                 (LPBOOL)0x0);
    if (iVar10 == 0) {
      _free(lpMultiByteStr);
      lpMultiByteStr = (LPSTR)0x0;
    }
    FreeEnvironmentStringsW(lpWideCharStr);
    return lpMultiByteStr;
  }
  FreeEnvironmentStringsW(lpWideCharStr);
  return (LPVOID)0x0;
}



/* ==== __setmbcp @ 0040caa0 ==== 
 * signature: int __cdecl __setmbcp(int _CodePage)
 * body: 0040caa0-0040cc7a
 * note: Library Function - Single Match  __setmbcp  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __setmbcp
   
   Library: Visual Studio 1998 Release */

int __cdecl __setmbcp(int _CodePage)

{
  byte *pbVar1;
  byte bVar2;
  UINT CodePage;
  UINT *pUVar3;
  BOOL BVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  BYTE *pBVar8;
  byte *pbVar9;
  undefined4 *puVar10;
  int local_18;
  _cpinfo local_14;
  
  CodePage = getSystemCP(_CodePage);
  if (CodePage == DAT_00410b34) {
    return 0;
  }
  if (CodePage == 0) {
    setSBCS();
    return 0;
  }
  local_18 = 0;
  pUVar3 = &DAT_00410b58;
  do {
    if (*pUVar3 == CodePage) {
      uVar6 = 0;
      puVar10 = &DAT_00410a30;
      for (iVar5 = 0x40; iVar5 != 0; iVar5 = iVar5 + -1) {
        *puVar10 = 0;
        puVar10 = puVar10 + 1;
      }
      *(undefined1 *)puVar10 = 0;
      do {
        pbVar9 = &DAT_00410b68 + (uVar6 + local_18 * 6) * 8;
        bVar2 = *pbVar9;
        while ((bVar2 != 0 && (pbVar9[1] != 0))) {
          uVar7 = (uint)*pbVar9;
          if (uVar7 <= pbVar9[1]) {
            bVar2 = (&DAT_00410b50)[uVar6];
            do {
              pbVar1 = (byte *)((int)&DAT_00410a30 + uVar7 + 1);
              *pbVar1 = *pbVar1 | bVar2;
              uVar7 = uVar7 + 1;
            } while (uVar7 <= pbVar9[1]);
          }
          pbVar9 = pbVar9 + 2;
          bVar2 = *pbVar9;
        }
        uVar6 = uVar6 + 1;
      } while (uVar6 < 4);
      DAT_00410b34 = CodePage;
      DAT_00410b38 = _CPtoLCID(CodePage);
      DAT_00410b40 = *(undefined4 *)(&DAT_00410b5c + local_18 * 0x30);
      DAT_00410b44 = *(undefined4 *)(&DAT_00410b60 + local_18 * 0x30);
      DAT_00410b48 = *(undefined4 *)(local_18 * 0x30 + 0x410b64);
      return 0;
    }
    pUVar3 = pUVar3 + 0xc;
    local_18 = local_18 + 1;
  } while (pUVar3 < &DAT_00410c48);
  BVar4 = GetCPInfo(CodePage,&local_14);
  if (BVar4 == 1) {
    puVar10 = &DAT_00410a30;
    for (iVar5 = 0x40; iVar5 != 0; iVar5 = iVar5 + -1) {
      *puVar10 = 0;
      puVar10 = puVar10 + 1;
    }
    *(undefined1 *)puVar10 = 0;
    if (local_14.MaxCharSize < 2) {
      DAT_00410b38 = 0;
      DAT_00410b34 = 0;
    }
    else {
      pBVar8 = local_14.LeadByte;
      while ((local_14.LeadByte[0] != 0 && (pBVar8[1] != 0))) {
        uVar6 = (uint)*pBVar8;
        if (uVar6 <= pBVar8[1]) {
          do {
            pbVar9 = (byte *)((int)&DAT_00410a30 + uVar6 + 1);
            *pbVar9 = *pbVar9 | 4;
            uVar6 = uVar6 + 1;
          } while (uVar6 <= pBVar8[1]);
        }
        pBVar8 = pBVar8 + 2;
        local_14.LeadByte[0] = *pBVar8;
      }
      uVar6 = 1;
      do {
        pbVar9 = (byte *)((int)&DAT_00410a30 + uVar6 + 1);
        *pbVar9 = *pbVar9 | 8;
        uVar6 = uVar6 + 1;
      } while (uVar6 < 0xff);
      DAT_00410b34 = CodePage;
      DAT_00410b38 = _CPtoLCID(CodePage);
    }
    DAT_00410b40 = 0;
    DAT_00410b44 = 0;
    DAT_00410b48 = 0;
    return 0;
  }
  if (DAT_00410b4c == 0) {
    return -1;
  }
  setSBCS();
  return 0;
}



/* ==== getSystemCP @ 0040cc80 ==== 
 * signature: int __cdecl getSystemCP(int param_1)
 * body: 0040cc80-0040cccc
 * note: Library Function - Single Match  _getSystemCP  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _getSystemCP
   
   Library: Visual Studio 1998 Release */

int __cdecl getSystemCP(int param_1)

{
  int iVar1;
  bool bVar2;
  
  if (param_1 == -2) {
    DAT_00410b4c = 1;
                    /* WARNING: Could not recover jumptable at 0x0040cc9d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = GetOEMCP();
    return iVar1;
  }
  if (param_1 == -3) {
    DAT_00410b4c = 1;
                    /* WARNING: Could not recover jumptable at 0x0040ccb2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = GetACP();
    return iVar1;
  }
  bVar2 = param_1 == -4;
  if (bVar2) {
    param_1 = DAT_00410918;
  }
  DAT_00410b4c = (uint)bVar2;
  return param_1;
}



/* ==== _CPtoLCID @ 0040ccd0 ==== 
 * signature: undefined4 __cdecl _CPtoLCID(undefined4 param_1)
 * body: 0040ccd0-0040cd07
 * note: Library Function - Single Match  _CPtoLCID  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _CPtoLCID
   
   Library: Visual Studio 1998 Release */

undefined4 __cdecl _CPtoLCID(undefined4 param_1)

{
  switch(param_1) {
  case 0x3a4:
    return 0x411;
  default:
    return 0;
  case 0x3a8:
    return 0x804;
  case 0x3b5:
    return 0x412;
  case 0x3b6:
    return 0x404;
  }
}



/* ==== setSBCS @ 0040cd30 ==== 
 * signature: undefined __cdecl setSBCS(void)
 * body: 0040cd30-0040cd5b
 * note: Library Function - Single Match  _setSBCS  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _setSBCS
   
   Library: Visual Studio 1998 Release */

void __cdecl setSBCS(void)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = &DAT_00410a30;
  for (iVar1 = 0x40; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  *(undefined1 *)puVar2 = 0;
  DAT_00410b40 = 0;
  DAT_00410b34 = 0;
  DAT_00410b38 = 0;
  DAT_00410b44 = 0;
  DAT_00410b48 = 0;
  return;
}



/* ==== ___initmbctable @ 0040cd60 ==== 
 * signature: undefined __stdcall ___initmbctable(void)
 * body: 0040cd60-0040cd6a
 * note: Library Function - Single Match  ___initmbctable  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___initmbctable
   
   Library: Visual Studio 1998 Release */

void ___initmbctable(void)

{
  __setmbcp(-3);
  return;
}



/* ==== FUN_0040cd74 @ 0040cd74 ==== 
 * signature: undefined4 __cdecl FUN_0040cd74(int param_1, PVOID param_2, undefined4 param_3)
 * body: 0040cd74-0040ce30
 */

undefined4 __cdecl FUN_0040cd74(int param_1,PVOID param_2,undefined4 param_3)

{
  int iVar1;
  int extraout_ECX;
  undefined1 *puVar2;
  int iVar3;
  undefined1 *puVar4;
  int local_c;
  undefined4 local_8;
  
  puVar4 = &stack0xfffffffc;
  puVar2 = &stack0xfffffffc;
  if ((*(uint *)(param_1 + 4) & 6) == 0) {
    local_c = param_1;
    local_8 = param_3;
    *(int **)((int)param_2 + -4) = &local_c;
    iVar1 = *(int *)((int)param_2 + 8);
    for (iVar3 = *(int *)((int)param_2 + 0xc); iVar3 != -1; iVar3 = *(int *)(iVar1 + iVar3 * 0xc)) {
      if (*(int *)(iVar1 + 4 + iVar3 * 0xc) != 0) {
        iVar1 = (**(code **)(iVar1 + 4 + iVar3 * 0xc))(puVar2,iVar3,puVar4);
        param_2 = *(PVOID *)(puVar2 + 0xc);
        if (iVar1 != 0) {
          if (iVar1 < 0) {
            return 0;
          }
          iVar1 = *(int *)((int)param_2 + 8);
          __global_unwind2(param_2);
          puVar2 = (undefined1 *)((int)param_2 + 0x10);
          __local_unwind2((int)param_2,iVar3);
          FUN_0040c38a();
          *(undefined4 *)((int)param_2 + 0xc) = *(undefined4 *)(iVar1 + extraout_ECX * 4);
          (**(code **)(iVar1 + 8 + extraout_ECX * 4))();
        }
      }
      iVar1 = *(int *)((int)param_2 + 8);
    }
  }
  else {
    __local_unwind2((int)param_2,-1);
  }
  return 1;
}



/* ==== FUN_0040ce31 @ 0040ce31 ==== 
 * signature: undefined __stdcall FUN_0040ce31(int param_1)
 * body: 0040ce31-0040ce4b
 */

void FUN_0040ce31(int param_1)

{
  __local_unwind2(*(int *)(param_1 + 0x18),*(int *)(param_1 + 0x1c));
  return;
}



/* ==== __FF_MSGBANNER @ 0040ce50 ==== 
 * signature: void __cdecl __FF_MSGBANNER(void)
 * body: 0040ce50-0040ce8c
 * note: Library Function - Single Match  __FF_MSGBANNER  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __FF_MSGBANNER
   
   Library: Visual Studio 1998 Release */

void __cdecl __FF_MSGBANNER(void)

{
  if ((DAT_0040ff5c == 1) || ((DAT_0040ff5c == 0 && (DAT_0040ff60 == 1)))) {
    __NMSG_WRITE(0xfc);
    if (DAT_00410cd8 != (code *)0x0) {
      (*DAT_00410cd8)();
    }
    __NMSG_WRITE(0xff);
  }
  return;
}



/* ==== __NMSG_WRITE @ 0040ce90 ==== 
 * signature: void __cdecl __NMSG_WRITE(int param_1)
 * body: 0040ce90-0040d085
 * note: Library Function - Single Match  __NMSG_WRITE  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __NMSG_WRITE
   
   Library: Visual Studio 1998 Release */

void __cdecl __NMSG_WRITE(int param_1)

{
  char cVar1;
  int *piVar2;
  DWORD DVar3;
  HANDLE hFile;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  char *pcVar8;
  char *pcVar9;
  CHAR *pCVar10;
  char *pcVar11;
  DWORD local_1a8;
  char local_1a4 [100];
  char acStack_140 [60];
  CHAR local_104 [260];
  
  iVar4 = 0;
  piVar2 = &DAT_00410c48;
  do {
    if (*piVar2 == param_1) break;
    piVar2 = piVar2 + 2;
    iVar4 = iVar4 + 1;
  } while (piVar2 < &DAT_00410cd8);
  if ((&DAT_00410c48)[iVar4 * 2] == param_1) {
    if ((DAT_0040ff5c == 1) || ((DAT_0040ff5c == 0 && (DAT_0040ff60 == 1)))) {
      if ((DAT_00411200 == 0) ||
         (hFile = *(HANDLE *)(DAT_00411200 + 0x10), hFile == (HANDLE)0xffffffff)) {
        hFile = GetStdHandle(0xfffffff4);
      }
      pcVar8 = *(char **)(iVar4 * 8 + 0x410c4c);
      uVar6 = 0xffffffff;
      pcVar9 = pcVar8;
      do {
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        cVar1 = *pcVar9;
        pcVar9 = pcVar9 + 1;
      } while (cVar1 != '\0');
      WriteFile(hFile,pcVar8,~uVar6 - 1,&local_1a8,(LPOVERLAPPED)0x0);
    }
    else if (param_1 != 0xfc) {
      DVar3 = GetModuleFileNameA((HMODULE)0x0,local_104,0x104);
      if (DVar3 == 0) {
        pcVar8 = "<program name unknown>";
        pCVar10 = local_104;
        for (iVar5 = 5; iVar5 != 0; iVar5 = iVar5 + -1) {
          *(undefined4 *)pCVar10 = *(undefined4 *)pcVar8;
          pcVar8 = pcVar8 + 4;
          pCVar10 = pCVar10 + 4;
        }
        *(undefined2 *)pCVar10 = *(undefined2 *)pcVar8;
        pCVar10[2] = pcVar8[2];
      }
      pcVar8 = local_104;
      uVar6 = 0xffffffff;
      pcVar9 = local_104;
      do {
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        cVar1 = *pcVar9;
        pcVar9 = pcVar9 + 1;
      } while (cVar1 != '\0');
      if (0x3c < ~uVar6) {
        uVar6 = 0xffffffff;
        pcVar8 = local_104;
        do {
          if (uVar6 == 0) break;
          uVar6 = uVar6 - 1;
          cVar1 = *pcVar8;
          pcVar8 = pcVar8 + 1;
        } while (cVar1 != '\0');
        pcVar8 = acStack_140 + ~uVar6;
        _strncpy(pcVar8,&DAT_0040f494,3);
      }
      pcVar9 = "Runtime Error!\n\nProgram: ";
      pcVar11 = local_1a4;
      for (iVar5 = 6; iVar5 != 0; iVar5 = iVar5 + -1) {
        *(undefined4 *)pcVar11 = *(undefined4 *)pcVar9;
        pcVar9 = pcVar9 + 4;
        pcVar11 = pcVar11 + 4;
      }
      *(undefined2 *)pcVar11 = *(undefined2 *)pcVar9;
      uVar6 = 0xffffffff;
      do {
        pcVar9 = pcVar8;
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        pcVar9 = pcVar8 + 1;
        cVar1 = *pcVar8;
        pcVar8 = pcVar9;
      } while (cVar1 != '\0');
      uVar6 = ~uVar6;
      iVar5 = -1;
      pcVar8 = local_1a4;
      do {
        pcVar11 = pcVar8;
        if (iVar5 == 0) break;
        iVar5 = iVar5 + -1;
        pcVar11 = pcVar8 + 1;
        cVar1 = *pcVar8;
        pcVar8 = pcVar11;
      } while (cVar1 != '\0');
      pcVar8 = pcVar9 + -uVar6;
      pcVar9 = pcVar11 + -1;
      for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
        *(undefined4 *)pcVar9 = *(undefined4 *)pcVar8;
        pcVar8 = pcVar8 + 4;
        pcVar9 = pcVar9 + 4;
      }
      for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
        *pcVar9 = *pcVar8;
        pcVar8 = pcVar8 + 1;
        pcVar9 = pcVar9 + 1;
      }
      uVar6 = 0xffffffff;
      pcVar8 = "\n\n";
      do {
        pcVar9 = pcVar8;
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        pcVar9 = pcVar8 + 1;
        cVar1 = *pcVar8;
        pcVar8 = pcVar9;
      } while (cVar1 != '\0');
      uVar6 = ~uVar6;
      iVar5 = -1;
      pcVar8 = local_1a4;
      do {
        pcVar11 = pcVar8;
        if (iVar5 == 0) break;
        iVar5 = iVar5 + -1;
        pcVar11 = pcVar8 + 1;
        cVar1 = *pcVar8;
        pcVar8 = pcVar11;
      } while (cVar1 != '\0');
      pcVar8 = pcVar9 + -uVar6;
      pcVar9 = pcVar11 + -1;
      for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
        *(undefined4 *)pcVar9 = *(undefined4 *)pcVar8;
        pcVar8 = pcVar8 + 4;
        pcVar9 = pcVar9 + 4;
      }
      for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
        *pcVar9 = *pcVar8;
        pcVar8 = pcVar8 + 1;
        pcVar9 = pcVar9 + 1;
      }
      uVar6 = 0xffffffff;
      pcVar8 = *(char **)(iVar4 * 8 + 0x410c4c);
      do {
        pcVar9 = pcVar8;
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        pcVar9 = pcVar8 + 1;
        cVar1 = *pcVar8;
        pcVar8 = pcVar9;
      } while (cVar1 != '\0');
      uVar6 = ~uVar6;
      iVar4 = -1;
      pcVar8 = local_1a4;
      do {
        pcVar11 = pcVar8;
        if (iVar4 == 0) break;
        iVar4 = iVar4 + -1;
        pcVar11 = pcVar8 + 1;
        cVar1 = *pcVar8;
        pcVar8 = pcVar11;
      } while (cVar1 != '\0');
      pcVar8 = pcVar9 + -uVar6;
      pcVar9 = pcVar11 + -1;
      for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
        *(undefined4 *)pcVar9 = *(undefined4 *)pcVar8;
        pcVar8 = pcVar8 + 4;
        pcVar9 = pcVar9 + 4;
      }
      for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
        *pcVar9 = *pcVar8;
        pcVar8 = pcVar8 + 1;
        pcVar9 = pcVar9 + 1;
      }
      ___crtMessageBoxA(local_1a4,"Microsoft Visual C++ Runtime Library",0x12010);
      return;
    }
  }
  return;
}



/* ==== FID_conflict:_memcpy @ 0040d090 ==== 
 * signature: void * __cdecl FID_conflict:_memcpy(void * _Dst, void * _Src, size_t _Size)
 * body: 0040d090-0040d0c6;0040d0d8-0040d0ea;0040d0ec-0040d0f8;0040d108-0040d12c
 * note: Library Function - Multiple Matches With Different Base Names  _memcpy  _memmove  Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    _memcpy
    _memmove
   
   Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release */

void * __cdecl FID_conflict__memcpy(void *_Dst,void *_Src,size_t _Size)

{
  uint uVar1;
  int in_EDX;
  uint uVar2;
  undefined4 *puVar3;
  undefined1 *puVar4;
  undefined4 *puVar5;
  undefined1 *puVar6;
  
  if ((_Src < _Dst) && (_Dst < (void *)((int)_Src + _Size))) {
    puVar3 = (undefined4 *)((int)_Src + _Size);
    puVar5 = (undefined4 *)((int)_Dst + _Size);
    if (((uint)puVar5 & 3) == 0) {
      uVar1 = _Size >> 2;
      while( true ) {
        puVar5 = puVar5 + -1;
        puVar3 = puVar3 + -1;
        if (uVar1 == 0) break;
        uVar1 = uVar1 - 1;
        *puVar5 = *puVar3;
      }
      switch(_Size & 3) {
      case 1:
switchD_0040d159_caseD_1:
        *(undefined1 *)((int)puVar5 + 3) = *(undefined1 *)((int)puVar3 + 3);
        return _Dst;
      case 2:
switchD_0040d159_caseD_2:
        *(undefined2 *)((int)puVar5 + 2) = *(undefined2 *)((int)puVar3 + 2);
        return _Dst;
      case 3:
switchD_0040d159_caseD_3:
        *(undefined2 *)((int)puVar5 + 2) = *(undefined2 *)((int)puVar3 + 2);
        *(undefined1 *)((int)puVar5 + 1) = *(undefined1 *)((int)puVar3 + 1);
        return _Dst;
      }
    }
    else {
      puVar4 = (undefined1 *)((int)puVar3 + -1);
      puVar6 = (undefined1 *)((int)puVar5 + -1);
      if (_Size < 0xd) {
        for (; _Size != 0; _Size = _Size - 1) {
          *puVar6 = *puVar4;
          puVar4 = puVar4 + -1;
          puVar6 = puVar6 + -1;
        }
        return _Dst;
      }
      uVar2 = -in_EDX & 3;
      uVar1 = _Size - uVar2;
      for (; uVar2 != 0; uVar2 = uVar2 - 1) {
        *puVar6 = *puVar4;
        puVar4 = puVar4 + -1;
        puVar6 = puVar6 + -1;
      }
      puVar3 = (undefined4 *)(puVar4 + -3);
      puVar5 = (undefined4 *)(puVar6 + -3);
      for (uVar2 = uVar1 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
        *puVar5 = *puVar3;
        puVar3 = puVar3 + -1;
        puVar5 = puVar5 + -1;
      }
      switch(uVar1 & 3) {
      case 1:
        goto switchD_0040d159_caseD_1;
      case 2:
        goto switchD_0040d159_caseD_2;
      case 3:
        goto switchD_0040d159_caseD_3;
      }
    }
    return _Dst;
  }
  puVar3 = _Dst;
  if (((uint)_Dst & 3) == 0) {
    for (uVar1 = _Size >> 2; uVar1 != 0; uVar1 = uVar1 - 1) {
      *puVar3 = *(undefined4 *)_Src;
      _Src = (undefined4 *)((int)_Src + 4);
      puVar3 = puVar3 + 1;
    }
    switch(_Size & 3) {
    case 1:
switchD_0040d0c0_caseD_1:
      *(undefined1 *)puVar3 = *(undefined1 *)_Src;
      return _Dst;
    case 2:
switchD_0040d0c0_caseD_2:
      *(undefined2 *)puVar3 = *(undefined2 *)_Src;
      return _Dst;
    case 3:
switchD_0040d0c0_caseD_3:
      *(undefined2 *)puVar3 = *(undefined2 *)_Src;
      *(undefined1 *)((int)puVar3 + 2) = *(undefined1 *)((int)_Src + 2);
      return _Dst;
    }
  }
  else {
    puVar4 = _Dst;
    if (_Size < 0xd) {
      for (; _Size != 0; _Size = _Size - 1) {
        *puVar4 = *(undefined1 *)_Src;
        _Src = (undefined1 *)((int)_Src + 1);
        puVar4 = puVar4 + 1;
      }
      return _Dst;
    }
    uVar2 = -(int)_Dst & 3;
    uVar1 = _Size - uVar2;
    for (; uVar2 != 0; uVar2 = uVar2 - 1) {
      *(undefined1 *)puVar3 = *(undefined1 *)_Src;
      _Src = (undefined4 *)((int)_Src + 1);
      puVar3 = (undefined4 *)((int)puVar3 + 1);
    }
    for (uVar2 = uVar1 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
      *puVar3 = *(undefined4 *)_Src;
      _Src = (undefined4 *)((int)_Src + 4);
      puVar3 = puVar3 + 1;
    }
    switch(uVar1 & 3) {
    case 1:
      goto switchD_0040d0c0_caseD_1;
    case 2:
      goto switchD_0040d0c0_caseD_2;
    case 3:
      goto switchD_0040d0c0_caseD_3;
    }
  }
  return _Dst;
}



/* ==== FUN_0040d0f9 @ 0040d0f9 ==== 
 * signature: undefined FUN_0040d0f9(void)
 * body: 0040d0f9-0040d106
 */

undefined4 FUN_0040d0f9(void)

{
  int unaff_EBP;
  undefined1 *unaff_ESI;
  undefined1 *unaff_EDI;
  
  *unaff_EDI = *unaff_ESI;
  return *(undefined4 *)(unaff_EBP + 8);
}



/* ==== FUN_0040d12d @ 0040d12d ==== 
 * signature: undefined FUN_0040d12d(void)
 * body: 0040d12d-0040d138
 */

undefined4 __fastcall FUN_0040d12d(int param_1)

{
  int unaff_EBP;
  undefined1 *unaff_ESI;
  undefined1 *unaff_EDI;
  
  for (; param_1 != 0; param_1 = param_1 + -1) {
    *unaff_EDI = *unaff_ESI;
    unaff_ESI = unaff_ESI + 1;
    unaff_EDI = unaff_EDI + 1;
  }
  return *(undefined4 *)(unaff_EBP + 8);
}



/* ==== FUN_0040d139 @ 0040d139 ==== 
 * signature: undefined FUN_0040d139(void)
 * body: 0040d139-0040d15f;0040d170-0040d185;0040d198-0040d1a5
 */

/* WARNING (jumptable): Stack frame is not setup normally: Input value of stackpointer is not used
    */

undefined4 __fastcall FUN_0040d139(uint param_1,int param_2)

{
  uint uVar1;
  int unaff_EBP;
  int unaff_ESI;
  undefined4 *puVar2;
  undefined1 *puVar3;
  int unaff_EDI;
  undefined4 *puVar4;
  undefined1 *puVar5;
  
  puVar2 = (undefined4 *)(unaff_ESI + param_1);
  puVar4 = (undefined4 *)(unaff_EDI + param_1);
  if (((uint)puVar4 & 3) == 0) {
    uVar1 = param_1 >> 2;
    while( true ) {
      puVar4 = puVar4 + -1;
      puVar2 = puVar2 + -1;
      if (uVar1 == 0) break;
      uVar1 = uVar1 - 1;
      *puVar4 = *puVar2;
    }
    switch(param_1 & 3) {
    case 0:
switchD_0040d159_caseD_0:
      return *(undefined4 *)(unaff_EBP + 8);
    case 2:
switchD_0040d159_caseD_2:
      *(undefined2 *)((int)puVar4 + 2) = *(undefined2 *)((int)puVar2 + 2);
      return *(undefined4 *)(unaff_EBP + 8);
    case 3:
switchD_0040d159_caseD_3:
      *(undefined2 *)((int)puVar4 + 2) = *(undefined2 *)((int)puVar2 + 2);
      *(undefined1 *)((int)puVar4 + 1) = *(undefined1 *)((int)puVar2 + 1);
      return *(undefined4 *)(unaff_EBP + 8);
    }
  }
  else {
    puVar3 = (undefined1 *)((int)puVar2 + -1);
    puVar5 = (undefined1 *)((int)puVar4 + -1);
    if (param_1 < 0xd) {
      for (; param_1 != 0; param_1 = param_1 - 1) {
        *puVar5 = *puVar3;
        puVar3 = puVar3 + -1;
        puVar5 = puVar5 + -1;
      }
      return *(undefined4 *)(unaff_EBP + 8);
    }
    uVar1 = -param_2 & 3;
    param_1 = param_1 - uVar1;
    for (; uVar1 != 0; uVar1 = uVar1 - 1) {
      *puVar5 = *puVar3;
      puVar3 = puVar3 + -1;
      puVar5 = puVar5 + -1;
    }
    puVar2 = (undefined4 *)(puVar3 + -3);
    puVar4 = (undefined4 *)(puVar5 + -3);
    for (uVar1 = param_1 >> 2; uVar1 != 0; uVar1 = uVar1 - 1) {
      *puVar4 = *puVar2;
      puVar2 = puVar2 + -1;
      puVar4 = puVar4 + -1;
    }
    switch(param_1 & 3) {
    case 0:
      goto switchD_0040d159_caseD_0;
    case 2:
      goto switchD_0040d159_caseD_2;
    case 3:
      goto switchD_0040d159_caseD_3;
    }
  }
  *(undefined1 *)((int)puVar4 + 3) = *(undefined1 *)((int)puVar2 + 3);
  goto switchD_0040d159_caseD_0;
}



/* ==== FUN_0040d186 @ 0040d186 ==== 
 * signature: undefined FUN_0040d186(void)
 * body: 0040d186-0040d197
 */

undefined4 FUN_0040d186(void)

{
  int unaff_EBP;
  int unaff_ESI;
  int unaff_EDI;
  
  *(undefined2 *)(unaff_EDI + 2) = *(undefined2 *)(unaff_ESI + 2);
  return *(undefined4 *)(unaff_EBP + 8);
}



/* ==== FUN_0040d1a6 @ 0040d1a6 ==== 
 * signature: undefined FUN_0040d1a6(void)
 * body: 0040d1a6-0040d1d2;0040d1d4-0040d1dd
 */

/* WARNING (jumptable): Stack frame is not setup normally: Input value of stackpointer is not used
    */

undefined4 __fastcall FUN_0040d1a6(uint param_1,int param_2)

{
  uint uVar1;
  int unaff_EBP;
  int unaff_ESI;
  undefined1 *puVar2;
  undefined4 *puVar3;
  int unaff_EDI;
  undefined1 *puVar4;
  undefined4 *puVar5;
  
  puVar2 = (undefined1 *)(unaff_ESI + -1);
  puVar4 = (undefined1 *)(unaff_EDI + -1);
  if (0xc < param_1) {
    uVar1 = -param_2 & 3;
    param_1 = param_1 - uVar1;
    for (; uVar1 != 0; uVar1 = uVar1 - 1) {
      *puVar4 = *puVar2;
      puVar2 = puVar2 + 1;
      puVar4 = puVar4 + 1;
    }
    puVar3 = (undefined4 *)(puVar2 + -3);
    puVar5 = (undefined4 *)(puVar4 + -3);
    for (uVar1 = param_1 >> 2; uVar1 != 0; uVar1 = uVar1 - 1) {
      *puVar5 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar5 = puVar5 + 1;
    }
    switch(param_1 & 3) {
    case 1:
      *(undefined1 *)((int)puVar5 + 3) = *(undefined1 *)((int)puVar3 + 3);
      break;
    case 2:
      *(undefined2 *)((int)puVar5 + 2) = *(undefined2 *)((int)puVar3 + 2);
      return *(undefined4 *)(unaff_EBP + 8);
    case 3:
      *(undefined2 *)((int)puVar5 + 2) = *(undefined2 *)((int)puVar3 + 2);
      *(undefined1 *)((int)puVar5 + 1) = *(undefined1 *)((int)puVar3 + 1);
      return *(undefined4 *)(unaff_EBP + 8);
    }
    return *(undefined4 *)(unaff_EBP + 8);
  }
  for (; param_1 != 0; param_1 = param_1 - 1) {
    *puVar4 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar4 = puVar4 + 1;
  }
  return *(undefined4 *)(unaff_EBP + 8);
}



/* ==== _calloc @ 0040d1e0 ==== 
 * signature: void * __cdecl _calloc(size_t _Count, size_t _Size)
 * body: 0040d1e0-0040d273
 * note: Library Function - Single Match  _calloc  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _calloc
   
   Library: Visual Studio 1998 Release */

void * __cdecl _calloc(size_t _Count,size_t _Size)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  uint dwBytes;
  undefined4 *puVar4;
  
  dwBytes = _Size * _Count;
  if (dwBytes < 0xffffffe1) {
    if (dwBytes == 0) {
      dwBytes = 0x10;
    }
    else {
      dwBytes = dwBytes + 0xf & 0xfffffff0;
    }
  }
  do {
    puVar3 = (undefined4 *)0x0;
    if (dwBytes < 0xffffffe1) {
      if (DAT_00410784 < dwBytes) {
LAB_0040d23d:
        if (puVar3 != (undefined4 *)0x0) {
          return puVar3;
        }
      }
      else {
        puVar3 = (undefined4 *)___sbh_alloc_block(dwBytes >> 4);
        if (puVar3 != (undefined4 *)0x0) {
          puVar4 = puVar3;
          for (uVar2 = dwBytes >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
            *puVar4 = 0;
            puVar4 = puVar4 + 1;
          }
          for (uVar2 = dwBytes & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
            *(undefined1 *)puVar4 = 0;
            puVar4 = (undefined4 *)((int)puVar4 + 1);
          }
          goto LAB_0040d23d;
        }
      }
      puVar3 = HeapAlloc(DAT_00411310,8,dwBytes);
    }
    if ((puVar3 != (undefined4 *)0x0) || (DAT_004108f0 == 0)) {
      return puVar3;
    }
    iVar1 = __callnewh(dwBytes);
    if (iVar1 == 0) {
      return (void *)0x0;
    }
  } while( true );
}



/* ==== ___crtMessageBoxA @ 0040d280 ==== 
 * signature: int __cdecl ___crtMessageBoxA(LPCSTR _LpText, LPCSTR _LpCaption, UINT _UType)
 * body: 0040d280-0040d311
 * note: Library Function - Single Match  ___crtMessageBoxA  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___crtMessageBoxA
   
   Library: Visual Studio 1998 Release */

int __cdecl ___crtMessageBoxA(LPCSTR _LpText,LPCSTR _LpCaption,UINT _UType)

{
  HMODULE hModule;
  int iVar1;
  
  iVar1 = 0;
  if (DAT_00410ce0 != (FARPROC)0x0) {
LAB_0040d2cf:
    if (DAT_00410ce4 != (FARPROC)0x0) {
      iVar1 = (*DAT_00410ce4)();
    }
    if ((iVar1 != 0) && (DAT_00410ce8 != (FARPROC)0x0)) {
      iVar1 = (*DAT_00410ce8)(iVar1);
    }
    iVar1 = (*DAT_00410ce0)(iVar1,_LpText,_LpCaption,_UType);
    return iVar1;
  }
  hModule = LoadLibraryA("user32.dll");
  if (hModule != (HMODULE)0x0) {
    DAT_00410ce0 = GetProcAddress(hModule,"MessageBoxA");
    if (DAT_00410ce0 != (FARPROC)0x0) {
      DAT_00410ce4 = GetProcAddress(hModule,"GetActiveWindow");
      DAT_00410ce8 = GetProcAddress(hModule,"GetLastActivePopup");
      goto LAB_0040d2cf;
    }
  }
  return 0;
}



/* ==== KERNEL32.DLL::RtlUnwind @ 0040d320 ==== 
 * signature: void __stdcall RtlUnwind(PVOID TargetFrame, PVOID TargetIp, PEXCEPTION_RECORD ExceptionRecord, PVOID ReturnValue)
 * body: 0040d320-0040d325
 * thunk to: KERNEL32.DLL::RtlUnwind
 */

void RtlUnwind(PVOID TargetFrame,PVOID TargetIp,PEXCEPTION_RECORD ExceptionRecord,PVOID ReturnValue)

{
                    /* WARNING: Could not recover jumptable at 0x0040d320. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  RtlUnwind(TargetFrame,TargetIp,ExceptionRecord,ReturnValue);
  return;
}



/* ==== __strnicmp @ 0040d330 ==== 
 * signature: int __cdecl __strnicmp(char * _Str1, char * _Str2, size_t _MaxCount)
 * body: 0040d330-0040d3dc
 * note: Library Function - Single Match  __strnicmp  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __strnicmp
   
   Library: Visual Studio 1998 Release */

int __cdecl __strnicmp(char *_Str1,char *_Str2,size_t _MaxCount)

{
  char cVar1;
  byte bVar2;
  ushort uVar3;
  uint _C;
  int iVar4;
  uint uVar5;
  bool bVar6;
  
  iVar4 = 0;
  if (_MaxCount != 0) {
    if (DAT_00410908 == 0) {
      do {
        bVar2 = *_Str1;
        cVar1 = *_Str2;
        uVar3 = CONCAT11(bVar2,cVar1);
        if (bVar2 == 0) break;
        uVar3 = CONCAT11(bVar2,cVar1);
        uVar5 = (uint)uVar3;
        if (cVar1 == '\0') break;
        _Str1 = _Str1 + 1;
        _Str2 = _Str2 + 1;
        if ((0x40 < bVar2) && (bVar2 < 0x5b)) {
          uVar5 = (uint)CONCAT11(bVar2 + 0x20,cVar1);
        }
        uVar3 = (ushort)uVar5;
        bVar2 = (byte)uVar5;
        if ((0x40 < bVar2) && (bVar2 < 0x5b)) {
          uVar3 = (ushort)CONCAT31((int3)(uVar5 >> 8),bVar2 + 0x20);
        }
        bVar2 = (byte)(uVar3 >> 8);
        bVar6 = bVar2 < (byte)uVar3;
        if (bVar2 != (byte)uVar3) goto LAB_0040d38b;
        _MaxCount = _MaxCount - 1;
      } while (_MaxCount != 0);
      iVar4 = 0;
      bVar2 = (byte)(uVar3 >> 8);
      bVar6 = bVar2 < (byte)uVar3;
      if (bVar2 != (byte)uVar3) {
LAB_0040d38b:
        iVar4 = -1;
        if (!bVar6) {
          iVar4 = 1;
        }
      }
    }
    else {
      uVar5 = 0;
      _C = 0;
      do {
        _C = CONCAT31((int3)(_C >> 8),*_Str1);
        uVar5 = CONCAT31((int3)(uVar5 >> 8),*_Str2);
        if ((_C == 0) || (uVar5 == 0)) break;
        _Str1 = _Str1 + 1;
        _Str2 = _Str2 + 1;
        uVar5 = _tolower(uVar5);
        _C = _tolower(_C);
        bVar6 = _C < uVar5;
        if (_C != uVar5) goto LAB_0040d3cd;
        _MaxCount = _MaxCount - 1;
      } while (_MaxCount != 0);
      iVar4 = 0;
      bVar6 = _C < uVar5;
      if (_C != uVar5) {
LAB_0040d3cd:
        iVar4 = -1;
        if (!bVar6) {
          iVar4 = 1;
        }
      }
    }
  }
  return iVar4;
}



/* ==== __strcmpi @ 0040d3e0 ==== 
 * signature: int __cdecl __strcmpi(char * _Str1, char * _Str2)
 * body: 0040d3e0-0040d46b
 * note: Library Function - Single Match  __strcmpi  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __strcmpi
   
   Library: Visual Studio 1998 Release */

int __cdecl __strcmpi(char *_Str1,char *_Str2)

{
  char cVar1;
  uint uVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  char cVar6;
  int _C;
  int iVar7;
  
  if (DAT_00410908 == 0) {
    bVar5 = 0xff;
    do {
      do {
        cVar6 = '\0';
        if (bVar5 == 0) goto LAB_0040d42e;
        bVar5 = *_Str2;
        _Str2 = _Str2 + 1;
        bVar4 = *_Str1;
        _Str1 = _Str1 + 1;
      } while (bVar4 == bVar5);
      bVar3 = bVar5 + 0xbf + (-((byte)(bVar5 + 0xbf) < 0x1a) & 0x20U) + 0x41;
      bVar4 = bVar4 + 0xbf;
      bVar5 = bVar4 + (-(bVar4 < 0x1a) & 0x20U) + 0x41;
    } while (bVar5 == bVar3);
    cVar6 = (bVar5 < bVar3) * -2 + '\x01';
LAB_0040d42e:
    iVar7 = (int)cVar6;
  }
  else {
    _C = 0;
    iVar7 = 0xff;
    do {
      do {
        if ((char)iVar7 == '\0') {
          return iVar7;
        }
        cVar6 = *_Str2;
        iVar7 = CONCAT31((int3)((uint)iVar7 >> 8),cVar6);
        _Str2 = _Str2 + 1;
        cVar1 = *_Str1;
        _C = CONCAT31((int3)((uint)_C >> 8),cVar1);
        _Str1 = _Str1 + 1;
      } while (cVar6 == cVar1);
      _C = _tolower(_C);
      iVar7 = _tolower(iVar7);
    } while ((byte)_C == (byte)iVar7);
    uVar2 = (uint)((byte)_C < (byte)iVar7);
    iVar7 = (1 - uVar2) - (uint)(uVar2 != 0);
  }
  return iVar7;
}



/* ==== _tolower @ 0040d470 ==== 
 * signature: int __cdecl _tolower(int _C)
 * body: 0040d470-0040d554
 * note: Library Function - Single Match  _tolower  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _tolower
   
   Library: Visual Studio 1998 Release */

int __cdecl _tolower(int _C)

{
  uint uVar1;
  LPCSTR _LpSrcStr;
  int iVar2;
  int unaff_EBX;
  uint in_stack_fffffff8;
  byte local_4;
  byte local_3;
  undefined1 local_2;
  
  if (DAT_00410908 == (_locale_t)0x0) {
    if ((0x40 < _C) && (_C < 0x5b)) {
      _C = _C + 0x20;
    }
    return _C;
  }
  if (_C < 0x100) {
    if (DAT_0040ff3c < 2) {
      uVar1 = *(ushort *)(PTR_DAT_0040fd30 + _C * 2) & 1;
    }
    else {
      uVar1 = __isctype(_C,1);
    }
    if (uVar1 == 0) {
      return _C;
    }
  }
  local_4 = (byte)((uint)_C >> 8);
  if ((PTR_DAT_0040fd30[(uint)local_4 * 2 + 1] & 0x80) == 0) {
    _LpSrcStr = (LPCSTR)0x1;
    local_3 = 0;
    local_4 = (byte)_C;
  }
  else {
    _LpSrcStr = (LPCSTR)0x2;
    local_2 = 0;
    local_3 = (byte)_C;
  }
  iVar2 = ___crtLCMapStringA(DAT_00410908,(LPCWSTR)0x100,(DWORD)&local_4,_LpSrcStr,
                             (int)&stack0xfffffff8,(LPSTR)0x3,0,unaff_EBX,in_stack_fffffff8);
  if (iVar2 == 0) {
    return _C;
  }
  if (iVar2 == 1) {
    return in_stack_fffffff8 & 0xff;
  }
  return in_stack_fffffff8 & 0xffff;
}


