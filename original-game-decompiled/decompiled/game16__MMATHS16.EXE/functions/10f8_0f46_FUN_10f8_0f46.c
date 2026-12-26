
/* ==== FUN_10f8_0f46 @ 10f8:0f46 ==== 
 * signature: undefined __stdcall16far FUN_10f8_0f46(void)
 * body: 10f8:0f46-10f8:1010;10f8:1012-10f8:104e;10f8:1072-10f8:10bc;10f8:10be-10f8:10f8;10f8:10fa-10f8:1104;10f8:1106-10f8:11b4;10f8:11b6-10f8:11d4;10f8:11d6-10f8:11f0;10f8:11f2-10f8:1282;10f8:1284-10f8:1424;10f8:1426-10f8:1436;10f8:1438-10f8:1480;10f8:1482-10f8:15aa;10f8:15ac-10f8:19ec;10f8:19ee-10f8:1a56
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long __stdcall16far
FUN_10f8_0f46(undefined4 param_1,undefined1 param_2,long param_3,uint param_4,char param_5,
             byte *param_6,undefined4 *param_7,undefined2 param_8,long param_9,uint *param_10)

{
  byte *pbVar1;
  uint *puVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined4 *puVar5;
  char cVar6;
  int iVar7;
  undefined2 uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  undefined2 extraout_DX;
  int iVar12;
  undefined2 uVar13;
  uint *puVar14;
  undefined2 unaff_SS;
  bool bVar15;
  undefined4 uVar16;
  uint *puVar17;
  undefined2 uVar18;
  undefined1 local_174 [256];
  undefined4 local_74;
  undefined1 *local_70;
  undefined1 local_5a [4];
  undefined1 local_56 [4];
  int local_52;
  int local_50;
  int local_4e;
  int local_4c;
  undefined1 local_4a [4];
  int local_46;
  int local_44;
  undefined4 local_42;
  undefined4 local_3e;
  int local_3a;
  int local_38;
  int local_36;
  int local_34;
  undefined1 local_32 [4];
  undefined4 local_2e;
  int local_2a;
  int local_28;
  int local_26;
  undefined2 local_24;
  undefined2 uStack_22;
  int local_20;
  int iStack_1e;
  long local_1c;
  int local_18;
  undefined4 local_16;
  int local_12;
  int *local_10;
  int iStack_e;
  int iStack_c;
  long local_a;
  undefined4 local_6;
  
  iStack_e = 0;
  iStack_c = 0;
  iVar7 = FUN_10f8_0c56(0,0);
  if (iVar7 == -1) {
    return 0;
  }
  local_42 = *param_7;
  local_3e = param_7[1];
  if ((((DAT_1610_0020 & 1) != 0) && (DAT_1610_0116 == 0)) &&
     ((param_4 == 0 || (((param_4 == 4 || (param_4 == 8)) || (param_4 == 0xc)))))) {
    FUN_1380_09e2(1,&local_42,unaff_SS);
    param_8 = extraout_DX;
  }
  uVar8 = FUN_1028_095e();
  _local_24 = CONCAT22(param_8,uVar8);
  local_28 = DAT_1610_2d16;
  local_2e = 0;
  if ((param_6 == (byte *)0x0) || (*param_6 == 0)) {
    iVar7 = 0;
  }
  else {
    iVar7 = FUN_1088_0756(0,*param_6,local_174,unaff_SS,(byte *)param_6 + 1,
                          (int)((ulong)param_6 >> 0x10));
    local_6 = CONCAT22(iVar7,(int)local_6);
  }
  local_174[iVar7] = 0;
  local_a = param_9;
  if (param_9 == 0) {
    local_a = FUN_1138_03fa(0x9c);
  }
  if (local_a == 0) {
    return 0;
  }
  DAT_1610_2d66 = param_4 & 0xff;
  local_26 = 0;
  DAT_1610_092e = 0;
  local_2a = 0;
  local_1c = 0;
  puVar17 = (uint *)0x10f8;
  switch(param_4) {
  case 0:
    if (DAT_1610_0116 == 0) {
      local_16 = 0x44cc0000;
      iVar7 = GETSYSTEMMETRICS(0x10f8,0x21);
      iVar12 = GETSYSTEMMETRICS((uint *)&UINT_1610_1740,0x20);
      DAT_1610_2d66 = DAT_1610_2d66 | 0x1000;
    }
    else if (DAT_1610_08de == 0) {
      local_28 = DAT_1610_2d14;
      iVar7 = DAT_1610_2d14;
      CLIENTTOSCREEN(0x10f8,&local_2e,unaff_SS);
      local_16 = 0x84c800c0;
      local_1c = 1;
      uVar16 = CONCAT22(iVar7,8);
      puVar17 = (uint *)&UINT_1610_1740;
      iVar7 = GETSYSTEMMETRICS();
      iVar12 = GETSYSTEMMETRICS((uint *)&UINT_1610_1740,7,puVar17,uVar16);
      local_2a = 1;
    }
    else {
      local_16 = 0x44cc0040;
      iVar7 = GETSYSTEMMETRICS(0x10f8,0x21);
      iVar12 = GETSYSTEMMETRICS((uint *)&UINT_1610_1740,0x20);
    }
    puVar17 = (uint *)&UINT_1610_1740;
    GETSYSTEMMETRICS((uint *)&UINT_1610_1740,4);
    iStack_e = iVar7;
    iStack_c = iVar12;
    break;
  case 1:
    local_16 = 0x80400000;
    local_1c = 1;
    iStack_e = GETSYSTEMMETRICS(0x10f8,8);
    goto LAB_10f8_125b;
  case 2:
  case 3:
    if (DAT_1610_0116 == 0) {
      uVar9 = 0x4480;
    }
    else {
      uVar9 = 0x8080;
    }
    local_16 = (ulong)uVar9 << 0x10;
    goto LAB_10f8_124f;
  case 4:
  case 0x10:
    local_16 = 0x44c80000;
    goto LAB_10f8_1248;
  case 5:
    local_16 = 0x84c800c0;
    local_1c = 1;
    GETSYSTEMMETRICS(0x10f8,4);
    iStack_e = GETSYSTEMMETRICS((uint *)&UINT_1610_1740,8);
    puVar17 = (uint *)&UINT_1610_1740;
    iStack_c = GETSYSTEMMETRICS((uint *)&UINT_1610_1740,7);
    local_2a = 1;
    break;
  default:
    puVar17 = (uint *)0x10f8;
    uVar9 = param_4 & 0xf;
    if (uVar9 == 0xf) {
      local_26 = 1;
      local_28 = DAT_1610_2d14;
      local_16 = 0x80800000;
      iStack_c = 1;
      iStack_e = 1;
    }
    else if (uVar9 < 0x10) {
      cVar6 = (char)uVar9;
      if (cVar6 == '\x01') {
        DAT_1610_092e = 1;
        local_26 = 1;
        local_28 = DAT_1610_2d14;
        local_16 = 0x44c00000;
        local_1c = 8;
        iStack_e = DAT_1610_090c;
        iStack_c = DAT_1610_090a;
      }
      else {
        if (cVar6 == '\x03') {
          DAT_1610_092e = 1;
          local_26 = 1;
          local_28 = DAT_1610_2d14;
          local_16 = 0x44c00000;
          local_1c = 8;
          goto LAB_10f8_10dd;
        }
        if (cVar6 == '\x05') {
          local_16 = 0x44800000;
          goto LAB_10f8_124f;
        }
      }
    }
    break;
  case 8:
    local_16 = 0x44cd0000;
    puVar17 = (uint *)&UINT_1610_1740;
    GETSYSTEMMETRICS(0x10f8,4);
LAB_10f8_10dd:
    iStack_e = GETSYSTEMMETRICS(puVar17,0x21);
    puVar17 = (uint *)&UINT_1610_1740;
    iStack_c = GETSYSTEMMETRICS((uint *)&UINT_1610_1740,0x20);
    DAT_1610_2d66 = DAT_1610_2d66 | 0x1000;
    break;
  case 0xc:
    local_16 = 0x44c90000;
LAB_10f8_1248:
    puVar17 = (uint *)&UINT_1610_1740;
    GETSYSTEMMETRICS(0x10f8,4);
LAB_10f8_124f:
    iStack_e = GETSYSTEMMETRICS(puVar17,6);
LAB_10f8_125b:
    puVar17 = (uint *)&UINT_1610_1740;
    iStack_c = GETSYSTEMMETRICS((uint *)&UINT_1610_1740);
  }
  local_12 = 0;
  if ((local_16 & 0x80000000) == 0) {
    if (local_26 == 0) {
      if ((DAT_1610_0116 != 0) && (DAT_1610_08de == 0)) {
        local_28 = DAT_1610_2d14;
        local_16 = local_16 & 0xbfffffff;
        local_16 = local_16 | 0x80000000;
      }
      if (DAT_1610_0116 == 0) {
        local_12 = 1;
      }
    }
    else {
      DAT_1610_2d66 = DAT_1610_2d66 | 0x4000;
    }
    puVar14 = (uint *)&UINT_1610_1740;
    CLIENTTOSCREEN(puVar17,&local_2e,unaff_SS);
  }
  else {
    DAT_1610_2d66 = DAT_1610_2d66 | 0x2000;
    puVar14 = puVar17;
  }
  if (DAT_1610_0116 != 0) {
    DAT_1610_2d66 = DAT_1610_2d66 | 0x8000;
  }
  iVar7 = local_28;
  GETCLIENTRECT(puVar14,local_4a,unaff_SS);
  local_52 = local_42._2_2_ - (int)local_2e;
  local_50 = (int)local_42 - local_2e._2_2_;
  if ((local_16._2_2_ & 0xc0) == 0xc0) {
    if (local_52 < -iStack_c) {
      local_52 = -iStack_c;
    }
    local_46 = local_46 - DAT_1610_00ee;
    if ((local_46 < local_52) && (local_52 = local_46, local_46 < 0)) {
      local_52 = 0;
    }
    if (local_50 < -iStack_e) {
      local_50 = -iStack_e;
    }
    local_44 = local_44 - DAT_1610_00f0;
    if ((local_44 < local_50) && (local_50 = local_44, local_44 < 0)) {
      local_50 = 0;
    }
  }
  local_4e = (local_52 - local_42._2_2_) + local_3e._2_2_;
  local_4c = (local_50 - (int)local_42) + (int)local_3e;
  FUN_10f8_0d7a(&local_20,unaff_SS,&iStack_1e,unaff_SS,(int)local_3e - (int)local_42,
                local_3e._2_2_ - local_42._2_2_,(int)local_1c,(int)((ulong)local_1c >> 0x10),
                (int)local_16,local_16._2_2_,DAT_1610_092e,&local_52,unaff_SS,
                local_28 == DAT_1610_2d16);
  iVar11 = local_50;
  iVar12 = local_52;
  DAT_1610_0928 = 1;
  _DAT_1610_092a = local_a;
  local_6 = local_16;
  if ((_DAT_1610_2d30 == 3) && ((local_16 & 0x90000) != 0)) {
    local_6 = local_16 & 0xfff6ffff;
  }
  if (((((DAT_1610_0020 & 1) == 0) || (local_28 != DAT_1610_2d16)) || (local_1c != 0)) ||
     ((local_16 & 0x40000000) == 0)) {
    if (param_10 == (uint *)0x0) {
      param_10 = (uint *)CREATEWINDOWEX((uint *)&UINT_1610_1740,0,DAT_1610_2d20,0,local_28,
                                        (int)_local_20,(int)((ulong)_local_20 >> 0x10),local_50,
                                        local_52,(int)local_6,local_6._2_2_,local_174,unaff_SS,
                                        (int)*(undefined4 *)0x5fa8,
                                        (int)((ulong)*(undefined4 *)0x5fa8 >> 0x10),(int)local_1c);
    }
  }
  else {
    local_16 = local_16 | 0xd0000;
    local_6 = local_6 | 0xd0000;
    DAT_1610_2d66 = DAT_1610_2d66 | 0x200;
    local_74 = *(undefined4 *)0x5fac;
    local_70 = local_174;
    if ((DAT_1610_0021 & 0x20) == 0) {
      ISZOOMED((uint *)&UINT_1610_1740,DAT_1610_2d14,iVar7);
    }
    FUN_1380_1242(&local_74,unaff_SS);
    param_10 = (uint *)SENDMESSAGE(0x1380,&local_74,unaff_SS,0,0x220);
  }
  local_18 = iVar11;
  local_10 = (int *)iVar12;
  if (param_10 == (uint *)0x0) {
    _DAT_1610_092a = 0;
    DAT_1610_0928 = 0;
    return 0;
  }
  FUN_1010_0546(local_32,unaff_SS);
  uVar16 = FUN_1130_05c4(0x18,0);
  iVar7 = (int)((ulong)uVar16 >> 0x10);
  uVar8 = (undefined2)((ulong)local_a >> 0x10);
  iVar12 = (int)local_a;
  *(undefined2 *)(iVar12 + 0x82) = (int)uVar16;
  *(int *)(iVar12 + 0x84) = iVar7;
  if (iVar7 == 0 && *(int *)(iVar12 + 0x82) == 0) {
    return 0;
  }
  *(undefined2 *)((int)*(undefined4 *)*(undefined4 *)(iVar12 + 0x82) + 0x10) = param_10;
  *(uint *)((int)*(undefined4 *)*(undefined4 *)(iVar12 + 0x82) + 0x12) = DAT_1610_2d66;
  pbVar1 = (byte *)((int)*(undefined4 *)*(undefined4 *)(iVar12 + 0x82) + 0x14);
  *pbVar1 = *pbVar1 & 0xfe;
  uVar13 = (undefined2)((ulong)*(undefined4 *)*(undefined4 *)(iVar12 + 0x82) >> 0x10);
  iVar7 = (int)*(undefined4 *)*(undefined4 *)(iVar12 + 0x82);
  puVar2 = (uint *)(iVar7 + 0x14);
  *puVar2 = *puVar2 ^ (byte)(*(byte *)(iVar7 + 0x14) ^ (param_9 != 0) * '\x02') & 2;
  pbVar1 = (byte *)((int)*(undefined4 *)*(undefined4 *)(iVar12 + 0x82) + 0x14);
  *pbVar1 = *pbVar1 & 0xfb;
  pbVar1 = (byte *)((int)*(undefined4 *)*(undefined4 *)(iVar12 + 0x82) + 0x14);
  *pbVar1 = *pbVar1 & 0xf7;
  uVar13 = (undefined2)((ulong)*(undefined4 *)*(undefined4 *)(iVar12 + 0x82) >> 0x10);
  iVar7 = (int)*(undefined4 *)*(undefined4 *)(iVar12 + 0x82);
  puVar2 = (uint *)(iVar7 + 0x14);
  *puVar2 = *puVar2 ^ (byte)(*(byte *)(iVar7 + 0x14) ^ (byte)(DAT_1610_092e << 4)) & 0x10;
  if ((DAT_1610_0020 & 1) == 0) {
    if (((local_12 == 0) && (DAT_1610_08de == 0)) || (local_28 != DAT_1610_2d16))
    goto LAB_10f8_15d8;
    bVar15 = (local_16 & 0x40000000) == 0;
  }
  else {
    bVar15 = (DAT_1610_2d66 & 0x200) == 0;
  }
  if (!bVar15) {
    pbVar1 = (byte *)((int)*(undefined4 *)*(undefined4 *)(iVar12 + 0x82) + 0x14);
    *pbVar1 = *pbVar1 | 4;
  }
LAB_10f8_15d8:
  SETPROP(0x1130,1,DAT_1610_008c,0);
  SETWINDOWLONG((uint *)&UINT_1610_1740,(int)local_a,(int)((ulong)local_a >> 0x10),0x1e);
  SETWINDOWLONG((uint *)&UINT_1610_1740,(int)DAT_1610_00bc,(int)((ulong)DAT_1610_00bc >> 0x10),0x22)
  ;
  SETWINDOWWORD((uint *)&UINT_1610_1740,local_16._2_2_,0x26);
  puVar14 = param_10;
  GETCLIENTRECT((uint *)&UINT_1610_1740,&local_52,unaff_SS);
  FUN_1010_0d48(local_4c,local_4e,local_50,local_52,&local_42,unaff_SS);
  uVar13 = 0;
  uVar18 = 0xfff4;
  puVar17 = param_10;
  uVar8 = LOADCURSOR(0x1010,0x7f00,0);
  SETCLASSWORD((uint *)&UINT_1610_1740,uVar8,uVar13);
  DAT_1610_0180 = 0;
  DAT_1610_07f6 = GETDC((uint *)&UINT_1610_1740,param_10,uVar18,puVar17,puVar14);
  DAT_1610_07fa = DAT_1610_07f6;
  FUN_10f0_15ec((int)local_a,(int)((ulong)local_a >> 0x10));
  FUN_10f0_19a8((int)local_3e - (int)local_42,local_3e._2_2_ - local_42._2_2_);
  FUN_10f8_1a58(param_10,(int)local_a,(int)((ulong)local_a >> 0x10));
  FUN_10f0_04ee(DAT_1610_07f6);
  *(undefined2 *)((int)DAT_1610_07f2 + 6) = param_10;
  FUN_10e0_0a76(param_5,(int)local_a,(int)((ulong)local_a >> 0x10));
  FUN_10b8_05e0();
  FUN_1098_05d0(1);
  uVar8 = (undefined2)((ulong)local_a >> 0x10);
  iVar7 = (int)local_a;
  *(undefined2 *)(iVar7 + 0x6c) = 8;
  *(long *)(iVar7 + 0x7e) = (long)(int)param_4;
  *(char *)(iVar7 + 0x6f) = '\x01' - ((DAT_1610_0020 & 1) == 0);
  *(undefined1 *)(iVar7 + 0x70) = param_2;
  *(undefined1 *)(iVar7 + 0x71) = 0;
  uVar16 = FUN_1060_03fe(local_20 + local_18,iStack_1e + (int)local_10,local_18,local_10);
  uVar8 = (undefined2)((ulong)local_a >> 0x10);
  *(undefined2 *)((int)local_a + 0x72) = (int)uVar16;
  *(undefined2 *)((int)local_a + 0x74) = (int)((ulong)uVar16 >> 0x10);
  GETCLIENTRECT(0x1060,local_5a,unaff_SS);
  CLIENTTOSCREEN((uint *)&UINT_1610_1740,local_5a,unaff_SS);
  CLIENTTOSCREEN((uint *)&UINT_1610_1740,local_56,unaff_SS);
  uVar16 = FUN_1060_03fe();
  uVar8 = (undefined2)((ulong)local_a >> 0x10);
  *(undefined2 *)((int)local_a + 0x76) = (int)uVar16;
  *(undefined2 *)((int)local_a + 0x78) = (int)((ulong)uVar16 >> 0x10);
  uVar16 = FUN_1060_03fe();
  uVar8 = (undefined2)((ulong)local_a >> 0x10);
  iVar12 = (int)local_a;
  *(undefined2 *)(iVar12 + 0x7a) = (int)uVar16;
  *(undefined2 *)(iVar12 + 0x7c) = (int)((ulong)uVar16 >> 0x10);
  piVar4 = (int *)*(undefined4 *)(iVar12 + 0x82);
  puVar3 = (undefined4 *)*piVar4;
  iVar7 = ((int *)piVar4)[1];
  *puVar3 = local_42;
  puVar3[1] = local_3e;
  local_12 = *(undefined2 *)((int)*(undefined4 *)*(undefined4 *)(iVar12 + 0x82) + 0x10);
  GETWINDOWRECT();
  iStack_c = local_34 - local_38;
  local_6._0_2_ = local_36 - local_3a;
  GETCLIENTRECT((uint *)&UINT_1610_1740,&local_3a,unaff_SS);
  iVar7 = (int)local_6 + (local_3a - local_36);
  local_6 = CONCAT22(local_6._2_2_,iVar7);
  iStack_c = iStack_c + (local_38 - local_34);
  if (iStack_c < 0) {
    iStack_c = 0;
  }
  if (iVar7 < 0) {
    iVar7 = 0;
  }
  GETPARENT();
  GETCLIENTRECT((uint *)&UINT_1610_1740,&local_3a,unaff_SS);
  iVar12 = GETSYSTEMMETRICS((uint *)&UINT_1610_1740,0x20);
  iVar10 = GETSYSTEMMETRICS((uint *)&UINT_1610_1740,0x21);
  iStack_c = ((iVar10 - iStack_c) - local_38) + local_34;
  puVar5 = (undefined4 *)*(undefined4 *)((int)local_a + 0x82);
  iVar11 = (int)*puVar5;
  iStack_e = (int)((ulong)*puVar5 >> 0x10);
  local_10 = (int *)(iVar11 + 8);
  iVar10 = -iVar10;
  local_6 = CONCAT22(iVar10,(int)local_6);
  *local_10 = iVar10;
  *(int *)(iVar11 + 10) = -iVar12;
  *(int *)(iVar11 + 0xc) = iVar10 + iStack_c;
  *(int *)(iVar11 + 0xe) = (local_36 - local_3a) - iVar7;
  if ((param_6 == (byte *)0x0) || (*param_6 == 0)) {
    puVar17 = (uint *)&UINT_1610_1740;
    uVar16 = FUN_1130_05c4(1);
    iVar7 = (int)((ulong)uVar16 >> 0x10);
    uVar8 = (undefined2)((ulong)local_a >> 0x10);
    iVar12 = (int)local_a;
    *(undefined2 *)(iVar12 + 0x86) = (int)uVar16;
    *(int *)(iVar12 + 0x88) = iVar7;
    if (iVar7 != 0 || *(int *)(iVar12 + 0x86) != 0) {
      **(undefined1 **)*(undefined4 *)(iVar12 + 0x86) = 0;
    }
  }
  else {
    puVar17 = (uint *)&UINT_1610_1740;
    uVar16 = FUN_1130_05c4(*param_6 + 1,0);
    iVar7 = (int)((ulong)uVar16 >> 0x10);
    uVar8 = (undefined2)((ulong)local_a >> 0x10);
    iVar12 = (int)local_a;
    *(undefined2 *)(iVar12 + 0x86) = (int)uVar16;
    *(int *)(iVar12 + 0x88) = iVar7;
    if (iVar7 != 0 || *(int *)(iVar12 + 0x86) != 0) {
      puVar17 = (uint *)((ulong)*(undefined4 *)*(undefined4 *)(iVar12 + 0x86) >> 0x10);
      FUN_10f8_0016((int)*(undefined4 *)*(undefined4 *)(iVar12 + 0x86),puVar17,param_6);
    }
  }
  puVar14 = (uint *)0x1130;
  uVar8 = (undefined2)((ulong)local_a >> 0x10);
  iVar7 = (int)local_a;
  *(undefined2 *)(iVar7 + 0x8a) = 0;
  *(undefined4 *)(iVar7 + 0x8c) = 0;
  *(undefined4 *)(iVar7 + 0x94) = 0;
  *(undefined4 *)(iVar7 + 0x98) = param_1;
  DAT_1610_0928 = 0;
  _DAT_1610_092a = 0;
  if (local_2a == 0) {
    if ((local_16._2_2_ & 8) == 8) {
      puVar14 = (uint *)0x12a8;
      puVar17 = (uint *)0x1931;
      FUN_12a8_108a();
    }
  }
  else {
    puVar14 = (uint *)0x1300;
    puVar17 = (uint *)0x191c;
    FUN_1300_0978();
  }
  if ((_DAT_1610_2d30 == 3) && (0x40 < iStack_1e)) {
    local_6 = GETWINDOWLONG(puVar14,0xfff0);
    local_6 = local_6 & 0xfff6ffff;
    local_6 = CONCAT22(local_6._2_2_ | local_16._2_2_ & 9,(int)local_6);
    puVar17 = puVar14;
    if ((local_16 & 0x90000) != 0) {
      SETWINDOWLONG();
      puVar17 = param_10;
      SETWINDOWPOS((uint *)&UINT_1610_1740,0x37,0,0,0);
    }
  }
  uVar8 = (undefined2)((ulong)local_a >> 0x10);
  *(long *)((int)local_a + 0x90) = *DAT_1610_28fc;
  *DAT_1610_28fc = local_a;
  DAT_1610_2794 = 0;
  if (param_3 == -1) {
    if ((param_5 != '\0') && (FUN_10f0_0516(), local_26 == 0)) {
      FUN_10f0_06b6();
    }
  }
  else {
    FUN_1380_06a2(param_3,(int)local_a,uVar8);
    if (param_5 != '\0') {
      FUN_10f0_0516();
    }
  }
  FUN_10f8_0a38(puVar17);
  FUN_1010_0592(local_32._0_2_,local_32._2_2_);
  FUN_1230_014a();
  if ((param_5 != '\0') &&
     (uVar16 = *(undefined4 *)*(undefined4 *)((int)local_a + 0x82),
     (*(byte *)((int)uVar16 + 0x14) & 4) != 0)) {
    SETFOCUS(0x1230,param_10);
  }
  DAT_1610_08de = 0;
  return local_a;
}


