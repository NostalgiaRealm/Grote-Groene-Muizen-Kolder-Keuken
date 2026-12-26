
/* ==== FUN_0044dd90 @ 0044dd90 ==== 
 * signature: LRESULT __stdcall FUN_0044dd90(HWND param_1, uint param_2, WPARAM param_3, HWND param_4)
 * body: 0044dd90-0044e1ed
 */

LRESULT FUN_0044dd90(HWND param_1,uint param_2,WPARAM param_3,HWND param_4)

{
  byte *pbVar1;
  int iVar2;
  uint uVar3;
  LRESULT LVar4;
  short sVar5;
  short sVar6;
  undefined2 local_2e;
  int local_2c;
  int local_28;
  int local_24;
  int *local_20;
  BOOL local_1c;
  tagPOINT local_18;
  undefined4 local_10 [4];
  
  local_24 = 0;
  sVar6 = -1;
  local_28 = 1;
  FUN_00441f80(param_1,&local_2c,&local_2e);
  if (param_2 < 0x15) {
    if (param_2 == 0x14) {
      if ((DAT_0051871c == 0) && (DAT_005196dc == 0)) {
        sVar6 = 2;
      }
      else {
        local_28 = 0;
        sVar6 = -1;
      }
      if (local_2c == DAT_005182b8) {
        SetClassLongA(*(HWND *)(**(int **)(local_2c + 0x82) + 0x10),-10,0x10);
        local_24 = 1;
      }
      if ((DAT_005182b0 != 0) && (local_2c == DAT_005182b8)) {
        local_28 = 1;
      }
    }
    else if (param_2 == 3) {
      if (((DAT_005196e0 == 0) || (local_2c != DAT_005196e4)) &&
         ((DAT_005196ec == 0 || (DAT_005196f0 != param_1)))) {
        if (DAT_005196f4 == 0) {
          local_18.y = 0;
          local_18.x = 0;
          ClientToScreen(param_1,&local_18);
          FUN_004569c0(local_2c,(short)local_18.x,(short)local_18.y);
          if (DAT_005196d4 == 0) {
            DAT_005196d4 = local_2c;
            DAT_005196d8 = local_2c;
            FUN_00476370(4);
          }
        }
        if (DAT_005196dc == 0) {
          sVar6 = 2;
        }
      }
    }
    else if ((((param_2 == 5) && ((DAT_005182b0 == 0 || (local_2c != DAT_005182b8)))) &&
             ((DAT_005196e0 == 0 || (local_2c != DAT_005196e4)))) &&
            ((DAT_005196ec == 0 || (DAT_005196f0 != param_1)))) {
      if ((DAT_005196f4 == 0) &&
         ((DAT_005196e0 == 0 && (uVar3 = FUN_00494760(local_2c,&local_1c), uVar3 != 0)))) {
        pbVar1 = (byte *)(**(int **)(local_2c + 0x82) + 0x16);
        *pbVar1 = *pbVar1 | 1;
        sVar5 = (short)(uVar3 >> 0x10);
        if (DAT_00510c10 == 0) {
          FUN_00476370(5);
          FUN_00456a50(local_2c,(short)uVar3,sVar5);
        }
        else {
          FUN_00456a50(local_2c,(short)uVar3,sVar5);
          FUN_004954c0((undefined2 *)local_10,5);
          FUN_004f22f0(local_2c,local_10);
        }
        if ((param_3 == 2) || (param_3 == 1)) {
          FUN_0045ce00(0xd,local_2c);
        }
      }
      if (DAT_005196dc == 0) {
        sVar6 = 2;
      }
    }
  }
  else if ((0x113 < param_2) && (param_2 < 0x116)) {
    if ((short)param_3 == 8) {
      FUN_00472d90();
      DAT_00518278 = 0;
    }
    else {
      DAT_0051826c = (short)param_3;
      DAT_00518264 = local_2c;
      DAT_00518268 = param_4;
      if (((short)param_3 == 4) || ((short)param_3 == 5)) {
        DAT_0051827c = (short)(param_3 >> 0x10);
      }
      if (DAT_00518278 == 0) {
        FUN_0045ce00(1,0);
        if (((((DAT_0051826c == 0) || (DAT_0051826c == 1)) || (DAT_0051826c == 6)) ||
            ((DAT_0051826c == 7 || (DAT_0051826c == 2)))) || (DAT_0051826c == 3)) {
          SendMessageA(DAT_00518268,0x1f,0,0);
        }
        DAT_00518278 = 1;
        FUN_00472630(DAT_00514010,DAT_00518264,&local_20);
        FUN_00472dd0(local_20,-1);
      }
      if (DAT_00518280 != (code *)0x0) {
        if ((DAT_00518274 != (int *)0x0) && (DAT_00518270 == 0x81)) {
          iVar2 = *DAT_00518274;
          sVar5 = DAT_0051827c;
          if (DAT_0051827c < *(short *)(iVar2 + 0x14)) {
            sVar5 = *(short *)(iVar2 + 0x14);
          }
          if (*(short *)(iVar2 + 0x16) < sVar5) {
            sVar5 = *(short *)(iVar2 + 0x16);
          }
          *(short *)(iVar2 + 0x12) = sVar5;
        }
        (*DAT_00518280)(DAT_00518274,DAT_00518270);
      }
    }
    local_28 = 0;
  }
  if (sVar6 != -1) {
    FUN_004447a0(sVar6);
  }
  if (local_28 == 0) {
    return 0;
  }
  if ((local_2e._1_1_ & 2) != 0) {
    LVar4 = DefMDIChildProcA(param_1,param_2,param_3,(LPARAM)param_4);
    return LVar4;
  }
  if ((local_2e._1_1_ & 0x80) == 0) {
    LVar4 = DefWindowProcA(param_1,param_2,param_3,(LPARAM)param_4);
    if (local_24 != 0) {
      SetClassLongA(*(HWND *)(**(int **)(local_2c + 0x82) + 0x10),-10,6);
    }
    return LVar4;
  }
  LVar4 = DefDlgProcA(param_1,param_2,param_3,(LPARAM)param_4);
  return LVar4;
}


