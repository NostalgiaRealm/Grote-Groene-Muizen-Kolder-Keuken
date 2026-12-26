
/* ==== FUN_1348_06dc @ 1348:06dc ==== 
 * signature: undefined __stdcall16far FUN_1348_06dc(void)
 * body: 1348:06dc-1348:06fe;1348:0700-1348:071a;1348:071c-1348:0f88;1348:0f8a-1348:0f97
 */

undefined2 __stdcall16far
FUN_1348_06dc(undefined4 *param_1,undefined4 *param_2,int param_3,int param_4,undefined2 param_5,
             undefined2 param_6,int param_7,int param_8,int param_9,int param_10,uint *param_11,
             undefined2 param_12,uint *param_13,undefined2 param_14)

{
  uint uVar1;
  long lVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  undefined1 *puVar12;
  byte *pbVar13;
  undefined2 unaff_SS;
  undefined2 uVar14;
  bool bVar15;
  undefined4 local_41e [256];
  undefined2 local_1e;
  undefined2 local_1c;
  uint local_1a;
  int local_18;
  uint local_16;
  uint local_14;
  undefined4 local_12;
  undefined4 local_e;
  undefined4 *local_a;
  uint local_8;
  undefined4 local_6;
  
  uVar14 = 0x1610;
  local_1e = 1;
  uVar3 = param_10 - param_8;
  local_6._0_2_ = (uint)(DAT_1610_26f2 == 8);
  if ((param_13[0xf] == 0x10) && (DAT_1610_26f2 == 0x20)) {
    bVar15 = true;
  }
  else {
    bVar15 = false;
  }
  local_8 = (uint)(DAT_1610_26f0 == 8);
  if ((param_11[0xf] == 0x10) && (DAT_1610_26f0 == 0x20)) {
    local_6._2_2_ = 1;
  }
  else {
    local_6._2_2_ = 0;
  }
  uVar6 = param_13[2];
  uVar9 = uVar6 & 0x3fff;
  uVar1 = param_11[2];
  uVar4 = uVar1 & 0x3fff;
  local_1a = uVar3;
  local_16 = uVar9;
  local_14 = uVar4;
  local_18 = param_7;
  if ((bVar15) && (local_6._2_2_ != 0)) {
    uVar3 = param_8 - param_13[4];
    lVar2 = (long)(int)(param_7 - param_13[3]) * ((ulong)uVar6 & 0xffff3fff) +
            CONCAT22((((int)uVar3 >> 0xf) * 2 + (uint)CARRY2(uVar3,uVar3)) * 2 +
                     (uint)CARRY2(uVar3 * 2,uVar3 * 2),uVar3 * 4);
    uVar3 = (uint)lVar2;
    local_12._0_2_ = (byte *)(uVar3 + *param_13);
    local_12._2_2_ =
         ((int)((ulong)lVar2 >> 0x10) + (uint)CARRY2(uVar3,*param_13)) * 0x1000 + param_13[1];
    uVar3 = param_4 - param_11[4];
    lVar2 = (long)(int)(param_3 - param_11[3]) * ((ulong)uVar1 & 0xffff3fff) +
            CONCAT22((((int)uVar3 >> 0xf) * 2 + (uint)CARRY2(uVar3,uVar3)) * 2 +
                     (uint)CARRY2(uVar3 * 2,uVar3 * 2),uVar3 * 4);
    uVar3 = (uint)lVar2;
    local_e._0_2_ = (undefined4 *)(uVar3 + *param_11);
    local_e._2_2_ =
         ((int)((ulong)lVar2 >> 0x10) + (uint)CARRY2(uVar3,*param_11)) * 0x1000 + param_11[1];
    for (; param_7 < param_9; param_7 = param_7 + 1) {
      FUN_1008_0204((undefined4 *)local_e,local_e._2_2_,(byte *)local_12,local_12._2_2_,
                    local_1a << 2);
      bVar15 = CARRY2((uint)(byte *)local_12,uVar9);
      local_12._0_2_ = (byte *)((int)(byte *)local_12 + uVar9);
      local_12._2_2_ = local_12._2_2_ + (uint)bVar15 * 0x1000;
      bVar15 = CARRY2((uint)(undefined4 *)local_e,uVar4);
      local_e._0_2_ = (undefined4 *)((int)(undefined4 *)local_e + uVar4);
      local_e._2_2_ = local_e._2_2_ + (uint)bVar15 * 0x1000;
    }
  }
  else if ((DAT_1610_060a == 0) || ((!bVar15 || (local_8 == 0)))) {
    if (((uint)local_6 == 0) || (local_6._2_2_ == 0)) {
      if ((((uint)local_6 == 0) || (local_8 == 0)) || (*(long *)*param_1 != *(long *)*param_2)) {
        if (((DAT_1610_26f2 == 1) && (DAT_1610_26f0 == 1)) &&
           ((((char)param_8 - (char)param_13[4] & 3U) == 0 &&
            ((uVar5 = param_4 - param_11[4], (uVar5 & 3) == 0 && ((uVar3 & 3) == 0)))))) {
          iVar7 = (param_8 - param_13[4]) + ((int)(param_8 - param_13[4]) >> 0xf & 7U);
          lVar2 = (long)(int)(param_7 - param_13[3]) * ((ulong)uVar6 & 0xffff3fff) +
                  CONCAT22(iVar7 >> 0xf,iVar7 >> 3);
          uVar6 = (uint)lVar2;
          local_12._0_2_ = (byte *)(uVar6 + *param_13);
          local_12._2_2_ =
               ((int)((ulong)lVar2 >> 0x10) + (uint)CARRY2(uVar6,*param_13)) * 0x1000 + param_13[1];
          iVar7 = uVar5 + ((int)uVar5 >> 0xf & 7U);
          lVar2 = (long)(int)(param_3 - param_11[3]) * ((ulong)uVar1 & 0xffff3fff) +
                  CONCAT22(iVar7 >> 0xf,iVar7 >> 3);
          uVar6 = (uint)lVar2;
          local_e._0_2_ = (undefined4 *)(uVar6 + *param_11);
          local_e._2_2_ =
               ((int)((ulong)lVar2 >> 0x10) + (uint)CARRY2(uVar6,*param_11)) * 0x1000 + param_11[1];
          if (param_7 < param_9) {
            local_6._0_2_ = 0;
            local_8 = 0;
            do {
              FUN_1008_0204((undefined4 *)local_e,local_e._2_2_,(byte *)local_12,local_12._2_2_,
                            (int)(uVar3 + ((int)uVar3 >> 0xf & 7U)) >> 3);
              bVar15 = CARRY2((uint)(byte *)local_12,uVar9);
              local_12._0_2_ = (byte *)((int)(byte *)local_12 + uVar9);
              local_12._2_2_ = local_12._2_2_ + (uint)bVar15 * 0x1000;
              bVar15 = CARRY2((uint)(undefined4 *)local_e,uVar4);
              local_e._0_2_ = (undefined4 *)((int)(undefined4 *)local_e + uVar4);
              local_e._2_2_ = local_e._2_2_ + (uint)bVar15 * 0x1000;
              param_7 = param_7 + 1;
            } while (param_7 < param_9);
          }
        }
        else {
          local_1e = 0;
        }
      }
      else {
        lVar2 = (long)(int)(param_7 - param_13[3]) * ((ulong)uVar6 & 0xffff3fff) +
                (long)(int)(param_8 - param_13[4]);
        uVar6 = (uint)lVar2;
        local_12._0_2_ = (byte *)(uVar6 + *param_13);
        local_12._2_2_ =
             ((int)((ulong)lVar2 >> 0x10) + (uint)CARRY2(uVar6,*param_13)) * 0x1000 + param_13[1];
        lVar2 = (long)(int)(param_3 - param_11[3]) * ((ulong)uVar1 & 0xffff3fff) +
                (long)(int)(param_4 - param_11[4]);
        uVar6 = (uint)lVar2;
        local_e._0_2_ = (undefined4 *)(uVar6 + *param_11);
        local_e._2_2_ =
             ((int)((ulong)lVar2 >> 0x10) + (uint)CARRY2(uVar6,*param_11)) * 0x1000 + param_11[1];
        for (; param_7 < param_9; param_7 = param_7 + 1) {
          FUN_1008_0204((undefined4 *)local_e,local_e._2_2_,(byte *)local_12,local_12._2_2_,uVar3);
          bVar15 = CARRY2((uint)(byte *)local_12,uVar9);
          local_12._0_2_ = (byte *)((int)(byte *)local_12 + uVar9);
          local_12._2_2_ = local_12._2_2_ + (uint)bVar15 * 0x1000;
          bVar15 = CARRY2((uint)(undefined4 *)local_e,uVar4);
          local_e._0_2_ = (undefined4 *)((int)(undefined4 *)local_e + uVar4);
          local_e._2_2_ = local_e._2_2_ + (uint)bVar15 * 0x1000;
        }
      }
    }
    else {
      FUN_1340_33d0(local_41e,unaff_SS,(int)*(undefined4 *)(param_13 + 0x15),
                    (int)((ulong)*(undefined4 *)(param_13 + 0x15) >> 0x10));
      uVar1 = local_14;
      uVar6 = local_16;
      iVar7 = (int)local_16 >> 0xf;
      lVar2 = (long)(int)(param_7 - param_13[3]) * (long)(int)local_16 +
              (long)(int)(param_8 - param_13[4]);
      uVar3 = (uint)lVar2;
      local_12 = (byte *)CONCAT22(((int)((ulong)lVar2 >> 0x10) + (uint)CARRY2(uVar3,*param_13)) *
                                  0x1000 + param_13[1],(byte *)(uVar3 + *param_13));
      iVar8 = (int)local_14 >> 0xf;
      uVar3 = param_4 - param_11[4];
      lVar2 = (long)(int)(param_3 - param_11[3]) * (long)(int)local_14 +
              CONCAT22((((int)uVar3 >> 0xf) * 2 + (uint)CARRY2(uVar3,uVar3)) * 2 +
                       (uint)CARRY2(uVar3 * 2,uVar3 * 2),uVar3 * 4);
      uVar3 = (uint)lVar2;
      local_e = (undefined4 *)
                CONCAT22(((int)((ulong)lVar2 >> 0x10) + (uint)CARRY2(uVar3,*param_11)) * 0x1000 +
                         param_11[1],(undefined4 *)(uVar3 + *param_11));
      uVar3 = local_1a;
      local_6 = local_12;
      while (local_18 < param_9) {
        local_12._0_2_ = (byte *)local_6;
        local_12._2_2_ = (int)((ulong)local_6 >> 0x10);
        bVar15 = ((iVar7 - (uint)(uVar6 == 0)) + (uint)CARRY2(uVar6 - 1,(uint)(byte *)local_12)) *
                 0x1000 + local_12._2_2_ != local_12._2_2_;
        local_1a = uVar3;
        local_12 = local_6;
        if (bVar15) {
          FUN_1340_046c(uVar3,(int)uVar3 >> 0xf);
          if (*(long *)&DAT_1610_061c == 0) {
            return 0;
          }
          FUN_1008_0204((int)*(undefined4 *)&DAT_1610_061c,
                        (int)((ulong)*(undefined4 *)&DAT_1610_061c >> 0x10),(byte *)local_12,
                        (int)((ulong)local_12 >> 0x10),uVar3);
          local_6 = (byte *)*(undefined4 *)&DAT_1610_061c;
        }
        local_8 = local_e._2_2_;
        uVar9 = ((iVar8 - (uint)(uVar1 == 0)) + (uint)CARRY2(uVar1 - 1,(uint)(undefined4 *)local_e))
                * 0x1000 + local_e._2_2_ ^ local_e._2_2_;
        puVar11 = (undefined4 *)local_e;
        if (uVar9 != 0) {
          FUN_1340_38ce(uVar3 * 4,
                        (((int)uVar3 >> 0xf) * 2 + (uint)CARRY2(uVar3,uVar3)) * 2 +
                        (uint)CARRY2(uVar3 * 2,uVar3 * 2));
          if (*(long *)&DAT_1610_0612 == 0) {
            return 0;
          }
          puVar11 = (undefined4 *)*(undefined2 *)&DAT_1610_0612;
          local_8 = *(uint *)&DAT_1610_0614;
        }
        local_1c = 0;
        if (0 < (int)uVar3) {
          local_a = puVar11;
          pbVar13 = (byte *)local_6;
          do {
            *puVar11 = local_41e[*pbVar13];
            uVar3 = uVar3 - 1;
            puVar11 = puVar11 + 1;
            pbVar13 = pbVar13 + 1;
            uVar14 = unaff_SS;
          } while (uVar3 != 0);
        }
        if (uVar9 != 0) {
          FUN_1008_0204((undefined4 *)local_e,(int)((ulong)local_e >> 0x10),
                        (int)*(undefined4 *)&DAT_1610_0612,
                        (int)((ulong)*(undefined4 *)&DAT_1610_0612 >> 0x10),local_1a << 2);
        }
        local_12 = (byte *)CONCAT22(local_12._2_2_ +
                                    (iVar7 + (uint)CARRY2((uint)(byte *)local_12,uVar6)) * 0x1000,
                                    (byte *)local_12 + uVar6);
        local_e = (undefined4 *)
                  CONCAT22(local_e._2_2_ +
                           (iVar8 + (uint)CARRY2((uint)(undefined4 *)local_e,uVar1)) * 0x1000,
                           (undefined4 *)((int)(undefined4 *)local_e + uVar1));
        local_18 = local_18 + 1;
        uVar3 = local_1a;
        local_6 = local_12;
      }
    }
  }
  else {
    uVar5 = param_8 - param_13[4];
    lVar2 = (long)(int)(param_7 - param_13[3]) * ((ulong)uVar6 & 0xffff3fff) +
            CONCAT22((((int)uVar5 >> 0xf) * 2 + (uint)CARRY2(uVar5,uVar5)) * 2 +
                     (uint)CARRY2(uVar5 * 2,uVar5 * 2),uVar5 * 4);
    uVar6 = (uint)lVar2;
    local_12._0_2_ = (byte *)(uVar6 + *param_13);
    local_12._2_2_ =
         ((int)((ulong)lVar2 >> 0x10) + (uint)CARRY2(uVar6,*param_13)) * 0x1000 + param_13[1];
    lVar2 = (long)(int)(param_3 - param_11[3]) * ((ulong)uVar1 & 0xffff3fff) +
            (long)(int)(param_4 - param_11[4]);
    uVar6 = (uint)lVar2;
    local_e = (undefined4 *)
              CONCAT22(((int)((ulong)lVar2 >> 0x10) + (uint)CARRY2(uVar6,*param_11)) * 0x1000 +
                       param_11[1],(undefined4 *)(uVar6 + *param_11));
    for (; local_18 < param_9; local_18 = local_18 + 1) {
      local_6 = (byte *)CONCAT22(local_12._2_2_,(undefined1 *)((int)(byte *)local_12 + 1));
      local_1a = uVar3;
      if ((uint)CARRY2(uVar9,(uint)(byte *)local_12) * 0x1000 + local_12._2_2_ !=
          local_12._2_2_ + (-(uint)(0xfffe < (byte *)local_12) & 0xd0)) {
        FUN_1340_046c(uVar3 * 4,
                      (((int)uVar3 >> 0xf) * 2 + (uint)CARRY2(uVar3,uVar3)) * 2 +
                      (uint)CARRY2(uVar3 * 2,uVar3 * 2));
        if (*(long *)&DAT_1610_061c == 0) {
          return 0;
        }
        FUN_1008_0204((int)*(undefined4 *)&DAT_1610_061c,
                      (int)((ulong)*(undefined4 *)&DAT_1610_061c >> 0x10),(byte *)local_12,
                      local_12._2_2_,uVar3 << 2);
        local_6 = (byte *)*(undefined4 *)&DAT_1610_061c;
      }
      local_8 = local_e._2_2_;
      uVar6 = ((uint)CARRY2(uVar4 - 1,(uint)(undefined4 *)local_e) - (uint)(uVar4 == 0)) * 0x1000 +
              local_e._2_2_ ^ local_e._2_2_;
      puVar11 = (undefined4 *)local_e;
      if (uVar6 != 0) {
        FUN_1340_38ce(uVar3,(int)uVar3 >> 0xf);
        if (*(long *)&DAT_1610_0612 == 0) {
          return 0;
        }
        puVar11 = (undefined4 *)*(undefined2 *)&DAT_1610_0612;
        local_8 = *(uint *)&DAT_1610_0614;
      }
      local_1c = 0;
      if (0 < (int)uVar3) {
        puVar10 = puVar11;
        puVar12 = (undefined1 *)local_6;
        do {
          *(undefined1 *)puVar10 = *puVar12;
          uVar3 = uVar3 - 1;
          puVar10 = (undefined4 *)((int)puVar10 + 1);
          puVar12 = puVar12 + 4;
          uVar14 = unaff_SS;
          local_a = puVar11;
        } while (uVar3 != 0);
      }
      if (uVar6 != 0) {
        FUN_1008_0204((undefined4 *)local_e,(int)((ulong)local_e >> 0x10),
                      (int)*(undefined4 *)&DAT_1610_0612,
                      (int)((ulong)*(undefined4 *)&DAT_1610_0612 >> 0x10),local_1a);
      }
      bVar15 = CARRY2(uVar9,(uint)(byte *)local_12);
      local_12._0_2_ = (byte *)(uVar9 + (int)(byte *)local_12);
      local_12._2_2_ = (uint)bVar15 * 0x1000 + local_12._2_2_;
      local_e = (undefined4 *)
                CONCAT22(local_e._2_2_ + (uint)CARRY2((uint)(undefined4 *)local_e,uVar4) * 0x1000,
                         (undefined4 *)((int)(undefined4 *)local_e + uVar4));
      uVar3 = local_1a;
    }
  }
  return local_1e;
}


