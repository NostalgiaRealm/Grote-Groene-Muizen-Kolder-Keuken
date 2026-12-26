
/* ==== FUN_004455d0 @ 004455d0 ==== 
 * signature: HICON __stdcall FUN_004455d0(HWND param_1, uint param_2, uint param_3, LPRECT param_4, int param_5)
 * body: 004455d0-00445cb5
 */

HICON FUN_004455d0(HWND param_1,uint param_2,uint param_3,LPRECT param_4,int param_5)

{
  bool bVar1;
  ushort uVar2;
  HICON pHVar3;
  BOOL BVar4;
  int iVar5;
  undefined2 extraout_var_00;
  uint uVar6;
  undefined3 extraout_var;
  undefined2 extraout_var_01;
  uint uVar7;
  int local_4c;
  int local_48;
  int local_44;
  tagPAINTSTRUCT local_40;
  
  local_48 = DAT_00510c10;
  if ((DAT_005196ec != 0) && (DAT_005196f0 == param_1)) {
    if (param_5 != 0) {
      pHVar3 = (HICON)DefDlgProcA(param_1,param_2,param_3,(LPARAM)param_4);
      return pHVar3;
    }
    pHVar3 = (HICON)DefWindowProcA(param_1,param_2,param_3,(LPARAM)param_4);
    return pHVar3;
  }
  uVar7 = 0;
  uVar2 = (ushort)param_3;
  if (param_2 < 0x21) {
    if (param_2 == 0x20) goto switchD_0044577f_caseD_200;
    switch(param_2) {
    case 1:
      uVar7 = 1;
      break;
    case 2:
      uVar7 = 1;
      break;
    case 3:
    case 5:
switchD_0044564e_caseD_3:
      pHVar3 = (HICON)FUN_0044dd90(param_1,param_2,param_3,(HWND)param_4);
      return pHVar3;
    default:
      goto switchD_0044564e_caseD_4;
    case 6:
switchD_0044564e_caseD_6:
      uVar7 = 1;
      FUN_00456f30(param_1,param_2,uVar2,(HWND)param_4);
      break;
    case 0xf:
      BVar4 = IsIconic(param_1);
      if ((BVar4 == 0) || (iVar5 = FUN_00414960(), iVar5 != 0)) {
        iVar5 = FUN_0044fe50(param_1);
        uVar7 = (uint)(iVar5 == 0);
        if ((((DAT_0051a9a0 != 0) ||
             ((DAT_00510c10 != 0 || (iVar5 = FUN_004110d0(0,0x1b,0), iVar5 != 0)))) &&
            (iVar5 = FUN_0044c590(param_1,&local_4c), iVar5 != 0)) && (DAT_0051a9a4 == 0)) {
          DAT_0051a9a4 = 1;
          FUN_004d1a50(local_4c);
          DAT_0051a9a4 = 0;
        }
      }
      else {
        pHVar3 = (HICON)0x0;
        iVar5 = FUN_0044c590(param_1,&local_44);
        if (iVar5 == 0) {
          uVar7 = 1;
        }
        else {
          uVar2 = FUN_00494d10(local_44);
          BeginPaint(param_1,&local_40);
          SendMessageA(param_1,0x27,(uint)local_40.hdc & 0xffff,0);
          if (uVar2 != 0) {
            pHVar3 = LoadIconA(DAT_00514350,(LPCSTR)(uint)uVar2);
          }
          if (pHVar3 == (HICON)0x0) {
            pHVar3 = LoadIconA(DAT_00514350,s_AppIcon_0051aa8c);
          }
          uVar7 = 0;
          DrawIcon(local_40.hdc,0,0,pHVar3);
          EndPaint(param_1,&local_40);
        }
      }
      break;
    case 0x11:
      pHVar3 = (HICON)FUN_004d17d0(param_1);
      return pHVar3;
    case 0x14:
      if ((DAT_0051bc08 != param_1) &&
         ((iVar5 = FUN_0044c590(param_1,&local_4c), iVar5 == 0 ||
          (iVar5 = FUN_004502e0(local_4c), iVar5 == 0)))) {
        pHVar3 = (HICON)FUN_0044dd90(param_1,param_2,param_3,(HWND)param_4);
        return pHVar3;
      }
    }
    goto switchD_0044577f_caseD_233;
  }
  if (param_2 < 0x2d) {
    if (0x2a < param_2) {
      pHVar3 = (HICON)FUN_0044e8a0(param_1,param_2,param_3,&param_4->left);
      return pHVar3;
    }
    if (param_2 == 0x21) {
      pHVar3 = (HICON)FUN_00456f30(param_1,0x21,uVar2,(HWND)param_4);
      return pHVar3;
    }
    if (param_2 == 0x22) goto switchD_0044564e_caseD_6;
    if (param_2 == 0x24) {
      if ((param_1 != (HWND)0x0) && (iVar5 = FUN_004609e0(param_1,(int)param_4), iVar5 == 0)) {
        uVar7 = 1;
      }
      goto switchD_0044577f_caseD_233;
    }
    goto switchD_0044564e_caseD_4;
  }
  if (param_2 < 0x84) {
    if (param_2 == 0x83) {
LAB_00445a07:
      pHVar3 = (HICON)FUN_00442430(param_1,param_2,param_3,param_4);
      return pHVar3;
    }
    if (param_2 == 0x37) {
      pHVar3 = (HICON)0x0;
      iVar5 = FUN_0044c590(param_1,(int *)&local_40);
      if ((iVar5 != 0) && (uVar2 = FUN_00494d10((int)local_40.hdc), uVar2 != 0)) {
        pHVar3 = LoadIconA(DAT_00514350,(LPCSTR)(uint)uVar2);
      }
      if (pHVar3 == (HICON)0x0) {
        pHVar3 = LoadIconA(DAT_00514350,s_AppIcon_0051aa8c);
      }
      return pHVar3;
    }
    uVar7 = 1;
    goto switchD_0044577f_caseD_233;
  }
  if (param_2 < 0xa3) {
    if (0xa0 < param_2) {
switchD_0044577f_caseD_201:
      if (DAT_00518720 < 1) {
switchD_0044577f_caseD_200:
        pHVar3 = (HICON)FUN_0044c5f0(param_1,param_2,param_3,param_4);
        return pHVar3;
      }
      uVar7 = 1;
      goto switchD_0044577f_caseD_233;
    }
    if (param_2 == 0x84) {
      pHVar3 = (HICON)FUN_0044c5f0(param_1,0x84,param_3,param_4);
      return pHVar3;
    }
    if (0x84 < param_2) {
      if (param_2 < 0x87) goto LAB_00445a07;
      uVar7 = 1;
      goto switchD_0044577f_caseD_233;
    }
  }
  else if (param_2 < 0x106) {
    if (0x103 < param_2) {
      switch(param_3) {
      case 9:
      case 0x12:
      case 0x1b:
      case 0x20:
      case 0x2d:
      case 0x73:
      case 0xbd:
        uVar7 = 1;
        break;
      default:
        if (((param_3 < 0x41) || (0x5a < param_3)) && ((param_3 < 0x60 || (0x69 < param_3)))) {
          FUN_00475ec0(param_1,param_2,param_3,(uint)param_4);
        }
        else {
          uVar7 = 1;
        }
      }
      goto switchD_0044577f_caseD_233;
    }
    if (0xff < param_2) {
      if (0x103 < param_2) {
        uVar7 = 1;
        goto switchD_0044577f_caseD_233;
      }
switchD_0044577f_caseD_286:
      FUN_00475ec0(param_1,param_2,param_3,(uint)param_4);
      goto switchD_0044577f_caseD_233;
    }
  }
  else {
    if (param_2 < 0x110) {
      if (param_2 == 0x10f) {
        bVar1 = FUN_004d1900(param_1,0x10f,param_3,(uint)param_4);
        uVar7 = CONCAT31(extraout_var,bVar1);
      }
      else if (param_2 == 0x106) {
        switch(param_3) {
        case 9:
        case 0x12:
        case 0x1b:
        case 0x20:
        case 0x2d:
        case 0x73:
        case 0xbd:
          uVar7 = 1;
          break;
        default:
          if (DAT_0051c294 < 2) {
            uVar6 = *(ushort *)(PTR_DAT_0051c088 + param_3 * 2) & 0x107;
          }
          else {
            uVar2 = FUN_004fd3de(param_3,0x107);
            uVar6 = CONCAT22(extraout_var_00,uVar2);
          }
          if (uVar6 == 0) {
            FUN_00475ec0(param_1,0x106,param_3,(uint)param_4);
          }
          else {
            uVar7 = 1;
          }
        }
      }
      else {
        uVar7 = 1;
      }
      goto switchD_0044577f_caseD_233;
    }
    if (param_2 < 0x121) {
      if (param_2 == 0x120) {
        PostMessageA(DAT_00514408,0x112,0xf100,param_3);
        return (HICON)0x10000;
      }
      switch(param_2) {
      case 0x111:
        uVar7 = 1;
        FUN_004766a0(param_1,param_2,param_3,(HWND)param_4);
        break;
      case 0x112:
        uVar2 = uVar2 & 0xfff0;
        if (uVar2 == 0xf100) {
          if (DAT_0051c294 < 2) {
            uVar7 = *(ushort *)(PTR_DAT_0051c088 + ((uint)param_4 & 0xffff) * 2) & 0x103;
          }
          else {
            uVar2 = FUN_004fd3de((uint)param_4 & 0xffff,0x103);
            uVar7 = CONCAT22(extraout_var_01,uVar2);
          }
          if (uVar7 != 0) {
            pHVar3 = (HICON)DefWindowProcA(DAT_00514408,0x112,param_3,(LPARAM)param_4);
            return pHVar3;
          }
          pHVar3 = (HICON)DefWindowProcA(param_1,0x112,param_3,(LPARAM)param_4);
          return pHVar3;
        }
        iVar5 = FUN_00494170(0,param_1,uVar2);
        uVar7 = (uint)(iVar5 == 0);
        if ((uVar2 == 0xf000) || (uVar2 == 0xf010)) {
          DAT_00510c10 = 1;
        }
        break;
      default:
        goto switchD_0044564e_caseD_4;
      case 0x114:
      case 0x115:
        goto switchD_0044564e_caseD_3;
      }
      goto switchD_0044577f_caseD_233;
    }
    switch(param_2) {
    case 0x200:
      goto switchD_0044577f_caseD_200;
    case 0x201:
    case 0x202:
    case 0x204:
    case 0x205:
      goto switchD_0044577f_caseD_201;
    case 0x222:
      goto switchD_0044564e_caseD_6;
    case 0x233:
      goto switchD_0044577f_caseD_233;
    case 0x286:
      goto switchD_0044577f_caseD_286;
    }
  }
switchD_0044564e_caseD_4:
  uVar7 = 1;
switchD_0044577f_caseD_233:
  if (uVar7 == 0) {
    pHVar3 = (HICON)0x0;
  }
  else if (param_5 == 0) {
    pHVar3 = (HICON)DefWindowProcA(param_1,param_2,param_3,(LPARAM)param_4);
  }
  else {
    pHVar3 = (HICON)DefDlgProcA(param_1,param_2,param_3,(LPARAM)param_4);
  }
  DAT_00510c10 = local_48;
  return pHVar3;
}


