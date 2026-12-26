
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


