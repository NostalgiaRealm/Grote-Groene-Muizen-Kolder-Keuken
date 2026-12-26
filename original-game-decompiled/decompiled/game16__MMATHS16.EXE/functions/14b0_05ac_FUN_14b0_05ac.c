
/* ==== FUN_14b0_05ac @ 14b0:05ac ==== 
 * signature: undefined __stdcall16far FUN_14b0_05ac(void)
 * body: 14b0:05ac-14b0:0674;14b0:0676-14b0:0a6b
 */

void __stdcall16far FUN_14b0_05ac(int param_1)

{
  undefined4 *puVar1;
  undefined2 *puVar2;
  bool bVar3;
  char cVar4;
  undefined2 uVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined2 in_DX;
  undefined2 extraout_DX;
  int iVar8;
  undefined2 uVar9;
  undefined2 unaff_SS;
  long lVar10;
  undefined4 uVar11;
  undefined1 local_bc [108];
  undefined4 *local_50;
  undefined2 local_4c;
  undefined4 local_4a;
  undefined4 uStack_46;
  undefined4 local_42;
  undefined4 local_3e;
  undefined4 local_3a;
  undefined4 local_36;
  undefined4 local_32;
  undefined4 local_2e;
  undefined4 *local_2a;
  undefined4 local_26;
  undefined4 *local_22;
  undefined4 local_1e;
  undefined2 local_1a;
  undefined4 local_18;
  int local_14;
  undefined4 local_12;
  undefined4 local_e;
  undefined4 local_a;
  undefined4 local_6;
  
  local_a = (undefined4 *)0x0;
  local_18 = 0;
  if (((undefined4 *)DAT_1610_29f0)[0xc] == 0) {
    return;
  }
  uVar5 = FUN_1018_046e();
  local_12 = CONCAT22(in_DX,uVar5);
  local_6 = CONCAT22(8,(undefined2)local_6);
  local_e = DAT_1610_2a18;
  FUN_1018_0444(DAT_1610_2a18);
  uVar5 = (undefined2)((ulong)*(undefined4 *)((undefined4 *)DAT_1610_29f0)[0xc] >> 0x10);
  iVar8 = (int)*(undefined4 *)((undefined4 *)DAT_1610_29f0)[0xc] + param_1 * 0x10;
  uVar11 = *(undefined4 *)(iVar8 + -0xc);
  local_32 = *(undefined4 *)(iVar8 + -8);
  local_2e = *(undefined4 *)(iVar8 + -4);
  local_14 = 0;
  local_1e._2_2_ = (int)((ulong)uVar11 >> 0x10);
  if ((local_1e._2_2_ == 0) || (local_1e._2_2_ == -1)) goto LAB_14b0_0715;
  bVar3 = false;
  local_1e = uVar11;
  lVar10 = FUN_1010_02c0(uVar11);
  local_6 = CONCAT22((int)((ulong)lVar10 >> 0x10),(undefined2)local_6);
  if ((lVar10 == 0) || ((int)local_1e < 1)) {
LAB_14b0_0644:
    bVar3 = true;
  }
  else {
    uVar5 = (undefined2)((ulong)*(undefined4 *)*DAT_1610_29f0 >> 0x10);
    iVar8 = (int)*(undefined4 *)*DAT_1610_29f0;
    if ((((*(int *)(iVar8 + 8) < (int)local_1e) || (local_1e._2_2_ < 1)) ||
        (*(int *)(*(int *)((int)local_1e * 0x18 + iVar8 + 8) * 0x166 + *DAT_1610_0cc8 + 0xe) <
         local_1e._2_2_)) ||
       ((iVar8 = FUN_1050_05e8(1,lVar10), iVar8 == 0 || (0 < *(int *)((int)lVar10 + 0x1c)))))
    goto LAB_14b0_0644;
  }
  if (bVar3) {
    FUN_1198_136c();
    puVar6 = (undefined4 *)FUN_1010_0024(&local_6,0);
    uVar11 = *puVar6;
  }
  else {
    cVar4 = FUN_1040_0e20(&local_1a,unaff_SS,local_1e);
    if (cVar4 != '\0') {
      local_14 = 1;
    }
    local_18 = CONCAT22(local_6._2_2_,(int)lVar10 + 0x14);
    uVar11 = local_1e;
  }
LAB_14b0_0715:
  local_1e = uVar11;
  if ((local_1e._2_2_ == 0) || (local_1e._2_2_ == -1)) {
    local_18 = FUN_14b0_0efa();
    uVar5 = (undefined2)((ulong)local_18 >> 0x10);
    uVar11 = *(undefined4 *)((int)local_18 + 10);
    local_2e = *(undefined4 *)((int)local_18 + 0xe);
    local_32._2_2_ = (int)((ulong)uVar11 >> 0x10);
    iVar8 = -local_32._2_2_;
    local_32._0_2_ = (int)uVar11;
    iVar7 = -(int)local_32;
    local_32 = uVar11;
    FUN_1018_00f6(iVar7,iVar8,&local_32,unaff_SS);
  }
  FUN_14b0_0544(&local_32,unaff_SS);
  cVar4 = FUN_1010_0518(&local_32,unaff_SS);
  if (cVar4 == '\0') {
    uVar5 = extraout_DX;
    puVar6 = (undefined4 *)FUN_10f0_0226();
    local_a = (undefined4 *)CONCAT22(uVar5,puVar6);
    local_50 = (undefined4 *)*(undefined4 *)((int)*puVar6 + 2);
    *(undefined2 *)((int)*local_50 + 0x20) = 8;
    uVar5 = (undefined2)((ulong)*local_50 >> 0x10);
    iVar8 = (int)*local_50;
    *(undefined4 *)(iVar8 + 6) = local_32;
    *(undefined4 *)(iVar8 + 10) = local_2e;
    local_4a = local_32;
    uStack_46 = local_2e;
    local_4c = 0x8000;
    local_22 = local_50;
    local_6 = FUN_1220_01b4(&local_50,unaff_SS);
    FUN_1218_0a96(local_6,CONCAT22((int)((ulong)*local_a >> 0x10),(int)*local_a + 6));
    local_2a = (undefined4 *)*(undefined4 *)((int)*local_a + 6);
    iVar8 = FUN_1088_0204();
    if (iVar8 == 0) {
      FUN_1080_0e30(*(undefined4 *)((int)*local_22 + 0x2a));
      if ((DAT_1610_2af8 != (undefined4 *)0x0) &&
         (uVar11 = *(undefined4 *)*(undefined4 *)((int)*local_e + 0x16),
         uVar11 = *(undefined4 *)*(undefined4 *)((int)uVar11 + 0x2a),
         *(int *)((int)uVar11 + 6) != *(int *)((int)*DAT_1610_2af8 + 6))) {
        DAT_1610_2af8 = (undefined4 *)0x0;
      }
      if (DAT_1610_2af8 == (undefined4 *)0x0) {
        uVar11 = *(undefined4 *)*(undefined4 *)((int)*local_e + 0x16);
        uVar9 = (undefined2)((ulong)uVar11 >> 0x10);
        iVar8 = (int)uVar11;
        uVar5 = *(undefined2 *)(iVar8 + 0x2c);
        puVar6 = (undefined4 *)*(undefined2 *)(iVar8 + 0x2a);
      }
      else {
        uVar5 = DAT_1610_2af8._2_2_;
        puVar6 = (undefined4 *)DAT_1610_2af8;
      }
      uVar9 = (undefined2)((ulong)*local_22 >> 0x10);
      iVar8 = (int)*local_22;
      *(undefined2 *)(iVar8 + 0x2a) = puVar6;
      *(undefined2 *)(iVar8 + 0x2c) = uVar5;
      FUN_14a8_0e7e((undefined4 *)local_22,(int)((ulong)local_22 >> 0x10),local_4c,local_2a);
      *(undefined4 *)*local_22 = *local_2a;
      uVar5 = (undefined2)((ulong)local_18 >> 0x10);
      if (*(long *)((int)local_18 + 4) != 0) {
        puVar1 = (undefined4 *)*(undefined4 *)((int)local_18 + 4);
        local_6 = *puVar1;
        uVar5 = *(undefined2 *)((int)(undefined4 *)puVar1 + 2);
        local_3a = *(undefined4 *)((int)local_6 + 6);
        local_36 = *(undefined4 *)((int)local_6 + 10);
        local_42 = local_32;
        local_3e = local_2e;
        FUN_1018_00f6((int)local_3a,(int)((ulong)local_3a >> 0x10),&local_42,unaff_SS);
        FUN_1010_0b22(&local_3a,unaff_SS,&local_42,unaff_SS,&local_3a,unaff_SS);
        local_42 = local_3a;
        uVar11 = local_42;
        local_3e = local_36;
        local_42._2_2_ = (int)((ulong)local_3a >> 0x10);
        iVar8 = local_32._2_2_ - local_42._2_2_;
        local_42._0_2_ = (int)local_3a;
        iVar7 = (int)local_32 - (int)local_42;
        local_42 = uVar11;
        FUN_1018_00f6(iVar7,iVar8,&local_42,unaff_SS);
        iVar8 = (int)local_6;
        uVar5 = (undefined2)((ulong)local_6 >> 0x10);
        if ((DAT_1610_2af8 != (undefined4 *)0x0) &&
           (*(int *)((int)*(undefined4 *)*(undefined4 *)(iVar8 + 0x2a) + 6) !=
            *(int *)((int)*DAT_1610_2af8 + 6))) {
          DAT_1610_2af8 = (undefined4 *)0x0;
        }
        puVar6 = (undefined4 *)local_e;
        if (DAT_1610_2af8 != (undefined4 *)0x0) {
          puVar6 = (undefined4 *)*(undefined2 *)(iVar8 + 0x2a);
          uVar9 = *(undefined2 *)(iVar8 + 0x2c);
          local_e = (undefined4 *)CONCAT22(uVar9,(undefined4 *)local_e);
          *(undefined4 *)(iVar8 + 0x2a) = DAT_1610_2af8;
          uVar5 = FUN_11f0_07ce();
          puVar2 = (undefined2 *)*DAT_1610_2af8;
          *puVar2 = uVar5;
          ((undefined2 *)puVar2)[1] = uVar9;
        }
        FUN_1010_0546(&local_26,unaff_SS);
        FUN_10f0_15ec(local_bc,unaff_SS);
        FUN_1040_0edc();
        uVar11 = FUN_1210_0212(local_18);
        FUN_1128_094e(0,0,&local_42,unaff_SS,&local_3a,unaff_SS,(int)*local_22,
                      (int)((ulong)*local_22 >> 0x10),uVar11);
        FUN_1010_0592(local_26);
        FUN_1250_00f0(local_bc,unaff_SS);
        if (DAT_1610_2af8 != (undefined4 *)0x0) {
          uVar11 = *(undefined4 *)*(undefined4 *)((int)local_18 + 4);
          uVar5 = (undefined2)((ulong)uVar11 >> 0x10);
          iVar8 = (int)uVar11;
          *(undefined2 *)(iVar8 + 0x2a) = puVar6;
          *(undefined2 *)(iVar8 + 0x2c) = local_e._2_2_;
        }
        FUN_1210_03ec(local_18);
        *(undefined2 *)*local_a = 1;
        *(undefined2 *)((int)*local_a + 0xe) = 0xffff;
      }
    }
    else {
      FUN_10e0_08d6(local_a);
      local_a = (undefined4 *)0x0;
    }
  }
  uVar5 = (undefined2)((ulong)*(undefined4 *)((undefined4 *)DAT_1610_29f0)[0xc] >> 0x10);
  iVar8 = (int)*(undefined4 *)((undefined4 *)DAT_1610_29f0)[0xc];
  *(undefined2 *)(param_1 * 0x10 + iVar8 + -0x10) = (undefined4 *)local_a;
  *(undefined2 *)(param_1 * 0x10 + iVar8 + -0xe) = local_a._2_2_;
  if (local_14 != 0) {
    FUN_1040_0c48(local_1a,local_1e);
  }
  FUN_1018_0444(local_12);
  return;
}


