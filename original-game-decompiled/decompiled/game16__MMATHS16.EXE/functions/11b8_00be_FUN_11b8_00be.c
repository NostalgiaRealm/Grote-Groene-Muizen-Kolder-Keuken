
/* ==== FUN_11b8_00be @ 11b8:00be ==== 
 * signature: undefined __stdcall16far FUN_11b8_00be(void)
 * body: 11b8:00be-11b8:0244;11b8:0246-11b8:04b2
 */

/* WARNING: Removing unreachable block (ram,0x11b8018f) */
/* WARNING: Removing unreachable block (ram,0x11b801cf) */

int __stdcall16far FUN_11b8_00be(int *param_1,undefined4 *param_2)

{
  char *pcVar1;
  undefined4 *puVar2;
  int iVar3;
  char cVar4;
  undefined2 uVar5;
  uint uVar6;
  int iVar7;
  undefined4 *puVar8;
  char *pcVar9;
  undefined4 *puVar10;
  undefined2 unaff_SS;
  long lVar11;
  undefined4 uVar12;
  undefined4 *puVar13;
  undefined1 local_25a [278];
  byte local_144;
  char local_143 [261];
  undefined4 local_3e;
  undefined4 local_3a;
  undefined4 local_36;
  undefined2 local_30;
  undefined2 local_2e;
  undefined2 local_2c;
  undefined1 local_2a;
  undefined1 local_26 [4];
  undefined4 local_22;
  int local_1e;
  undefined4 local_1c;
  int local_18;
  long local_16;
  undefined4 local_12;
  int local_e;
  int local_c;
  int iStack_a;
  undefined2 local_8;
  undefined4 local_6;
  
  local_1e = 0;
  local_1c._2_2_ = param_1._2_2_;
  if (param_1._2_2_ == 0 && (int *)param_1 == (int *)0x0) {
    return 0;
  }
  FUN_11a8_014e((int *)param_1,param_1._2_2_);
  iVar7 = *(int *)param_1;
  iVar3 = ((int *)param_1)[1];
  local_6 = (undefined4 *)CONCAT22(iVar3,(undefined4 *)local_6);
  uVar5 = FUN_1148_1962();
  *(undefined2 *)(iVar7 + 4) = uVar5;
  local_18 = FUN_1148_1962();
  *(int *)(iVar7 + 6) = local_18;
  local_e = FUN_1148_1962();
  *(int *)(iVar7 + 8) = local_e;
  uVar5 = FUN_1148_1962();
  *(undefined2 *)(iVar7 + 10) = uVar5;
  local_c = 1;
  iStack_a = 1;
  local_1c = (int *)CONCAT22(local_1c._2_2_,(int *)param_1);
  do {
    if (local_18 < iStack_a) break;
    local_16 = -1;
    FUN_1188_0bba(&local_3e,unaff_SS);
    uVar12 = local_3e;
    if (0 < local_e) {
      local_6 = (undefined4 *)CONCAT22(local_c,(undefined4 *)local_6);
      lVar11 = FUN_11b8_10ec(local_c,local_1c);
      uVar12 = local_3e;
      if (1 < lVar11) {
        uVar12 = FUN_11a8_00a8(local_6._2_2_,local_1c);
      }
    }
    local_3e = uVar12;
    if (1 < local_e) {
      local_6 = (undefined4 *)CONCAT22(local_c + 1,(undefined4 *)local_6);
      if (1 < iStack_a) {
        lVar11 = FUN_11b8_10ec(local_c + 1,local_1c);
        if (1 < lVar11) {
          local_8 = *(undefined2 *)
                     ((int)*DAT_1610_0cc8 + *(int *)((int)*(undefined4 *)*param_2 + 0x20) * 0x166 +
                     0x10);
          puVar13 = (undefined4 *)FUN_11a8_00a8(local_6._2_2_,local_1c);
          puVar8 = (undefined4 *)puVar13;
          local_22 = CONCAT22((int)((ulong)puVar13 >> 0x10),(undefined2)local_22);
          local_12 = FUN_1170_004e(param_2);
          FUN_1170_10a6(&local_144,unaff_SS,*puVar8);
          if (local_144 == 0xff) {
            pcVar9 = local_143;
            uVar6 = 0xffff;
            do {
              if (uVar6 == 0) break;
              uVar6 = uVar6 - 1;
              pcVar1 = pcVar9;
              pcVar9 = pcVar9 + 1;
            } while (*pcVar1 != '\0');
            uVar6 = ~uVar6 - 1;
            local_6 = (undefined4 *)CONCAT22(uVar6,(undefined4 *)local_6);
          }
          else {
            uVar6 = (uint)local_144;
          }
          if (uVar6 == 0) {
            FUN_1058_0a5e(puVar8,local_22._2_2_);
          }
          else {
            local_3a = (undefined4 *)CONCAT22(local_22._2_2_,puVar8);
            local_16 = FUN_1180_0d60(1,0,local_25a,unaff_SS,&local_144,unaff_SS);
            if (local_16 == -1) {
              cVar4 = FUN_1198_1142(&local_6,unaff_SS,(int)&local_6 + 1,unaff_SS,local_25a,unaff_SS,
                                    0x19,local_8,1,&local_144,unaff_SS);
              if (cVar4 != '\0') {
                FUN_1170_0f02(&local_144,unaff_SS,local_25a,unaff_SS);
                FUN_1058_0a5e(puVar8,(int)((ulong)local_22 >> 0x10));
                if (local_144 == 0xff) {
                  pcVar9 = local_143;
                  uVar6 = 0xffff;
                  do {
                    if (uVar6 == 0) break;
                    uVar6 = uVar6 - 1;
                    pcVar1 = pcVar9;
                    pcVar9 = pcVar9 + 1;
                  } while (*pcVar1 != '\0');
                  local_6 = (undefined4 *)CONCAT22(~uVar6 - 1,(undefined4 *)local_6);
                }
                else {
                  local_6 = (undefined4 *)(ulong)CONCAT12(local_144,(undefined4 *)local_6);
                }
                local_3a = (undefined4 *)FUN_1068_082c(1,local_6._2_2_ + 2,local_6._2_2_ + 2 >> 0xf)
                ;
                FUN_1170_10a6((int)*local_3a,(int)((ulong)*local_3a >> 0x10),&local_144,unaff_SS);
                if ((local_6._1_1_ != '\0') && ((char)local_6 != '\0')) {
                  FUN_1198_06ae(param_2);
                }
              }
            }
            else {
              FUN_1170_0f02(&local_144,unaff_SS,local_25a,unaff_SS);
              FUN_1058_0a5e(puVar8,(int)((ulong)local_22 >> 0x10));
              if (local_144 == 0xff) {
                pcVar9 = local_143;
                uVar6 = 0xffff;
                do {
                  if (uVar6 == 0) break;
                  uVar6 = uVar6 - 1;
                  pcVar1 = pcVar9;
                  pcVar9 = pcVar9 + 1;
                } while (*pcVar1 != '\0');
                local_6 = (undefined4 *)CONCAT22(~uVar6 - 1,(undefined4 *)local_6);
              }
              else {
                local_6 = (undefined4 *)(ulong)CONCAT12(local_144,(undefined4 *)local_6);
              }
              local_3a = (undefined4 *)FUN_1068_082c(1,local_6._2_2_ + 2,local_6._2_2_ + 2 >> 0xf);
              FUN_1170_10a6((int)*local_3a,(int)((ulong)*local_3a >> 0x10),&local_144,unaff_SS);
            }
            local_2a = 1;
          }
          FUN_1170_004e(local_12);
        }
      }
    }
    uVar12 = local_36;
    if (2 < local_e) {
      FUN_11a8_0000(2,0,(int)&local_6 + 2,unaff_SS,local_c + 2,local_1c);
      local_30 = FUN_1148_1962();
      uVar12 = local_36;
    }
    if (3 < local_e) {
      local_36 = uVar12;
      FUN_11a8_0000(8,0,local_26,unaff_SS,local_c + 3,local_1c);
      local_2e = FUN_1148_1962();
      local_2c = FUN_1148_1962();
      uVar12 = FUN_1148_1aae(local_22);
    }
    local_36 = uVar12;
    if (iStack_a == 1) {
      puVar13 = (undefined4 *)*param_2;
      uVar5 = *(undefined2 *)((int)(undefined4 *)puVar13 + 2);
      iVar7 = (int)*puVar13;
      local_6 = (undefined4 *)CONCAT22((int)((ulong)*puVar13 >> 0x10),(undefined4 *)(iVar7 + 0x14));
      local_8 = *(undefined2 *)(iVar7 + 0x20);
      *(undefined2 *)(iVar7 + 0x20) = 0;
      FUN_1180_1064(local_6);
      puVar8 = &local_3e;
      uVar5 = (undefined2)((ulong)local_6 >> 0x10);
      puVar10 = (undefined4 *)local_6;
      for (iVar7 = 6; iVar7 != 0; iVar7 = iVar7 + -1) {
        puVar2 = puVar10;
        puVar10 = puVar10 + 1;
        puVar13 = puVar8;
        puVar8 = puVar8 + 1;
        *puVar2 = *puVar13;
      }
      *(undefined2 *)((undefined4 *)local_6 + 3) = local_8;
      iVar7 = local_1e;
    }
    else {
      iVar7 = FUN_1188_0b62(&local_3e,unaff_SS,param_2);
    }
    if (iVar7 == 0) {
      iVar7 = FUN_1188_0506((int)local_16,(int)((ulong)local_16 >> 0x10),iStack_a,param_2);
    }
    local_c = local_c + local_e;
    iStack_a = iStack_a + 1;
    local_1e = iVar7;
  } while (iVar7 == 0);
  iVar7 = local_1e;
  FUN_1058_0a5e(param_1);
  return iVar7;
}


