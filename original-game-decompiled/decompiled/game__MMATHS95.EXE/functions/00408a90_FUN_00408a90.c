
/* ==== FUN_00408a90 @ 00408a90 ==== 
 * signature: undefined __stdcall FUN_00408a90(uint * param_1, uint * param_2, undefined4 * param_3, uint * param_4, uint param_5, uint * param_6)
 * body: 00408a90-00409cb7
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00408a90(uint *param_1,uint *param_2,undefined4 *param_3,uint *param_4,uint param_5,
                 uint *param_6)

{
  code *pcVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  bool bVar8;
  short sVar9;
  short sVar10;
  bool bVar11;
  bool bVar12;
  uint *puVar13;
  uint *puVar14;
  undefined4 uVar15;
  BOOL BVar16;
  int iVar17;
  bool bVar18;
  ushort uVar19;
  DWORD rop;
  short sVar20;
  uint *puVar21;
  uint *puVar22;
  HDC hdcDest;
  HDC pHVar23;
  bool bVar24;
  undefined8 uVar25;
  short local_6e;
  short sStack_6c;
  short sStack_6a;
  ushort uStack_68;
  undefined2 uStack_66;
  int local_64;
  uint *local_50;
  int *local_4c;
  int *local_48;
  HBITMAP local_44;
  HBITMAP local_40;
  int local_3c;
  HBITMAP local_38;
  HBITMAP local_34;
  int local_24;
  HDC local_20;
  COLORREF local_1c;
  undefined4 local_18;
  HGDIOBJ local_14;
  undefined4 local_10;
  short local_c;
  short sStack_a;
  short local_8;
  short sStack_6;
  short local_4;
  short sStack_2;
  
  puVar13 = param_6;
  local_24 = 0;
  local_64 = 0;
  bVar7 = false;
  local_40 = (HBITMAP)0x0;
  local_44 = (HBITMAP)0x0;
  bVar11 = false;
  local_50 = (uint *)0x0;
  bVar12 = false;
  DAT_00513974 = DAT_005193e4;
  local_20 = DAT_005193e4;
  if (((DAT_005193e4 == DAT_00518878) && (DAT_005187e8 != 0)) && ((ushort)param_5 == 0x24)) {
    param_5 = param_5 & 0xffff0000;
  }
  if (((byte)((ushort)(short)param_1[1] >> 8) & 0xc0) == 0xc0) {
    param_1 = *(uint **)*param_1;
  }
  if (((byte)((ushort)(short)param_2[1] >> 8) & 0xc0) == 0xc0) {
    param_2 = *(uint **)*param_2;
  }
  if (((*(int *)(DAT_00512fec + 0x68) != 0) &&
      (pcVar1 = *(code **)(*(int *)(DAT_00512fec + 0x68) + 0x20), pcVar1 != (code *)0x0)) &&
     (pcVar1 != FUN_0044f750)) {
    (*pcVar1)(param_1,param_3,param_4,(int)(short)(ushort)param_5,param_6);
    goto LAB_00409c12;
  }
  uVar25 = FUN_00408540(param_1,(uint *)&DAT_005138c0);
  puVar14 = (uint *)uVar25;
  uVar25 = FUN_00408540(param_2,(uint *)&DAT_00513860);
  puVar21 = (uint *)uVar25;
  if (*(short *)((int)puVar14 + 10) <= *(short *)((int)puVar14 + 6)) goto LAB_00409c12;
  local_18 = (uint *)(DAT_00512fec + 2);
  if (((byte)((ushort)*(undefined2 *)(DAT_00512fec + 6) >> 8) & 0xc0) == 0xc0) {
    local_18 = *(uint **)*local_18;
  }
  uVar2 = *param_1;
  uVar3 = *param_2;
  bVar24 = (uVar2 & 0xffff0000) == 0;
  uStack_68 = (ushort)((uVar3 & 0xffff0000) == 0);
  if (DAT_005193c8 != 0) {
    if (0 < (short)param_1[1]) {
      if ((bVar24) && ((uVar2 == 0x7fff || ((uVar2 & 0x8000) != 0)))) {
        bVar24 = true;
      }
      else {
        bVar24 = false;
      }
    }
    if ((DAT_005193c8 != 0) && (0 < (short)param_2[1])) {
      if ((uStack_68 == 0) ||
         ((((uVar3 & 0xffff0000) == 0 && (uVar3 != 0x7fff)) && ((uVar3 & 0x8000) == 0)))) {
        uStack_68 = 0;
      }
      else {
        uStack_68 = 1;
      }
    }
  }
  uStack_66 = 0;
  if (bVar24) {
    DAT_00513974 = (HDC)FUN_00438db0(uVar2);
  }
  if (uStack_68 != 0) {
    DAT_005193e4 = (HDC)FUN_00438db0(*param_2);
  }
  if ((((*(short *)((int)puVar14 + 0x1e) == 0x10) && ((short)puVar14[8] < 0x10)) &&
      (*(int *)((int)puVar14 + 0x2a) == 0)) ||
     (((*(short *)((int)puVar21 + 0x1e) == 0x10 && ((short)puVar21[8] < 0x10)) &&
      (*(int *)((int)puVar21 + 0x2a) == 0)))) {
    FUN_004902c0();
    goto LAB_00409c12;
  }
  if ((short)param_1[1] < 0) {
    local_4c = *(int **)((int)puVar14 + 0x2a);
    if ((*(byte *)((int)puVar14 + 0x32) & 0x40) != 0) {
      local_44 = (HBITMAP)puVar14[0xf];
    }
    if ((puVar14[0xe] == 0) || (bVar7 = true, puVar14[0x10] == 0)) {
      bVar7 = false;
    }
    if ((bVar24) || (bVar7)) {
      local_4c = *(int **)(**(int **)(*(int *)*DAT_005145d0 + 0x16) + 0x2a);
    }
  }
  else {
    local_4c = DAT_00519308;
  }
  if ((short)param_2[1] < 0) {
    local_40 = (HBITMAP)puVar21[0xf];
    if ((puVar21[0xe] == 0) || (local_64 = 1, puVar21[0x10] == 0)) {
      local_64 = 0;
    }
    local_48 = *(int **)(**(int **)(*(int *)*DAT_005145d0 + 0x16) + 0x2a);
  }
  else {
    local_48 = DAT_00519308;
  }
  if (((short)(ushort)param_5 < 0x20) || (0x27 < (short)(ushort)param_5)) {
    rop = *(DWORD *)(&DAT_00516b68 + (param_5 & 0xf) * 4);
  }
  else {
    rop = *(DWORD *)(&DAT_00516b28 + (short)(ushort)param_5 * 4);
  }
  if (((DAT_005193e4 == DAT_00518878) && (DAT_005187e8 != 0)) && ((ushort)param_5 == 3)) {
    local_1c = SetTextColor(DAT_005193e4,0xffffff);
    bVar11 = true;
  }
  if ((((DAT_00518900 == 0) || ((param_5 & 0xffbf) != 0)) || (local_64 != 0)) ||
     (((0 < (short)param_2[1] && (uVar2 = *param_2, (uVar2 & 0xffff0000) == 0)) &&
      ((uVar2 != 0x7fff && ((uVar2 & 0x8000) == 0)))))) {
    DAT_00513978 = 0;
  }
  else {
    DAT_00513978 = 1;
  }
  if ((local_44 != (HBITMAP)0x0) &&
     (((uStack_68 != 0 || (local_64 != 0)) && (*(int *)(DAT_00512fec + 0x5c) == 0)))) {
    FUN_00481320((int)param_1,*param_3,param_3[1],*param_4,param_4[1],rop);
    goto LAB_00409c12;
  }
  local_8 = (short)*param_3;
  sStack_6 = (short)((uint)*param_3 >> 0x10);
  local_4 = (short)param_3[1];
  sStack_2 = (short)((uint)param_3[1] >> 0x10);
  local_10._0_2_ = (short)*param_4;
  local_10._2_2_ = (short)(*param_4 >> 0x10);
  local_c = (short)param_4[1];
  sStack_a = (short)(param_4[1] >> 0x10);
  FUN_00408750(puVar14,puVar21,(undefined4 *)&local_8,&local_10);
  if (*(int *)(DAT_005193e0 + 0xe) != 0) {
    if (bVar24) {
      FUN_0048e150(&local_8);
    }
    if (((uStack_68 != 0) || (local_64 != 0)) &&
       (FUN_0048e150((short *)&local_10), param_6 != (uint *)0x0)) {
      FUN_0048e830((int *)param_6);
    }
  }
  sStack_6a = sStack_2 - sStack_6;
  sVar20 = local_4 - local_8;
  local_6e = sStack_a - local_10._2_2_;
  sStack_6c = local_c - (short)local_10;
  if ((local_6e != sStack_6a) || (bVar8 = true, sStack_6c != sVar20)) {
    bVar8 = false;
  }
  if ((((sStack_6a < 1) || (sVar20 < 1)) || (local_6e < 1)) || (sStack_6c < 1)) goto LAB_00409c12;
  sVar9 = (short)puVar14[8];
  local_14 = (HGDIOBJ)(uint)(sVar9 == 8);
  if ((*(short *)((int)puVar14 + 0x1e) != 0x10) || (local_3c = 1, 0x10 < sVar9)) {
    local_3c = 0;
  }
  if ((*(short *)((int)puVar14 + 0x1e) != 0x10) || (local_38 = (HBITMAP)0x1, sVar9 < 0x18)) {
    local_38 = (HBITMAP)0x0;
  }
  if ((DAT_00519598 != 0) && (*(int *)(DAT_00512fec + 0x5c) == DAT_00519598)) {
    FUN_00490e00((int *)param_1,param_3,param_4);
    goto LAB_00409c12;
  }
  if (*(int *)(DAT_00512fec + 0x5c) != 0) {
    puVar21 = (uint *)0x0;
    if ((bVar24) || (puVar22 = puVar14, bVar7)) {
      pHVar23 = DAT_00513974;
      if (bVar7) {
        pHVar23 = (HDC)puVar14[0xe];
      }
      puVar22 = (uint *)0x0;
      puVar21 = FUN_00484b50(puVar14,*param_3,param_3[1],pHVar23);
      if (puVar21 != (uint *)0x0) {
        puVar22 = (uint *)*puVar21;
      }
    }
    if (puVar22 != (uint *)0x0) {
      FUN_0048b290(puVar22,param_3,param_4,param_5,(uint)local_14,local_3c,(int)local_38,sVar9);
    }
    if (puVar21 != (uint *)0x0) {
      FUN_00413ed0(puVar21);
    }
    goto LAB_00409c12;
  }
  _DAT_005138b8 = CONCAT22(sStack_6,local_8);
  _DAT_005138bc = CONCAT22(sStack_2,local_4);
  _DAT_00513858 = CONCAT22(local_10._2_2_,(short)local_10);
  _DAT_0051385c = CONCAT22(sStack_a,local_c);
  puVar22 = param_6;
  if ((param_2 == local_18) && (((!bVar24 || (uStack_68 == 0)) || (bVar8)))) {
    puVar4 = *(uint **)(DAT_00512fec + 0x1c);
    FUN_00408200((uint)uStack_68,local_64,&local_24,(undefined4 *)&local_8,&local_10);
    sStack_6a = sStack_2 - sStack_6;
    sVar20 = local_4 - local_8;
    local_6e = sStack_a - local_10._2_2_;
    sStack_6c = local_c - (short)local_10;
    if ((local_6e != sStack_6a) || (bVar8 = true, sStack_6c != sVar20)) {
      bVar8 = false;
    }
    if (((sStack_6a < 1) || (sVar20 < 1)) || ((local_6e < 1 || (sStack_6c < 1)))) goto LAB_00409c12;
    if ((((puVar4 != (uint *)0x0) && (uVar15 = FUN_00408190((int *)puVar4), (char)uVar15 == '\0'))
        && (DAT_0051942c != *(int *)(*puVar4 + 10))) &&
       ((DAT_00519430 == *(int *)(*puVar4 + 10) || ((uStack_68 == 0 && (local_64 == 0)))))) {
      if ((*(int *)(DAT_005193e0 + 0xe) != 0) && ((uStack_68 != 0 || (local_64 != 0)))) {
        FUN_0048e830((int *)puVar4);
        bVar12 = true;
      }
      puVar22 = puVar4;
      if (*(int *)(*puVar4 + 10) != DAT_00519430) {
        local_18 = (uint *)FUN_0040f800();
        FUN_0040e1c0((int *)local_18,(undefined2 *)param_4);
        puVar22 = (uint *)FUN_0040f800();
        FUN_00401b80((int *)puVar4,(int *)local_18,(int *)puVar22);
        FUN_004100a0(local_18);
        local_50 = puVar22;
      }
      if (param_6 != (uint *)0x0) {
        if (local_50 == (uint *)0x0) {
          local_50 = (uint *)FUN_0040f800();
        }
        FUN_00401b80((int *)puVar22,(int *)param_6,(int *)local_50);
        param_6 = local_50;
        puVar22 = param_6;
      }
    }
  }
  param_6 = puVar22;
  local_18 = (uint *)(CONCAT22(local_18._2_2_,(ushort)param_5) & 0xffffffbf);
  DAT_00513854 = FUN_004086b0((int)puVar21,(short)local_18);
  if (((bVar24) || (bVar7)) || (bVar5 = true, (*(byte *)((int)puVar14 + 0x32) & 0x20) == 0)) {
    bVar5 = false;
  }
  if (((uStack_68 != 0) || (local_64 != 0)) ||
     (bVar6 = true, (*(byte *)((int)puVar21 + 0x32) & 0x20) == 0)) {
    bVar6 = false;
  }
  if (((bVar24) || (bVar7)) ||
     (((*(byte *)((int)puVar14 + 0x32) & 0x10) == 0 || (bVar18 = true, bVar5)))) {
    bVar18 = false;
  }
  if ((((uStack_68 != 0) || (local_64 != 0)) || ((*(byte *)((int)puVar21 + 0x32) & 0x10) == 0)) ||
     (local_34 = (HBITMAP)0x1, bVar6)) {
    local_34 = (HBITMAP)0x0;
  }
  DAT_00513850 = (uint)(DAT_005193e4 == DAT_00518878);
  if (DAT_005193e4 == DAT_00518878) {
    if ((DAT_005187ec != 0) && (DAT_005188f0 != 0)) {
      if (DAT_00513a44 != 0) {
        if (DAT_00513a58 <= DAT_00513a50) goto LAB_00409c12;
        if (DAT_00513a44 != 0) goto LAB_00409413;
      }
      if (DAT_00513a5c <= DAT_00513a54) goto LAB_00409c12;
    }
LAB_00409413:
    if (DAT_005193a8 != 0) goto LAB_00409420;
  }
  else {
LAB_00409420:
    if ((bVar5) && ((uStack_68 != 0 || (local_64 != 0)))) {
      FUN_004884a0((int *)puVar14,(int)puVar21,CONCAT22(sStack_6,local_8),
                   (int *)CONCAT22(sStack_2,local_4),(int *)CONCAT22(local_10._2_2_,(short)local_10)
                   ,CONCAT22(sStack_a,local_c),(ushort)param_5,rop,local_4c,local_48,(int *)param_6)
      ;
      goto LAB_00409c12;
    }
    if (DAT_0051896c == 0) {
LAB_004094dc:
      if (bVar18) {
        if (bVar6) {
          FUN_00407980((int *)puVar14,(int *)puVar21,CONCAT22(sStack_6,local_8),
                       CONCAT22(sStack_2,local_4),CONCAT22(local_10._2_2_,(short)local_10),
                       CONCAT22(sStack_a,local_c),(ushort)param_5,local_4c,local_48,(int *)param_6);
          goto LAB_00409c12;
        }
        goto LAB_0040952b;
      }
    }
    else {
      if (bVar18) {
        if ((uStack_68 != 0) || (local_64 != 0)) {
          FUN_00438e20((int *)puVar14,(int)puVar21,CONCAT22(sStack_6,local_8),
                       (int *)CONCAT22(sStack_2,local_4),
                       (int *)CONCAT22(local_10._2_2_,(short)local_10),CONCAT22(sStack_a,local_c),
                       (ushort)param_5,local_4c,local_48,(int *)param_6);
          goto LAB_00409c12;
        }
        goto LAB_004094dc;
      }
LAB_0040952b:
      if ((bVar18) && (local_34 != (HBITMAP)0x0)) {
        FUN_00489e40((int *)puVar14,(int *)puVar21,CONCAT22(sStack_6,local_8),
                     CONCAT22(sStack_2,local_4),CONCAT22(local_10._2_2_,(short)local_10),
                     CONCAT22(sStack_a,local_c),(ushort)param_5,local_4c,local_48,(int *)param_6);
        goto LAB_00409c12;
      }
    }
    if (bVar5) {
      if (local_34 != (HBITMAP)0x0) {
        FUN_004883d0((int *)puVar14,(int *)puVar21,CONCAT22(sStack_6,local_8),
                     CONCAT22(sStack_2,local_4),CONCAT22(local_10._2_2_,(short)local_10),
                     CONCAT22(sStack_a,local_c),(ushort)param_5,local_4c,local_48,(int *)param_6);
        goto LAB_00409c12;
      }
      if (!bVar5) goto LAB_0040961a;
      if (bVar6) {
        FUN_00420180((int *)puVar14,(int *)puVar21,CONCAT22(sStack_6,local_8),
                     CONCAT22(sStack_2,local_4),CONCAT22(local_10._2_2_,(short)local_10),
                     CONCAT22(sStack_a,local_c),(ushort)param_5,local_4c,local_48,(int *)param_6);
        goto LAB_00409c12;
      }
    }
    else {
LAB_0040961a:
      if ((bVar6) && ((bVar24 || (bVar7)))) {
        FUN_0048a630(puVar14,(int)puVar21,CONCAT22(sStack_6,local_8),CONCAT22(sStack_2,local_4),
                     CONCAT22(local_10._2_2_,(short)local_10),CONCAT22(sStack_a,local_c),
                     (ushort)param_5);
        goto LAB_00409c12;
      }
    }
    if ((((DAT_00518900 == 0) || (bVar24)) || (bVar7)) ||
       (((uStack_68 == 0 && (local_64 == 0)) ||
        ((local_38 == (HBITMAP)0x0 && ((local_3c == 0 && (local_14 == (HGDIOBJ)0x0)))))))) {
      sVar9 = 0;
      sVar10 = 0;
      pHVar23 = DAT_00513974;
      if (!bVar24) {
        pHVar23 = (HDC)0x0;
        if (local_44 == (HBITMAP)0x0) {
          local_34 = FUN_0041e600(7,param_1,&local_8,0);
        }
        else {
          local_34 = local_44;
          if (bVar7) {
            pHVar23 = (HDC)puVar14[0xe];
          }
        }
        if ((local_34 != (HBITMAP)0x0) && (pHVar23 == (HDC)0x0)) {
          pHVar23 = CreateCompatibleDC(DAT_005193e4);
          local_14 = FUN_004100e0(pHVar23,local_34);
        }
      }
      hdcDest = DAT_005193e4;
      if (uStack_68 == 0) {
        hdcDest = (HDC)0x0;
        if (local_40 == (HBITMAP)0x0) {
          uVar19 = 7;
          if ((short)local_18 == 0) {
            uVar19 = 5;
          }
          local_38 = FUN_0041e600(uVar19,param_2,(short *)&local_10,0);
          sVar9 = local_10._2_2_;
          sVar10 = (short)local_10;
        }
        else {
          local_38 = local_40;
          if (local_64 != 0) {
            hdcDest = (HDC)puVar21[0xe];
          }
        }
        if (hdcDest == (HDC)0x0) {
          hdcDest = CreateCompatibleDC(DAT_005193e4);
          local_18 = FUN_004100e0(hdcDest,local_38);
        }
      }
      if (bVar8) {
        BitBlt(hdcDest,(int)local_10._2_2_ - (int)sVar9,(int)(short)local_10 - (int)sVar10,
               (int)local_6e,(int)sStack_6c,pHVar23,(int)sStack_6,(int)local_8,rop);
      }
      else {
        StretchBlt(hdcDest,(int)local_10._2_2_ - (int)sVar9,(int)(short)local_10 - (int)sVar10,
                   (int)local_6e,(int)sStack_6c,pHVar23,(int)sStack_6,(int)local_8,(int)sStack_6a,
                   (int)sVar20,rop);
      }
      if ((!bVar24) && (!bVar7)) {
        FUN_004100e0(pHVar23,local_14);
        if (local_44 != local_34) {
          DeleteObject(local_34);
        }
        DeleteDC(pHVar23);
      }
      if ((uStack_68 == 0) && (local_64 == 0)) {
        FUN_004100e0(hdcDest,local_18);
        if (DAT_00518904 != 0) {
          FUN_00484af0((int)puVar21,local_38);
        }
        if (local_40 != local_38) {
          if ((((short)param_2[1] < 0) && (*(short *)((int)param_2 + 0xe) == -0x4000)) &&
             (puVar21[0xf] == 0)) {
            puVar21[0xf] = (uint)local_38;
            puVar21[0xe] = DAT_00518908;
          }
          else {
            if (DAT_00518904 == 0) {
              FUN_00484af0((int)puVar21,local_38);
            }
            DeleteObject(local_38);
          }
        }
        DeleteDC(hdcDest);
      }
      goto LAB_00409c12;
    }
  }
  if ((DAT_00513850 != 0) && ((DAT_005187ec != 0 && (DAT_005188f0 != 0)))) {
    do {
      if (DAT_00513a44 == 0) {
LAB_00409708:
        if ((short)local_10 < DAT_00513a5c) break;
      }
      else if (local_10._2_2_ < DAT_00513a58) {
        if (DAT_00513a44 == 0) goto LAB_00409708;
        break;
      }
      BVar16 = IsRectEmpty((RECT *)&DAT_00513a50);
      if (((BVar16 != 0) ||
          (iVar17 = Escape(DAT_00518878,3,0,(LPCSTR)0x0,&DAT_00513a50), iVar17 < 0)) ||
         (BVar16 = IsRectEmpty((RECT *)&DAT_00513a50), BVar16 != 0)) goto LAB_00409c12;
      DPtoLP(DAT_00518878,(LPPOINT)&DAT_00513a50,2);
    } while( true );
  }
  if (bVar5) {
    FUN_00401dc0((int)puVar14,&DAT_0051892c,&DAT_00518928);
    DAT_00518930 = 0;
  }
  else {
    FUN_0041e600(3,param_1,&local_8,0);
  }
LAB_004097b3:
  do {
    if (*(int *)(DAT_005193e0 + 0x174) == 0) {
      if ((bVar8) && (DAT_00513978 != 0)) {
        SetDIBitsToDevice(DAT_005193e4,(int)local_10._2_2_,(int)(short)local_10,(int)local_6e,
                          (int)sStack_6c,(int)sStack_6,(int)local_8,0,(int)sVar20,DAT_00518928,
                          DAT_0051892c,(uint)DAT_00518930);
      }
      else {
        StretchDIBits(DAT_005193e4,(int)local_10._2_2_,(int)(short)local_10,(int)local_6e,
                      (int)sStack_6c,(int)sStack_6,(int)local_8,(int)sStack_6a,(int)sVar20,
                      DAT_00518928,DAT_0051892c,(uint)DAT_00518930,rop);
      }
    }
    else {
      FUN_00480950(local_10._2_2_,(short)local_10,local_6e,sStack_6c,sStack_6,local_8,sStack_6a,
                   sVar20,DAT_00518928,DAT_0051892c,rop);
    }
    if (((DAT_00513850 == 0) || (DAT_005187ec == 0)) || (DAT_005188f0 == 0)) break;
    if (DAT_00513a44 == 0) {
LAB_00409916:
      if (local_c <= DAT_00513a5c) break;
    }
    else if (sStack_a <= DAT_00513a58) {
      if (DAT_00513a44 == 0) goto LAB_00409916;
      break;
    }
    BVar16 = IsRectEmpty((RECT *)&DAT_00513a50);
    if (((BVar16 != 0) || (iVar17 = Escape(DAT_00518878,3,0,(LPCSTR)0x0,&DAT_00513a50), iVar17 < 0))
       || (BVar16 = IsRectEmpty((RECT *)&DAT_00513a50), BVar16 != 0)) break;
    DPtoLP(DAT_00518878,(LPPOINT)&DAT_00513a50,2);
    if (DAT_00513a44 != 0) {
      if (DAT_00513a50 < DAT_00513a58) goto LAB_004097b3;
      if (DAT_00513a44 != 0) break;
    }
  } while (DAT_00513a54 < DAT_00513a5c);
LAB_00409c12:
  if (local_24 != 0) {
    FUN_0048d630(0);
  }
  if (bVar11) {
    SetTextColor(DAT_005193e4,local_1c);
  }
  DAT_00513854 = 0;
  DAT_005193a4 = 1;
  *DAT_00514584 = *DAT_00514584 | 0x80;
  if (local_50 != (uint *)0x0) {
    FUN_004100a0(local_50);
  }
  if ((*(int *)(DAT_005193e0 + 0xe) != 0) &&
     ((CONCAT22(uStack_66,uStack_68) != 0 || (local_64 != 0)))) {
    if (puVar13 != (uint *)0x0) {
      FUN_0048e8c0((int *)puVar13);
    }
    if (bVar12) {
      FUN_0048e8c0(*(int **)(DAT_00512fec + 0x1c));
    }
  }
  DAT_005193e4 = local_20;
  return;
}


