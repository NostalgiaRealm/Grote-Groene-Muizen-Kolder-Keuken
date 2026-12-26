
/* ==== FUN_1018_0876 @ 1018:0876 ==== 
 * signature: undefined __cdecl16far FUN_1018_0876(void)
 * body: 1018:0876-1018:08ec;1018:08ee-1018:0ae2;1018:0ae4-1018:0af5;1018:0b0e-1018:0b52;1018:0b54-1018:0d44
 */

void __cdecl16far FUN_1018_0876(void)

{
  byte bVar1;
  undefined4 *puVar2;
  char cVar3;
  undefined1 uVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined2 extraout_DX;
  int extraout_DX_00;
  int extraout_DX_01;
  int extraout_DX_02;
  int extraout_DX_03;
  int extraout_DX_04;
  int extraout_DX_05;
  int extraout_DX_06;
  int extraout_DX_07;
  int iVar9;
  undefined2 unaff_SS;
  bool bVar10;
  undefined4 uVar11;
  undefined1 local_2c [4];
  undefined4 local_28;
  undefined2 local_24;
  undefined2 uStack_22;
  undefined4 local_20;
  int local_1c;
  undefined4 local_1a;
  undefined2 local_16;
  undefined4 local_14;
  undefined4 local_10;
  char local_c;
  char local_b;
  undefined4 local_a;
  undefined4 local_6;
  
  local_a._0_3_ = ZEXT23((undefined4 *)local_a);
  cVar3 = FUN_1018_0660(0x9172,0x1608);
  if (cVar3 == '\0') {
    uVar6 = extraout_DX;
    uVar5 = FUN_1010_0410();
    _local_24 = CONCAT22(uVar6,uVar5);
    DAT_1610_27f6 = FUN_1018_0644();
    DAT_1610_27f2 = CONCAT22(uVar6,DAT_1610_27f6);
    local_10 = DAT_1610_29f8;
    local_6 = CONCAT22(DAT_1610_29f8._2_2_,(int)DAT_1610_29f8 + 0x648);
    DAT_1610_27f8 = uVar6;
    FUN_1018_07c2((int)DAT_1610_29f8,DAT_1610_29f8._2_2_);
    if (((DAT_1610_2e05 == '\0') && (*(char *)((int)DAT_1610_29f8 + 0x1701) == '\0')) &&
       (cVar3 = FUN_1158_07a4(), cVar3 == '\0')) {
      local_b = '\0';
    }
    else {
      local_b = '\x01';
    }
    if (((*(char *)((int)local_6 + 0x15) < '\0') && (local_b != '\0')) &&
       (cVar3 = FUN_1020_0f0a(1,(int)local_10 + 0x1444), cVar3 == '\0')) {
      local_c = '\x01';
    }
    else {
      local_c = '\0';
    }
    cVar3 = FUN_1020_0f0a(2,(int)DAT_1610_29f8 + 0x12d4);
    if (cVar3 == '\0') {
      uVar5 = (undefined2)((ulong)local_6 >> 0x10);
      uVar6 = *(undefined2 *)((int)local_6 + 0xc);
      iVar8 = *(int *)((int)local_6 + 0xe);
    }
    else {
      uVar5 = (undefined2)((ulong)DAT_1610_29f8 >> 0x10);
      uVar6 = *(undefined2 *)((int)DAT_1610_29f8 + 0x1490);
      iVar8 = *(int *)((int)DAT_1610_29f8 + 0x1492);
    }
    local_28 = CONCAT22(iVar8,uVar6);
    if (((local_b != '\0') &&
        (cVar3 = FUN_1020_0f0a(2,(int)local_10 + 0x1444), iVar8 = extraout_DX_00, cVar3 == '\0')) &&
       (cVar3 = FUN_1018_0f84(local_28), iVar8 = extraout_DX_01, cVar3 != '\0')) {
      local_a._0_3_ = CONCAT12(1,(undefined4 *)local_a);
    }
    FUN_1018_06f8();
    iVar9 = 0;
    local_a._0_2_ = (undefined4 *)(uint)(byte)local_a;
    if (*(char *)0x913c != '\0') {
      uVar6 = FUN_1018_046e();
      local_1a = CONCAT22(iVar8,uVar6);
      FUN_1018_0444(DAT_1610_2a18);
      puVar7 = (undefined4 *)FUN_1018_060c(local_2c,(int)DAT_1610_29f8 + 0x12bc);
      local_20 = *puVar7;
      local_14 = 0;
      cVar3 = FUN_1020_0f0a(5,(int)DAT_1610_29f8 + 0x1444);
      if (cVar3 == '\0') {
        if (local_b == '\0') {
          if ((*(int *)0x74b0 != (int)local_20) || (*(int *)0x74b2 != local_20._2_2_)) {
            iVar9 = 1;
          }
        }
        else {
          uVar11 = FUN_1028_0886(0,local_20);
          uVar6 = (undefined2)uVar11;
          local_14 = CONCAT22((int)((ulong)uVar11 >> 0x10),(undefined2)local_14);
          iVar8 = FUN_1028_0000();
          if (iVar8 == 1) {
            uVar6 = 0;
            local_14 = local_14 & 0xffff;
          }
          uVar5 = (undefined2)((ulong)DAT_1610_29f8 >> 0x10);
          iVar8 = (int)DAT_1610_29f8 + 0x12bc;
          iVar9 = FUN_1028_0574((int)CONCAT31((int3)(CONCAT22(uVar5,iVar8) >> 8),local_a._2_1_),
                                iVar8,uVar5,uVar6,local_14._2_2_,0x74a8,0x1608);
          local_14 = CONCAT22(local_14._2_2_,uVar6);
          local_1c = iVar9;
        }
      }
      if ((iVar9 == 5) || (iVar9 == 0xb)) {
        local_a._0_2_ = (undefined4 *)CONCAT11(1,(byte)local_a);
      }
      uVar6 = (undefined2)((ulong)DAT_1610_29f8 >> 0x10);
      bVar1 = *(byte *)((int)DAT_1610_29f8 + 0x12c1);
      iVar8 = (int)(char)bVar1 >> 0xf;
      *(byte *)((int)DAT_1610_29f8 + 0x12c1) = bVar1 & 0x3b;
    }
    uVar11 = local_a;
    cVar3 = '\x01' - (iVar9 == 0);
    local_a = (undefined4 *)CONCAT13(cVar3,(uint3)local_a);
    puVar2 = local_a;
    local_a._2_1_ = SUB41(uVar11,2);
    bVar10 = local_a._2_1_ != '\0';
    local_a = puVar2;
    if (bVar10) {
      uVar4 = FUN_10d0_0218(&local_24,unaff_SS,local_10,iVar9,local_20,(int)local_14,
                            (int)(local_14 >> 0x10),(undefined1 *)&DAT_1610_2e21,0x1610,cVar3,
                            local_28);
      local_a._0_3_ = CONCAT12(uVar4,(undefined4 *)local_a);
      iVar8 = extraout_DX_02;
    }
    if ((local_a._3_1_ != '\0') && ((local_a._2_1_ == '\0' || (local_a._1_1_ != '\0')))) {
      local_16 = *(undefined2 *)0x74b8;
      if (local_b == '\0') {
        if (iVar9 == 1) {
          FUN_12d8_1768(local_20);
          iVar8 = extraout_DX_03;
        }
      }
      else {
        uVar6 = (undefined2)((ulong)local_20 >> 0x10);
        switch(iVar9) {
        case 1:
        case 2:
        case 0xb:
        case 0xc:
          FUN_1218_00d0((int)local_20,uVar6,0x74a8,0x1608);
          uVar6 = (undefined2)(local_14 >> 0x10);
          if (iVar9 == 0xb) {
            FUN_1258_077a((int)local_14,uVar6,&DAT_1608_74a8);
            iVar9 = 5;
            iVar8 = extraout_DX_05;
          }
          else {
            iVar8 = extraout_DX_04;
            if (iVar9 == 0xc) {
              FUN_1258_077a((int)local_14,uVar6,&DAT_1608_74a8);
              iVar9 = 7;
              iVar8 = extraout_DX_06;
            }
          }
          break;
        case 4:
        case 9:
          FUN_1218_0096((int)local_20,uVar6,0x74a8,0x1608);
          FUN_11f8_0ba6(0x74a8,0x1608);
          DAT_1610_27f2 = DAT_1610_27f2 + 1;
          FUN_1018_03f2(DAT_1610_27f2);
          iVar8 = extraout_DX_07;
        }
      }
    }
    if (local_a._2_1_ == '\0') {
      if (((DAT_1610_2e21 != '\0') && (local_b != '\0')) && (local_14 != 0)) {
        puVar7 = (undefined4 *)FUN_1018_046e();
        local_a = (undefined4 *)CONCAT22(iVar8,puVar7);
        if (-1 < DAT_1610_2d98) {
          FUN_1058_0b6a();
        }
        FUN_1198_0934(0,0,0,local_14);
        if (-1 < DAT_1610_2d98) {
          FUN_1058_0b6a();
        }
        uVar6 = (undefined2)((ulong)*local_a >> 0x10);
        iVar8 = (int)*local_a;
        uVar11 = *(undefined4 *)*(undefined4 *)(iVar8 + 0x16);
        **(undefined4 **)*(undefined4 *)(iVar8 + 6) =
             **(undefined4 **)*(undefined4 *)((int)uVar11 + 0x2a);
        DAT_1610_2af8 = local_14;
        FUN_1178_13ac();
      }
      FUN_1020_0f34(0x10000);
      FUN_1018_040a(0,*(undefined2 *)((int)local_10 + 0x16f4));
      FUN_1018_03f2(DAT_1610_27f2);
    }
    DAT_1610_2e21 = '\0';
    DAT_1610_2af8 = 0;
    if (local_b != '\0') {
      if (iVar9 == 5) {
        FUN_1288_09f0((int)*(char *)((int)DAT_1610_29f8 + 0x12c0),0x74a8,0x1608);
      }
      else if (iVar9 == 7) {
        FUN_1258_08a6(0x74a8,0x1608);
        DAT_1610_27f2 = DAT_1610_27f2 + 1;
        FUN_1018_03f2(DAT_1610_27f2);
      }
    }
    if (local_c != '\0') {
      cVar3 = FUN_1158_07a4();
      if (((cVar3 == '\0') || (*(char *)((int)local_6 + 0x15) < -0x78)) ||
         (-0x48 < *(char *)((int)local_6 + 0x15))) {
        if ((iVar9 != 2) || (*(char *)((int)local_6 + 0x15) < -0x47)) {
          FUN_14b0_021c((int)_local_24,(int)((ulong)_local_24 >> 0x10),
                        (int)*(char *)((int)local_6 + 0x15),DAT_1610_29f8);
        }
      }
      else {
        FUN_1420_0072();
      }
    }
    if (iVar9 == 2) {
      if (local_c == '\0') {
        cVar3 = *(char *)((int)DAT_1610_29f8 + 0x12c9);
        iVar8 = (int)cVar3;
        local_6 = (long)iVar8;
        bVar10 = iVar8 >> 0xf < 0;
        if ((-1 < iVar8 || bVar10) && ((bVar10 || (cVar3 == '\0')))) {
          local_6 = 0x1e;
        }
        FUN_1238_066c(0,local_6);
      }
      FUN_10d8_0000(local_16,(int)local_14,(int)(local_14 >> 0x10),0x74a8,0x1608);
      FUN_1218_00d0((int)local_20,(int)((ulong)local_20 >> 0x10),0x74a8,0x1608);
    }
    if (*(char *)0x913c != '\0') {
      FUN_1018_0444(local_1a);
      *(undefined1 *)0x74bb = 0;
    }
  }
  return;
}


