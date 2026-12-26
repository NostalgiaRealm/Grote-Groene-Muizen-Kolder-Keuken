
/* ==== FUN_0044e8a0 @ 0044e8a0 ==== 
 * signature: LRESULT __stdcall FUN_0044e8a0(HWND param_1, int param_2, WPARAM param_3, int * param_4)
 * body: 0044e8a0-0044eb97
 */

LRESULT FUN_0044e8a0(HWND param_1,int param_2,WPARAM param_3,int *param_4)

{
  BOOL BVar1;
  WNDPROC lpPrevWndFunc;
  int *piVar2;
  HWND hWnd;
  undefined4 uVar3;
  HRGN hrgn;
  bool bVar4;
  ushort local_4e;
  code *local_4c;
  undefined *local_48;
  LRESULT local_44;
  undefined4 local_40;
  undefined *local_3c;
  undefined4 local_38;
  short local_34;
  short local_32;
  tagRECT local_30;
  tagRECT local_20;
  tagRECT local_10;
  
  local_40 = DAT_00518708;
  DAT_00518708 = 0;
  local_44 = 1;
  FUN_00441f80(param_1,(int *)&local_48,(undefined2 *)0x0);
  FUN_00401700(&local_3c);
  FUN_00401750(local_48);
  if (param_2 == 0x2b) {
    GetClipBox(DAT_005193e4,&local_20);
    GetClipBox((HDC)param_4[6],&local_30);
    IntersectRect(&local_10,&local_30,(RECT *)(param_4 + 7));
    if (*param_4 == 2) {
      bVar4 = true;
    }
    else {
      BVar1 = EqualRect(&local_30,(RECT *)(param_4 + 7));
      bVar4 = BVar1 == 0;
    }
    FUN_0044ee10((HWND)param_4[5],param_1,(LPPOINT)&local_10);
    FUN_0044ee10((HWND)param_4[5],param_1,(LPPOINT)&local_30);
    if (bVar4) {
      if (((DAT_00518034._1_1_ & 1) != 0) && (*param_4 != 2)) {
        local_30.top = local_30.top + -0x10;
      }
      IntersectClipRect(DAT_005193e4,local_30.left,local_30.top,local_30.right,local_30.bottom);
    }
    if (*param_4 != 2) {
      if (*param_4 == 3) {
        lpPrevWndFunc = (WNDPROC)GetWindowLongA((HWND)param_4[5],-4);
        local_44 = CallWindowProcA(lpPrevWndFunc,(HWND)param_4[5],0x2b,param_3,(LPARAM)param_4);
        goto LAB_0044eb77;
      }
      if ((char)((uint)param_4[1] >> 8) == -3) {
        piVar2 = (int *)FUN_00473f70((HWND)param_4[5]);
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 0x18))(*(undefined1 *)(*piVar2 + 0x123),piVar2,0,0);
        }
      }
      else {
        FUN_0044e6b0((int)local_48,(short)param_4[1],&local_4e,&local_4c,&local_38);
        if (local_4c == (code *)0x0) goto LAB_0044eb77;
        hWnd = GetDlgItem(param_1,param_4[1]);
        if ((*(byte *)(param_4 + 3) & 1) != 0) {
          local_4e = local_4e & 0x7f;
          if (local_4e == 0) {
            (*local_4c)(local_48,param_4[1]);
          }
          else if (local_4e == 0x40) {
            FUN_00453e60((int *)local_4c,(short *)&local_38);
          }
          else if (local_4e == 0x20) {
            uVar3 = FUN_004010e0((int)local_4c);
            if ((ushort)uVar3 == 4) {
              DrawIcon((HDC)param_4[6],0,0,(HICON)**(undefined4 **)local_4c);
            }
            else if ((ushort)uVar3 < 0x81) {
              FUN_0048f1d0(&local_38,(uint *)local_4c);
            }
            else {
              FUN_0048f240(&local_38,(undefined4 *)local_4c);
            }
          }
          if (hWnd != (HWND)0x0) {
            ValidateRect(hWnd,(RECT *)0x0);
          }
        }
      }
    }
    hrgn = CreateRectRgn(local_20.left,local_20.top,local_20.right,local_20.bottom);
    FUN_00401750(local_48);
    SelectClipRgn(DAT_005193e4,hrgn);
    DeleteObject(hrgn);
  }
  else if (((param_2 == 0x2c) && (*param_4 != 2)) && ((char)((uint)param_4[1] >> 8) != -3)) {
    FUN_0044e6b0((int)local_48,(short)param_4[1],&local_4e,&local_4c,&local_38);
    param_4[4] = ((int)local_34 - (int)(short)local_38) + 1;
    param_4[3] = ((int)local_32 - (int)local_38._2_2_) + 1;
    if (*param_4 == 3) {
      param_4[4] = (uint)DAT_0051806c;
    }
  }
LAB_0044eb77:
  FUN_00401750(local_3c);
  DAT_00518708 = local_40;
  return local_44;
}


