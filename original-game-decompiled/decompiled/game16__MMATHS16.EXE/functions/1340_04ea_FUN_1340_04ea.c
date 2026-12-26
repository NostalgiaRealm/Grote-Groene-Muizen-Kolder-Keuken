
/* ==== FUN_1340_04ea @ 1340:04ea ==== 
 * signature: undefined __stdcall16far FUN_1340_04ea(void)
 * body: 1340:04ea-1340:0512;1340:0514-1340:056a;1340:056c-1340:059e;1340:05a0-1340:06c8;1340:06ca-1340:06e4;1340:06e6-1340:06f0;1340:06f2-1340:06fe;1340:0700-1340:0748;1340:074a-1340:07fe;1340:0800-1340:080a;1340:080c-1340:0816;1340:0818-1340:0828;1340:082a-1340:0848;1340:084a-1340:0856;1340:0858-1340:08ec;1340:08ee-1340:0a20;1340:0a22-1340:0ad6;1340:0ad8-1340:0b18;1340:0b1a-1340:0b42;1340:0b44-1340:0ba8;1340:0baa-1340:0bc6;1340:0bc8-1340:0c9e;1340:0ca0-1340:0ca5
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __stdcall16far
FUN_1340_04ea(undefined2 param_1,int param_2,int param_3,int *param_4,undefined4 *param_5)

{
  uint *puVar1;
  uint *puVar2;
  bool bVar3;
  undefined4 *puVar4;
  byte *pbVar5;
  char cVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint *puVar10;
  undefined2 extraout_var;
  long lVar11;
  ulong uVar12;
  uint *puVar13;
  int extraout_var_00;
  uint uVar14;
  int *piVar15;
  uint *puVar16;
  undefined2 uVar17;
  undefined2 uVar18;
  undefined2 uVar19;
  undefined2 unaff_SS;
  byte local_148 [256];
  undefined4 local_48;
  int *local_44;
  undefined2 local_42;
  undefined4 local_40;
  uint local_3c;
  int local_3a;
  uint local_38;
  int local_36;
  byte local_34;
  int local_32;
  uint local_30;
  int local_2e;
  int local_2c;
  int local_2a;
  uint local_28;
  int local_26;
  int local_24;
  byte *local_22;
  int local_20;
  undefined4 local_1e;
  undefined4 local_1a;
  undefined4 local_16;
  undefined4 local_12;
  undefined4 local_e;
  undefined4 local_6;
  
  if (((DAT_1610_060a == 0) || (DAT_1610_2d42 != 0)) ||
     ((DAT_1610_2d2e != 4 && (DAT_1610_2d2e != 8)))) {
    local_32 = 0;
  }
  else {
    local_32 = 1;
  }
  uVar17 = (undefined2)((ulong)param_5 >> 0x10);
  puVar4 = (undefined4 *)param_5;
  if (-1 < *(int *)(puVar4 + 1)) {
    return;
  }
  FUN_1010_0d76();
  DAT_1610_0630 = 0;
  *(byte *)((int)puVar4 + 0x33) = *(byte *)((int)puVar4 + 0x33) & 0xfc;
  if (*(int *)((int)puVar4 + 0x22) == 1) {
    local_3c = *(uint *)(puVar4 + 8);
    if (local_3c == 1) {
      *(byte *)((int)puVar4 + 0x33) = *(byte *)((int)puVar4 + 0x33) | 1;
    }
    else if ((int)local_3c < 9) {
      uVar14 = FUN_1340_343c(local_148,unaff_SS,*(undefined4 *)((int)puVar4 + 0x2a));
      *(uint *)((int)puVar4 + 0x32) = *(uint *)((int)puVar4 + 0x32) | uVar14;
    }
    if ((*(byte *)((int)puVar4 + 0x33) & 2) != 0) {
      DAT_1610_0630 = 1;
    }
  }
  else if (*(int *)(puVar4 + 9) == 5) {
    local_3c = 0x10;
  }
  else {
    local_3c = 0x18;
  }
  local_40 = (uint *)*param_5;
  local_38 = *(uint *)(puVar4 + 1) & 0x3fff;
  local_44 = (int *)((int)puVar4 + 6);
  local_42 = uVar17;
  *param_4 = *param_4 - *local_44;
  uVar18 = (undefined2)((ulong)param_4 >> 0x10);
  piVar15 = (int *)param_4;
  piVar15[2] = piVar15[2] - *local_44;
  piVar15[1] = piVar15[1] - *(int *)(puVar4 + 2);
  piVar15[3] = piVar15[3] - *(int *)(puVar4 + 2);
  if (param_2 == 0) {
    DAT_1610_0628 = puVar4[0x11];
    uVar19 = (undefined2)((ulong)DAT_1610_062c >> 0x10);
    local_2a = FUN_1018_00d4(*(undefined2 *)((int)DAT_1610_062c + 0xe),
                             *(undefined2 *)((int)DAT_1610_062c + 4));
    local_6 = *(long *)((int)DAT_1610_062c + 8) * (long)local_2a;
  }
  else {
    DAT_1610_0628 = 0;
  }
  local_3a = *(int *)((int)puVar4 + 10) - *(int *)((int)puVar4 + 6);
  local_2c = piVar15[2] - *param_4;
  if (local_2c < local_3a) {
    if (*param_4 != 0) {
      uVar14 = (uint)((long)*param_4 * (long)(int)local_38);
      local_40 = (uint *)CONCAT22(local_40._2_2_ +
                                  ((int)((ulong)((long)*param_4 * (long)(int)local_38) >> 0x10) +
                                  (uint)CARRY2((uint)(uint *)local_40,uVar14)) * 0x1000,
                                  (uint *)((int)(uint *)local_40 + uVar14));
    }
    if (param_2 == 0) {
      iVar7 = (-1 - *param_4) * local_2a + (uint)local_6;
      local_6 = (long)local_2c * (long)local_2a;
      DAT_1610_0628 =
           CONCAT22(DAT_1610_0628._2_2_,
                    ((uint)DAT_1610_0628 + iVar7) -
                    ((int)((long)local_2c * (long)local_2a) - local_2a));
    }
    *param_4 = 0;
    piVar15[2] = local_2c;
    local_3a = local_2c;
  }
  if (local_3c == 1) {
    local_28 = local_38 << 3;
  }
  else if (local_3c == 2) {
    local_28 = local_38 << 2;
  }
  else if (local_3c == 4) {
    local_28 = local_38 * 2;
  }
  else {
    local_28 = local_38;
    if (local_3c != 8) {
      if (local_3c == 0x10) {
        local_28 = (int)local_38 >> 1;
      }
      else {
        local_28 = (int)local_38 >> 2;
      }
    }
  }
  local_48 = 0;
  local_2e = piVar15[3] - piVar15[1];
  if (((int)local_28 <= local_2e) || (piVar15[1] == 0)) goto LAB_1340_0798;
  if (local_3c == 0x18) {
    iVar7 = piVar15[1];
    iVar8 = iVar7 << 2;
LAB_1340_07f1:
    local_48 = CONCAT22(iVar8,iVar7 * 3);
LAB_1340_07dd:
    piVar15[1] = 0;
  }
  else if (local_3c < 0x19) {
    cVar6 = (char)local_3c;
    if (cVar6 == '\x04') {
      iVar7 = piVar15[1] >> 1;
      local_48 = CONCAT22(iVar7,piVar15[1]);
      iVar7 = iVar7 * 2;
    }
    else {
      if ('\x04' < cVar6) {
        if (cVar6 == '\b') {
          local_48 = CONCAT22(piVar15[1],piVar15[1]);
          goto LAB_1340_07dd;
        }
        if (cVar6 == '\x10') {
          iVar7 = piVar15[1];
          iVar8 = iVar7 * 2;
          goto LAB_1340_07f1;
        }
        goto LAB_1340_075e;
      }
      if (cVar6 == '\x01') {
        iVar7 = piVar15[1] >> 3;
        local_48 = CONCAT22(iVar7,iVar7);
        iVar7 = iVar7 << 3;
      }
      else {
        if (cVar6 != '\x02') goto LAB_1340_075e;
        iVar7 = piVar15[1] >> 2;
        local_48 = CONCAT22(iVar7,piVar15[1]);
        iVar7 = iVar7 << 2;
      }
    }
    piVar15[1] = piVar15[1] - iVar7;
  }
LAB_1340_075e:
  piVar15[3] = piVar15[1] + local_2e;
  local_28 = piVar15[1] + local_2e;
  local_40 = (uint *)CONCAT22(local_40._2_2_ +
                              (((int)local_48._2_2_ >> 0xf) +
                              (uint)CARRY2((uint)(uint *)local_40,local_48._2_2_)) * 0x1000,
                              (uint *)((int)(uint *)local_40 + local_48._2_2_));
  if (param_2 == 0) {
    DAT_1610_0628 = CONCAT22(DAT_1610_0628._2_2_,(uint)DAT_1610_0628 + (int)local_48);
  }
LAB_1340_0798:
  if (local_3c == 1) {
    local_30 = (int)(local_28 + 7) >> 3;
  }
  else if (local_3c == 2) {
    local_30 = (int)(local_28 + 3) >> 2;
  }
  else if (local_3c == 4) {
    local_30 = (int)(local_28 + 1) >> 1;
  }
  else {
    local_30 = local_28;
    if ((local_3c != 8) && (local_32 == 0)) {
      if (local_3c == 0x10) {
        local_30 = local_28 * 2;
      }
      else {
        local_30 = local_28 << 2;
      }
    }
  }
  if (param_2 != 0) {
    FUN_1140_006c(&local_2a,unaff_SS,local_3a,local_28,local_3c,param_1,DAT_1610_062c);
    lVar11 = *(long *)((int)DAT_1610_062c + 0x14);
    local_6 = lVar11;
    lVar11 = local_6;
    local_6._2_2_ = (int)((ulong)lVar11 >> 0x10);
    uVar18 = local_6._2_2_;
    if (DAT_1610_0622 < lVar11) {
      local_6 = lVar11;
      local_36 = FUN_1078_0e9c((int)lVar11,uVar18,2);
      lVar11 = local_6;
      if (local_36 != 0) {
        GLOBALUNLOCK(0x1078,DAT_1610_0620);
        FUN_10c0_079a(DAT_1610_0620);
        DAT_1610_0620 = local_36;
        uVar19 = GLOBALLOCK(0x10c0,local_36);
        _DAT_1610_061c = CONCAT22(uVar18,uVar19);
        DAT_1610_0622 = local_6;
        uVar18 = local_6._2_2_;
        lVar11 = local_6;
      }
    }
    local_6 = lVar11;
    if (local_6 < 0x10001) {
      if ((0x10000 < DAT_1610_0622) &&
         (iVar7 = DAT_1610_065c + 1, bVar3 = 0x20 < DAT_1610_065c, DAT_1610_065c = iVar7, bVar3)) {
        local_36 = FUN_1078_0e9c(0,1,2);
        if (local_36 != 0) {
          GLOBALUNLOCK(0x1078,DAT_1610_0620);
          FUN_10c0_079a(DAT_1610_0620);
          DAT_1610_0620 = local_36;
          uVar19 = GLOBALLOCK(0x10c0,local_36);
          _DAT_1610_061c = CONCAT22(uVar18,uVar19);
          DAT_1610_0622 = 0x10000;
        }
      }
    }
    else {
      DAT_1610_065c = 0;
    }
    DAT_1610_0628 = _DAT_1610_061c;
  }
  *(byte *)((int)puVar4 + 0x32) = *(byte *)((int)puVar4 + 0x32) | 0x20;
  if (param_3 != 0) {
    local_16 = (uint *)CONCAT22((local_6._2_2_ + (uint)CARRY2((uint)local_6,(uint)DAT_1610_0628)) *
                                0x1000 + DAT_1610_0628._2_2_,
                                (uint *)((uint)local_6 + (uint)DAT_1610_0628));
    local_1a = local_40;
    for (local_24 = 0; local_24 < local_3a; local_24 = local_24 + 1) {
      local_1e = local_16;
      iVar8 = (int)((ulong)local_16 >> 0x10);
      puVar10 = (uint *)((int)(uint *)local_16 + -local_2a);
      iVar7 = iVar8 + ((uint)CARRY2((uint)(uint *)local_16,-local_2a) -
                      ((local_2a >> 0xf) + (uint)(local_2a != 0))) * 0x1000;
      local_16 = (uint *)CONCAT22(iVar7,puVar10);
      if (iVar7 != iVar8) {
        FUN_1340_38ce(local_30 + local_2a,(int)(local_30 + local_2a) >> 0xf);
        puVar10 = (uint *)((int)DAT_1610_0612 + local_30);
        iVar7 = DAT_1610_0614;
        iVar8 = extraout_var_00;
      }
      local_12 = (uint *)CONCAT22(iVar7,puVar10);
      local_20 = ((((int)local_30 >> 0xf) - (uint)(local_30 == 0)) +
                 (uint)CARRY2(local_30 - 1,(uint)(uint *)local_1a)) * 0x1000 + local_1a._2_2_;
      local_22 = (byte *)((local_30 - 1) + (int)(uint *)local_1a);
      if (local_20 == local_1a._2_2_) {
        puVar13 = (uint *)CONCAT22(iVar8,(uint *)local_1a);
        iVar7 = local_1a._2_2_;
      }
      else {
        FUN_1340_38ce(local_30,(int)local_30 >> 0xf);
        FUN_1008_0204(_DAT_1610_0612,(uint *)local_1a,(int)((ulong)local_1a >> 0x10),local_30);
        puVar13 = (uint *)CONCAT22(extraout_var,DAT_1610_0612);
        iVar7 = DAT_1610_0614;
      }
      puVar10 = (uint *)puVar13;
      local_e = (uint *)CONCAT22(iVar7,puVar10);
      puVar16 = (uint *)local_12;
      uVar17 = (undefined2)((ulong)local_12 >> 0x10);
      if ((int)local_3c < 9) {
        uVar14 = local_28;
        if (local_3c == 8) {
          do {
            puVar13 = puVar10;
            puVar10 = (uint *)((int)puVar10 + 1);
            puVar2 = puVar16;
            puVar16 = (uint *)((int)puVar16 + 1);
            *(byte *)puVar2 = *(byte *)ZEXT24(local_148 + (byte)*puVar13);
            uVar14 = uVar14 - 1;
          } while (uVar14 != 0);
        }
        else if ((local_3c == 1) || (DAT_1610_0664 != 0)) {
          FUN_1340_04c6(local_30,puVar10,iVar7,puVar16,uVar17);
        }
        else if (local_3c == 2) {
          for (local_26 = (int)(local_28 + 3) >> 2; puVar2 = local_e, puVar13 = local_12,
              0 < local_26; local_26 = local_26 + -1) {
            local_e = (uint *)CONCAT22((int)((ulong)local_e >> 0x10),
                                       (uint *)((int)(uint *)local_e + 1));
            local_34 = (byte)*puVar2;
            uVar17 = (undefined2)((ulong)local_12 >> 0x10);
            puVar10 = (uint *)local_12;
            local_12 = (uint *)CONCAT22(uVar17,(byte *)((int)puVar10 + 1));
            *(byte *)puVar13 = local_148[local_34 >> 6];
            local_12 = (uint *)CONCAT22(uVar17,puVar10 + 1);
            *(byte *)((int)puVar10 + 1) = local_148[(int)(((ulong)local_34 & 0xffffff30) >> 4)];
            local_12 = (uint *)CONCAT22(uVar17,(byte *)((int)puVar10 + 3));
            pbVar5 = (byte *)local_12;
            *(byte *)(puVar10 + 1) = local_148[(local_34 & 0xc) >> 2];
            local_12 = (uint *)CONCAT22(uVar17,puVar10 + 2);
            *pbVar5 = local_148[local_34 & 3];
          }
        }
        else if (local_3c == 4) {
          for (local_26 = (int)(local_28 + 1) >> 1; puVar2 = local_e, puVar13 = local_12,
              0 < local_26; local_26 = local_26 + -1) {
            local_e = (uint *)CONCAT22((int)((ulong)local_e >> 0x10),
                                       (uint *)((int)(uint *)local_e + 1));
            local_34 = (byte)*puVar2;
            uVar17 = (undefined2)((ulong)local_12 >> 0x10);
            puVar10 = (uint *)local_12;
            local_12 = (uint *)CONCAT22(uVar17,(byte *)((int)puVar10 + 1));
            pbVar5 = (byte *)local_12;
            *(byte *)puVar13 = local_148[local_34 >> 4];
            local_12 = (uint *)CONCAT22(uVar17,puVar10 + 1);
            *pbVar5 = local_148[local_34 & 0xf];
          }
        }
      }
      else if (local_3c == 0x10) {
        uVar14 = local_28;
        if (local_32 == 0) {
          while (uVar14 - 1 != 0) {
            puVar2 = puVar10;
            puVar10 = puVar10 + 1;
            lVar11 = CONCAT22((int)((ulong)puVar13 >> 0x10),*puVar2) << 6;
            uVar9 = (uint)lVar11 >> 3;
            uVar12 = CONCAT22((int)(CONCAT22((int)((ulong)lVar11 >> 0x10),uVar9) >> 8),
                              (uVar9 & 0xff) << 5);
            puVar13 = (uint *)((uVar12 >> 5) + (uVar12 >> 10 & 0x70707));
            *(uint **)puVar16 = puVar13;
            puVar16 = (uint *)((int)puVar16 + 3);
            uVar14 = uVar14 - 1;
          }
          uVar14 = (uint)((ulong)*puVar10 << 6) >> 3;
          uVar12 = CONCAT22((int)(CONCAT22((int)(((ulong)*puVar10 << 6) >> 0x10),uVar14) >> 8),
                            (uVar14 & 0xff) << 5);
          lVar11 = (uVar12 >> 5) + (uVar12 >> 10 & 0x70707);
          *puVar16 = (uint)lVar11;
          *(byte *)(puVar16 + 1) = (byte)((ulong)lVar11 >> 0x10);
        }
        else {
          do {
            puVar13 = puVar10;
            puVar10 = puVar10 + 1;
            puVar2 = puVar16;
            puVar16 = (uint *)((int)puVar16 + 1);
            *(char *)puVar2 = (char)(*puVar13 >> 5) << 3;
            uVar14 = uVar14 - 1;
          } while (uVar14 != 0);
        }
      }
      else {
        uVar14 = local_28;
        if (local_32 == 0) {
          uVar14 = local_28 - 1;
          if (uVar14 != 0) {
            uVar9 = uVar14 >> 3;
            if (uVar9 != 0) {
              do {
                *(undefined4 *)puVar16 = *(undefined4 *)puVar10;
                *(undefined4 *)(byte *)((int)puVar16 + 3) = *(undefined4 *)(puVar10 + 2);
                *(undefined4 *)(puVar16 + 3) = *(undefined4 *)(puVar10 + 4);
                *(undefined4 *)(byte *)((int)puVar16 + 9) = *(undefined4 *)(puVar10 + 6);
                *(undefined4 *)(puVar16 + 6) = *(undefined4 *)(puVar10 + 8);
                *(undefined4 *)(byte *)((int)puVar16 + 0xf) = *(undefined4 *)(puVar10 + 10);
                puVar1 = puVar10 + 0xe;
                *(undefined4 *)(puVar16 + 9) = *(undefined4 *)(puVar10 + 0xc);
                puVar10 = puVar10 + 0x10;
                *(undefined4 *)(byte *)((int)puVar16 + 0x15) = *(undefined4 *)puVar1;
                puVar16 = puVar16 + 0xc;
                uVar9 = uVar9 - 1;
              } while (uVar9 != 0);
              uVar14 = uVar14 & 7;
              if (uVar14 == 0) goto LAB_1340_0c06;
            }
            do {
              puVar13 = puVar10;
              puVar10 = puVar10 + 2;
              *(undefined4 *)puVar16 = *(undefined4 *)puVar13;
              puVar16 = (uint *)((int)puVar16 + 3);
              uVar14 = uVar14 - 1;
            } while (uVar14 != 0);
          }
LAB_1340_0c06:
          *puVar16 = *puVar10;
          *(byte *)(puVar16 + 1) = (byte)puVar10[1];
        }
        else {
          do {
            puVar13 = puVar16;
            puVar16 = (uint *)((int)puVar16 + 1);
            *(byte *)puVar13 = *(byte *)((int)puVar10 + 1);
            puVar10 = puVar10 + 2;
            uVar14 = uVar14 - 1;
          } while (uVar14 != 0);
        }
      }
      if (local_1e._2_2_ != local_16._2_2_) {
        FUN_1008_0204(local_16,(byte *)((int)(uint *)_DAT_1610_0612 + local_30),
                      (int)((ulong)_DAT_1610_0612 >> 0x10),local_2a);
      }
      local_1a = (uint *)CONCAT22(local_1a._2_2_ +
                                  (((int)local_38 >> 0xf) +
                                  (uint)CARRY2((uint)(uint *)local_1a,local_38)) * 0x1000,
                                  (uint *)((int)(uint *)local_1a + local_38));
    }
  }
  return;
}


