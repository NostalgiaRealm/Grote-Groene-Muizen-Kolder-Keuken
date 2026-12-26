
/* ==== FUN_0044c5f0 @ 0044c5f0 ==== 
 * signature: LRESULT __stdcall FUN_0044c5f0(HWND param_1, uint param_2, uint param_3, LPRECT param_4)
 * body: 0044c5f0-0044ca2f
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

LRESULT FUN_0044c5f0(HWND param_1,uint param_2,uint param_3,LPRECT param_4)

{
  bool bVar1;
  bool bVar2;
  short sVar3;
  ushort uVar4;
  LRESULT LVar5;
  BOOL BVar6;
  HWND pHVar7;
  int iVar8;
  undefined3 extraout_var;
  undefined2 local_22;
  LRESULT local_20;
  int local_1c;
  tagPOINT local_18;
  short local_10 [3];
  int local_a;
  undefined4 local_6;
  ushort local_2;
  
  local_20 = 1;
  bVar2 = false;
  if (DAT_00519438 != 0) {
    FUN_0045f500();
  }
  if (param_2 == 0x20) {
    if (DAT_00518360 != 0) {
      BVar6 = IsWindow(DAT_005183c0);
      if (BVar6 == 0) {
        DAT_005183c0 = (HWND)0x0;
      }
      if ((((((short)param_4 != 1) || (BVar6 = IsChild(param_1,DAT_005183c0), BVar6 == 0)) ||
           (DAT_005182bc != 0)) ||
          ((pHVar7 = GetParent(param_1), pHVar7 != DAT_0051439c ||
           (0xb4 < *DAT_0051435c - _DAT_005183c4)))) && (iVar8 = FUN_00404d90(), iVar8 == 0)) {
        local_20 = DefWindowProcA(param_1,0x20,param_3,(LPARAM)param_4);
        DAT_00518318 = 0;
        DAT_005183c0 = param_1;
        if ((short)param_4 != 1) {
          DAT_005183c0 = (HWND)0x0;
        }
        _DAT_005183c4 = *DAT_0051435c;
      }
      return local_20;
    }
    LVar5 = DefWindowProcA(param_1,0x20,param_3,(LPARAM)param_4);
    return LVar5;
  }
  local_18.x = (LONG)(short)param_4;
  local_10[0] = -1;
  bVar1 = false;
  sVar3 = (short)((uint)param_4 >> 0x10);
  local_18.y = (LONG)sVar3;
  if (param_2 < 0xa2) {
    if (param_2 == 0xa1) {
switchD_0044c789_caseD_a3:
      DAT_00514010 = CONCAT22((short)param_4,sVar3);
      DAT_00514014 = DAT_00514014 & 0xff7f;
      LVar5 = FUN_00442430(param_1,param_2,param_3,param_4);
      return LVar5;
    }
    if (param_2 == 0x84) {
      DAT_00514010 = CONCAT22((short)param_4,sVar3);
    }
  }
  else if (param_2 < 0x201) {
    if (param_2 == 0x200) {
      bVar1 = true;
    }
    else {
      switch(param_2) {
      case 0xa3:
      case 0xa4:
      case 0xa6:
        goto switchD_0044c789_caseD_a3;
      case 0xa5:
        bVar2 = true;
      case 0xa2:
        local_10[0] = 2;
        DAT_00514014 = DAT_00514014 | 0x80;
        DAT_00514010 = CONCAT22((short)param_4,sVar3);
      }
    }
  }
  else {
    switch(param_2) {
    case 0x204:
    case 0x206:
      bVar2 = true;
    case 0x201:
    case 0x203:
      bVar1 = true;
      ClientToScreen(param_1,&local_18);
      local_10[0] = 1;
      DAT_00514014 = DAT_00514014 & 0xff7f;
      DAT_00514010 = CONCAT22((short)local_18.x,(short)local_18.y);
      break;
    case 0x205:
      bVar2 = true;
    case 0x202:
      bVar1 = true;
      ClientToScreen(param_1,&local_18);
      local_10[0] = 2;
      DAT_00514014 = DAT_00514014 | 0x80;
      DAT_00514010 = CONCAT22((short)local_18.x,(short)local_18.y);
    }
  }
  DAT_00514014 = DAT_00514014 & 0xefff;
  if (bVar2) {
    if ((DAT_00518034._1_1_ & 8) == 0) {
      if ((DAT_00518034._1_1_ & 4) == 0) {
        local_10[0] = -1;
      }
    }
    else {
      DAT_00514014 = DAT_00514014 | 0x1000;
    }
  }
  if (bVar1) {
    if ((param_3 & 4) == 0) {
      DAT_00514014 = DAT_00514014 & 0xfdff;
    }
    else {
      DAT_00514014 = DAT_00514014 | 0x200;
    }
    uVar4 = GetKeyState(0x12);
    if ((uVar4 & 0x8000) == 0) {
      DAT_00514014 = DAT_00514014 & 0xf7ff;
    }
    else {
      DAT_00514014 = DAT_00514014 | 0x800;
    }
    if ((param_3 & 8) == 0) {
      DAT_00514014 = DAT_00514014 & 0xfeff;
    }
    else {
      DAT_00514014 = DAT_00514014 | 0x100;
    }
    if ((DAT_00518034._1_1_ & 8) != 0) {
      if ((param_3 & 8) == 0) {
        DAT_00514014 = DAT_00514014 & 0xfeff;
      }
      else {
        DAT_00514014 = DAT_00514014 | 0x100;
      }
    }
  }
  if (local_10[0] == -1) {
    local_20 = DefWindowProcA(param_1,param_2,param_3,(LPARAM)param_4);
    if (((param_2 == 0x84) &&
        (bVar2 = FUN_00441f80(param_1,&local_1c,&local_22), CONCAT31(extraout_var,bVar2) != 0)) &&
       (((local_22._1_1_ & 0x10) != 0 && (local_20 == 1)))) {
      ScreenToClient(param_1,&local_18);
      if ((((((int)*(short *)(local_1c + 0x16) - (int)DAT_00518288 < local_18.x) &&
            ((int)*(short *)(local_1c + 0x14) - (int)DAT_0051828c < local_18.y)) &&
           (local_18.x <= *(short *)(local_1c + 0x16))) &&
          (local_18.y <= *(short *)(local_1c + 0x14))) &&
         ((((byte)DAT_00518034 & 1) == 0 || (BVar6 = IsZoomed(param_1), BVar6 == 0)))) {
        local_20 = 0x11;
      }
    }
  }
  else {
    local_10[1] = 0;
    local_10[2] = 0;
    local_a = *DAT_0051435c;
    local_2 = DAT_00514014;
    local_6 = DAT_00514010;
    FUN_0045ccb0(local_10);
  }
  return local_20;
}


