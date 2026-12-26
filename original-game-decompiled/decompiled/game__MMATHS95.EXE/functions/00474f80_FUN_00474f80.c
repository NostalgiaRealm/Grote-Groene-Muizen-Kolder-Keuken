
/* ==== FUN_00474f80 @ 00474f80 ==== 
 * signature: LRESULT __stdcall FUN_00474f80(HWND param_1, uint param_2, WPARAM param_3, uint param_4)
 * body: 00474f80-004751fa
 */

LRESULT FUN_00474f80(HWND param_1,uint param_2,WPARAM param_3,uint param_4)

{
  byte bVar1;
  HWND pHVar2;
  HDC hdc;
  HRGN hrgn;
  int iVar3;
  int iVar4;
  LONG LVar5;
  WPARAM wParam;
  uint uVar6;
  DWORD DVar7;
  COLORREF color;
  COLORREF color_00;
  int *piVar8;
  byte *pbVar9;
  LRESULT LVar10;
  undefined4 local_100;
  
  pHVar2 = GetParent(param_1);
  hdc = GetDC(pHVar2);
  hrgn = CreateRectRgn(0,0,0,0);
  iVar3 = GetClipRgn(hdc,hrgn);
  iVar4 = FUN_00452e90(param_1,param_2,param_3,param_4);
  if (iVar4 != 0) {
    LVar10 = 0;
    goto LAB_00475014;
  }
  if (param_2 < 0x10) {
    if (param_2 == 0xf) {
      uVar6 = GetWindowLongA(param_1,-0x10);
      if ((uVar6 & 2) != 0) {
        LVar10 = CallWindowProcA(DAT_00514258,param_1,0xf,param_3,param_4);
        goto LAB_00475014;
      }
    }
    else if ((param_2 == 7) && (LVar5 = GetWindowLongA(param_1,-0x10), ((byte)LVar5 & 3) == 3)) {
      wParam = SendMessageA(param_1,0x147,0,0);
      SendMessageA(param_1,0x14e,wParam,0);
    }
  }
  else {
    if (param_2 == 0x2b) {
      piVar8 = (int *)FUN_00474f20(param_1);
      local_100 = local_100 & 0xffffff00;
      if (piVar8 != (int *)0x0) {
        FUN_0047eaa0(piVar8,(short)*(undefined4 *)(param_4 + 8) + 1,(byte *)&local_100);
      }
      *(undefined1 *)((int)&local_100 + (char)(byte)local_100 + 1) = 0;
      color_00 = local_100;
      color = local_100;
      if ((*(byte *)(param_4 + 0x10) & 1) != 0) {
        DVar7 = GetSysColor(0xd);
        color = SetBkColor(*(HDC *)(param_4 + 0x18),DVar7);
        DVar7 = GetSysColor(0xe);
        color_00 = SetTextColor(*(HDC *)(param_4 + 0x18),DVar7);
      }
      ExtTextOutA(*(HDC *)(param_4 + 0x18),((RECT *)(param_4 + 0x1c))->left,*(int *)(param_4 + 0x20)
                  ,2,(RECT *)(param_4 + 0x1c),(LPCSTR)((int)&local_100 + 1),
                  (int)(char)(byte)local_100,(INT *)0x0);
      if ((*(byte *)(param_4 + 0x10) & 1) != 0) {
        SetBkColor(*(HDC *)(param_4 + 0x18),color);
        SetTextColor(*(HDC *)(param_4 + 0x18),color_00);
      }
      LVar10 = 1;
      goto LAB_00475014;
    }
    if (param_2 == 0x14e) {
      piVar8 = (int *)FUN_00474f20(param_1);
      if (piVar8 != (int *)0x0) {
        SendMessageA(param_1,0x14b,0,0);
        pbVar9 = (byte *)(*piVar8 + 0xe + (uint)(ushort)(*(byte *)(*piVar8 + 0xe) + 1));
        bVar1 = *pbVar9;
        while (bVar1 != 0) {
          FUN_00435760(pbVar9,&local_100);
          SendMessageA(param_1,0x143,0,(LPARAM)&local_100);
          pbVar9 = pbVar9 + (ushort)(*pbVar9 + 5);
          bVar1 = *pbVar9;
        }
      }
      LVar10 = CallWindowProcA(DAT_00514258,param_1,0x14e,param_3,param_4);
      goto LAB_00475014;
    }
  }
  LVar10 = FUN_0044ef90(DAT_00514258,param_1,param_2,param_3,param_4);
LAB_00475014:
  if (iVar3 == 1) {
    SelectClipRgn(hdc,hrgn);
  }
  pHVar2 = GetParent(param_1);
  ReleaseDC(pHVar2,hdc);
  DeleteObject(hrgn);
  return LVar10;
}


