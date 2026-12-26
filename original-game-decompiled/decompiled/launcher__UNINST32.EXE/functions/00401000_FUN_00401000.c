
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


