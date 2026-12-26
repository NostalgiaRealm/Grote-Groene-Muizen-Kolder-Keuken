
/* ==== FUN_00453e60 @ 00453e60 ==== 
 * signature: undefined __stdcall FUN_00453e60(int * param_1, short * param_2)
 * body: 00453e60-004547aa
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00453e60(int *param_1,short *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  bool bVar4;
  undefined2 uVar5;
  ushort uVar6;
  undefined3 extraout_var;
  uint uVar7;
  int iVar8;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 uVar9;
  undefined4 unaff_ESI;
  undefined4 *puVar10;
  int unaff_EDI;
  undefined4 *puVar11;
  undefined1 local_32c [304];
  undefined4 local_1fc [50];
  undefined4 local_134 [16];
  undefined4 local_f4 [15];
  undefined4 local_b8 [6];
  int local_a0;
  int local_9c;
  int local_98;
  int local_94;
  tagRECT local_90;
  int local_80;
  int local_7c;
  int local_78;
  int local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  short local_60 [4];
  code *local_58;
  undefined1 *local_54;
  undefined4 local_50;
  HGLOBAL local_4c;
  undefined4 local_48;
  int local_44;
  undefined4 local_40;
  int local_3c;
  int local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  int *local_24;
  uint local_20;
  uint *local_1c;
  uint *local_18;
  short local_12;
  short local_10;
  short local_e;
  short local_c;
  short local_a;
  undefined4 local_8;
  
  if (param_1 == (int *)0x0) {
    return;
  }
  bVar4 = FUN_00454c30((int)param_1);
  if ((short)CONCAT31(extraout_var,bVar4) != 0) {
    FUN_004910d0(param_1,(undefined4 *)param_2);
    return;
  }
  if (DAT_00518358 != 0) {
    if (0 < DAT_0051833c) {
      puVar10 = &DAT_00514050;
      puVar11 = local_1fc;
      for (iVar8 = 0x31; iVar8 != 0; iVar8 = iVar8 + -1) {
        *puVar11 = *puVar10;
        puVar10 = puVar10 + 1;
        puVar11 = puVar11 + 1;
      }
      *(undefined2 *)puVar11 = *(undefined2 *)puVar10;
    }
    FUN_00475700();
  }
  if (0 < DAT_0051833c) {
    local_58 = DAT_00514160;
    local_54 = DAT_005141c4;
    local_50 = DAT_00518344;
    local_4c = DAT_00518348;
    local_48 = DAT_005141d0;
    local_44 = DAT_00514048;
    local_40 = DAT_005141d4;
    local_3c = DAT_005141c0;
    local_38 = DAT_0050e294;
    local_12 = DAT_005141bc;
    local_70 = DAT_005141c8;
    local_6c = DAT_005141cc;
    local_10 = DAT_00514170;
    local_e = DAT_00514020;
    local_68 = DAT_00514168;
    local_c = DAT_00514116;
    local_64 = DAT_0051416c;
    puVar10 = &DAT_00514180;
    puVar11 = local_f4;
    for (iVar8 = 0xf; iVar8 != 0; iVar8 = iVar8 + -1) {
      *puVar11 = *puVar10;
      puVar10 = puVar10 + 1;
      puVar11 = puVar11 + 1;
    }
    local_34 = DAT_0051834c;
    local_30 = DAT_00518354;
    local_2c = DAT_00518350;
    puVar10 = &DAT_00514120;
    puVar11 = local_134;
    for (iVar8 = 0x10; iVar8 != 0; iVar8 = iVar8 + -1) {
      *puVar11 = *puVar10;
      puVar10 = puVar10 + 1;
      puVar11 = puVar11 + 1;
    }
    puVar10 = (undefined4 *)&DAT_00514030;
    puVar11 = local_b8;
    for (iVar8 = 6; iVar8 != 0; iVar8 = iVar8 + -1) {
      *puVar11 = *puVar10;
      puVar10 = puVar10 + 1;
      puVar11 = puVar11 + 1;
    }
  }
  DAT_0051833c = DAT_0051833c + 1;
  DAT_005141c4 = local_32c;
  DAT_00518344 = 0;
  DAT_00518348 = (HGLOBAL)0x0;
  DAT_005141d0 = 0;
  if (*(int *)(DAT_00512fec + 0x68) == 0) {
    DAT_00514160 = FUN_0044f230;
  }
  else {
    DAT_00514160 = *(code **)(*(int *)(DAT_00512fec + 0x68) + 0x2c);
  }
  DAT_00514048 = FUN_004010e0((int)param_1);
  local_24 = *(int **)(DAT_00512fec + 0x1c);
  local_1c = (uint *)0x0;
  local_28 = *(undefined4 *)(DAT_00512fec + 0x18);
  local_18 = (uint *)0x0;
  if (*(short *)(DAT_00512fec + 6) < 0) {
    local_20 = *(uint *)**(undefined4 **)(DAT_00512fec + 2);
  }
  else {
    local_20 = *(uint *)(DAT_00512fec + 2);
  }
  FUN_004018d0((short *)(*local_24 + 2),&local_80);
  if (DAT_005193e4 == DAT_005193c4) {
    local_a = -1;
  }
  else {
    iVar8 = GetClipBox(DAT_005193e4,&local_90);
    local_a = (short)iVar8;
    if ((DAT_005193e4 == DAT_00518878) &&
       (((_DAT_00513988 != 0 || (_DAT_0051398c != 0)) && (DAT_005139a4 == 0)))) {
      local_90.left = local_90.left >> (DAT_00513988 & 0x1f);
      local_90.top = local_90.top >> (DAT_0051398c & 0x1f);
      local_90.right = local_90.right >> (DAT_00513988 & 0x1f);
      local_90.bottom = local_90.bottom >> (DAT_0051398c & 0x1f);
    }
  }
  local_a0 = local_90.left;
  local_9c = local_90.top;
  local_98 = local_90.right;
  local_94 = local_90.bottom;
  if ((DAT_005193e4 == DAT_00518878) && ((_DAT_00513988 != 0 || (_DAT_0051398c != 0)))) {
    local_80 = local_80 << (DAT_00513988 & 0x1f);
    local_7c = local_7c << (DAT_0051398c & 0x1f);
    local_78 = local_78 << (DAT_00513988 & 0x1f);
    local_74 = local_74 << (DAT_0051398c & 0x1f);
    local_90.left = local_90.left << (DAT_00513988 & 0x1f);
    local_90.top = local_90.top << (DAT_0051398c & 0x1f);
    local_90.right = local_90.right << (DAT_00513988 & 0x1f);
    local_90.bottom = local_90.bottom << (DAT_0051398c & 0x1f);
  }
  if ((DAT_00514240 == 0) &&
     ((((local_20 == 0x7fff || (((local_20 & 0xffff0000) == 0 && ((local_20 & 0x8000) != 0)))) &&
       (local_a != 1)) && (local_a != -1)))) {
    if (*(int *)(DAT_005193e0 + 0xe) != 0) {
      FUN_0048dfd0(&local_90.left);
    }
    local_80 = local_90.left;
    local_7c = local_90.top;
    local_78 = local_90.right;
    local_74 = local_90.bottom;
  }
  if ((*(short *)(DAT_00512fec + 0x42) == 0) ||
     ((((local_7c <= param_2[2] && (*param_2 <= local_74)) && (local_80 <= param_2[3])) &&
      (param_2[1] <= local_78)))) {
    if ((DAT_00514240 == 0) && (local_18 = (uint *)FUN_0040f800(), local_18 != (uint *)0x0)) {
      FUN_0040e0c0(*(undefined4 **)(DAT_00512fec + 0x18),(int *)local_18);
      FUN_00401a10(local_24,(int *)local_18,(int *)local_18);
      *(uint **)(DAT_00512fec + 0x18) = local_18;
      FUN_00401c80(DAT_00512fec);
    }
    if (*(int *)(DAT_005193e0 + 0xe) != 0) {
      if (local_18 != (uint *)0x0) {
        FUN_0048e830((int *)local_18);
      }
      FUN_0048de00(&local_80);
    }
    DAT_00518338 = 1;
    if (*(int *)(DAT_005193e0 + 0xe) != 0) {
      if (local_18 != (uint *)0x0) {
        FUN_0048e8c0((int *)local_18);
      }
      FUN_0048dfd0(&local_80);
    }
    local_1c = (uint *)FUN_0040f800();
    FUN_0040e080((int *)local_1c,(short)local_80,(short)local_7c,(short)local_78,(short)local_74);
    *(uint **)(DAT_00512fec + 0x1c) = local_1c;
    FUN_00414360(&local_80,local_60);
    if (local_18 != (uint *)0x0) {
      FUN_00401be0((short *)(*local_18 + 2),local_60,local_60);
    }
    uVar9 = *(undefined4 *)(*param_1 + 2);
    uVar1 = *(undefined4 *)(*param_1 + 6);
    DAT_005141cc._2_2_ = (short)((uint)uVar1 >> 0x10);
    DAT_005141c8._2_2_ = (short)((uint)uVar9 >> 0x10);
    DAT_005141bc = DAT_005141cc._2_2_ - DAT_005141c8._2_2_;
    DAT_005141c8._0_2_ = (short)uVar9;
    DAT_00514170 = (short)uVar1 - (short)DAT_005141c8;
    uVar2 = *(undefined4 *)param_2;
    uVar3 = *(undefined4 *)(param_2 + 2);
    DAT_0051416c._2_2_ = (short)((uint)uVar3 >> 0x10);
    DAT_00514168._2_2_ = (short)((uint)uVar2 >> 0x10);
    DAT_00514020 = DAT_0051416c._2_2_ - DAT_00514168._2_2_;
    DAT_00514168._0_2_ = (short)uVar2;
    DAT_00514116 = (short)uVar3 - (short)DAT_00514168;
    DAT_005141d4 = 0;
    DAT_005141c0 = *param_1 + 10;
    DAT_00514048 = DAT_00514048 + -10;
    DAT_00514168 = uVar2;
    DAT_0051416c = uVar3;
    DAT_005141c8 = uVar9;
    DAT_005141cc = uVar1;
    uVar7 = FUN_004531d0();
    local_8._0_3_ = CONCAT12((char)uVar7,(ushort)local_8);
    uVar7 = FUN_004531d0();
    if ((local_8._2_1_ == '\x11') && ((char)uVar7 == '\x01')) {
      uVar7 = FUN_004531d0();
      DAT_00514030 = -1;
      local_8 = CONCAT22(local_8._2_2_,(short)uVar7) & 0xffff00ff;
      _DAT_00514032 = 0;
      DAT_00514034 = FUN_00480000;
      DAT_00514038 = FUN_00480000;
      _DAT_0051403c = DAT_005141c8;
      _DAT_00514040 = DAT_005141cc;
      _DAT_00514044 = 0;
    }
    else {
      FUN_00453240(2);
      FUN_00453240(2);
      DAT_00514030 = FUN_0044f2a0();
      _DAT_00514032 = FUN_0044f2a0();
      DAT_00514034 = (code *)FUN_004531f0();
      DAT_00514038 = (code *)FUN_004531f0();
      FUN_00453210();
      _DAT_00514044 = FUN_004531f0();
      uVar5 = FUN_0044f2a0();
      local_8 = CONCAT22(local_8._2_2_,uVar5);
      if ((DAT_00514030 == -2) && ((DAT_00514034 != (code *)0x0 && (DAT_00514038 != (code *)0x0))))
      {
        if (DAT_0051403e != DAT_00514042) {
          if (DAT_0051403c != DAT_00514040) {
            if (DAT_00514034 != FUN_00480000) {
              uVar7 = FUN_00493a70((int)DAT_00514034,0x480000);
              uVar7 = FUN_00493b30((int)DAT_005141bc << 0x10,uVar7);
              iVar8 = FUN_00493b60(uVar7);
              DAT_005141bc = (short)iVar8;
              DAT_005141cc = CONCAT22(DAT_005141bc + DAT_005141c8._2_2_,(undefined2)DAT_005141cc);
            }
            if (DAT_00514038 != FUN_00480000) {
              uVar7 = FUN_00493a70((int)DAT_00514038,0x480000);
              uVar7 = FUN_00493b30((int)DAT_00514170 << 0x10,uVar7);
              iVar8 = FUN_00493b60(uVar7);
              DAT_00514170 = (short)iVar8;
              DAT_005141cc = CONCAT22(DAT_005141cc._2_2_,DAT_00514170 + (short)DAT_005141c8);
            }
            goto LAB_00454558;
          }
        }
      }
      DAT_00514034 = FUN_00480000;
      DAT_00514038 = FUN_00480000;
      _DAT_0051403c = DAT_005141c8;
      DAT_00514030 = -2;
      _DAT_00514040 = DAT_005141cc;
    }
LAB_00454558:
    FUN_00455550();
    iVar8 = __setjmp3(&DAT_00514120,0,unaff_EDI,unaff_ESI);
    if (iVar8 == 0) {
      DAT_0050e294 = 0;
      uVar9 = extraout_EDX;
      uVar6 = (ushort)local_8;
      while ((uVar6 != 0xff &&
             (FUN_00453290(local_8,uVar9,(ushort)local_8,local_60), DAT_0050e294 == 0))) {
        if (DAT_00514030 == -1) {
          uVar7 = FUN_004531d0();
          uVar6 = (ushort)uVar7 & 0xff;
          uVar9 = extraout_EDX_00;
        }
        else {
          uVar6 = FUN_0044f2a0();
          uVar9 = extraout_EDX_01;
        }
        local_8 = CONCAT22(local_8._2_2_,uVar6);
      }
    }
    FUN_00455440();
    *(int **)(DAT_00512fec + 0x1c) = local_24;
    FUN_004100a0(local_1c);
  }
  if (DAT_00518348 != (HGLOBAL)0x0) {
    GlobalUnlock(DAT_00518348);
    FUN_0041f1b0(DAT_00518348);
    DAT_00518348 = (HGLOBAL)0x0;
    DAT_00518344 = 0;
  }
  DAT_0051833c = DAT_0051833c + -1;
  if (DAT_00518358 != 0) {
    FUN_004759e0();
    if (DAT_0051833c < 1) goto LAB_00454736;
    puVar10 = local_1fc;
    puVar11 = &DAT_00514050;
    for (iVar8 = 0x31; iVar8 != 0; iVar8 = iVar8 + -1) {
      *puVar11 = *puVar10;
      puVar10 = puVar10 + 1;
      puVar11 = puVar11 + 1;
    }
    *(undefined2 *)puVar11 = *(undefined2 *)puVar10;
  }
  if (0 < DAT_0051833c) {
    DAT_00514160 = local_58;
    DAT_005141c4 = local_54;
    DAT_00518344 = local_50;
    DAT_00518348 = local_4c;
    DAT_005141d0 = local_48;
    DAT_00514048 = local_44;
    DAT_005141d4 = local_40;
    DAT_005141c0 = local_3c;
    DAT_0050e294 = local_38;
    DAT_005141bc = local_12;
    DAT_005141c8 = local_70;
    DAT_005141cc = local_6c;
    DAT_00514170 = local_10;
    DAT_00514020 = local_e;
    DAT_00514168 = local_68;
    DAT_00514116 = local_c;
    DAT_0051416c = local_64;
    puVar10 = local_f4;
    puVar11 = &DAT_00514180;
    for (iVar8 = 0xf; iVar8 != 0; iVar8 = iVar8 + -1) {
      *puVar11 = *puVar10;
      puVar10 = puVar10 + 1;
      puVar11 = puVar11 + 1;
    }
    DAT_0051834c = local_34;
    DAT_00518354 = local_30;
    DAT_00518350 = local_2c;
    puVar10 = local_134;
    puVar11 = &DAT_00514120;
    for (iVar8 = 0x10; iVar8 != 0; iVar8 = iVar8 + -1) {
      *puVar11 = *puVar10;
      puVar10 = puVar10 + 1;
      puVar11 = puVar11 + 1;
    }
    puVar10 = local_b8;
    puVar11 = (undefined4 *)&DAT_00514030;
    for (iVar8 = 6; iVar8 != 0; iVar8 = iVar8 + -1) {
      *puVar11 = *puVar10;
      puVar10 = puVar10 + 1;
      puVar11 = puVar11 + 1;
    }
  }
LAB_00454736:
  DAT_00518338 = 0;
  if (local_18 != (uint *)0x0) {
    *(undefined4 *)(DAT_00512fec + 0x18) = local_28;
    FUN_004100a0(local_18);
  }
  if ((local_1c != (uint *)0x0) && (DAT_005193e4 != DAT_005193c4)) {
    FUN_00401c80(DAT_00512fec);
    IntersectClipRect(DAT_005193e4,local_a0,local_9c,local_98,local_94);
  }
  return;
}


