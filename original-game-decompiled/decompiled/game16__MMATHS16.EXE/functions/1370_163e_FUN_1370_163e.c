
/* ==== FUN_1370_163e @ 1370:163e ==== 
 * signature: undefined __stdcall16far FUN_1370_163e(void)
 * body: 1370:163e-1370:18ba;1370:18bc-1370:1935
 */

void __stdcall16far
FUN_1370_163e(ulong *param_1,undefined2 param_2,undefined4 *param_3,undefined2 param_4,uint *param_5
             )

{
  undefined4 *puVar1;
  uint *puVar2;
  uint uVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  uint *puVar6;
  undefined4 *puVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  uint *puVar12;
  uint *puVar13;
  undefined1 *puVar14;
  undefined2 uVar15;
  undefined2 uVar16;
  undefined2 unaff_SS;
  uint local_66;
  int local_64;
  int local_62;
  uint local_5e;
  int local_5c;
  undefined4 local_3e;
  undefined4 local_3a;
  undefined4 local_36;
  undefined4 local_32;
  uint local_2e;
  uint local_2c;
  undefined1 *local_2a;
  int local_28;
  uint local_26;
  uint local_24;
  int local_22;
  undefined1 *local_20;
  int iStack_1e;
  undefined2 local_1c;
  uint *local_1a;
  int iStack_18;
  undefined1 *local_16;
  int local_14;
  uint local_12;
  int local_10;
  undefined1 *local_e;
  int local_a;
  uint *local_8;
  uint *puStack_6;
  byte local_4;
  byte bStack_3;
  
  uVar15 = (undefined2)((ulong)param_5 >> 0x10);
  puVar12 = (uint *)param_5;
  if ((puVar12[0xf] == 0x10) && (0xf < (int)puVar12[0x10])) {
    local_2e = (uint)(puVar12[0x10] == 0x10);
    local_36 = *param_1;
    local_32 = param_1[1];
    local_3e = *param_3;
    local_3a = param_3[1];
    FUN_1018_00f6(-DAT_1610_29cc,-DAT_1610_29ce,&local_36,unaff_SS);
    FUN_1018_00f6(-puVar12[3],-puVar12[4],&local_3e,unaff_SS);
    if ((int)(uint)local_36 < 0) {
      local_3e = CONCAT22(local_3e._2_2_,(int)local_3e - (uint)local_36);
      local_36 = local_36 & 0xffff0000;
    }
    if ((long)local_36 < 0) {
      local_3e = CONCAT22(local_3e._2_2_ - local_36._2_2_,(int)local_3e);
      local_36 = local_36 & 0xffff;
    }
    if (DAT_1610_29d0 < (int)local_32) {
      local_3a = CONCAT22(local_3a._2_2_,(int)local_3a + (DAT_1610_29d0 - (int)local_32));
      local_32 = CONCAT22(local_32._2_2_,DAT_1610_29d0);
    }
    if (DAT_1610_29d2 < local_32._2_2_) {
      local_3a = CONCAT22(local_3a._2_2_ + (DAT_1610_29d2 - local_32._2_2_),(int)local_3a);
      local_32 = CONCAT22(DAT_1610_29d2,(int)local_32);
    }
    uVar16 = (undefined2)((ulong)DAT_1610_0860 >> 0x10);
    uVar8 = ((uint *)DAT_1610_0860)[1];
    puVar7 = (undefined4 *)(*DAT_1610_0860 + 10);
    puVar13 = &local_66;
    for (iVar10 = 10; iVar10 != 0; iVar10 = iVar10 + -1) {
      puVar2 = puVar13;
      puVar13 = puVar13 + 2;
      puVar1 = puVar7;
      puVar7 = puVar7 + 1;
      *(undefined4 *)puVar2 = *puVar1;
    }
    local_12 = local_66 + 10 + *DAT_1610_0860;
    local_10 = (local_64 + (uint)(0xfff5 < local_66) + (uint)CARRY2(local_66 + 10,*DAT_1610_0860)) *
               0x1000 + ((uint *)DAT_1610_0860)[1];
    local_2c = puVar12[2] & 0x3fff;
    uVar8 = (local_62 + 1) * 3;
    local_24 = uVar8 & 0xfffc;
    iVar10 = ((int)uVar8 >> 0xf) + (uint)(0xffef < local_24);
    local_20 = (undefined1 *)FUN_1138_03fa(local_24 + 0x10,iVar10);
    if (iVar10 != 0 || local_20 != (undefined1 *)0x0) {
      if (local_2e == 0) {
        uVar8 = local_3e._2_2_ << 2;
      }
      else {
        uVar8 = local_3e._2_2_ * 2;
      }
      uVar3 = (uint)((long)(int)local_3e * (long)(int)local_2c);
      uVar9 = uVar3 + uVar8;
      iVar11 = ((int)((ulong)((long)(int)local_3e * (long)(int)local_2c) >> 0x10) +
                ((int)uVar8 >> 0xf) + (uint)CARRY2(uVar3,uVar8) + (uint)CARRY2(uVar9,*param_5)) *
               0x1000 + puVar12[1];
      _local_1a = (uint *)CONCAT22(iVar11,local_1a);
      iStack_1e = iVar10;
      if ((int)(uint)local_36 < (int)local_32) {
        _local_1a = (uint *)CONCAT22(iVar11,(uint *)(uVar9 + *param_5));
        local_26 = (uint)local_36;
        local_22 = local_3a._2_2_ - local_3e._2_2_;
        do {
          puVar12 = local_8;
          puVar4 = (undefined1 *)
                   (CONCAT22(((local_5c - ((int)local_26 >> 0xf)) - (uint)(local_5e < local_26)) -
                             (uint)(local_5e - local_26 == 0),(local_5e - local_26) + -1) *
                    (long)(int)local_24 + (ulong)local_12);
          iVar10 = (int)((ulong)puVar4 >> 0x10) * 0x1000 + local_10;
          puVar5 = (undefined1 *)puVar4;
          local_e = (undefined1 *)CONCAT22(iVar10,puVar5);
          local_2a = puVar5 + local_24;
          local_28 = (((int)local_24 >> 0xf) + (uint)CARRY2(local_24,(uint)puVar5)) * 0x1000 +
                     iVar10;
          puVar14 = puVar5;
          local_14 = iVar10;
          if (local_28 != iVar10) {
            puVar14 = local_20;
            local_14 = iStack_1e;
          }
          local_8 = (uint *)_local_1a;
          puStack_6 = (uint *)((ulong)_local_1a >> 0x10);
          if (local_2e == 0) {
            local_4 = (byte)((ulong)_local_1a >> 0x10);
            bStack_3 = (byte)((ulong)_local_1a >> 0x18);
            puVar13 = local_8;
            iVar11 = local_22;
            local_16 = puVar14;
            puVar6 = local_8;
            if (0 < local_22) {
              do {
                *puVar14 = (char)*puVar13;
                puVar14[1] = *(undefined1 *)((int)puVar13 + 1);
                puVar14[2] = (char)puVar13[1];
                iVar11 = iVar11 + -1;
                puVar13 = puVar13 + 2;
                puVar14 = puVar14 + 3;
                puVar6 = local_8;
              } while (iVar11 != 0);
            }
          }
          else {
            puVar12 = local_8;
            puVar6 = puStack_6;
            if (0 < local_22) {
              local_a = local_22;
              do {
                uVar8 = *local_8;
                local_4 = (byte)uVar8;
                bStack_3 = (byte)(uVar8 >> 8);
                *puVar14 = (char)((uint)(local_4 & 0x1f) * 0x21 >> 2);
                puVar14[1] = (char)(((uVar8 & 0x3e0) >> 5) * 0x21 >> 2);
                puVar14[2] = (char)(((bStack_3 & 0x7c) >> 2) * 0x21 >> 2);
                puVar14 = puVar14 + 3;
                local_a = local_a + -1;
                local_8 = local_8 + 1;
              } while (local_a != 0);
            }
          }
          puStack_6 = puVar6;
          local_8 = puVar12;
          local_1c = 0;
          if (local_28 != iVar10) {
            FUN_1008_0204(puVar5,iVar10,local_20,iStack_1e,local_24);
          }
          _local_1a = (uint *)CONCAT22(iStack_18,(uint *)((int)local_1a + local_2c));
          local_26 = local_26 + 1;
        } while ((int)local_26 < (int)local_32);
      }
      FUN_1138_005a(local_20,iStack_1e);
    }
  }
  return;
}


