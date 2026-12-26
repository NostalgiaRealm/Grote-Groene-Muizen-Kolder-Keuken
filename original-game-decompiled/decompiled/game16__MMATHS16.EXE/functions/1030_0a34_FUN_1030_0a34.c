
/* ==== FUN_1030_0a34 @ 1030:0a34 ==== 
 * signature: undefined __cdecl16far FUN_1030_0a34(void)
 * body: 1030:0a34-1030:0a9c;1030:0a9e-1030:0b22;1030:0b24-1030:0cc6;1030:0cc8-1030:0e28;1030:0e2a-1030:0e9c
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: ram */

void __cdecl16far FUN_1030_0a34(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  ulong uVar3;
  char cVar4;
  uint uVar5;
  uint uVar6;
  undefined1 extraout_AH;
  undefined1 extraout_AH_00;
  undefined1 uVar8;
  undefined4 *puVar7;
  uint in_DX;
  uint extraout_DX;
  uint extraout_DX_00;
  uint extraout_DX_01;
  uint extraout_DX_02;
  int extraout_DX_03;
  int iVar9;
  uint extraout_DX_04;
  undefined2 extraout_DX_05;
  undefined2 extraout_DX_06;
  undefined2 extraout_DX_07;
  int iVar10;
  undefined4 *puVar11;
  undefined2 uVar12;
  undefined2 uVar13;
  undefined2 uVar14;
  undefined2 unaff_SS;
  long lVar15;
  undefined4 uVar16;
  undefined4 local_638 [395];
  char local_9;
  char local_8;
  undefined1 local_7;
  undefined4 local_6;
  
  if (((int)DAT_1610_29f0 == 0x70e4) && (DAT_1610_29f0._2_2_ == 0x1608)) {
    cVar4 = '\x01';
  }
  else {
    cVar4 = '\0';
  }
  local_6 = CONCAT13(cVar4,(undefined3)local_6);
  if (cVar4 != '\0') {
    FUN_1038_020e(1);
    in_DX = extraout_DX;
  }
  local_9 = '\x01';
  if (-1 < DAT_1610_2d98) {
    FUN_1058_0b6a();
  }
  if ((*(byte *)0x9216 & 2) != 0) {
    FUN_1390_0722();
  }
  FUN_1030_0540();
  uVar12 = (undefined2)((ulong)DAT_1610_29f8 >> 0x10);
  if ((*(byte *)((int)DAT_1610_29f8 + 0x16f8) & 0x20) == 0) {
    lVar15 = (ulong)in_DX << 0x10;
  }
  else {
    lVar15 = FUN_14b0_0174((int)DAT_1610_29f8,uVar12);
  }
  uVar5 = (uint)((ulong)lVar15 >> 0x10);
  if ((int)lVar15 != 0) {
    FUN_14b0_01a0((int)DAT_1610_29f8,(int)((ulong)DAT_1610_29f8 >> 0x10));
    uVar5 = extraout_DX_00;
  }
  uVar12 = (undefined2)((ulong)DAT_1610_29f8 >> 0x10);
  if (*(char *)((int)DAT_1610_29f8 + 0x16ec) != '\0') {
    FUN_13a0_14ca((int)DAT_1610_29f8,uVar12);
    uVar5 = extraout_DX_01;
  }
  if ((*(char *)0x9146 == '\0') && (DAT_1610_2e1b == '\0')) {
    cVar4 = FUN_1190_0cf2();
    if (cVar4 != '\0') {
      FUN_1288_0afa();
    }
  }
  if (DAT_1610_2e14 == '\0') {
    cVar4 = FUN_1020_0e50((int)(undefined2 *)&DAT_1610_1434 + (int)DAT_1610_29f8,
                          (int)((ulong)DAT_1610_29f8 >> 0x10));
    uVar5 = extraout_DX_02;
    if ((cVar4 == '\0') || (DAT_1610_2e1b != '\0')) {
      FUN_1278_002e();
      DAT_1610_2e14 = '\x01';
    }
  }
  uVar12 = (undefined2)((ulong)DAT_1610_29f8 >> 0x10);
  if ((*(byte *)((int)DAT_1610_29f8 + 0x16f8) & 0x20) == 0) {
    lVar15 = (ulong)uVar5 << 0x10;
  }
  else {
    lVar15 = FUN_14b0_0174((int)DAT_1610_29f8,uVar12);
  }
  iVar9 = (int)((ulong)lVar15 >> 0x10);
  if (((int)lVar15 == 0) && ((DAT_1610_2e14 != '\0' || (DAT_1610_2e13 != '\0')))) {
    if (local_6._3_1_ != '\0') {
      cVar4 = FUN_1020_0e50((int)(undefined2 *)&DAT_1610_1434 + (int)DAT_1610_29f8,
                            (int)((ulong)DAT_1610_29f8 >> 0x10));
      iVar9 = extraout_DX_03;
      if (((cVar4 != '\0') && (*(char *)0x9146 != '\0')) && (DAT_1610_2e1b == '\0')) {
        uVar16 = FUN_1040_0952((int)DAT_1610_2a9c,(int)((ulong)DAT_1610_2a9c >> 0x10));
        iVar9 = (int)((ulong)uVar16 >> 0x10);
        if (((int)uVar16 < 2) &&
           (((DAT_1610_2e13 == '\0' || (DAT_1610_2b48._2_2_ != DAT_1610_2ada)) ||
            ((int)DAT_1610_2b48 != DAT_1610_2ad8)))) {
          uVar5 = FUN_1010_0410();
          iVar9 = iVar9 - (uint)(uVar5 < 600);
          local_6 = CONCAT22(iVar9,uVar5 - 600);
          if (((DAT_1610_0d70 < (long)local_6) && (_DAT_1610_2b50 < local_6)) &&
             (DAT_1610_2b4c < (long)local_6)) {
            FUN_1288_0a88();
            iVar9 = local_6._2_2_ + (uint)(0xfda7 < (uint)local_6);
            DAT_1610_0d70 = CONCAT22(iVar9,(uint)local_6 + 600);
          }
        }
      }
    }
    FUN_1030_0e9e();
  }
  if (DAT_1610_2e26 == '\0') {
    uVar12 = (undefined2)((ulong)DAT_1610_29f0 >> 0x10);
    iVar10 = (int)DAT_1610_29f0;
    if (0 < *(long *)(iVar10 + 0x3ae)) {
      uVar5 = FUN_1010_0410();
      local_6 = CONCAT22(iVar9,uVar5);
      uVar12 = (undefined2)((ulong)DAT_1610_29f0 >> 0x10);
      iVar10 = (int)DAT_1610_29f0;
      if ((iVar9 < *(int *)(iVar10 + 0x3b4)) ||
         ((iVar9 <= *(int *)(iVar10 + 0x3b4) && (uVar5 < *(uint *)(iVar10 + 0x3b2)))))
      goto code_r0x10300c49;
    }
    *(long *)(iVar10 + 0x3b2) = *(long *)(iVar10 + 0x3ae) + local_6;
    FUN_1038_008c(0xb);
    FUN_1038_0102((int)DAT_1610_29fc,(int)((ulong)DAT_1610_29fc >> 0x10));
    cVar4 = FUN_1020_0e50((int)(undefined2 *)&DAT_1610_1474 + (int)DAT_1610_29f8,
                          (int)((ulong)DAT_1610_29f8 >> 0x10));
    if (cVar4 == '\0') {
      FUN_1110_155e();
    }
  }
code_r0x10300c49:
  FUN_1030_0924();
  cVar4 = FUN_1030_0006((int)DAT_1610_29f0 + 0x14,(int)((ulong)DAT_1610_29f0 >> 0x10));
  if (cVar4 == '\0') {
    FUN_1030_0768();
    if ((*(byte *)0x9216 & 1) != 0) {
      FUN_1390_0722();
    }
  }
  else {
    FUN_1030_07c8((int)DAT_1610_29f8,(int)((ulong)DAT_1610_29f8 >> 0x10));
    uVar12 = (undefined2)((ulong)DAT_1610_29f8 >> 0x10);
    if ((*(byte *)((int)DAT_1610_29f8 + 0x16f8) & 0x60) == 0) {
      lVar15 = (ulong)extraout_DX_04 << 0x10;
    }
    else {
      lVar15 = FUN_14b0_02ee((int)DAT_1610_29f8,uVar12);
    }
    uVar5 = (uint)((ulong)lVar15 >> 0x10);
    if ((int)lVar15 == 0) {
      local_9 = '\0';
      cVar4 = FUN_1030_09c6();
      if (cVar4 != '\0') {
        if ((*(char *)((int)DAT_1610_29f8 + 0x1701) == '\0') &&
           (*(int *)((int)DAT_1610_29f0 + 0x7e) < 0)) {
          cVar4 = FUN_12d8_2536();
          if (cVar4 == '\0') {
            *(undefined1 *)((int)DAT_1610_29f0 + 0x397) = 1;
          }
        }
        else {
          uVar6 = FUN_1010_0410();
          uVar12 = (undefined2)((ulong)DAT_1610_29f0 >> 0x10);
          iVar9 = (int)DAT_1610_29f0;
          if ((uVar5 < *(uint *)(iVar9 + 0x84)) ||
             ((uVar5 <= *(uint *)(iVar9 + 0x84) && (uVar6 < *(uint *)(iVar9 + 0x82)))))
          goto LAB_1030_0dde;
          *(undefined2 *)(iVar9 + 0x80) = 0;
          uVar12 = (undefined2)((ulong)DAT_1610_29f0 >> 0x10);
          if (*(char *)((int)DAT_1610_29f0 + 0x38f) == '\0') goto LAB_1030_0dde;
          FUN_1038_0d48((int)DAT_1610_29f0 + 0x14,uVar12);
          cVar4 = FUN_1038_0e8c();
          if (cVar4 == '\0') goto LAB_1030_0dde;
          if (local_8 != '\0') {
            cVar4 = FUN_12d8_2536();
            if (cVar4 == '\0') {
              *(undefined1 *)((int)DAT_1610_29f0 + 0x397) = 1;
            }
            else {
              local_7 = 1;
            }
          }
          FUN_1030_0624(0);
          uVar13 = (undefined2)((ulong)DAT_1610_29f8 >> 0x10);
          uVar12 = extraout_DX_05;
          uVar8 = extraout_AH;
          if (*(char *)((int)DAT_1610_29f8 + 0x1704) != '\0') {
            FUN_1110_14d4((int)DAT_1610_29f8,uVar13);
            uVar12 = extraout_DX_06;
            uVar8 = extraout_AH_00;
          }
          if (*(char *)((int)DAT_1610_29f0 + 0x397) == '\0') {
            local_6 = CONCAT13(*(undefined1 *)((int)DAT_1610_29f8 + 0x1701),(undefined3)local_6);
            FUN_1018_0ee2(CONCAT11(uVar8,local_8));
            uVar12 = extraout_DX_07;
            if ((local_6._3_1_ & *(char *)((int)DAT_1610_29f8 + 0x1701) == '\0') != 0) {
              local_7 = 0;
            }
          }
          if (*(char *)((int)DAT_1610_29f0 + 0x397) == '\0') {
            *(undefined1 *)((int)DAT_1610_29f8 + 0x1701) = local_7;
          }
          if (*(char *)((int)DAT_1610_29f0 + 0x39a) != '\0') {
            uVar13 = FUN_1010_0410();
            uVar14 = (undefined2)((ulong)DAT_1610_29f0 >> 0x10);
            iVar9 = (int)DAT_1610_29f0;
            *(undefined2 *)(iVar9 + 0xa2) = uVar13;
            *(undefined2 *)(iVar9 + 0xa4) = uVar12;
          }
        }
        FUN_1038_00c4();
      }
    }
  }
LAB_1030_0dde:
  FUN_1110_0436();
  if (local_9 != '\0') {
    FUN_1020_04d0((int)DAT_1610_29f8,(int)((ulong)DAT_1610_29f8 >> 0x10));
    uVar12 = (undefined2)((ulong)DAT_1610_29f8 >> 0x10);
    iVar9 = (int)DAT_1610_29f8;
    uVar16 = *(undefined4 *)((int)(undefined2 *)&DAT_1610_1470 + iVar9);
    FUN_1018_06ae(iVar9,uVar12,0x70d4,0x1608,
                  *(undefined4 *)((int)(undefined2 *)&DAT_1610_146c + iVar9),(int)uVar16,
                  (int)((ulong)uVar16 >> 0x10),0x29);
    uVar12 = (undefined2)((ulong)DAT_1610_29f8 >> 0x10);
    if ((*(byte *)((int)DAT_1610_29f8 + 0x16f8) & 0x60) == 0) {
      iVar9 = 0;
    }
    else {
      iVar9 = FUN_14b0_02ee((int)DAT_1610_29f8,uVar12);
    }
    local_6 = CONCAT22(iVar9,(uint)local_6);
    if (iVar9 != 0) {
      cVar4 = FUN_1020_0e50((int)(undefined2 *)&DAT_1610_1484 + (int)DAT_1610_29f8,
                            (int)((ulong)DAT_1610_29f8 >> 0x10));
      if (cVar4 == '\0') {
        uVar12 = DAT_1610_29f8._2_2_;
        puVar7 = (undefined4 *)((int)DAT_1610_29f8 + 0xc78);
        puVar11 = local_638;
        for (iVar9 = 0x18c; iVar9 != 0; iVar9 = iVar9 + -1) {
          puVar2 = puVar11;
          puVar11 = puVar11 + 1;
          puVar1 = puVar7;
          puVar7 = puVar7 + 1;
          *puVar2 = *puVar1;
        }
        puVar11 = (undefined4 *)((int)DAT_1610_29f8 + 0xc78);
        puVar7 = (undefined4 *)((int)DAT_1610_29f8 + 0x648);
        for (iVar9 = 0x18c; iVar9 != 0; iVar9 = iVar9 + -1) {
          puVar2 = puVar11;
          puVar11 = puVar11 + 1;
          puVar1 = puVar7;
          puVar7 = puVar7 + 1;
          *puVar2 = *puVar1;
        }
        FUN_1018_0d46(0);
        uVar3 = (ulong)DAT_1610_29f8 >> 0x10;
        puVar7 = (undefined4 *)((int)DAT_1610_29f8 + 0xc78);
        puVar11 = local_638;
        for (iVar9 = 0x18c; iVar9 != 0; iVar9 = iVar9 + -1) {
          puVar2 = puVar7;
          puVar7 = puVar7 + 1;
          puVar1 = puVar11;
          puVar11 = puVar11 + 1;
          *puVar2 = *puVar1;
        }
      }
    }
  }
  return;
}


