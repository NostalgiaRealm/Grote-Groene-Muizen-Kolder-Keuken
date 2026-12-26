
/* ==== FUN_1050_0cae @ 1050:0cae ==== 
 * signature: undefined __stdcall16far FUN_1050_0cae(void)
 * body: 1050:0cae-1050:0d54;1050:0d56-1050:0ec6;1050:0ec8-1050:10f3
 */

void __stdcall16far FUN_1050_0cae(long param_1,uint *param_2,undefined2 param_3,uint *param_4)

{
  int *piVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  uint uVar5;
  long lVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint *puVar10;
  undefined2 uVar11;
  undefined2 unaff_SS;
  bool bVar12;
  ulong uVar13;
  undefined1 local_a [6];
  undefined2 local_4;
  
  uVar11 = (undefined2)((ulong)param_4 >> 0x10);
  puVar10 = (uint *)param_4;
  if ((puVar10[0x19] & 0x20) == 0) {
    DAT_1610_26b0 = puVar10[0x10];
    uVar5 = puVar10[2];
    DAT_1610_2d50 = uVar5 & 0x3fff;
    DAT_1610_2d56 = DAT_1610_2d50;
    if (DAT_1610_07d0 == 0) {
      lVar6 = (long)(int)DAT_1610_26b4;
      iVar9 = FUN_1050_0b00(DAT_1610_26b0,DAT_1610_26b6);
      lVar6 = lVar6 * ((ulong)uVar5 & 0xffff3fff) + (long)iVar9;
      uVar5 = (uint)lVar6;
      DAT_1610_2998 = uVar5 + *param_4;
      DAT_1610_299a =
           ((int)((ulong)lVar6 >> 0x10) + (uint)CARRY2(uVar5,*param_4)) * 0x1000 + puVar10[1];
    }
    else {
      DAT_1610_26d8 = (int)DAT_1610_26b4 % *(int *)0x913a;
      DAT_1610_26da = FUN_1050_0b00(DAT_1610_26b0,DAT_1610_26b6 % *(int *)0x9138);
      uVar5 = (uint)((long)*(int *)0x912a * (long)DAT_1610_26d8);
      DAT_1610_2998 = uVar5 + *(uint *)0x9126;
      DAT_1610_299a =
           ((int)((ulong)((long)*(int *)0x912a * (long)DAT_1610_26d8) >> 0x10) +
           (uint)CARRY2(uVar5,*(uint *)0x9126)) * 0x1000 + *(int *)0x9128;
    }
    DAT_1610_26cc = 0;
  }
  else {
    FUN_1010_0d76((undefined2 *)&DAT_1610_2998,0x1610,local_a,unaff_SS,puVar10,uVar11);
    DAT_1610_26b0 = *(uint *)((int)local_a._0_4_ + 0xe);
    DAT_1610_2d56 = FUN_1018_00d4(DAT_1610_26b0,*(undefined2 *)((int)local_a._0_4_ + 4));
    DAT_1610_2d50 = -DAT_1610_2d56;
    uVar13 = (ulong)DAT_1610_2d56;
    iVar8 = (int)DAT_1610_26b4 >> 0xf;
    uVar5 = *(uint *)((int)local_a._0_4_ + 8);
    iVar9 = *(int *)((int)local_a._0_4_ + 10);
    bVar12 = uVar5 < DAT_1610_26b4;
    iVar7 = uVar5 - DAT_1610_26b4;
    iVar4 = FUN_1050_0b00(DAT_1610_26b0,DAT_1610_26b6);
    lVar6 = CONCAT22(((iVar9 - iVar8) - (uint)bVar12) - (uint)(iVar7 == 0),iVar7 + -1) * uVar13 +
            (long)iVar4 + (ulong)DAT_1610_2998;
    DAT_1610_2998 = (uint)lVar6;
    DAT_1610_299a = DAT_1610_299a + (int)((ulong)lVar6 >> 0x10) * 0x1000;
    DAT_1610_26cc = (uint)((*(byte *)((int)puVar10 + 0x33) & 1) != 0);
  }
  DAT_1610_2df6 = FUN_1050_0aa2(DAT_1610_26b0,DAT_1610_26b6);
  DAT_1610_2d54 = FUN_1050_0b66();
  local_4._1_1_ = 1;
  DAT_1610_2df9 = '\0';
  bVar2 = DAT_1610_2df6 & 1;
  while (bVar2 == 0) {
    DAT_1610_2df9 = DAT_1610_2df9 + '\x01';
    local_4._1_1_ = local_4._1_1_ << 1;
    bVar2 = local_4._1_1_ & DAT_1610_2df6;
  }
  if ((param_2[0x19] & 0x20) == 0) {
    DAT_1610_26b2 = param_2[0x10];
    uVar5 = param_2[2];
    DAT_1610_2d4e = uVar5 & 0x3fff;
    lVar6 = (long)(int)DAT_1610_26bc;
    DAT_1610_2d58 = DAT_1610_2d4e;
    iVar9 = FUN_1050_0b00(DAT_1610_26b2,DAT_1610_26be);
    lVar6 = lVar6 * ((ulong)uVar5 & 0xffff3fff) + (long)iVar9;
    uVar5 = (uint)lVar6;
    DAT_1610_2994._0_2_ = uVar5 + *param_2;
    DAT_1610_2994._2_2_ =
         ((int)((ulong)lVar6 >> 0x10) + (uint)CARRY2(uVar5,*param_2)) * 0x1000 + param_2[1];
    DAT_1610_26ce = 1;
  }
  else {
    FUN_1010_0d76((undefined4 *)&DAT_1610_2994,0x1610,local_a,unaff_SS,param_2,param_3);
    DAT_1610_26b2 = *(uint *)((int)local_a._0_4_ + 0xe);
    DAT_1610_2d58 = FUN_1018_00d4(DAT_1610_26b2,*(undefined2 *)((int)local_a._0_4_ + 4));
    DAT_1610_2d4e = -DAT_1610_2d58;
    uVar11 = SUB42(local_a._0_4_,2);
    iVar9 = (int)local_a._0_4_;
    if (*(int *)(iVar9 + 10) < 0) {
      uVar13 = (ulong)DAT_1610_2d58;
      lVar6 = (long)(int)DAT_1610_26bc;
      iVar9 = FUN_1050_0b00(DAT_1610_26b2,DAT_1610_26be);
      lVar6 = lVar6 * uVar13 + (long)iVar9 + (ulong)(uint)DAT_1610_2994;
      DAT_1610_2994._0_2_ = (uint)lVar6;
      DAT_1610_2994._2_2_ = DAT_1610_2994._2_2_ + (int)((ulong)lVar6 >> 0x10) * 0x1000;
      DAT_1610_2d4e = -DAT_1610_2d4e;
    }
    else {
      uVar13 = (ulong)DAT_1610_2d58;
      iVar8 = (int)DAT_1610_26bc >> 0xf;
      iVar4 = *(int *)(iVar9 + 10);
      bVar12 = *(uint *)(iVar9 + 8) < DAT_1610_26bc;
      iVar7 = *(uint *)(iVar9 + 8) - DAT_1610_26bc;
      iVar9 = FUN_1050_0b00(DAT_1610_26b2,DAT_1610_26be);
      lVar6 = CONCAT22(((iVar4 - iVar8) - (uint)bVar12) - (uint)(iVar7 == 0),iVar7 + -1) * uVar13 +
              (long)iVar9 + (ulong)(uint)DAT_1610_2994;
      DAT_1610_2994._0_2_ = (uint)lVar6;
      DAT_1610_2994._2_2_ = DAT_1610_2994._2_2_ + (int)((ulong)lVar6 >> 0x10) * 0x1000;
    }
    DAT_1610_26ce = (uint)((*(byte *)((int)param_2 + 0x33) & 1) == 0);
  }
  DAT_1610_2df7 = FUN_1050_0aa2(DAT_1610_26b2,DAT_1610_26be);
  DAT_1610_2d52 = FUN_1050_0b66();
  local_4 = CONCAT11(1,(undefined1)local_4);
  DAT_1610_2dfa = '\0';
  bVar2 = DAT_1610_2df7 & 1;
  uVar11 = local_4;
  while (bVar2 == 0) {
    DAT_1610_2dfa = DAT_1610_2dfa + '\x01';
    local_4._1_1_ = (byte)((uint)uVar11 >> 8);
    local_4._1_1_ = local_4._1_1_ << 1;
    local_4._0_1_ = (undefined1)uVar11;
    uVar11 = local_4;
    bVar2 = local_4._1_1_ & DAT_1610_2df7;
  }
  if ((DAT_1610_26d0 != 0) && (param_1 != 0)) {
    local_4 = uVar11;
    FUN_1148_13ed((undefined4 *)&DAT_1610_292c,0x1610,local_a,unaff_SS,(int)param_1,
                  (int)((ulong)param_1 >> 0x10));
    uVar11 = SUB42(local_a._0_4_,2);
    iVar9 = (int)local_a._0_4_;
    if (*(long *)(iVar9 + 0x14) == -1) {
      piVar1 = (int *)*(int *)(iVar9 + 0x24);
      local_4 = *(undefined2 *)(iVar9 + 0x26);
      DAT_1610_2d4c = piVar1[2] & 0x3fff;
      DAT_1610_2d5a = DAT_1610_2d4c;
      iVar9 = FUN_1050_0b00(1,DAT_1610_26c4._2_2_);
      DAT_1610_292c._2_2_ = piVar1[1];
      DAT_1610_292c._0_2_ = *piVar1 + iVar9 + (uint)DAT_1610_26c4 * DAT_1610_2d5a;
      DAT_1610_26d2 = 1;
    }
    else {
      DAT_1610_2d5a = FUN_1018_00d4(1,*(undefined2 *)(iVar9 + 4));
      DAT_1610_2d4c = -DAT_1610_2d5a;
      uVar13 = (ulong)DAT_1610_2d5a;
      iVar8 = (int)(uint)DAT_1610_26c4 >> 0xf;
      uVar5 = *(uint *)((int)local_a._0_4_ + 8);
      iVar9 = *(int *)((int)local_a._0_4_ + 10);
      bVar12 = uVar5 < (uint)DAT_1610_26c4;
      iVar7 = uVar5 - (uint)DAT_1610_26c4;
      iVar4 = FUN_1050_0b00(1,DAT_1610_26c4._2_2_);
      lVar6 = CONCAT22(((iVar9 - iVar8) - (uint)bVar12) - (uint)(iVar7 == 0),iVar7 + -1) * uVar13 +
              (long)iVar4 + (ulong)(uint)DAT_1610_292c;
      DAT_1610_292c._0_2_ = (uint)lVar6;
      DAT_1610_292c._2_2_ = DAT_1610_292c._2_2_ + (int)((ulong)lVar6 >> 0x10) * 0x1000;
    }
    DAT_1610_2df8 = FUN_1050_0aa2(1,DAT_1610_26c4._2_2_);
    bVar2 = 1;
    DAT_1610_2dfb = '\0';
    bVar3 = DAT_1610_2df8 & 1;
    while (bVar3 == 0) {
      DAT_1610_2dfb = DAT_1610_2dfb + '\x01';
      bVar2 = bVar2 << 1;
      bVar3 = bVar2 & DAT_1610_2df8;
    }
  }
  DAT_1610_2dfc = DAT_1610_2dfa - DAT_1610_2df9 & 7;
  return;
}


