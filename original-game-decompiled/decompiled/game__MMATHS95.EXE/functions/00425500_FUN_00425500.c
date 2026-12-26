
/* ==== FUN_00425500 @ 00425500 ==== 
 * signature: LRESULT __stdcall FUN_00425500(HWND param_1, HWND param_2, HWND param_3, LPRECT param_4, LPARAM param_5)
 * body: 00425500-00425d24
 */

LRESULT FUN_00425500(HWND param_1,HWND param_2,HWND param_3,LPRECT param_4,LPARAM param_5)

{
  byte bVar1;
  bool bVar2;
  ushort uVar3;
  int iVar4;
  BOOL BVar5;
  HDC pHVar6;
  undefined2 extraout_var_00;
  uint uVar7;
  undefined3 extraout_var;
  LRESULT LVar8;
  short sVar9;
  int iVar10;
  tagPAINTSTRUCT local_40;
  
  iVar10 = 0;
  if (param_2 < (HWND)0x2d) {
    if ((HWND)0x2a < param_2) {
      LVar8 = FUN_0047fb20(param_1,(int)param_2,param_3,&param_4->left);
      return LVar8;
    }
    switch(param_2) {
    case (HWND)0x1:
      break;
    case (HWND)0x2:
      if (DAT_00514408 == param_1) {
        do {
          iVar4 = ShowCursor(1);
        } while (iVar4 < 0);
        WinHelpA(param_2,&DAT_00510d60,2,0);
        PostQuitMessage(0);
        FUN_00469a70();
        DAT_00514408 = (HWND)0x0;
      }
      break;
    case (HWND)0x3:
      iVar10 = 1;
      FUN_0044fd90((int)param_1,(int)param_2,param_3,(uint)param_4);
      if (DAT_00514408 == param_1) {
        FUN_004f4060();
      }
      break;
    default:
      goto switchD_0042552b_caseD_4;
    case (HWND)0x5:
      if (DAT_00514408 == param_1) {
        sVar9 = (short)((uint)param_4 >> 0x10);
        SetWindowPos(DAT_0051439c,(HWND)0x0,0,0,(int)(short)param_4,(int)sVar9,0x16);
        BVar5 = IsIconic(DAT_00514408);
        if ((BVar5 == 0) && (DAT_0051a7dc != (int *)0x0)) {
          FUN_0040e080(DAT_0051a7dc,0,0,(short)param_4,sVar9);
        }
        FUN_004f4050();
      }
      else {
        iVar10 = 1;
      }
      break;
    case (HWND)0x6:
    case (HWND)0x21:
      LVar8 = FUN_00456f30(param_1,(int)param_2,(ushort)param_3,(HWND)param_4);
      return LVar8;
    case (HWND)0xf:
      pHVar6 = BeginPaint(param_1,&local_40);
      if (pHVar6 != (HDC)0x0) {
        if (DAT_0051a6b0 == '\0') {
          FUN_004315a0(param_2,pHVar6,&local_40.rcPaint.top);
        }
        EndPaint(param_2,(PAINTSTRUCT *)&local_40.fErase);
      }
      break;
    case (HWND)0x10:
      PostMessageA(param_1,0x100,0x1b,0);
      break;
    case (HWND)0x11:
      FUN_00474cc0(1);
      LVar8 = FUN_004d17f0();
      FUN_00474cc0(0);
      FUN_0047e760();
      return LVar8;
    case (HWND)0x14:
      return 0;
    case (HWND)0x15:
      InvalidateRect(DAT_0051439c,(RECT *)0x0,1);
      FUN_0045b810();
      break;
    case (HWND)0x1a:
      FUN_00483a20((LPCSTR)param_4);
      break;
    case (HWND)0x1c:
      FUN_00454880((uint)(param_3 != (HWND)0x0));
      FUN_00458eb0(param_3 != (HWND)0x0);
      break;
    case (HWND)0x20:
      goto switchD_0042552b_caseD_20;
    case (HWND)0x24:
      if (DAT_00514408 != (HWND)0x0) {
        FUN_004702d0((int)param_4);
      }
    }
  }
  else {
    if (param_2 < (HWND)0xa3) {
      if ((HWND)0xa0 < param_2) goto LAB_004258c4;
      switch(param_2) {
      case (HWND)0x83:
      case (HWND)0x85:
      case (HWND)0x86:
        LVar8 = FUN_00442430(param_1,(UINT)param_2,(WPARAM)param_3,param_4);
        return LVar8;
      case (HWND)0x84:
        LVar8 = FUN_0044c5f0(param_1,(uint)param_2,(uint)param_3,param_4);
        return LVar8;
      }
    }
    else if (param_2 < (HWND)0x104) {
      if ((HWND)0xff < param_2) {
LAB_004258e6:
        FUN_00475ec0(param_1,(int)param_2,(uint)param_3,(uint)param_4);
        goto switchD_0042552b_caseD_1;
      }
      if (param_2 == (HWND)0xa3) {
        iVar10 = 1;
        goto switchD_0042552b_caseD_1;
      }
    }
    else {
      if ((HWND)0x10f < param_2) {
        if ((HWND)0x11f < param_2) {
          if (param_2 < (HWND)0x201) {
            if (param_2 == (HWND)0x200) goto switchD_0042552b_caseD_20;
            if (param_2 == (HWND)0x121) {
              FUN_0047f660();
              return 0;
            }
            iVar10 = 1;
            goto switchD_0042552b_caseD_1;
          }
          if (param_2 < (HWND)0x206) {
            if (param_2 < (HWND)0x204) {
              if (param_2 < (HWND)0x201) goto switchD_0042552b_caseD_4;
              if ((HWND)0x202 < param_2) {
                iVar10 = 1;
                goto switchD_0042552b_caseD_1;
              }
            }
LAB_004258c4:
            if (DAT_00518720 < 1) {
switchD_0042552b_caseD_20:
              LVar8 = FUN_0044c5f0(param_1,(uint)param_2,(uint)param_3,param_4);
              return LVar8;
            }
            iVar10 = 1;
            goto switchD_0042552b_caseD_1;
          }
          if (param_2 < (HWND)0x287) {
            if (param_2 != (HWND)0x286) {
              if (param_2 != (HWND)0x233) {
                iVar10 = 1;
              }
              goto switchD_0042552b_caseD_1;
            }
            goto LAB_004258e6;
          }
          switch(param_2) {
          case (HWND)0x308:
            if (DAT_00510de4 != (HWND)0x0) {
              SendMessageA(DAT_00510de4,0x308,(WPARAM)param_3,(LPARAM)param_4);
            }
            FUN_00464040();
            break;
          default:
            goto switchD_0042552b_caseD_4;
          case (HWND)0x30f:
            LVar8 = FUN_0045e450(param_1);
            return LVar8;
          case (HWND)0x311:
            FUN_00426a40(param_1,param_3);
            break;
          case (HWND)0x401:
            FUN_004fd0d8(0x510c20);
            break;
          case (HWND)0x402:
            break;
          }
          goto switchD_0042552b_caseD_1;
        }
        if (param_2 == (HWND)0x11f) {
          LVar8 = FUN_0047f400(param_1,0x11f,(uint)param_3,(int)param_4);
          return LVar8;
        }
        switch(param_2) {
        case (HWND)0x111:
          bVar1 = (byte)((uint)param_3 >> 8);
          if ((bVar1 & 0xf0) == 0xf0) {
            iVar10 = 1;
          }
          else if ((DAT_00518720 < 1) ||
                  ((bVar1 == 0 && (iVar4 = FUN_004110d0(0,0xd,0), iVar4 != 0)))) {
            local_40.hdc = (HDC)0x1;
            switch((uint)param_3 & 0xffff) {
            case 0x80:
              FUN_0047e480(0);
            default:
              sVar9 = (short)((uint)param_3 >> 0x10);
              if ((sVar9 == 0) || (sVar9 == 1)) {
                FUN_004d1aa0();
                if (DAT_0051261c != '\0') {
                  FUN_004cd7f0((ushort)param_3 & 0xff00,(ushort)param_3 & 0xff);
                }
              }
              else {
                iVar10 = 1;
              }
              break;
            case 0x81:
              local_40.fErase = WinHelpA(param_1,&DAT_00510d60,3,0);
              break;
            case 0x82:
              local_40.fErase = WinHelpA(param_1,&DAT_00510d60,0x101,0x51aa84);
              break;
            case 0x83:
              local_40.fErase = WinHelpA(param_1,&DAT_00510d60,0x101,0x51aa78);
              break;
            case 0x84:
              local_40.fErase = WinHelpA(param_1,&DAT_00510d60,1,0x431);
              break;
            case 0x85:
              local_40.fErase = WinHelpA(param_1,&DAT_00510d60,0x101,0x51aa6c);
              break;
            case 0x86:
              local_40.fErase = WinHelpA(param_1,&DAT_00510d60,0x101,0x5188e8);
              break;
            case 0x88:
              local_40.fErase = WinHelpA(param_1,&DAT_00510d60,4,0);
            }
            if (local_40.fErase == 0) {
              MessageBoxA((HWND)0x0,s_Director_could_not_lauch_Windows_0051aa28,s_Director_0051a048,
                          0x2030);
            }
          }
          else {
            FUN_0047e480((ushort)param_3);
          }
          break;
        case (HWND)0x112:
          iVar4 = FUN_00494170(1,param_1,(ushort)param_3 & 0xfff0);
          if (iVar4 == 0) {
            iVar10 = 1;
          }
          break;
        default:
          goto switchD_0042552b_caseD_4;
        case (HWND)0x116:
          GetMenu(param_1);
          return 1;
        case (HWND)0x117:
          if (DAT_0051261c != '\0') {
            FUN_0047e3b0((int)param_3);
          }
          return 1;
        }
        goto switchD_0042552b_caseD_1;
      }
      if (param_2 == (HWND)0x10f) {
        bVar2 = FUN_004d1900(param_1,0x10f,param_3,(uint)param_4);
        iVar10 = CONCAT31(extraout_var,bVar2);
        goto switchD_0042552b_caseD_1;
      }
      if ((HWND)0x103 < param_2) {
        if (param_2 < (HWND)0x106) {
          switch(param_3) {
          case (HWND)0x9:
          case (HWND)0x12:
          case (HWND)0x1b:
          case (HWND)0x20:
          case (HWND)0x2d:
          case (HWND)0x73:
          case (HWND)0xbd:
            iVar10 = 1;
            break;
          default:
            if (((param_3 < (HWND)0x41) || ((HWND)0x5a < param_3)) &&
               ((param_3 < (HWND)0x60 || ((HWND)0x69 < param_3)))) {
              FUN_00475ec0(param_1,(int)param_2,(uint)param_3,(uint)param_4);
            }
            else {
              iVar10 = 1;
            }
          }
        }
        else if (param_2 == (HWND)0x106) {
          switch(param_3) {
          case (HWND)0x9:
          case (HWND)0x12:
          case (HWND)0x1b:
          case (HWND)0x20:
          case (HWND)0x2d:
          case (HWND)0x73:
          case (HWND)0xbd:
            iVar10 = 1;
            break;
          default:
            if (DAT_0051c294 < 2) {
              uVar7 = *(ushort *)(PTR_DAT_0051c088 + (int)param_3 * 2) & 0x107;
            }
            else {
              uVar3 = FUN_004fd3de((int)param_3,0x107);
              uVar7 = CONCAT22(extraout_var_00,uVar3);
            }
            if (uVar7 == 0) {
              FUN_00475ec0(param_1,0x106,(uint)param_3,(uint)param_4);
            }
            else {
              iVar10 = 1;
            }
          }
        }
        else {
          iVar10 = 1;
        }
        goto switchD_0042552b_caseD_1;
      }
    }
switchD_0042552b_caseD_4:
    iVar10 = 1;
  }
switchD_0042552b_caseD_1:
  if (iVar10 == 0) {
    return 0;
  }
  if (((byte)DAT_0051a898 & 1) != 0) {
    LVar8 = DefFrameProcA(param_2,DAT_0051439c,(UINT)param_2,(WPARAM)param_4,param_5);
    return LVar8;
  }
  LVar8 = DefWindowProcA(param_2,(UINT)param_2,(WPARAM)param_4,param_5);
  return LVar8;
}


