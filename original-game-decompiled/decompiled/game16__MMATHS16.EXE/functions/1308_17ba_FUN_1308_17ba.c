
/* ==== FUN_1308_17ba @ 1308:17ba ==== 
 * signature: undefined __stdcall16far FUN_1308_17ba(void)
 * body: 1308:17ba-1308:1866;1308:1868-1308:18d8;1308:18da-1308:18de;1308:18e0-1308:18f6;1308:18f8-1308:190e;1308:1910-1308:1932;1308:1934-1308:197c;1308:197e-1308:1aaa;1308:1aac-1308:1aea;1308:1aec-1308:1afe;1308:1b00-1308:1b64;1308:1b66-1308:1bd8;1308:1bda-1308:1be4;1308:1be6-1308:1c2a;1308:1c2c-1308:1e7b;1308:1e7e-1308:1f56;1308:1f58-1308:1fd3;1308:1fd6-1308:1ffe;1308:2000-1308:2038;1308:203a-1308:20d0
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __stdcall16far
FUN_1308_17ba(int param_1,int param_2,int param_3,uint param_4,undefined2 param_5,ulong *param_6,
             undefined2 param_7,ulong *param_8,undefined2 param_9,undefined4 *param_10)

{
  undefined4 *puVar1;
  undefined1 **ppuVar2;
  int iVar3;
  long lVar4;
  undefined4 uVar5;
  ulong uVar6;
  int iVar7;
  uint uVar8;
  undefined1 *puVar9;
  undefined1 *puVar10;
  undefined4 *puVar11;
  undefined1 **ppuVar12;
  undefined2 uVar13;
  undefined2 unaff_SS;
  undefined2 uVar14;
  ulong *puVar15;
  undefined1 *local_96;
  undefined1 local_92 [2];
  undefined4 local_90;
  ulong local_8c;
  undefined2 local_88;
  uint local_86;
  undefined4 local_84;
  undefined1 local_80 [4];
  undefined1 local_7c [4];
  int local_78;
  int local_76;
  int local_74;
  undefined1 local_72 [2];
  undefined1 local_70 [4];
  undefined4 local_6c;
  undefined1 local_68 [4];
  ulong local_64;
  ulong uStack_60;
  undefined1 local_54 [4];
  uint local_50;
  undefined4 local_4e;
  ulong local_4a;
  ulong local_46;
  ulong uStack_42;
  undefined4 local_3e;
  undefined4 local_3a;
  undefined1 *local_36;
  undefined4 local_32;
  undefined4 local_2e;
  int local_2a;
  uint local_28;
  uint local_26;
  uint local_24;
  undefined4 local_22;
  uint local_1e;
  undefined4 local_1c;
  int local_18;
  ulong local_16;
  undefined4 local_12;
  int local_e;
  int local_c;
  int local_a;
  int local_8;
  uint local_6;
  uint local_4;
  
  local_36 = (undefined1 *)0x0;
  iVar7 = FUN_1340_046c(0,1);
  if (iVar7 == 0) {
    return;
  }
  ppuVar12 = &local_96;
  puVar11 = (undefined4 *)param_10;
  for (iVar7 = 0xc; iVar7 != 0; iVar7 = iVar7 + -1) {
    ppuVar2 = ppuVar12;
    ppuVar12 = ppuVar12 + 1;
    puVar1 = puVar11;
    puVar11 = puVar11 + 1;
    *ppuVar2 = (undefined1 *)*puVar1;
  }
  *(undefined2 *)ppuVar12 = *(undefined2 *)puVar11;
  local_6c = (int *)*(undefined4 *)((int)(undefined4 *)param_10 + 0x2a);
  local_22 = (undefined1 *)FUN_1138_03fa(0xffff,0);
  if (local_22 != (undefined1 *)0x0) {
    local_16 = 0;
    local_3e = *param_8;
    local_3a = param_8[1];
    local_46 = *param_6;
    uStack_42 = param_6[1];
    lVar4 = *(long *)((int)DAT_1610_2944 + 0x68);
    if (lVar4 == 0) {
      local_1c = FUN_1308_03c8;
    }
    else {
      local_1c = (code *)*(undefined4 *)((int)lVar4 + 0x30);
    }
    if (((*(int *)((int)(undefined4 *)param_10 + 0xe) == -0x4000) &&
        (*(int *)((undefined4 *)param_10 + 1) < 0)) &&
       ((*(int *)((undefined4 *)param_10 + 0xe) != 0 ||
        (((*(byte *)((int)(undefined4 *)param_10 + 0x32) & 0x20) != 0 &&
         (((undefined4 *)param_10)[0x10] != 0)))))) {
      local_96 = (undefined1 *)0x0;
      local_88 = 0;
      iVar7 = FUN_1340_350a(0x800,(undefined2 *)((int)(undefined4 *)param_10 + 6),param_10._2_2_,
                            (undefined2 *)((int)(undefined4 *)param_10 + 6),param_10._2_2_,&local_96
                            ,unaff_SS,(undefined4 *)param_10,param_10._2_2_);
      if (iVar7 == 0) goto LAB_1308_2093;
      local_36 = local_96;
      param_4 = (uint)(local_76 == 8);
      if ((local_78 == 0x10) && (local_76 == 0x10)) {
        param_3 = 1;
      }
      else {
        param_3 = 0;
      }
      param_1 = local_76;
      if ((local_78 == 0x10) && (0x17 < local_76)) {
        param_2 = 1;
      }
      else {
        param_2 = 0;
      }
    }
    FUN_1308_1146();
    local_4 = (uint)(param_1 == 4);
    local_6 = (uint)(param_1 == 2);
    if ((((param_4 == 0) && (param_3 == 0)) && (param_2 == 0)) && ((local_4 == 0 && (local_6 == 0)))
       ) {
      if (param_1 == 1) {
        local_50 = (uint)local_92 & 0x3fff;
        if (local_50 < 8) {
          uVar13 = 0x90;
        }
        else {
          uVar13 = 0x98;
        }
        local_64 = CONCAT22(local_64._2_2_,uVar13);
        local_4 = local_50;
        FUN_1148_173e(&local_64,unaff_SS);
        (*(code *)local_1c)();
        local_4e = local_90;
        uVar5 = local_4e;
        local_4a = local_8c;
        uVar6 = local_4a;
        local_12 = local_96;
        local_4e._0_2_ = (uint)local_90;
        local_6 = (uint)local_4e;
        local_4a._0_2_ = (int)local_8c;
        local_8 = (int)local_4a;
        local_4e = uVar5;
        local_4a = uVar6;
        FUN_11a8_01ee(0xe,local_54,unaff_SS);
        (*(code *)local_1c)(0x11a8,10,&local_50);
        local_64 = local_3e;
        uStack_60 = local_3a;
        FUN_11a8_01ee(8,0,&local_64,unaff_SS);
        (*(code *)local_1c)(0x11a8,8,&local_64);
        local_64 = local_46;
        uStack_60 = uStack_42;
        FUN_11a8_01ee(8,&local_64,unaff_SS);
        (*(code *)local_1c)(0x11a8,8,&local_64);
        local_64 = CONCAT22(local_64._2_2_,param_5);
        FUN_1148_173e(&local_64,unaff_SS);
        (*(code *)local_1c)(0x1148,2,&local_64);
        uVar8 = local_4;
        local_1e = local_6;
        if ((int)local_6 < local_8) {
          local_6 = local_8 - local_6;
          puVar9 = (undefined1 *)local_22;
          do {
            if ((int)uVar8 < 8) {
              (*(code *)local_1c)();
            }
            else {
              local_32 = local_12;
              local_2e = (undefined1 *)CONCAT22(local_22._2_2_,puVar9);
              uVar13 = 0x1600;
              FUN_1600_225e(uVar8,&local_2e,unaff_SS,&local_32,unaff_SS);
              local_18 = -((int)puVar9 - (int)(undefined1 *)local_2e);
              if (local_18 < 0xfb) {
                puVar15 = (ulong *)&local_18;
                uVar14 = 1;
                (*(code *)local_1c)();
                local_16 = local_16 + 1;
              }
              else {
                local_64 = CONCAT22(local_64._2_2_,local_18);
                uVar13 = 0x1148;
                FUN_1148_173e(&local_64,unaff_SS);
                puVar15 = &local_64;
                uVar14 = 2;
                (*(code *)local_1c)();
              }
              (*(code *)local_1c)(uVar13,local_18,puVar9,(int)((ulong)local_22 >> 0x10),uVar14,
                                  puVar15);
              local_16 = local_16 + (long)local_18;
            }
            local_12 = (undefined1 *)
                       CONCAT22(local_12._2_2_ +
                                (((int)uVar8 >> 0xf) +
                                (uint)CARRY2((uint)(undefined1 *)local_12,uVar8)) * 0x1000,
                                (undefined1 *)local_12 + uVar8);
            local_6 = local_6 + -1;
          } while (local_6 != 0);
          local_6 = 0;
        }
      }
    }
    else {
      if ((param_3 == 0) && (param_2 == 0)) {
        local_64 = CONCAT22(local_64._2_2_,0x98);
      }
      else {
        local_64 = CONCAT22(local_64._2_2_,0x9a);
      }
      FUN_1148_173e(&local_64,unaff_SS);
      (*(code *)local_1c)();
      local_12 = local_96;
      local_26 = (uint)local_92 & 0x3fff;
      FUN_1018_00f6(-(int)local_90,-local_90._2_2_,&local_3e,unaff_SS);
      if (0 < (int)local_3e._2_2_) {
        if (param_2 == 0) {
          uVar8 = local_3e._2_2_;
          if (param_3 != 0) {
            uVar8 = local_3e._2_2_ * 2;
          }
        }
        else {
          uVar8 = local_3e._2_2_ << 2;
        }
        local_12 = (undefined1 *)
                   CONCAT22(local_12._2_2_ +
                            (((int)uVar8 >> 0xf) + (uint)CARRY2((uint)(undefined1 *)local_12,uVar8))
                            * 0x1000,(undefined1 *)local_12 + uVar8);
        local_3a = CONCAT22(local_3a._2_2_ - local_3e._2_2_,(int)local_3a);
        local_3e = local_3e & 0xffff;
      }
      if (0 < (int)local_3e) {
        uVar8 = (uint)((long)(int)local_26 * (long)(int)local_3e);
        local_12 = (undefined1 *)
                   CONCAT22(local_12._2_2_ +
                            ((int)((ulong)((long)(int)local_26 * (long)(int)local_3e) >> 0x10) +
                            (uint)CARRY2((uint)(undefined1 *)local_12,uVar8)) * 0x1000,
                            (undefined1 *)local_12 + uVar8);
        local_3a = CONCAT22(local_3a._2_2_,(int)local_3a - (int)local_3e);
        local_3e = local_3e & 0xffff0000;
      }
      local_90 = 0;
      local_24 = local_3a._2_2_;
      if (param_2 == 0) {
        if (param_3 == 0) {
          if (local_4 == 0) {
            if (local_6 != 0) {
              local_24 = (int)local_3a._2_2_ >> 2;
            }
          }
          else {
            local_24 = (int)local_3a._2_2_ >> 1;
          }
        }
        else {
          local_24 = local_3a._2_2_ << 1;
        }
      }
      else {
        local_24 = local_3a._2_2_ << 2;
      }
      local_28 = local_24;
      if ((local_24 & 1) != 0) {
        local_24 = local_24 + 1;
      }
      local_8c = local_3a;
      local_92 = (undefined1  [2])(local_24 | 0x8000);
      local_96 = (undefined1 *)0xff;
      local_88 = 0;
      if (param_2 == 0) {
        local_86 = -(uint)(param_3 != 0) & 3;
      }
      else {
        local_86 = 4;
      }
      local_84 = 0;
      local_2a = local_74;
      FUN_1148_1804(&local_96,unaff_SS);
      FUN_1148_173e(local_92,unaff_SS);
      FUN_11a8_01ee(8,&local_90,unaff_SS);
      FUN_1148_173e(&local_88,unaff_SS);
      FUN_1148_173e(&local_86,unaff_SS);
      FUN_1148_1804(&local_84,unaff_SS);
      FUN_1148_1804(local_80,unaff_SS);
      FUN_1148_1804(local_7c,unaff_SS);
      FUN_1148_173e(&local_78,unaff_SS);
      FUN_1148_173e(&local_76,unaff_SS);
      FUN_1148_173e(&local_74,unaff_SS);
      FUN_1148_173e(local_72,unaff_SS);
      FUN_1148_1804(local_70,unaff_SS);
      FUN_1148_1804(&local_6c,unaff_SS);
      FUN_1148_1804(local_68,unaff_SS);
      if ((param_3 == 0) && (param_2 == 0)) {
        ppuVar12 = (undefined1 **)local_92;
        uVar13 = 0x2e;
      }
      else {
        ppuVar12 = &local_96;
        uVar13 = 0x32;
      }
      (*(code *)local_1c)(0x1148,uVar13,(undefined1 **)CONCAT22(unaff_SS,ppuVar12));
      FUN_1148_1804(&local_6c,unaff_SS);
      if ((param_2 == 0) && (param_3 == 0)) {
        iVar7 = *local_6c;
        local_4 = ((int *)local_6c)[1];
        iVar3 = *(int *)(iVar7 + 6);
        FUN_1298_1018(iVar7,local_4,0);
        uVar8 = local_4;
        (*(code *)local_1c)(0x1298,8,iVar7,local_4);
        (*(code *)local_1c)(0x1298,(iVar3 + 1) * 8,iVar7 + 8,uVar8);
        FUN_1298_1018(iVar7,uVar8,1);
      }
      local_64 = local_3e;
      uStack_60 = local_3a;
      FUN_11a8_01ee(8,0,&local_64,unaff_SS);
      (*(code *)local_1c)(0x11a8,8,&local_64);
      local_64 = local_46;
      uStack_60 = uStack_42;
      FUN_11a8_01ee(8,&local_64,unaff_SS);
      (*(code *)local_1c)(0x11a8,8,&local_64);
      local_64 = CONCAT22(local_64._2_2_,param_5);
      FUN_1148_173e(&local_64,unaff_SS);
      (*(code *)local_1c)(0x1148,2,&local_64);
      uVar8 = local_24;
      if (param_2 == 0) {
        local_1e = 0;
        if (0 < (int)local_3a) {
          puVar9 = (undefined1 *)local_22;
          do {
            uVar13 = 0x1008;
            FUN_1008_0204(puVar9,(int)((ulong)local_22 >> 0x10),(undefined1 *)local_12,
                          (int)((ulong)local_12 >> 0x10),local_28);
            if ((int)uVar8 < 8) {
              (*(code *)local_1c)();
            }
            else {
              local_32 = (undefined1 *)CONCAT22(local_22._2_2_,puVar9);
              local_2e = _DAT_1610_061c;
              if (param_3 == 0) {
                uVar13 = 0x1600;
                FUN_1600_225e(uVar8,&local_2e,unaff_SS,&local_32,unaff_SS);
              }
              else {
                FUN_1308_1604(uVar8,&local_2e,unaff_SS,&local_32,unaff_SS);
              }
              local_18 = (int)(undefined1 *)local_2e - (int)DAT_1610_061c;
              if ((int)uVar8 < 0xfb) {
                puVar15 = (ulong *)&local_18;
                uVar14 = 1;
                (*(code *)local_1c)();
                local_16 = local_16 + 1;
              }
              else {
                local_64 = CONCAT22(local_64._2_2_,local_18);
                uVar13 = 0x1148;
                FUN_1148_173e(&local_64,unaff_SS);
                puVar15 = &local_64;
                uVar14 = 2;
                (*(code *)local_1c)();
              }
              (*(code *)local_1c)(uVar13,local_18,_DAT_1610_061c,uVar14,puVar15);
              local_16 = local_16 + (long)local_18;
            }
            local_12 = (undefined1 *)
                       CONCAT22(local_12._2_2_ +
                                (((int)local_26 >> 0xf) +
                                (uint)CARRY2((uint)(undefined1 *)local_12,local_26)) * 0x1000,
                                (undefined1 *)local_12 + local_26);
            local_1e = local_1e + 1;
          } while ((int)local_1e < (int)local_3a);
        }
      }
      else {
        local_1e = 0;
        if (0 < (int)local_3a) {
          do {
            FUN_1008_0204(local_22,(undefined1 *)local_12,(int)((ulong)local_12 >> 0x10),local_28);
            local_2e = local_22;
            local_32 = _DAT_1610_061c;
            local_4 = (int)local_3a._2_2_ >> 0xf;
            if (local_2a == 3) {
              local_8 = local_4 * 2 + (uint)CARRY2(local_3a._2_2_,local_3a._2_2_);
              local_18 = 0;
              if (0 < (int)local_3a._2_2_) {
                do {
                  uVar13 = (undefined2)((ulong)local_2e >> 0x10);
                  puVar9 = (undefined1 *)local_2e;
                  *local_32 = puVar9[2];
                  uVar14 = (undefined2)((ulong)local_32 >> 0x10);
                  puVar10 = (undefined1 *)local_32;
                  puVar10[local_3a._2_2_] = puVar9[1];
                  puVar10[local_3a._2_2_ * 2] = *local_2e;
                  local_2e = (undefined1 *)CONCAT22(uVar13,puVar9 + 4);
                  local_32 = (undefined1 *)CONCAT22(uVar14,puVar10 + 1);
                  local_18 = local_18 + 1;
                } while (local_18 < (int)local_3a._2_2_);
              }
              local_18 = local_3a._2_2_ * 3;
            }
            else {
              local_8 = local_4 * 2 + (uint)CARRY2(local_3a._2_2_,local_3a._2_2_);
              local_e = local_3a._2_2_ * 3;
              local_c = local_8 + local_4 + (uint)CARRY2(local_3a._2_2_ * 2,local_3a._2_2_);
              local_18 = 0;
              if (0 < (int)local_3a._2_2_) {
                do {
                  uVar13 = (undefined2)((ulong)local_2e >> 0x10);
                  puVar9 = (undefined1 *)local_2e;
                  *local_32 = puVar9[3];
                  uVar14 = (undefined2)((ulong)local_32 >> 0x10);
                  puVar10 = (undefined1 *)local_32;
                  puVar10[local_3a._2_2_] = puVar9[2];
                  puVar10[local_3a._2_2_ * 2] = puVar9[1];
                  puVar10[local_e] = *local_2e;
                  local_2e = (undefined1 *)CONCAT22(uVar13,puVar9 + 4);
                  local_32 = (undefined1 *)CONCAT22(uVar14,puVar10 + 1);
                  local_18 = local_18 + 1;
                } while (local_18 < (int)local_3a._2_2_);
              }
              local_18 = local_3a._2_2_ << 2;
            }
            local_a = local_3a._2_2_ * 2;
            local_6 = local_3a._2_2_;
            if (7 < local_18) {
              local_32 = _DAT_1610_061c;
              local_2e = local_22;
              FUN_1600_225e(local_18,&local_2e,unaff_SS,&local_32,unaff_SS);
              local_18 = (int)(undefined1 *)local_2e - (int)(undefined1 *)local_22;
              if ((int)local_24 < 0xfb) {
                (*(code *)local_1c)();
                local_16 = local_16 + 1;
              }
              else {
                local_64 = CONCAT22(local_64._2_2_,local_18);
                FUN_1148_173e(&local_64,unaff_SS);
                (*(code *)local_1c)();
              }
            }
            (*(code *)local_1c)();
            local_16 = local_16 + (long)local_18;
            local_12 = (undefined1 *)
                       CONCAT22(local_12._2_2_ +
                                (((int)local_26 >> 0xf) +
                                (uint)CARRY2((uint)(undefined1 *)local_12,local_26)) * 0x1000,
                                (undefined1 *)local_12 + local_26);
            local_1e = local_1e + 1;
          } while ((int)local_1e < (int)local_3a);
        }
      }
    }
    if ((local_16 & 1) != 0) {
      local_64 = local_64 & 0xffff0000;
      (*(code *)local_1c)();
    }
  }
LAB_1308_2093:
  if (local_22 != (undefined1 *)0x0) {
    FUN_1138_005a((undefined1 *)local_22,(int)((ulong)local_22 >> 0x10));
  }
  if (local_36 != (undefined1 *)0x0) {
    FUN_1138_005a((undefined1 *)local_36,(int)((ulong)local_36 >> 0x10));
  }
  if ((int *)*(undefined4 *)((int)(undefined4 *)param_10 + 0x2a) != local_6c) {
    FUN_10b0_0b18((int *)local_6c,local_6c._2_2_);
  }
  return;
}


