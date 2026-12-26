
/* ==== FUN_11b8_1440 @ 11b8:1440 ==== 
 * signature: undefined __stdcall16far FUN_11b8_1440(void)
 * body: 11b8:1440-11b8:1530;11b8:1532-11b8:1656;11b8:1658-11b8:1660;11b8:1662-11b8:1ea0;11b8:1ea2-11b8:1eef
 */

/* WARNING: Restarted to delay deadcode elimination for space: ram */

undefined2 __stdcall16far
FUN_11b8_1440(undefined2 param_1,undefined2 param_2,ulong param_3,undefined4 param_4)

{
  long *plVar1;
  long *plVar2;
  ulong uVar3;
  undefined1 uVar4;
  char cVar5;
  int iVar6;
  long *plVar7;
  int iVar8;
  undefined2 uVar9;
  undefined1 extraout_AH;
  undefined2 uVar10;
  undefined4 *puVar11;
  int iVar12;
  int iVar13;
  long *plVar14;
  int iVar15;
  undefined2 uVar16;
  undefined2 uVar17;
  undefined2 unaff_SS;
  bool bVar18;
  long lVar19;
  undefined4 uVar20;
  undefined2 uVar21;
  undefined4 local_22;
  undefined4 local_1e;
  int *local_1a;
  undefined4 local_16;
  char local_11;
  undefined2 local_10;
  undefined4 local_e;
  undefined4 local_a;
  undefined4 local_6;
  
  local_a = (long *)(ulong)(uint3)local_a;
  local_1e = (undefined4 *)0x0;
  iVar6 = *(int *)((int)*(undefined4 *)*DAT_1610_29f0 + 0x20) * 0x166 + *DAT_1610_0cc8;
  local_16._2_2_ = ((int *)DAT_1610_0cc8)[1];
  plVar7 = (long *)(iVar6 + -0x146);
  uVar10 = (undefined2)param_3;
  uVar21 = (undefined2)(param_3 >> 0x10);
  uVar4 = FUN_1050_2096(1,uVar10,uVar21);
  local_a._0_3_ = CONCAT12(uVar4,(long *)local_a);
  local_11 = FUN_1050_2096(5,uVar10,uVar21);
  local_6._0_2_ = CONCAT11((param_3 & 0x40000) != 0,(char)local_6);
  cVar5 = FUN_1180_03a0((int)param_4,param_4._2_2_);
  if ((cVar5 == '\0') || (*(int *)((int)param_4 + 8) != 0)) {
    local_6 = CONCAT31(local_6._1_3_,1);
  }
  else {
    local_6 = (ulong)local_6._1_3_ << 8;
  }
  if ((param_3 & 0x400) != 0) {
    local_a = (long *)CONCAT13(1,(uint3)local_a);
  }
  DAT_1610_2ad0 = 0;
  if ((char)local_6 != '\0') {
    if (local_6._1_1_ == '\0') {
      *(undefined2 *)(iVar6 + -0x144) = 0;
      *(undefined2 *)plVar7 = 0;
    }
    else {
      DAT_1610_2ad0 = *plVar7;
    }
  }
  local_16 = (long *)CONCAT22(local_16._2_2_,plVar7);
  local_1a = (int *)0x0;
  DAT_1610_2d92 = 100;
  iVar8 = FUN_11b8_2508((int)param_4,param_4._2_2_);
  iVar6 = (int)local_6;
  uVar16 = (undefined2)((ulong)DAT_1610_29f0 >> 0x10);
  local_6._2_2_ = iVar8;
  if (iVar8 != 0) {
    iVar6 = FUN_14a0_0980((undefined4 *)DAT_1610_29f0,uVar16,iVar8);
    if (iVar6 != 0) {
      DAT_1610_2d6a = 0x59;
      goto LAB_11b8_1ea2;
    }
    goto LAB_11b8_1e0b;
  }
  bVar18 = local_6._1_1_ == '\0';
  local_6._0_2_ = iVar6;
  if (bVar18) {
    bVar18 = (char)local_6 == '\0';
    if (bVar18) goto LAB_11b8_1607;
    cVar5 = FUN_11c0_0d64((undefined4 *)DAT_1610_29f0,uVar16);
    while (cVar5 != '\0') {
      lVar19 = FUN_11c0_0d84(0,(undefined4 *)DAT_1610_29f0,(int)((ulong)DAT_1610_29f0 >> 0x10),
                             (int)param_4,param_4._2_2_,(int)DAT_1610_2a9c,
                             (int)((ulong)DAT_1610_2a9c >> 0x10));
      local_6._2_2_ = (int)((ulong)lVar19 >> 0x10);
      if (lVar19 == 0) break;
      cVar5 = FUN_13b0_08ee(lVar19);
    }
    iVar6 = FUN_1188_09b2((int)param_4,param_4._2_2_,0x1a);
    if (iVar6 == 0) {
      DAT_1610_2d6a = -0x2b;
    }
    else {
      DAT_1610_2ad0 = FUN_11c0_07f6(local_a._3_1_,0,0,(int)param_4,param_4._2_2_);
      uVar3 = (ulong)DAT_1610_2ad0 >> 0x10;
      if (DAT_1610_2ad0 != 0) {
        *(int *)local_16 = (int)DAT_1610_2ad0;
        *(undefined2 *)((int)(long *)local_16 + 2) = (int)uVar3;
        iVar8 = local_6._2_2_;
        goto LAB_11b8_15bb;
      }
    }
  }
  else {
LAB_11b8_15bb:
    local_6._2_2_ = iVar8;
    local_1a = (int *)FUN_1178_1242();
    DAT_1610_2d6a = FUN_1080_0dec((int)DAT_1610_2ad0,(int)((ulong)DAT_1610_2ad0 >> 0x10));
    if ((local_1a != (int *)0x0) && (cVar5 = FUN_1148_1958(), cVar5 == '\0')) {
      DAT_1610_2e18 = *(undefined1 *)((int)*(undefined4 *)local_1a + 0x1f);
LAB_11b8_1607:
      ((undefined4 *)DAT_1610_29f0)[2] = 0x400;
      uVar16 = (undefined2)((ulong)DAT_1610_29f0 >> 0x10);
      DAT_1610_2d6a =
           FUN_11b0_0756(CONCAT22(uVar16,(int)(undefined4 *)DAT_1610_29f0 + 0x4b),(int *)local_1a,
                         (int)((ulong)local_1a >> 0x10),uVar10,uVar21,(undefined4 *)DAT_1610_29f0,
                         uVar16);
      if (DAT_1610_2d6a == 0) {
        iVar6 = *(int *)((int)*(undefined4 *)local_1a + 2);
        uVar16 = (undefined2)((ulong)local_16 >> 0x10);
        *(int *)((long *)local_16 + 2) = iVar6;
        if (iVar6 < 0x4c1) {
          DAT_1610_2d6a = 0x3c;
        }
        else {
          uVar9 = *(undefined2 *)((int)*(undefined4 *)local_1a + 0x38);
          *(undefined2 *)
           ((int)*(undefined4 *)DAT_1610_0cc8 +
            *(int *)((int)*(undefined4 *)*DAT_1610_29f0 + 0x20) * 0x166 + 0x10) = uVar9;
          FUN_11b0_0554((int)param_4,param_4._2_2_,CONCAT11((char)((uint)uVar9 >> 8),local_a._2_1_),
                        (int)((long *)local_16)[2]);
          FUN_11b0_0450((int)((long *)local_16)[2]);
          local_16 = (long *)CONCAT22(((int *)DAT_1610_0cc8)[1],
                                      (long *)(*(int *)((int)*(undefined4 *)*DAT_1610_29f0 + 0x20) *
                                               0x166 + *DAT_1610_0cc8 + -0x146));
          if ((local_11 == '\0') && ((param_3 & 0x2000) != 0)) {
            local_1e = (undefined4 *)
                       FUN_1068_082c(1,*(int *)((int)*(undefined4 *)*DAT_1610_29f0 + 8) * 2,0);
            if (local_1e != (undefined4 *)0x0) {
              FUN_1010_0446(0,0,local_1e);
            }
            iVar8 = 1;
            uVar20 = *(undefined4 *)*DAT_1610_29f0;
            uVar16 = (undefined2)((ulong)uVar20 >> 0x10);
            iVar6 = local_6._2_2_;
            if (0 < *(int *)((int)uVar20 + 8)) {
              iVar15 = 0x18;
              local_6._2_2_ = 2;
              iVar6 = local_6._2_2_;
              local_6._2_2_ = 2;
              do {
                if (local_1e != (undefined4 *)0x0) {
                  *(undefined2 *)((int)*local_1e + local_6._2_2_ + -2) =
                       *(undefined2 *)(iVar15 + (int)uVar20 + 10);
                }
                *(undefined2 *)(iVar15 + (int)*(undefined4 *)*DAT_1610_29f0 + 10) = 0;
                iVar15 = iVar15 + 0x18;
                local_6._2_2_ = local_6._2_2_ + 2;
                iVar8 = iVar8 + 1;
                uVar20 = *(undefined4 *)*DAT_1610_29f0;
                uVar16 = (undefined2)((ulong)uVar20 >> 0x10);
              } while (iVar8 <= *(int *)((int)uVar20 + 8));
            }
            local_6._2_2_ = iVar6;
            if (local_1e != (undefined4 *)0x0) {
              FUN_1010_0474(0,0,(undefined4 *)local_1e,(int)((ulong)local_1e >> 0x10));
            }
          }
          iVar6 = *local_1a;
          iVar8 = ((int *)local_1a)[1];
          uVar16 = (undefined2)((ulong)DAT_1610_29f0 >> 0x10);
          puVar11 = (undefined4 *)DAT_1610_29f0;
          *(undefined4 *)((int)puVar11 + 0x6e) = *(undefined4 *)(iVar6 + 4);
          *(undefined4 *)((int)puVar11 + 0x72) = *(undefined4 *)(iVar6 + 8);
          *(undefined2 *)((undefined4 *)DAT_1610_29f0 + 0x19) =
               *(undefined2 *)((int)*(undefined4 *)local_1a + 0x1c);
          DAT_1610_2d92 = 0x8c;
          local_10 = 1;
          local_22 = *(undefined4 *)*DAT_1610_29f0;
          iVar8 = (int)((ulong)local_22 >> 0x10);
          iVar6 = (int)local_22;
          if (0 < *(int *)(iVar6 + 8)) {
            iVar13 = 0x18;
            iVar15 = 1;
            do {
              iVar6 = iVar6 + iVar13;
              local_6._2_2_ = iVar8;
              if (*(char *)(iVar6 + 0x10) == '\0') {
                local_a = (long *)*(undefined4 *)(iVar6 + 4);
                local_e = CONCAT22(*(undefined2 *)(iVar6 + 0xc),*(undefined2 *)(iVar6 + 0xe));
                if (iVar13 != 0x18) {
                  *(long *)(*(int *)((int)local_22 + iVar13 + 8) * 0x166 + *DAT_1610_0cc8 + -0x146)
                       = DAT_1610_2ad0;
                  *(undefined2 *)
                   (*(int *)((int)*(undefined4 *)*DAT_1610_29f0 + iVar13 + 8) * 0x166 +
                    *DAT_1610_0cc8 + -0x13e) = *(undefined2 *)((int)*(undefined4 *)local_1a + 2);
                  *(undefined2 *)
                   (*(int *)((int)*(undefined4 *)*DAT_1610_29f0 + iVar13 + 8) * 0x166 +
                    *DAT_1610_0cc8 + 0x10) = *(undefined2 *)((int)*(undefined4 *)local_1a + 0x38);
                  uVar20 = *(undefined4 *)
                            (*(int *)((int)*(undefined4 *)*DAT_1610_29f0 + iVar13 + 8) * 0x166 +
                             *DAT_1610_0cc8 + -0x22);
                  FUN_1058_0a5e((int)uVar20,(int)((ulong)uVar20 >> 0x10));
                  uVar20 = *(undefined4 *)
                            (*(int *)((int)*(undefined4 *)*DAT_1610_29f0 + iVar13 + 8) * 0x166 +
                             *DAT_1610_0cc8 + -0x1e);
                  FUN_1058_0a5e((int)uVar20,(int)((ulong)uVar20 >> 0x10));
                  iVar6 = ((int *)DAT_1610_0cc8)[1];
                  uVar16 = (undefined2)((ulong)*(undefined4 *)*DAT_1610_29f0 >> 0x10);
                  iVar8 = (int)*(undefined4 *)*DAT_1610_29f0;
                  iVar12 = *(int *)(iVar8 + iVar13 + 8) * 0x166 + *DAT_1610_0cc8;
                  uVar20 = *(undefined4 *)(*(int *)(iVar8 + 0x20) * 0x166 + *DAT_1610_0cc8 + -0x22);
                  uVar20 = FUN_1098_0000(1,(int)uVar20,(int)((ulong)uVar20 >> 0x10));
                  *(undefined2 *)(iVar12 + -0x22) = (int)uVar20;
                  *(undefined2 *)(iVar12 + -0x20) = (int)((ulong)uVar20 >> 0x10);
                  iVar6 = ((int *)DAT_1610_0cc8)[1];
                  uVar16 = (undefined2)((ulong)*(undefined4 *)*DAT_1610_29f0 >> 0x10);
                  iVar8 = (int)*(undefined4 *)*DAT_1610_29f0;
                  iVar12 = *(int *)(iVar8 + iVar13 + 8) * 0x166 + *DAT_1610_0cc8;
                  uVar20 = *(undefined4 *)(*(int *)(iVar8 + 0x20) * 0x166 + *DAT_1610_0cc8 + -0x1e);
                  uVar20 = FUN_1098_0000(1,(int)uVar20,(int)((ulong)uVar20 >> 0x10));
                  *(undefined2 *)(iVar12 + -0x1e) = (int)uVar20;
                  *(undefined2 *)(iVar12 + -0x1c) = (int)((ulong)uVar20 >> 0x10);
                }
                FUN_11b0_0190(local_e,(long *)local_a,(int)((ulong)local_a >> 0x10),
                              *(undefined2 *)((int)*(undefined4 *)local_1a + 2),(int)DAT_1610_2ad0,
                              (int)((ulong)DAT_1610_2ad0 >> 0x10),iVar15);
              }
              iVar13 = iVar13 + 0x18;
              iVar15 = iVar15 + 1;
              local_22 = *(undefined4 *)*DAT_1610_29f0;
              iVar8 = (int)((ulong)local_22 >> 0x10);
              iVar6 = (int)local_22;
            } while (iVar15 <= *(int *)(iVar6 + 8));
          }
          cVar5 = FUN_1148_1958();
          if (cVar5 == '\0') {
            FUN_1068_0546(1,(undefined4 *)DAT_1610_29f0 + 4,(int)((ulong)DAT_1610_29f0 >> 0x10));
            uVar20 = FUN_1178_1242();
            uVar16 = (undefined2)((ulong)DAT_1610_29f0 >> 0x10);
            puVar11 = (undefined4 *)DAT_1610_29f0;
            *(int *)(puVar11 + 4) = (int)uVar20;
            *(undefined2 *)((int)puVar11 + 0x12) = (int)((ulong)uVar20 >> 0x10);
            DAT_1610_2d6a = FUN_1080_0dec((int)DAT_1610_2ad0,(int)((ulong)DAT_1610_2ad0 >> 0x10));
            *(undefined4 *)((int)(undefined4 *)DAT_1610_29f0 + 0x56) =
                 *(undefined4 *)((int)*(undefined4 *)local_1a + 0x4c);
            uVar20 = *(undefined4 *)((int)(undefined4 *)DAT_1610_29f0 + 0x56);
            FUN_1068_0128((int)uVar20,(int)((ulong)uVar20 >> 0x10),(int)DAT_1610_29f8 + 0x12bc,
                          (int)((ulong)DAT_1610_29f8 >> 0x10));
            ((undefined4 *)DAT_1610_29f0)[0xf] =
                 *(undefined4 *)((int)*(undefined4 *)local_1a + 0x48);
            uVar20 = FUN_11b0_04a0((int)((undefined4 *)DAT_1610_29f0)[2],
                                   (int)((ulong)((undefined4 *)DAT_1610_29f0)[2] >> 0x10),
                                   (long *)local_16,(int)((ulong)local_16 >> 0x10));
            uVar16 = (undefined2)((ulong)DAT_1610_29f0 >> 0x10);
            puVar11 = (undefined4 *)DAT_1610_29f0;
            *(int *)(puVar11 + 3) = (int)uVar20;
            *(undefined2 *)((int)puVar11 + 0xe) = (int)((ulong)uVar20 >> 0x10);
            if (local_11 == '\0') {
              local_e = CONCAT22(local_e._2_2_,1);
              iVar8 = (int)((ulong)*(undefined4 *)*DAT_1610_29f0 >> 0x10);
              iVar6 = (int)*(undefined4 *)*DAT_1610_29f0;
              if (0 < *(int *)(iVar6 + 8)) {
                local_e = 0x180001;
                do {
                  iVar6 = iVar6 + local_e._2_2_;
                  local_6._0_2_ = iVar6 + -4;
                  local_6._2_2_ = iVar8;
                  if (*(char *)(iVar6 + 0x10) == '\0') {
                    iVar8 = *(int *)(iVar6 + 8) * 0x166 + *DAT_1610_0cc8;
                    iVar6 = ((int *)DAT_1610_0cc8)[1];
                    plVar7 = (long *)(iVar8 + -0x146);
                    local_a = (long *)CONCAT22(iVar6,plVar7);
                    if (local_e._2_2_ != 0x18) {
                      plVar14 = (long *)local_16;
                      for (iVar15 = 3; iVar15 != 0; iVar15 = iVar15 + -1) {
                        plVar2 = plVar7;
                        plVar7 = plVar7 + 1;
                        plVar1 = plVar14;
                        plVar14 = plVar14 + 1;
                        *plVar2 = *plVar1;
                      }
                      *(int *)plVar7 = (int)*plVar14;
                      *(undefined4 *)(iVar8 + -0x142) = 0;
                      uVar16 = local_16._2_2_;
                      uVar9 = FUN_1198_083a();
                      uVar17 = (undefined2)((ulong)local_a >> 0x10);
                      *(undefined2 *)((int)(long *)local_a + 10) = uVar9;
                      *(undefined2 *)((long *)local_a + 3) = uVar16;
                    }
                    FUN_11b0_09e4();
                  }
                  local_e._0_2_ = (int)local_e + 1;
                  local_e = CONCAT22(local_e._2_2_ + 0x18,(int)local_e);
                  iVar8 = (int)((ulong)*(undefined4 *)*DAT_1610_29f0 >> 0x10);
                  iVar6 = (int)*(undefined4 *)*DAT_1610_29f0;
                } while ((int)local_e <= *(int *)(iVar6 + 8));
              }
              if (DAT_1610_2d6a != 0) goto LAB_11b8_1ea2;
            }
            cVar5 = FUN_1148_1958();
            if (cVar5 == '\0') {
              if ((*(char *)((int)*(undefined4 *)local_1a + 0x1e) == '\0') ||
                 (*(char *)0x913c != '\0')) {
                DAT_1610_2d92 = 0x9b;
                iVar8 = 1;
                iVar15 = (int)((ulong)*(undefined4 *)*DAT_1610_29f0 >> 0x10);
                iVar6 = (int)*(undefined4 *)*DAT_1610_29f0;
                if (0 < *(int *)(iVar6 + 8)) {
                  iVar13 = 0x18;
                  do {
                    iVar6 = iVar6 + iVar13;
                    local_6._0_2_ = iVar6 + -4;
                    local_6._2_2_ = iVar15;
                    if (*(char *)(iVar6 + 0x10) == '\0') {
                      FUN_11b8_139c(((undefined4 *)DAT_1610_29f0)[3],(int)*(undefined4 *)(iVar6 + 4)
                                    ,(int)((ulong)*(undefined4 *)(iVar6 + 4) >> 0x10),
                                    *(int *)(iVar6 + 8) * 0x166 + *DAT_1610_0cc8 + -0x146,
                                    ((int *)DAT_1610_0cc8)[1],(int)param_4,param_4._2_2_);
                      cVar5 = FUN_1148_1958();
                      if (cVar5 != '\0') goto LAB_11b8_1ea2;
                      FUN_11b8_1400((int)*(undefined4 *)((int)local_6 + 8),
                                    (int)((ulong)*(undefined4 *)((int)local_6 + 8) >> 0x10),iVar8,
                                    (long *)local_16,(int)((ulong)local_16 >> 0x10));
                      cVar5 = FUN_1148_1958();
                      if (cVar5 != '\0') goto LAB_11b8_1ea2;
                    }
                    iVar13 = iVar13 + 0x18;
                    iVar8 = iVar8 + 1;
                    iVar15 = (int)((ulong)*(undefined4 *)*DAT_1610_29f0 >> 0x10);
                    iVar6 = (int)*(undefined4 *)*DAT_1610_29f0;
                  } while (iVar8 <= *(int *)(iVar6 + 8));
                }
                if (local_11 == '\0') {
                  DAT_1610_2d92 = 0xa0;
                  cVar5 = FUN_1050_2096(0,uVar10,uVar21);
                  if (cVar5 != '\0') {
                    FUN_10d0_0638((int *)local_1a,(int)((ulong)local_1a >> 0x10));
                    cVar5 = FUN_1148_1958();
                    if (cVar5 != '\0') goto LAB_11b8_1ea2;
                  }
                  DAT_1610_2d92 = 0xaa;
                  FUN_10d0_0620(*(undefined2 *)((int)*(undefined4 *)local_1a + 0x36));
                  uVar16 = *(undefined2 *)((int)*(undefined4 *)local_1a + 0x1a);
                  cVar5 = FUN_1050_2096(6,uVar10,uVar21);
                  if (cVar5 == '\0') {
                    FUN_10d0_060c(uVar16);
                  }
                  *(undefined2 *)((int)(undefined4 *)DAT_1610_29f0 + 0x62) =
                       *(undefined2 *)((int)*(undefined4 *)local_1a + 0x1c);
                  DAT_1610_2d92 = 0xb4;
                  FUN_10d0_0660((int)DAT_1610_29f8 + 8,(int)((ulong)DAT_1610_29f8 >> 0x10),
                                (int)DAT_1610_2ad0,(int)((ulong)DAT_1610_2ad0 >> 0x10),
                                (int)((long *)local_16)[2]);
                  cVar5 = FUN_1148_1958();
                  if (cVar5 == '\0') {
                    DAT_1610_2d92 = 200;
                    FUN_11b0_03e0();
                    cVar5 = FUN_1148_1958();
                    if (cVar5 == '\0') {
                      DAT_1610_2d92 = 0xd7;
                      FUN_11b0_04ea((int)((long *)local_16)[2]);
                      cVar5 = FUN_1148_1958();
                      if (cVar5 == '\0') goto LAB_11b8_1cfd;
                    }
                  }
                }
                else {
LAB_11b8_1cfd:
                  DAT_1610_2d92 = 0xdc;
                  local_6._2_2_ = 0;
                  iVar8 = 1;
                  iVar15 = (int)((ulong)*(undefined4 *)*DAT_1610_29f0 >> 0x10);
                  iVar6 = (int)*(undefined4 *)*DAT_1610_29f0;
                  if (0 < *(int *)(iVar6 + 8)) {
                    local_a = (long *)CONCAT22(0x18,(long *)local_a);
                    iVar13 = 0x18;
                    do {
                      iVar6 = iVar6 + iVar13;
                      local_6._0_2_ = iVar6 + -4;
                      local_6._2_2_ = iVar15;
                      if (*(char *)(iVar6 + 0x10) == '\0') {
                        FUN_1198_01f2(*(undefined2 *)(iVar6 + 0xe),*(undefined2 *)(iVar6 + 0xc),
                                      iVar8,0,(int)((long *)local_16)[2]);
                      }
                      iVar13 = iVar13 + 0x18;
                      iVar8 = iVar8 + 1;
                      iVar15 = (int)((ulong)*(undefined4 *)*DAT_1610_29f0 >> 0x10);
                      iVar6 = (int)*(undefined4 *)*DAT_1610_29f0;
                    } while (iVar8 <= *(int *)(iVar6 + 8));
                  }
                  cVar5 = FUN_1148_1958();
                  if (cVar5 == '\0') {
                    DAT_1610_2d92 = 0xde;
                    DAT_1610_2d6a =
                         FUN_11b8_04b4((undefined4 *)DAT_1610_29f0,
                                       (int)((ulong)DAT_1610_29f0 >> 0x10));
                    cVar5 = FUN_1148_1958();
                    if (cVar5 == '\0') {
                      DAT_1610_2d92 = 0xe1;
                      if (*(char *)0x913c != '\0') {
                        FUN_1198_0288();
                        cVar5 = FUN_1148_1958();
                        if (cVar5 != '\0') goto LAB_11b8_1ea2;
                      }
                      if (local_11 == '\0') {
                        FUN_1198_02dc();
                      }
                      DAT_1610_2d92 = 0xf0;
                      if (local_11 == '\0') {
                        iVar6 = *local_1a;
                        iVar8 = ((int *)local_1a)[1];
                        uVar16 = (undefined2)((ulong)DAT_1610_29f8 >> 0x10);
                        iVar15 = (int)DAT_1610_29f8;
                        *(undefined4 *)(iVar15 + 0x12a8) = *(undefined4 *)(iVar6 + 0x2c);
                        *(undefined4 *)(iVar15 + 0x12ac) = *(undefined4 *)(iVar6 + 0x30);
                        DAT_1610_2d90 = *(undefined2 *)((int)*(undefined4 *)local_1a + 0x26);
                        cVar5 = FUN_1148_1958();
                        if (cVar5 != '\0') goto LAB_11b8_1ea2;
                      }
LAB_11b8_1e0b:
                      DAT_1610_2d92 = 0xfa;
                      FUN_1068_0546(0,&local_1a,unaff_SS);
                      uVar4 = 0;
                      if (local_1e._2_2_ != 0 || (undefined4 *)local_1e != (undefined4 *)0x0) {
                        FUN_1010_0446(0,0,(undefined4 *)local_1e,local_1e._2_2_);
                        local_6 = CONCAT22(1,(int)local_6);
                        uVar20 = local_6;
                        local_22._2_2_ = (undefined2)((ulong)*(undefined4 *)*DAT_1610_29f0 >> 0x10);
                        iVar6 = (int)*(undefined4 *)*DAT_1610_29f0;
                        if (0 < *(int *)(iVar6 + 8)) {
                          iVar15 = 2;
                          iVar8 = 0x18;
                          local_6._2_2_ = 1;
                          do {
                            *(undefined2 *)(iVar8 + iVar6 + 10) =
                                 *(undefined2 *)((int)*local_1e + iVar15 + -2);
                            iVar15 = iVar15 + 2;
                            iVar8 = iVar8 + 0x18;
                            local_6._2_2_ = local_6._2_2_ + 1;
                            local_22._2_2_ =
                                 (undefined2)((ulong)*(undefined4 *)*DAT_1610_29f0 >> 0x10);
                            iVar6 = (int)*(undefined4 *)*DAT_1610_29f0;
                          } while (local_6._2_2_ <= *(int *)(iVar6 + 8));
                        }
                        local_6 = uVar20;
                        FUN_1010_0474(0,0,(undefined4 *)local_1e,(int)((ulong)local_1e >> 0x10));
                        FUN_1058_0a5e((undefined4 *)local_1e,(int)((ulong)local_1e >> 0x10));
                        uVar4 = extraout_AH;
                      }
                      local_6._3_1_ = 1;
                      goto LAB_11b8_1ee7;
                    }
                  }
                }
              }
              else {
                DAT_1610_2d6a = 0x12;
              }
            }
          }
        }
      }
    }
  }
LAB_11b8_1ea2:
  if (DAT_1610_2d6a == 0) {
    DAT_1610_2d6a = 0xc;
  }
  FUN_1068_0546(0,&local_1a,unaff_SS);
  FUN_1068_0546(0,&local_1e,unaff_SS);
  uVar10 = FUN_1050_2096(0x11,uVar10,uVar21);
  iVar6 = DAT_1610_2d6a;
  if ((char)uVar10 == '\0') {
    uVar10 = FUN_1198_0124();
  }
  uVar4 = (undefined1)((uint)uVar10 >> 8);
  local_6._3_1_ = 0;
  DAT_1610_2d6a = iVar6;
LAB_11b8_1ee7:
  return CONCAT11(uVar4,local_6._3_1_);
}


