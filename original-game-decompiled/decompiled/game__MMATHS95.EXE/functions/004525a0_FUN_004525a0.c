
/* ==== FUN_004525a0 @ 004525a0 ==== 
 * signature: undefined __stdcall FUN_004525a0(undefined * param_1, int * param_2, char * param_3, LPCSTR param_4, uint param_5, ushort param_6)
 * body: 004525a0-00452d21
 */

void FUN_004525a0(undefined *param_1,int *param_2,char *param_3,LPCSTR param_4,uint param_5,
                 ushort param_6)

{
  short sVar1;
  HWND hDlg;
  HMENU hMenu;
  uint uVar2;
  HWND hWnd;
  undefined4 uVar3;
  uint uVar4;
  LONG LVar5;
  int *piVar6;
  int iVar7;
  code *pcVar8;
  short sVar9;
  uint uVar10;
  DWORD dwStyle;
  WPARAM local_218;
  tagRECT local_210;
  byte local_200 [256];
  byte local_100;
  byte local_ff [255];
  
  uVar2 = param_5 & 0x10000000;
  FUN_0044ced0(param_4,&local_100);
  if (*(short *)(param_1 + 0x4a) < 10) {
    local_218 = DAT_00518078;
    sVar9 = DAT_0051807c;
  }
  else {
    local_218 = DAT_00518068;
    sVar9 = DAT_0051806c;
  }
  hDlg = *(HWND *)(**(int **)(param_1 + 0x82) + 0x10);
  hMenu = (HMENU)(uint)param_6;
  hWnd = GetDlgItem(hDlg,(int)hMenu);
  if (hWnd != (HWND)0x0) {
    GetWindowRect(hWnd,&local_210);
    MapWindowPoints((HWND)0x0,hDlg,(LPPOINT)&local_210,2);
    *(undefined2 *)(param_2 + 1) = (undefined2)local_210.top;
    *(undefined2 *)((int)param_2 + 6) = (undefined2)local_210.left;
    *(undefined2 *)(param_2 + 2) = (undefined2)local_210.bottom;
    *(undefined2 *)((int)param_2 + 10) = (undefined2)local_210.right;
  }
  DAT_00518260 = param_6;
  switch(*(byte *)(param_2 + 3) & 0x7f) {
  case 0:
    *param_2 = 0;
    if (param_3 == (char *)0x0) {
      param_3 = s_Button_005182f0;
      param_5 = param_5 | 0x800000b;
    }
    if (hWnd == (HWND)0x0) {
      hWnd = CreateWindowExA(0x200,param_3,(LPCSTR)0x0,param_5 | 0x40000000,
                             (int)*(short *)((int)param_2 + 6),(int)(short)param_2[1],
                             ((int)*(short *)((int)param_2 + 10) - (int)*(short *)((int)param_2 + 6)
                             ) + 1,((int)(short)param_2[2] - (int)(short)param_2[1]) + 1,hDlg,hMenu,
                             DAT_00514350,(LPVOID)0x0);
    }
    iVar7 = lstrcmpiA(param_3,s_ListBox_005182d8);
    if (iVar7 == 0) {
      pcVar8 = (code *)GetWindowLongA(hWnd,-4);
      if (pcVar8 != FUN_00474ef0) {
        DAT_00514260 = SetWindowLongA(hWnd,-4,0x474ef0);
      }
      SendMessageA(hWnd,0x30,local_218,0);
      return;
    }
    pcVar8 = (code *)GetWindowLongA(hWnd,-4);
    if (pcVar8 == FUN_00453100) {
      return;
    }
    pcVar8 = FUN_00453100;
    goto LAB_00452d07;
  case 4:
    if ((*(short *)(param_1 + 0xa8) == 0) && (param_6 == 1)) {
      *(undefined2 *)(param_1 + 0xa8) = 1;
    }
    iVar7 = (int)(short)param_2[2] - (int)(short)param_2[1];
    if ((iVar7 == 1) ||
       ((int)*(short *)((int)param_2 + 10) - (int)*(short *)((int)param_2 + 6) == 1)) {
      if (hWnd == (HWND)0x0) {
        hWnd = CreateWindowExA(0,s_static_00518300,&DAT_00518014,uVar2 | 0x40000004,
                               (int)*(short *)((int)param_2 + 6),(int)(short)param_2[1],
                               ((int)*(short *)((int)param_2 + 10) -
                               (int)*(short *)((int)param_2 + 6)) + 1,iVar7 + 1,hDlg,hMenu,
                               DAT_00514350,(LPVOID)0x0);
      }
      LVar5 = GetWindowLongA(hWnd,-4);
      if (LVar5 != DAT_00514264) {
        DAT_00514264 = SetWindowLongA(hWnd,-4,0x474d40);
      }
      *param_2 = (int)hWnd;
    }
    else {
      if ((param_6 == 1) && (*(short *)(param_1 + 0xa8) == 0)) {
        *(undefined2 *)(param_1 + 0xa8) = 1;
      }
      if (*param_2 == 0) {
        piVar6 = FUN_00471ea0((int *)0x0,param_1,(short *)(param_2 + 1),&local_100,
                              '\x01' - (uVar2 == 0),0,0,0,0,hMenu,hWnd);
        *param_2 = (int)piVar6;
      }
    }
    break;
  case 5:
    if (*param_2 == 0) {
      piVar6 = FUN_00471ea0((int *)0x0,param_1,(short *)(param_2 + 1),&local_100,
                            '\x01' - (uVar2 == 0),0,0,1,1,hMenu,hWnd);
      *param_2 = (int)piVar6;
    }
    break;
  case 6:
    if (*param_2 == 0) {
      piVar6 = FUN_00471ea0((int *)0x0,param_1,(short *)(param_2 + 1),&local_100,
                            '\x01' - (uVar2 == 0),0,0,1,2,hMenu,hWnd);
      *param_2 = (int)piVar6;
    }
    break;
  case 7:
    if (*param_2 == 0) {
      piVar6 = FUN_00472480(*(short *)((int)param_2 + 0xe),param_1,(short *)(param_2 + 1),hWnd);
      if ((piVar6 != (int *)0x0) && (*(int *)(*piVar6 + 0x18) == 0)) {
        *(undefined1 *)(param_2 + 3) = 4;
      }
      *param_2 = (int)piVar6;
    }
    break;
  case 8:
    uVar10 = FUN_00471d60(&local_100,(char *)local_200);
    uVar3 = FUN_00473b70(local_ff,local_200,param_6,1);
    local_100 = (byte)uVar3;
    uVar4 = FUN_00414b90(local_ff,local_200,(ushort)local_100);
    uVar2 = 2;
    local_200[uVar4 & 0xffff] = 0;
    if ((uVar10 & 1) == 0) {
      uVar2 = (uint)((uVar10 & 2) == 2);
    }
    if (param_3 == (char *)0x0) {
      param_3 = s_Static_005182e0;
    }
    if (hWnd == (HWND)0x0) {
      hWnd = CreateWindowExA(0,param_3,(LPCSTR)local_200,uVar2 | param_5 | 0x40000000,
                             (int)*(short *)((int)param_2 + 6),(int)(short)param_2[1],
                             ((int)*(short *)((int)param_2 + 10) - (int)*(short *)((int)param_2 + 6)
                             ) + 1,((int)(short)param_2[2] - (int)(short)param_2[1]) + 1,hDlg,hMenu,
                             DAT_00514350,(LPVOID)0x0);
    }
    else {
      SetWindowTextA(hWnd,(LPCSTR)local_200);
    }
    LVar5 = GetWindowLongA(hWnd,-4);
    if (LVar5 != DAT_00514264) {
      DAT_00514264 = SetWindowLongA(hWnd,-4,0x474d40);
    }
    if ((uint *)*param_2 != (uint *)0x0) {
      FUN_0040b0f0((uint *)*param_2);
    }
    if ((uVar10 & 4) != 0) {
      local_218 = DAT_00518078;
    }
    SendMessageA(hWnd,0x30,local_218,0);
    *param_2 = (int)hWnd;
    break;
  case 0x10:
    if (*(int *)(param_1 + 0xa0) == 0) {
      piVar6 = FUN_00423eb0(param_2 + 1,param_2 + 1,hWnd);
      *(int **)(param_1 + 0xa0) = piVar6;
    }
    uVar2 = FUN_00414b90((byte *)((int)param_2 + 0xe),local_200,
                         (ushort)*(byte *)((int)param_2 + 0xd));
    iVar7 = param_2[2];
    local_200[uVar2 & 0xffff] = 0;
    sVar1 = (short)param_2[1];
    if (sVar9 * 2 + 8 < (int)(short)((short)iVar7 - sVar1)) {
      dwStyle = param_5 | 0x40801044;
    }
    else {
      dwStyle = param_5 | 0x40800080;
    }
    if (hWnd == (HWND)0x0) {
      hWnd = CreateWindowExA(0x200,&DAT_005182f8,(LPCSTR)local_200,dwStyle,
                             (int)*(short *)((int)param_2 + 6),(int)sVar1,
                             ((int)*(short *)((int)param_2 + 10) - (int)*(short *)((int)param_2 + 6)
                             ) + 1,(int)(short)iVar7 - (int)sVar1,hDlg,hMenu,DAT_00514350,
                             (LPVOID)0x0);
    }
    pcVar8 = (code *)GetWindowLongA(hWnd,-4);
    if (pcVar8 != FUN_00474e60) {
      DAT_0051425c = SetWindowLongA(hWnd,-4,0x474e60);
    }
    if ((uint *)*param_2 != (uint *)0x0) {
      FUN_0040b0f0((uint *)*param_2);
    }
    *param_2 = (int)hWnd;
    SendMessageA(hWnd,0x30,local_218,0);
    break;
  case 0x20:
    sVar9 = *(short *)((int)param_2 + 0xe);
    if (*param_2 == 0) {
      piVar6 = FUN_00471b40(sVar9);
      *param_2 = (int)piVar6;
      if (piVar6 == (int *)0x0) {
        iVar7 = FUN_004519d0(0x49434f4e,sVar9);
        *param_2 = iVar7;
      }
    }
    if (param_3 == (char *)0x0) {
      param_3 = s_Button_005182f0;
      param_5 = param_5 | 0x800000b;
    }
    if (hWnd == (HWND)0x0) {
      hWnd = CreateWindowExA(0,param_3,(LPCSTR)0x0,param_5 | 0x48000000,
                             (int)*(short *)((int)param_2 + 6),(int)(short)param_2[1],
                             ((int)*(short *)((int)param_2 + 10) - (int)*(short *)((int)param_2 + 6)
                             ) + 1,((int)(short)param_2[2] - (int)(short)param_2[1]) + 1,hDlg,hMenu,
                             DAT_00514350,(LPVOID)0x0);
    }
    pcVar8 = (code *)GetWindowLongA(hWnd,-4);
    if (pcVar8 == FUN_0044f1c0) {
      return;
    }
    goto LAB_00452d02;
  case 0x40:
    if (*param_2 == 0) {
      iVar7 = FUN_004519d0(0x50494354,*(short *)((int)param_2 + 0xe));
      *param_2 = iVar7;
    }
    sVar9 = *(short *)((int)param_2 + 6);
    iVar7 = (int)sVar9;
    if (*(short *)((int)param_2 + 10) - iVar7 < 3) {
      uVar10 = 7;
      if (((byte)DAT_005145bc < 4) && (((byte)DAT_005145bc != 3 || (DAT_005145bc._1_1_ < 0x95)))) {
        *(short *)((int)param_2 + 10) = sVar9;
      }
      else {
        *(short *)((int)param_2 + 10) = sVar9 + 1;
      }
    }
    else {
      sVar9 = (short)param_2[1];
      if ((int)(short)param_2[2] - (int)sVar9 < 3) {
        uVar10 = 7;
        if (((byte)DAT_005145bc < 4) && (((byte)DAT_005145bc != 3 || (DAT_005145bc._1_1_ < 0x95))))
        {
          *(short *)(param_2 + 2) = sVar9;
        }
        else {
          *(short *)(param_2 + 2) = sVar9 + 1;
        }
      }
      else {
        uVar10 = 0xb;
      }
    }
    if (hWnd == (HWND)0x0) {
      hWnd = CreateWindowExA(0,s_button_005182a8,&DAT_00518014,uVar2 | uVar10 | 0x48000000,iVar7,
                             (int)(short)param_2[1],(*(short *)((int)param_2 + 10) - iVar7) + 1,
                             ((int)(short)param_2[2] - (int)(short)param_2[1]) + 1,hDlg,hMenu,
                             DAT_00514350,(LPVOID)0x0);
    }
    pcVar8 = (code *)GetWindowLongA(hWnd,-4);
    if (pcVar8 == FUN_0044f1c0) {
      return;
    }
LAB_00452d02:
    pcVar8 = FUN_0044f1c0;
LAB_00452d07:
    DAT_0051426c = SetWindowLongA(hWnd,-4,(LONG)pcVar8);
  }
  return;
}


