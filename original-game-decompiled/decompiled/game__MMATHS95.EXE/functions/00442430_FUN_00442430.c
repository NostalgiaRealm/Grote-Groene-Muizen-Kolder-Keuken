
/* ==== FUN_00442430 @ 00442430 ==== 
 * signature: LRESULT __stdcall FUN_00442430(HWND param_1, UINT param_2, WPARAM param_3, LPRECT param_4)
 * body: 00442430-004429c5
 */

LRESULT FUN_00442430(HWND param_1,UINT param_2,WPARAM param_3,LPRECT param_4)

{
  WPARAM WVar1;
  POINT pt;
  POINT pt_00;
  POINT pt_01;
  bool bVar2;
  HWND pHVar3;
  LRESULT LVar4;
  uint uVar5;
  HDC hDC;
  int iVar6;
  undefined3 extraout_var;
  BOOL BVar7;
  undefined3 extraout_var_00;
  short sVar8;
  LPRECT lprc;
  bool bVar9;
  ushort local_19a;
  int local_198;
  int local_194;
  LRESULT local_190;
  uint local_18c;
  int local_188;
  int local_184;
  tagRECT local_180;
  RECT local_170;
  RECT local_160;
  RECT local_150;
  LONG local_140;
  LONG local_13c;
  LONG local_138;
  LONG local_134;
  RECT local_130;
  tagRECT local_120;
  RECT local_110;
  uint local_100 [64];
  
  if ((((DAT_005182b4 != '\0') && (param_2 == 0xa1)) && (DAT_005182c0 != 0)) &&
     (pHVar3 = (HWND)FUN_0042b1b0(DAT_005182c0), pHVar3 != param_1)) {
    return 0;
  }
  if (param_1 == DAT_00514408) {
    LVar4 = FUN_0044c1a0(param_1,param_2,param_3,(LPARAM)param_4);
    return LVar4;
  }
  local_194 = 1;
  local_190 = 0;
  GetParent(param_1);
  FUN_00441f80(param_1,&local_198,&local_19a);
  if ((local_198 == 0) || ((DAT_005196ec != 0 && (DAT_005196f0 == param_1)))) goto LAB_0044289a;
  bVar9 = (local_19a & 0x4000) != 0;
  uVar5 = FUN_00444540(param_1);
  if (uVar5 == 0) goto LAB_0044289a;
  hDC = GetWindowDC(param_1);
  if (param_2 == 0x83) {
    local_180.left = param_4->left;
    local_180.top = param_4->top;
    local_180.right = param_4->right;
    local_180.bottom = param_4->bottom;
    lprc = param_4;
  }
  else {
    lprc = (LPRECT)0x0;
    GetWindowRect(param_1,&local_180);
  }
  local_18c = (uint)((local_19a & 8) != 0);
  FUN_00494e20(&local_180.left,1,local_18c,&local_110.left,&local_140,&local_130.left,
               &local_120.left,&local_160.left,&local_170.left);
  switch(param_2) {
  case 0x83:
    lprc->left = local_140;
    lprc->top = local_13c;
    lprc->right = local_138;
    lprc->bottom = local_134;
    OffsetRect(lprc,local_180.left,local_180.top);
    break;
  default:
    goto switchD_004425be_caseD_84;
  case 0x85:
    if (bVar9) {
      *(char *)(local_198 + 0x6f) = '\x01' - (DAT_00518360 == 0);
    }
    iVar6 = GetWindowTextA(param_1,(LPSTR)local_100,0x100);
    FUN_00495120(hDC,(uint)*(byte *)(local_198 + 0x6f),&local_110,&local_140);
    FUN_00495220(param_1,hDC,(uint)*(byte *)(local_198 + 0x6f),&local_130,&local_120,
                 (LPCSTR)local_100,iVar6);
    FUN_00495320(hDC,&local_160.left,0);
    if (local_18c != 0) {
      bVar9 = FUN_00494d30(local_198);
      FUN_004953e0(hDC,&local_170.left,CONCAT31(extraout_var,bVar9),0);
    }
    break;
  case 0x86:
    WVar1 = param_3;
    if (bVar9) {
      WVar1 = DAT_00518360;
    }
    *(char *)(local_198 + 0x6f) = '\x01' - (WVar1 == 0);
    break;
  case 0xa1:
    local_188 = (short)param_4 - local_180.left;
    sVar8 = 0;
    local_184 = (short)((uint)param_4 >> 0x10) - local_180.top;
    pt.y._0_2_ = (short)local_184;
    pt.x = local_188;
    pt.y._2_2_ = (short)((uint)local_184 >> 0x10);
    BVar7 = PtInRect(&local_160,pt);
    if (BVar7 == 0) {
      if ((local_18c != 0) &&
         (pt_00.y._0_2_ = (short)local_184, pt_00.x = local_188,
         pt_00.y._2_2_ = (short)((uint)local_184 >> 0x10), BVar7 = PtInRect(&local_170,pt_00),
         BVar7 != 0)) {
        local_150.left = local_170.left;
        local_150.top = local_170.top;
        local_150.right = local_170.right;
        local_150.bottom = local_170.bottom;
        bVar9 = FUN_00494d30(local_198);
        local_18c = CONCAT31(extraout_var_00,bVar9);
        sVar8 = (-(ushort)(local_18c == 0) & 0xff10) - 0xee0;
      }
    }
    else {
      local_150.left = local_160.left;
      local_150.top = local_160.top;
      local_150.right = local_160.right;
      sVar8 = -4000;
      local_150.bottom = local_160.bottom;
    }
    local_150.left = local_150.left + 1;
    local_150.top = local_150.top + 1;
    local_150.right = local_150.right + -1;
    local_150.bottom = local_150.bottom + -1;
    if (sVar8 != 0) {
      FUN_004764e0(1);
      if (sVar8 == -4000) {
        FUN_00495320(hDC,&local_160.left,1);
      }
      else {
        FUN_004953e0(hDC,&local_170.left,local_18c,1);
      }
      bVar2 = true;
      bVar9 = true;
      do {
        local_188 = DAT_00514010._2_2_ - local_180.left;
        local_184 = (short)DAT_00514010 - local_180.top;
        pt_01.y._0_2_ = (short)local_184;
        pt_01.x = local_188;
        pt_01.y._2_2_ = (short)((uint)local_184 >> 0x10);
        BVar7 = PtInRect(&local_150,pt_01);
        if ((BVar7 == 0) != !bVar9) {
          bVar9 = !bVar2;
          bVar2 = bVar9;
          if (sVar8 == -4000) {
            FUN_00495320(hDC,&local_160.left,(uint)(ushort)bVar9);
          }
          else {
            FUN_004953e0(hDC,&local_170.left,local_18c,(uint)(ushort)bVar9);
          }
        }
        uVar5 = FUN_004768c0();
      } while ((char)uVar5 != '\0');
      FUN_004764e0(0);
      if (bVar9) {
        if (sVar8 == -4000) {
          FUN_00495320(hDC,&local_160.left,0);
        }
        else {
          FUN_004953e0(hDC,&local_170.left,local_18c,0);
        }
        FUN_00494170(0,param_1,sVar8);
      }
      break;
    }
    goto switchD_004425be_caseD_84;
  }
  local_194 = 0;
switchD_004425be_caseD_84:
  ReleaseDC(param_1,hDC);
LAB_0044289a:
  if (local_194 != 0) {
    if (param_2 == 0xa1) {
      FUN_00474bd0((HWND)0x0);
    }
    if ((((param_2 == 0x85) || (uVar5 = local_100[0], param_2 == 0x86)) &&
        (uVar5 = GetWindowLongA(param_1,-0x10), local_198 != 0)) &&
       (*(char *)(local_198 + 0x71) == '\x01')) {
      SetWindowLongA(param_1,-0x10,uVar5 | 0x1000000);
    }
    if ((local_19a & 0x200) == 0) {
      if ((local_19a & 0x8000) == 0) {
        local_190 = DefWindowProcA(param_1,param_2,param_3,(LPARAM)param_4);
      }
      else {
        local_190 = DefDlgProcA(param_1,param_2,param_3,(LPARAM)param_4);
      }
    }
    else {
      local_190 = DefMDIChildProcA(param_1,param_2,param_3,(LPARAM)param_4);
    }
    if (((param_2 == 0x85) || (param_2 == 0x86)) &&
       ((local_198 != 0 && (*(char *)(local_198 + 0x71) == '\x01')))) {
      SetWindowLongA(param_1,-0x10,uVar5);
    }
    if (param_2 == 0xa1) {
      FUN_0044dc90(local_198,param_1);
    }
  }
  return local_190;
}


