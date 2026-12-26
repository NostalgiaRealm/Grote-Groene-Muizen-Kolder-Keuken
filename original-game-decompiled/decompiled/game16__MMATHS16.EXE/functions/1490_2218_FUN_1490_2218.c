
/* ==== FUN_1490_2218 @ 1490:2218 ==== 
 * signature: undefined __stdcall16far FUN_1490_2218(void)
 * body: 1490:2218-1490:22a2;1490:22a4-1490:245c;1490:245e-1490:2554;1490:2556-1490:265e;1490:2660-1490:295e;1490:2960-1490:29b8;1490:29ba-1490:2a58
 */

/* WARNING: Restarted to delay deadcode elimination for space: ram */

undefined2 __stdcall16far
FUN_1490_2218(ulong param_1,undefined4 param_2,undefined2 param_3,uint param_4,undefined4 param_5,
             long *param_6)

{
  undefined1 uVar1;
  char cVar2;
  undefined2 uVar3;
  int iVar4;
  undefined4 *puVar6;
  undefined1 extraout_AH;
  undefined2 uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  undefined2 uVar12;
  undefined2 uVar13;
  undefined2 unaff_SS;
  long lVar14;
  undefined4 uVar15;
  undefined2 uVar16;
  undefined1 local_14e [262];
  undefined1 local_48 [20];
  undefined1 local_34 [2];
  undefined4 local_32;
  undefined4 local_2e;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 local_18;
  char local_13;
  undefined2 local_12;
  char local_10;
  char local_f;
  undefined2 local_e;
  undefined2 local_c;
  undefined4 local_a;
  undefined4 local_6;
  int iVar5;
  
  local_18 = 0;
  local_6 = (undefined4 *)0x0;
  DAT_1610_2d6a = 0;
  DAT_1610_2d92 = 10;
  local_10 = param_1._2_2_ != 0 || (int)param_1 != 0;
  local_a = CONCAT31(CONCAT21(local_a._2_2_,(param_4 & 0x10) != 0),(param_4 & 0x40) != 0);
  local_f = (param_4 & 0x80) != 0;
  iVar8 = (int)param_5;
  uVar12 = (undefined2)((ulong)param_5 >> 0x10);
  cVar2 = FUN_1180_03a0(iVar8,uVar12);
  uVar13 = (undefined2)param_2;
  uVar16 = (undefined2)((ulong)param_2 >> 0x10);
  if (((cVar2 == '\0') || (*(int *)(iVar8 + 8) != 0)) &&
     (cVar2 = FUN_1198_126c(uVar13,uVar16,iVar8,uVar12), cVar2 != '\0')) {
    local_13 = '\x01';
  }
  else {
    local_13 = '\0';
  }
  if (local_10 != '\0') {
    cVar2 = FUN_1490_21f0((int)param_1,param_1._2_2_);
joined_r0x149022bb:
    if (cVar2 != '\0') goto LAB_1490_22c2;
LAB_1490_2484:
    param_1._0_2_ = (int)local_18;
    goto LAB_1490_26d0;
  }
  if ((local_13 != '\0') && (*param_6 != 0)) {
    cVar2 = FUN_1490_21f0((int)*param_6,(int)((ulong)*param_6 >> 0x10));
    goto joined_r0x149022bb;
  }
LAB_1490_22c2:
  FUN_1400_1178(0xffff,0x7fff);
  FUN_1250_0f26(0x9172,0x1608);
  FUN_1490_1efc(uVar13,uVar16);
  FUN_1490_1ff8((-(uint)(local_f == '\0') & 0xfffe) + 3,1,local_48,unaff_SS);
  local_a = CONCAT22(1,(undefined2)local_a);
  uVar15 = local_a;
  uVar12 = (undefined2)((ulong)*(undefined4 *)*DAT_1610_29f0 >> 0x10);
  iVar8 = (int)*(undefined4 *)*DAT_1610_29f0;
  if (0 < *(int *)(iVar8 + 8)) {
    iVar11 = 0x18;
    local_a._2_2_ = 1;
    iVar10 = local_a._2_2_;
    local_a = uVar15;
    do {
      local_6 = (undefined4 *)CONCAT22(uVar12,(undefined4 *)(iVar8 + iVar11 + -4));
      if ((*(char *)(iVar8 + iVar11 + 0x10) == '\0') || (local_f != '\0')) {
        FUN_1490_1ff8(0,iVar10,local_34,unaff_SS);
        uVar15 = *(undefined4 *)
                  (*(int *)((undefined4 *)local_6 + 3) * 0x166 + *DAT_1610_0cc8 + -0x13c);
        FUN_1600_46e0(local_2e,(int)local_32,(int)((ulong)local_32 >> 0x10),(int)uVar15,
                      (int)((ulong)uVar15 >> 0x10));
        uVar12 = (undefined2)((ulong)local_6 >> 0x10);
        *(undefined2 *)((undefined4 *)local_6 + 4) = local_32._2_2_;
        *(undefined2 *)((int)(undefined4 *)local_6 + 0x12) = local_2e._2_2_;
      }
      iVar11 = iVar11 + 0x18;
      iVar10 = iVar10 + 1;
      uVar12 = (undefined2)((ulong)*(undefined4 *)*DAT_1610_29f0 >> 0x10);
      iVar8 = (int)*(undefined4 *)*DAT_1610_29f0;
    } while (iVar10 <= *(int *)(iVar8 + 8));
  }
  if ((*(int *)((undefined4 *)DAT_1610_29f0 + 0x10) != -1) && (local_10 == '\0')) {
    FUN_1488_0080(*(int *)((undefined4 *)DAT_1610_29f0 + 0x10));
  }
  if ((local_10 == '\0') || (local_18 = param_1, *param_6 == 0)) {
    if (*param_6 != 0) {
      if (local_13 != '\0') {
        local_12 = 1;
        DAT_1610_2d92 = 0x5a;
        FUN_1490_0038((int)*param_6,(int)((ulong)*param_6 >> 0x10));
        if (DAT_1610_2d6a == 0) {
          DAT_1610_2d92 = 0x5d;
          FUN_1490_020e();
          if (DAT_1610_2d6a == 0) {
            DAT_1610_2d92 = 100;
            uVar1 = (undefined1)((uint)local_48 >> 8);
            FUN_1490_1d3c(0x10001,CONCAT11(uVar1,(undefined1)local_a),CONCAT11(uVar1,local_a._1_1_),
                          local_48,unaff_SS,(int)*param_6,(int)((ulong)*param_6 >> 0x10));
            if (DAT_1610_2d6a == 0) {
              DAT_1610_2d92 = 0x6e;
              if ((int)((long *)param_6)[2] < 0x4c1) {
                FUN_1490_0b58();
              }
              else {
                FUN_1490_08fc();
              }
              if (DAT_1610_2d6a == 0) {
                DAT_1610_2d92 = 0x78;
                DAT_1610_2d6a = FUN_1488_1186((int)*param_6,(int)((ulong)*param_6 >> 0x10));
              }
            }
          }
        }
        goto LAB_1490_2484;
      }
      DAT_1610_2d92 = 0x82;
      local_6 = (undefined4 *)FUN_11c0_0118(uVar13,uVar16);
      uVar15 = FUN_11a8_033a(0,0,0x3933,0x4d56);
      param_1._0_2_ = (int)uVar15;
      local_18 = CONCAT22((int)((ulong)uVar15 >> 0x10),(int)local_18);
      FUN_10c8_10e6(*param_6);
      DAT_1610_2d6a = FUN_1388_0ec6();
      if (DAT_1610_2d6a != 0) goto LAB_1490_26d0;
      goto LAB_1490_259f;
    }
    local_12 = 0;
    local_6 = (undefined4 *)FUN_11c0_0118(uVar13,uVar16);
    FUN_1398_03e8(local_6);
    FUN_11c0_002e((undefined4 *)local_6,(int)((ulong)local_6 >> 0x10));
    lVar14 = FUN_1488_0ffa();
    param_1._0_2_ = (int)lVar14;
    local_18 = CONCAT22((int)((ulong)lVar14 >> 0x10),(int)local_18);
    if ((DAT_1610_2d6a != 0) || (lVar14 == 0)) goto LAB_1490_26d0;
    uVar1 = (undefined1)((uint)local_48 >> 8);
    DAT_1610_2d6a =
         FUN_1490_2130(0,1,CONCAT11(uVar1,(undefined1)local_a),CONCAT11(uVar1,local_a._1_1_),
                       local_48,unaff_SS,lVar14,(long *)param_6,param_6._2_2_);
    if (DAT_1610_2d6a != 0) goto LAB_1490_26d0;
  }
  else {
LAB_1490_259f:
    local_12 = 2;
    FUN_1490_0038((int)*param_6,(int)((ulong)*param_6 >> 0x10));
    DAT_1610_2d92 = 0x85;
    FUN_1490_020e();
    if (DAT_1610_2d6a != 0) goto LAB_1490_26d0;
    DAT_1610_2d92 = 0x8c;
    DAT_1610_2d6a =
         FUN_1388_16b0((int)param_1,local_18._2_2_,(int)*param_6,(int)((ulong)*param_6 >> 0x10));
    if (DAT_1610_2d6a != 0) goto LAB_1490_26d0;
    iVar8 = (int)param_1;
    uVar12 = local_18._2_2_;
    uVar15 = FUN_1078_0fe8((int)*param_6,(int)((ulong)*param_6 >> 0x10));
    FUN_10c8_10f4(uVar15,iVar8,uVar12);
    DAT_1610_2d92 = 0x96;
    uVar1 = (undefined1)((uint)local_48 >> 8);
    FUN_1490_1d3c(0x20001,CONCAT11(uVar1,(undefined1)local_a),CONCAT11(uVar1,local_a._1_1_),local_48
                  ,unaff_SS,(int)param_1,local_18._2_2_);
    if (DAT_1610_2d6a != 0) goto LAB_1490_26d0;
    if ((int)((long *)param_6)[2] < 0x4c1) {
      DAT_1610_2d92 = 0xa0;
      FUN_1490_0b58();
    }
    else {
      DAT_1610_2d92 = 0xaa;
      FUN_1490_06e2(local_10,1,local_48,unaff_SS,(int)param_1,local_18._2_2_,(int)*param_6,
                    (int)((ulong)*param_6 >> 0x10));
    }
    if (DAT_1610_2d6a != 0) goto LAB_1490_26d0;
    DAT_1610_2d92 = 0xbe;
    local_18._2_2_ = (int)(local_18 >> 0x10);
    uVar12 = local_18._2_2_;
    DAT_1610_2d6a = FUN_1488_1186((int)param_1,uVar12);
    if ((DAT_1610_2d6a != 0) || (local_10 != '\0')) goto LAB_1490_26d0;
    FUN_10c8_0f00((int)*param_6,(int)((ulong)*param_6 >> 0x10));
    FUN_10c8_0b38((int)*param_6,(int)((ulong)*param_6 >> 0x10));
  }
  *(int *)param_6 = (int)param_1;
  *(undefined2 *)((int)(long *)param_6 + 2) = local_18._2_2_;
  local_18 = local_18 & 0xffff;
  param_1._0_2_ = 0;
LAB_1490_26d0:
  uVar12 = (undefined2)((ulong)*(undefined4 *)*DAT_1610_29f0 >> 0x10);
  iVar8 = (int)*(undefined4 *)*DAT_1610_29f0;
  if (0 < *(int *)(iVar8 + 8)) {
    local_18 = CONCAT22(local_18._2_2_,(int)param_1);
    local_c = 0x18;
    local_e = 1;
    iVar11 = 0x18;
    iVar10 = 1;
    do {
      iVar8 = iVar8 + iVar11;
      local_6 = (undefined4 *)CONCAT22(uVar12,(undefined4 *)(iVar8 + -4));
      if (((*(char *)(iVar8 + 0x10) == '\0') || (local_f != '\0')) &&
         (*(char *)(iVar8 + 0x10) == '\0')) {
        if (*param_6 == 0) {
          uVar7 = local_18._2_2_;
          uVar3 = (int)local_18;
        }
        else {
          uVar7 = *(undefined2 *)((int)(long *)param_6 + 2);
          uVar3 = (int)*param_6;
        }
        local_a = CONCAT22(uVar7,uVar3);
        uVar15 = *(undefined4 *)(*(int *)(iVar8 + 8) * 0x166 + *DAT_1610_0cc8 + -0x142);
        FUN_1548_0294(DAT_1610_2d6a,local_12,local_a,(int)uVar15,(int)((ulong)uVar15 >> 0x10),
                      (int)DAT_1610_29fc,(int)((ulong)DAT_1610_29fc >> 0x10));
      }
      iVar11 = iVar11 + 0x18;
      iVar10 = iVar10 + 1;
      uVar12 = (undefined2)((ulong)*(undefined4 *)*DAT_1610_29f0 >> 0x10);
      iVar8 = (int)*(undefined4 *)*DAT_1610_29f0;
    } while (iVar10 <= *(int *)(iVar8 + 8));
    param_1._0_2_ = (int)local_18;
  }
  if (DAT_1610_2d6a == 0) {
    FUN_1490_081c(local_48,unaff_SS);
    if (local_10 == '\0') {
      FUN_1198_00ea((undefined4 *)DAT_1610_29f0 + 0x10,(int)((ulong)DAT_1610_29f0 >> 0x10));
    }
    FUN_11a8_117a(local_14e,unaff_SS,uVar13,uVar16);
    iVar10 = 1;
    uVar13 = (undefined2)((ulong)*(undefined4 *)*DAT_1610_29f0 >> 0x10);
    iVar8 = (int)*(undefined4 *)*DAT_1610_29f0;
    if (0 < *(int *)(iVar8 + 8)) {
      iVar11 = 0x18;
      do {
        iVar9 = ((int *)DAT_1610_0cc8)[1];
        iVar5 = (int)*(undefined4 *)DAT_1610_0cc8;
        iVar4 = iVar5 + *(int *)(iVar8 + iVar11 + 8) * 0x166;
        puVar6 = (undefined4 *)(iVar4 + -0x146);
        local_6 = (undefined4 *)CONCAT22((int)((ulong)*(undefined4 *)DAT_1610_0cc8 >> 0x10),puVar6);
        if (*(char *)(iVar8 + iVar11 + 0x10) == '\0') {
          *puVar6 = *(undefined4 *)(*(int *)(iVar8 + 0x20) * 0x166 + iVar5 + -0x146);
          *(undefined2 *)(iVar4 + -0x13e) = 0x4c1;
          uVar15 = *(undefined4 *)
                    (*(int *)((int)*(undefined4 *)*DAT_1610_29f0 + iVar11 + 8) * 0x166 +
                     *DAT_1610_0cc8 + -0x22);
          FUN_1058_0a5e((int)uVar15,(int)((ulong)uVar15 >> 0x10));
          uVar15 = *(undefined4 *)
                    (*(int *)((int)*(undefined4 *)*DAT_1610_29f0 + iVar11 + 8) * 0x166 +
                     *DAT_1610_0cc8 + -0x1e);
          FUN_1058_0a5e((int)uVar15,(int)((ulong)uVar15 >> 0x10));
          uVar15 = FUN_11a8_0ee4(local_14e,unaff_SS);
          iVar8 = ((int *)DAT_1610_0cc8)[1];
          iVar9 = *(int *)((int)*(undefined4 *)*DAT_1610_29f0 + iVar11 + 8) * 0x166 + *DAT_1610_0cc8
          ;
          *(undefined2 *)(iVar9 + -0x22) = (int)uVar15;
          *(undefined2 *)(iVar9 + -0x20) = (int)((ulong)uVar15 >> 0x10);
          uVar15 = FUN_11a8_0ee4(local_14e,unaff_SS);
          iVar8 = ((int *)DAT_1610_0cc8)[1];
          iVar9 = *(int *)((int)*(undefined4 *)*DAT_1610_29f0 + iVar11 + 8) * 0x166 + *DAT_1610_0cc8
          ;
          *(undefined2 *)(iVar9 + -0x1e) = (int)uVar15;
          *(undefined2 *)(iVar9 + -0x1c) = (int)((ulong)uVar15 >> 0x10);
          *(undefined2 *)
           (*(int *)((int)*(undefined4 *)*DAT_1610_29f0 + iVar11 + 8) * 0x166 + *DAT_1610_0cc8 +
           0x10) = 2;
        }
        iVar11 = iVar11 + 0x18;
        iVar10 = iVar10 + 1;
        uVar13 = (undefined2)((ulong)*(undefined4 *)*DAT_1610_29f0 >> 0x10);
        iVar8 = (int)*(undefined4 *)*DAT_1610_29f0;
      } while (iVar10 <= *(int *)(iVar8 + 8));
    }
  }
  else {
    if (*param_6 == 0) {
      iVar8 = (int)param_1;
      uVar13 = local_18._2_2_;
    }
    else {
      iVar8 = (int)*param_6;
      uVar13 = *(undefined2 *)((int)(long *)param_6 + 2);
    }
    local_6 = (undefined4 *)CONCAT22(uVar13,(undefined4 *)local_6);
    FUN_1490_042c(local_48,unaff_SS,iVar8,uVar13);
    if ((local_18._2_2_ != 0 || (int)param_1 != 0) && (local_10 == '\0')) {
      uVar15 = FUN_10c8_1106((int)param_1,local_18._2_2_);
      local_6 = (undefined4 *)CONCAT22((int)((ulong)uVar15 >> 0x10),(undefined4 *)local_6);
      if (local_13 == '\0') {
        FUN_1398_03e8(uVar15);
      }
      else {
        FUN_1398_02a0(0,0,uVar15);
      }
      FUN_10c8_0f00((int)param_1,local_18._2_2_);
      FUN_10c8_0b38((int)param_1,local_18._2_2_);
    }
  }
  DAT_1610_2dc0 = DAT_1610_2d6a;
  puVar6 = (undefined4 *)FUN_11b8_133c(&local_a);
  local_20 = *puVar6;
  uStack_1c = puVar6[1];
  cVar2 = FUN_1010_0518(0x9202,0x1608);
  if (cVar2 == '\0') {
    local_a = DAT_1608_9202;
    local_6 = DAT_1608_9206;
    FUN_10d0_0120(&local_a,unaff_SS);
    FUN_10d0_0120(&local_6,unaff_SS);
  }
  FUN_11b8_2198();
  DAT_1610_2d6a = 0;
  return CONCAT11(extraout_AH,DAT_1610_2dc0 == 0);
}


