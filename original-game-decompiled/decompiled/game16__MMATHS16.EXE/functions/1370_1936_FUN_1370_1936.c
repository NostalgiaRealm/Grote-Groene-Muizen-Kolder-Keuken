
/* ==== FUN_1370_1936 @ 1370:1936 ==== 
 * signature: undefined __stdcall16far FUN_1370_1936(void)
 * body: 1370:1936-1370:1aa4;1370:1aa6-1370:1b3c;1370:1b3e-1370:1d8c;1370:1d8e-1370:1e30
 */

void __stdcall16far FUN_1370_1936(undefined4 *param_1,undefined2 param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  int *piVar2;
  undefined2 uVar3;
  uint uVar4;
  uint *puVar5;
  ulong uVar6;
  undefined4 *puVar7;
  uint *puVar8;
  uint uVar9;
  int iVar10;
  int *piVar11;
  uint *puVar12;
  undefined2 uVar13;
  undefined2 unaff_SS;
  bool bVar14;
  undefined4 local_26c;
  uint local_260 [256];
  int local_60 [2];
  int local_5c;
  uint local_58;
  int local_56;
  int local_52;
  long local_50;
  int local_40;
  uint local_38;
  uint uStack_36;
  uint local_34;
  int local_32;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  uint local_24;
  uint local_22;
  uint local_20;
  uint local_1e;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  int local_c;
  uint *local_a;
  uint *local_8;
  undefined4 local_6;
  
  uVar13 = (undefined2)((ulong)DAT_1610_2944 >> 0x10);
  if (*(int *)((int)DAT_1610_2944 + 6) < 0) {
    local_1c = (uint *)*param_3;
    uVar3 = *(undefined2 *)((int)(undefined4 *)param_3 + 2);
    puVar7 = (undefined4 *)((int)local_1c + 10);
    piVar11 = local_60;
    for (iVar10 = 10; iVar10 != 0; iVar10 = iVar10 + -1) {
      piVar2 = piVar11;
      piVar11 = piVar11 + 2;
      puVar1 = puVar7;
      puVar7 = puVar7 + 1;
      *(undefined4 *)piVar2 = *puVar1;
    }
    uVar3 = local_1c._2_2_;
    puVar8 = (uint *)(local_60[0] + (int)local_1c + 10);
    local_10 = (uint *)CONCAT22(local_1c._2_2_,puVar8);
    puVar1 = (undefined4 *)*(undefined4 *)((int)DAT_1610_2944 + 2);
    local_14 = (undefined4 *)*puVar1;
    uVar13 = *(undefined2 *)((int)(undefined4 *)puVar1 + 2);
    puVar7 = (undefined4 *)local_14;
    local_22 = *(uint *)(puVar7 + 1) & 0x3fff;
    if (((*(int *)((int)puVar7 + 0x1e) == 0x10) && (0xf < *(int *)(puVar7 + 8))) &&
       (local_24 = (uint)(*(int *)(puVar7 + 8) == 0x10), local_50 == 0)) {
      if (local_52 == 8) {
        local_28 = local_10;
        if (local_40 == 0) {
          local_40 = 0x100;
        }
        if ((local_24 != 0) && (local_18 = (uint *)((ulong)local_18 & 0xffff), 0 < local_40)) {
          local_6 = local_10;
          puVar12 = local_260;
          local_c = local_40;
          local_a = (uint *)local_40;
          local_8 = puVar12;
          do {
            uVar9 = *puVar8;
            uVar4 = puVar8[1];
            *puVar12 = (uint)(CONCAT12((uVar4 >> 4 & 1) != 0,
                                       (int)(CONCAT12((uVar4 >> 3 & 1) != 0,
                                                      (int)(CONCAT12((uVar4 >> 2 & 1) != 0,
                                                                     (int)(CONCAT12((uVar4 >> 1 & 1)
                                                                                    != 0,(int)(
                                                  CONCAT12((uVar4 & 1) != 0,uVar9) >> 1)) >> 1)) >>
                                                  1)) >> 1)) >> 2) & 0x7c00 |
                       uVar9 >> 2 & 0x1f | uVar9 >> 4 & 0x3e0;
            puVar8 = puVar8 + 2;
            puVar12 = puVar12 + 1;
            local_a = (uint *)((int)local_a + -1);
          } while (local_a != (uint *)0x0);
          local_a = (uint *)0x0;
          local_40 = local_c;
        }
        local_10 = (uint *)CONCAT22(local_10._2_2_ +
                                    (uint)CARRY2((uint)(uint *)local_10,local_40 * 4) * 0x1000,
                                    (uint *)local_10 + local_40 * 2);
        uVar9 = local_5c + 3;
      }
      else {
        if (local_52 != 0x18) {
          return;
        }
        uVar9 = (local_5c + 1) * 3;
      }
      local_20 = uVar9 & 0xfffc;
      local_26c = (long)(int)uVar9 & 0xfffffffc;
      iVar10 = ((int)uVar9 >> 0xf) + (uint)(0xffef < local_20);
      puVar8 = (uint *)FUN_1138_03fa(local_20 + 0x10,iVar10);
      local_1c = (uint *)CONCAT22(iVar10,puVar8);
      if (iVar10 != 0 || puVar8 != (uint *)0x0) {
        local_30 = *param_1;
        uStack_2c = param_1[1];
        uVar13 = (undefined2)((ulong)local_14 >> 0x10);
        FUN_1018_00f6(-*(int *)((int)(undefined4 *)local_14 + 6),
                      -*(int *)((undefined4 *)local_14 + 2),&local_30,unaff_SS);
        local_38 = 0;
        uStack_36 = 0;
        local_32 = local_5c;
        local_34 = local_58;
        uVar13 = (undefined2)((ulong)local_14 >> 0x10);
        puVar7 = (undefined4 *)local_14;
        local_18 = (uint *)*local_14;
        if ((int)local_30 < 1) {
          local_38 = -(int)local_30;
          uStack_36 = 0;
        }
        else {
          local_18._2_2_ = (uint *)((ulong)local_18 >> 0x10);
          local_18 = (uint *)CONCAT22(local_18._2_2_,
                                      (uint *)((int)(uint *)local_18 + (int)local_30 * local_22));
        }
        uStack_36 = 0;
        if (*(int *)((int)puVar7 + 10) < (int)local_58) {
          local_34 = *(uint *)((int)puVar7 + 10);
        }
        if (local_30._2_2_ < 1) {
          uStack_36 = -local_30._2_2_;
        }
        else {
          if (local_24 == 0) {
            iVar10 = local_30._2_2_ << 2;
          }
          else {
            iVar10 = local_30._2_2_ * 2;
          }
          local_18 = (uint *)CONCAT22(local_18._2_2_,(uint *)((int)(uint *)local_18 + iVar10));
        }
        if (*(int *)(puVar7 + 3) < local_5c) {
          local_32 = *(int *)(puVar7 + 3);
        }
        uVar9 = uStack_36;
        if (local_52 != 8) {
          uVar9 = uStack_36 * 3;
        }
        bVar14 = CARRY2((uint)(uint *)local_10,uVar9);
        local_10._0_2_ = (uint *)((int)(uint *)local_10 + uVar9);
        local_10._2_2_ = local_10._2_2_ + (((int)uVar9 >> 0xf) + (uint)bVar14) * 0x1000;
        local_14 = (undefined4 *)CONCAT22(uVar13,local_32 - uStack_36);
        if ((int)local_38 < (int)local_34) {
          local_1e = local_38;
          do {
            puVar5 = (uint *)(CONCAT22(((local_56 - ((int)local_1e >> 0xf)) -
                                       (uint)(local_58 < local_1e)) -
                                       (uint)(local_58 - local_1e == 0),(local_58 - local_1e) + -1)
                              * local_26c + ZEXT24((uint *)local_10));
            puVar8 = (uint *)puVar5;
            iVar10 = (int)((ulong)puVar5 >> 0x10) * 0x1000 + local_10._2_2_;
            local_6 = (uint *)CONCAT22(iVar10,puVar8);
            if ((local_26c._2_2_ + (uint)CARRY2((uint)local_26c,(uint)puVar8)) * 0x1000 + iVar10 !=
                iVar10) {
              FUN_1008_0204((uint *)local_1c,(int)((ulong)local_1c >> 0x10),puVar8,iVar10,local_20);
              local_6 = local_1c;
            }
            uVar6 = (ulong)local_14;
            iVar10 = (int)local_14;
            if (local_24 == 0) {
              if (local_52 == 8) {
                if (0 < (int)local_14) {
                  local_c = (int)local_14;
                  local_a = (uint *)local_18;
                  puVar8 = (uint *)local_18;
                  do {
                    puVar5 = local_6;
                    if ((uint *)local_6 == (uint *)0xffff) {
                      local_6._2_2_ = local_6._2_2_ + 0xd0;
                    }
                    local_6 = (uint *)CONCAT22(local_6._2_2_,(uint *)((int)(uint *)local_6 + 1));
                    *(undefined4 *)puVar8 =
                         *(undefined4 *)((uint *)local_28 + (uint)(byte)*puVar5 * 2);
                    local_14._0_2_ = (int)local_14 + -1;
                    puVar8 = puVar8 + 2;
                  } while ((int)local_14 != 0);
                }
              }
              else if (0 < (int)local_14) {
                local_c = (int)local_14;
                local_a = (uint *)local_18;
                puVar8 = (uint *)local_18;
                do {
                  *(byte *)puVar8 = (byte)*local_6;
                  *(byte *)((int)puVar8 + 1) = *(byte *)((int)(uint *)local_6 + 1);
                  *(byte *)(puVar8 + 1) = (byte)((uint *)local_6)[1];
                  *(byte *)((int)puVar8 + 3) = 0;
                  puVar8 = puVar8 + 2;
                  local_6 = (uint *)CONCAT22(local_6._2_2_ +
                                             (-(uint)((uint *)0xfffc < (uint *)local_6) & 0xd0),
                                             (uint *)((int)(uint *)local_6 + 3));
                  local_14._0_2_ = (int)local_14 + -1;
                } while ((int)local_14 != 0);
              }
            }
            else if (local_52 == 8) {
              local_14 = (undefined4 *)((ulong)local_14 & 0xffff);
              local_8 = local_18._2_2_;
              if (0 < iVar10) {
                local_c = iVar10;
                local_a = (uint *)local_18;
                puVar8 = (uint *)local_18;
                do {
                  puVar5 = local_6;
                  if ((uint *)local_6 == (uint *)0xffff) {
                    local_6._2_2_ = local_6._2_2_ + 0xd0;
                  }
                  local_6 = (uint *)CONCAT22(local_6._2_2_,(uint *)((int)(uint *)local_6 + 1));
                  *puVar8 = local_260[(byte)*puVar5];
                  iVar10 = iVar10 + -1;
                  puVar8 = puVar8 + 1;
                } while (iVar10 != 0);
              }
            }
            else if (0 < (int)local_14) {
              local_c = (int)local_14;
              puVar8 = (uint *)local_18;
              do {
                *puVar8 = (*(byte *)((int)(uint *)local_6 + 1) & 0xf8 |
                          ((byte)((uint *)local_6)[1] & 0xf8) << 5) << 2 |
                          (uint)(byte)((byte)*local_6 >> 3);
                local_6 = (uint *)CONCAT22(local_6._2_2_ +
                                           (-(uint)((uint *)0xfffc < (uint *)local_6) & 0xd0),
                                           (uint *)((int)(uint *)local_6 + 3));
                local_14._0_2_ = (int)local_14 + -1;
                puVar8 = puVar8 + 1;
              } while ((int)local_14 != 0);
            }
            local_8 = local_18._2_2_;
            local_14 = (undefined4 *)(uVar6 & 0xffff);
            local_18 = (uint *)CONCAT22(local_18._2_2_,(uint *)((int)(uint *)local_18 + local_22));
            local_1e = local_1e + 1;
          } while ((int)local_1e < (int)local_34);
        }
        FUN_1138_005a(local_1c);
      }
    }
  }
  return;
}


