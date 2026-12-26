
/* ==== FUN_1210_1636 @ 1210:1636 ==== 
 * signature: undefined __stdcall16far FUN_1210_1636(void)
 * body: 1210:1636-1210:18c0;1210:18c2-1210:18c6;1210:18c8-1210:18fe
 */

void __stdcall16far FUN_1210_1636(ulong param_1,undefined4 param_2)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  sqword sVar5;
  int iVar6;
  uint uVar7;
  undefined2 uVar8;
  undefined2 uVar9;
  undefined4 *puVar10;
  ulong uVar11;
  uint uVar12;
  uint uVar13;
  undefined4 *puVar14;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined4 local_34;
  long local_30;
  undefined4 local_22;
  uint local_16;
  int local_14;
  undefined4 local_12;
  uint local_c;
  undefined4 local_a;
  undefined4 local_6;
  
  if (((*(int *)((int)param_2 + 4) != 0) && (*(int *)((int)param_2 + 0x2a) == 0)) &&
     (local_16 = 0, *(int *)((int)(undefined4 *)DAT_1610_2a68 + 0x78e) != 0)) {
    local_12 = (undefined4 *)CONCAT22(param_2._2_2_,(undefined4 *)((int)param_2 + 0x8e));
    while( true ) {
      local_6 = (undefined4 *)((undefined4 *)local_12)[-0x15];
      iVar6 = (*DAT_1610_2a70)(unaff_CS,(undefined4 *)local_6,(int)((ulong)local_6 >> 0x10),
                               (int)*DAT_1610_2a68,(int)((ulong)*DAT_1610_2a68 >> 0x10));
      if (iVar6 == 1) goto LAB_1210_18a6;
      uVar11 = *(ulong *)((int)param_2 + 0x36);
      uVar13 = *(uint *)((int)param_2 + 0x38);
      if (param_1 < uVar11) {
        uVar11 = param_1 & 0xffff;
        uVar13 = param_1._2_2_;
      }
      uVar7 = (uint)uVar11;
      local_a = CONCAT22(uVar13,uVar7);
      uVar12 = uVar13 | uVar7;
      if (uVar12 == 0) break;
      if ((*(long *)((int)param_2 + 0xe6) != 0) && (*(long *)((int)param_2 + 0xe6) != 0x6f6f6e)) {
        if (*(long *)((int)param_2 + 0x62) != 0) {
          iVar6 = FUN_1010_0446(0,0,(int)*(undefined4 *)((int)param_2 + 0x62),
                                (int)((ulong)*(undefined4 *)((int)param_2 + 0x62) >> 0x10));
          uVar9 = param_2._2_2_;
          local_c = uVar12;
          uVar8 = FUN_14c8_00d0(*(undefined2 *)(iVar6 + 0xc),(int)*(undefined4 *)(iVar6 + 0xe),
                                (int)((ulong)*(undefined4 *)(iVar6 + 0xe) >> 0x10),
                                *(undefined2 *)(iVar6 + 10),(int)local_a,
                                (int)((ulong)local_a >> 0x10),(int)param_2 + 0xe6,param_2._2_2_);
          local_6 = (undefined4 *)CONCAT22(uVar9,uVar8);
          sVar5 = (ZEXT48(local_6) / (qword)*(uint *)((int)param_2 + 0xea)) *
                  (qword)*(uint *)((int)param_2 + 0xea);
          uVar13 = (uint)((qword)sVar5 >> 0x20);
          local_6 = (undefined4 *)sVar5;
          local_14 = FUN_1220_0086((int)sVar5,(int)((qword)sVar5 >> 0x10),
                                   (int)((undefined4 *)DAT_1610_2a68)[0x22a],
                                   (int)((ulong)((undefined4 *)DAT_1610_2a68)[0x22a] >> 0x10),
                                   *(undefined2 *)((int)param_2 + 0x2c));
          puVar1 = (undefined2 *)(iVar6 + 10);
          puVar2 = (undefined2 *)(iVar6 + 0x10);
          uVar12 = uVar13;
          uVar9 = FUN_14c8_0150(local_6,(int)*local_12,(int)((ulong)*local_12 >> 0x10),
                                (int)((undefined4 *)DAT_1610_2a68)[0x22a],
                                (int)((ulong)((undefined4 *)DAT_1610_2a68)[0x22a] >> 0x10),*puVar2,
                                *puVar1,(int)param_2 + 0xe6,param_2._2_2_);
          local_a = CONCAT22(uVar12,uVar9);
          unaff_CS = 0x1010;
          FUN_1010_0474(0,0,(int)*(undefined4 *)((int)param_2 + 0x62),
                        (int)((ulong)*(undefined4 *)((int)param_2 + 0x62) >> 0x10));
          iVar6 = local_14;
          if (local_a != 0) goto LAB_1210_17c5;
        }
        break;
      }
      unaff_CS = 0x1220;
      iVar6 = FUN_1220_0086(uVar7,uVar13,(int)*local_12,(int)((ulong)*local_12 >> 0x10),
                            *(undefined2 *)((int)param_2 + 0x2c));
LAB_1210_17c5:
      if (iVar6 == 0) break;
      *(long *)((int)param_2 + 0x36) = *(long *)((int)param_2 + 0x36) - local_a;
      if (*(long *)((int)param_2 + 0x62) != 0) {
        puVar10 = (undefined4 *)
                  FUN_1010_0446(0,0,(int)*(undefined4 *)((int)param_2 + 0x62),
                                (int)((ulong)*(undefined4 *)((int)param_2 + 0x62) >> 0x10));
        local_6 = (undefined4 *)CONCAT22(uVar12,puVar10);
        puVar14 = &local_34;
        for (iVar6 = 7; iVar6 != 0; iVar6 = iVar6 + -1) {
          puVar4 = puVar14;
          puVar14 = puVar14 + 1;
          puVar3 = puVar10;
          puVar10 = puVar10 + 1;
          *puVar4 = *puVar3;
        }
        *(undefined2 *)puVar14 = *(undefined2 *)puVar10;
        FUN_1010_0474(0,0,(int)*(undefined4 *)((int)param_2 + 0x62),
                      (int)((ulong)*(undefined4 *)((int)param_2 + 0x62) >> 0x10));
        local_34 = *local_12;
        local_30 = local_a;
        local_22 = 0;
        uVar12 = local_a._2_2_;
        if (*(int *)((int)param_2 + 0xb6) != 0) {
          FUN_1210_1900(*(undefined2 *)((int)param_2 + 0xb8),(undefined2)local_a,local_a._2_2_,
                        (int)local_34,(int)((ulong)local_34 >> 0x10));
        }
        unaff_CS = 0x11e0;
        uVar9 = FUN_11e0_0b34(&local_34,unaff_SS,(int)param_2,param_2._2_2_);
        uVar8 = (undefined2)((ulong)local_12 >> 0x10);
        *(undefined2 *)((undefined4 *)local_12 + -0x15) = uVar9;
        *(uint *)((int)(undefined4 *)local_12 + -0x52) = uVar12;
      }
      if ((*(long *)((int)param_2 + 0x36) == 0) && (*(int *)((int)param_2 + 0x28) != 0)) {
        unaff_CS = 0x1290;
        iVar6 = FUN_1290_0550(0,(int)*(undefined4 *)((int)param_2 + 0x2e),
                              (int)((ulong)*(undefined4 *)((int)param_2 + 0x2e) >> 0x10),
                              *(undefined2 *)((int)param_2 + 0x2c));
        if ((iVar6 == -1) && (uVar12 == 0xffff)) break;
        *(undefined4 *)((int)param_2 + 0x36) = *(undefined4 *)((int)param_2 + 0x32);
      }
LAB_1210_18a6:
      local_12 = (undefined4 *)CONCAT22(local_12._2_2_,(undefined4 *)local_12 + 1);
      local_16 = local_16 + 1;
      if (*(uint *)((int)(undefined4 *)DAT_1610_2a68 + 0x78e) <= local_16) {
        return;
      }
    }
    *(undefined2 *)((int)param_2 + 0x2a) = 1;
    *(undefined2 *)((int)param_2 + 0x28) = 0;
    if (*(int *)((int)param_2 + 0x2c) != -1) {
      FUN_10f8_20e6(*(undefined2 *)((int)param_2 + 0x2c));
    }
    *(undefined2 *)((int)param_2 + 0x2c) = 0;
  }
  return;
}


