
/* ==== FUN_00489fe0 @ 00489fe0 ==== 
 * signature: undefined __stdcall FUN_00489fe0(uint * param_1, undefined4 * param_2, uint * param_3, uint * param_4, uint * param_5, uint * param_6)
 * body: 00489fe0-0048a52a
 */

void FUN_00489fe0(uint *param_1,undefined4 *param_2,uint *param_3,uint *param_4,uint *param_5,
                 uint *param_6)

{
  uint uVar1;
  uint uVar2;
  short sVar3;
  short sVar4;
  ushort uVar5;
  uint uVar6;
  HBITMAP hbm;
  HBRUSH h;
  HGDIOBJ pvVar7;
  ushort uVar8;
  uint uVar9;
  short sVar10;
  ushort uVar11;
  code *pcVar12;
  ushort uVar13;
  bool bVar14;
  bool bVar15;
  HDC local_7c;
  HDC local_70;
  ushort local_6c;
  ushort local_5c;
  HBITMAP local_54;
  HBITMAP local_4c;
  HGDIOBJ local_48;
  HGDIOBJ local_44;
  undefined4 local_40;
  undefined4 local_3c;
  short sStack_36;
  short local_30;
  short sStack_2e;
  short sStack_26;
  short sStack_22;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  uint local_c;
  tagPOINT local_8;
  
  if (((byte)((ushort)(short)param_1[1] >> 8) & 0xc0) == 0xc0) {
    param_1 = *(uint **)*param_1;
  }
  if (((byte)((ushort)(short)param_3[1] >> 8) & 0xc0) == 0xc0) {
    param_3 = *(uint **)*param_3;
  }
  if (*(short *)((int)param_1 + 6) < *(short *)((int)param_1 + 10)) {
    bVar14 = (*param_1 & 0xffff0000) == 0;
    bVar15 = (*param_3 & 0xffff0000) == 0;
    local_18 = *param_4;
    local_14 = param_4[1];
    local_20 = *param_6;
    local_1c = param_6[1];
    if (*(int *)(DAT_005193e0 + 0xe) != 0) {
      if (bVar14) {
        FUN_0048e150((short *)&local_18);
      }
      if (bVar15) {
        FUN_0048e150((short *)&local_20);
      }
    }
    uVar1 = *param_5;
    uVar2 = param_5[1];
    if ((((0 < (short)(local_14._2_2_ - local_18._2_2_)) &&
         (0 < (short)((short)local_14 - (short)local_18))) &&
        (0 < (short)(local_1c._2_2_ - local_20._2_2_))) &&
       (0 < (short)((ushort)local_1c - (short)local_20))) {
      if (bVar14) {
        local_70 = DAT_005193e4;
        pcVar12 = CreateCompatibleDC_exref;
      }
      else {
        local_4c = FUN_0041e600(7,param_1,(short *)&local_18,0);
        pcVar12 = CreateCompatibleDC_exref;
        local_70 = CreateCompatibleDC(DAT_005193e4);
        local_44 = FUN_004100e0(local_70,local_4c);
      }
      if (bVar15) {
        local_7c = DAT_005193e4;
      }
      else {
        local_54 = FUN_0041e600(7,param_3,(short *)&local_20,0);
        local_7c = (HDC)(*pcVar12)(DAT_005193e4);
        local_48 = FUN_004100e0(local_7c,local_54);
      }
      local_8.y = (int)(short)local_20 - (int)(short)local_18;
      local_8.x = (int)local_20._2_2_ - (int)local_18._2_2_;
      if ((bVar15) && (*(int *)(DAT_005193e0 + 0x174) != 0)) {
        local_8.x = local_8.x - *(short *)(DAT_005193e0 + 0x178);
        local_8.y = local_8.y - *(short *)(DAT_005193e0 + 0x17a);
      }
      else {
        ClientToScreen(*(HWND *)(DAT_005193e0 + 6),&local_8);
      }
      uVar6 = local_8.x;
      uVar9 = local_8.y;
      if ((DAT_005188f4 != 0) && (DAT_005193f4 == 0x18)) {
        uVar6 = -local_8.x;
        uVar9 = -local_8.y;
      }
      SetBrushOrgEx(local_7c,uVar6 & 7,uVar9 & 7,(LPPOINT)0x0);
      uVar8 = (ushort)uVar2;
      local_30 = (short)local_18;
      if ((short)uVar1 < (short)uVar8) {
        local_5c = (ushort)((uVar8 - (short)uVar1) + 7) >> 3;
        uVar9 = local_20;
        local_40 = uVar1;
        do {
          sVar4 = local_30 + 8;
          if ((short)local_14 < (short)(local_30 + 8)) {
            sVar4 = (short)local_14;
          }
          sVar3 = (short)uVar9;
          uVar5 = sVar3 + 8U;
          if ((short)(ushort)local_1c < (short)(sVar3 + 8U)) {
            uVar5 = (ushort)local_1c;
          }
          uVar11 = (short)local_40 + 8U;
          if ((short)uVar8 < (short)((short)local_40 + 8U)) {
            uVar11 = uVar8;
          }
          local_3c = (uint)uVar11;
          uVar9 = local_18 >> 0x10;
          uVar6 = local_20 >> 0x10;
          sStack_26 = (short)(uVar1 >> 0x10);
          local_40 = CONCAT22(sStack_26,(short)local_40);
          sStack_22 = (short)(uVar2 >> 0x10);
          if (sStack_26 < sStack_22) {
            local_6c = (ushort)((sStack_22 - sStack_26) + 7U) >> 3;
            do {
              sStack_2e = (short)uVar9;
              uVar11 = sStack_2e + 8U;
              if ((short)local_14._2_2_ < (short)(sStack_2e + 8U)) {
                uVar11 = local_14._2_2_;
              }
              sStack_36 = (short)uVar6;
              uVar13 = sStack_36 + 8U;
              if ((short)local_1c._2_2_ < (short)(sStack_36 + 8U)) {
                uVar13 = local_1c._2_2_;
              }
              sVar10 = local_40._2_2_ + 8;
              if (sStack_22 < (short)(local_40._2_2_ + 8)) {
                sVar10 = sStack_22;
              }
              local_3c = CONCAT22(sVar10,(undefined2)local_3c);
              local_10 = local_40;
              local_c = local_3c;
              hbm = FUN_0041e600(7,param_2,(short *)&local_10,1);
              h = CreatePatternBrush(hbm);
              UnrealizeObject(h);
              pvVar7 = FUN_004100e0(local_7c,h);
              BitBlt(local_7c,(int)sStack_36,(int)sVar3,(int)(short)(uVar13 - sStack_36),
                     (int)(short)(uVar5 - sVar3),local_70,(int)sStack_2e,(int)local_30,0xac0744);
              FUN_004100e0(local_7c,pvVar7);
              DeleteObject(h);
              DeleteObject(hbm);
              uVar9 = (uint)uVar11;
              uVar6 = (uint)uVar13;
              local_40 = CONCAT22(sVar10,(short)local_40);
              local_6c = local_6c - 1;
            } while (local_6c != 0);
          }
          uVar9 = (uint)uVar5;
          local_40 = local_3c & 0xffff;
          local_5c = local_5c - 1;
          local_30 = sVar4;
        } while (local_5c != 0);
      }
      pcVar12 = DeleteDC_exref;
      if (!bVar14) {
        FUN_004100e0(local_70,local_44);
        DeleteObject(local_4c);
        pcVar12 = DeleteDC_exref;
        DeleteDC(local_70);
      }
      if (!bVar15) {
        FUN_004100e0(local_7c,local_48);
        if ((((short)param_3[1] < 0) && (*(short *)((int)param_3 + 0xe) == -0x4000)) &&
           (param_3[0xf] == 0)) {
          param_3[0xf] = (uint)local_54;
          param_3[0xe] = DAT_00518908;
        }
        else {
          DeleteObject(local_54);
        }
        (*pcVar12)(local_7c);
      }
    }
  }
  return;
}


