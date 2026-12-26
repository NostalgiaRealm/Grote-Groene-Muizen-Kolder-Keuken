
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


