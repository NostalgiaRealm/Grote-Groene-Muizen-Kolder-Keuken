
/* ==== FUN_1208_106c @ 1208:106c ==== 
 * signature: undefined __stdcall16far FUN_1208_106c(void)
 * body: 1208:106c-1208:1168;1208:116a-1208:11f6;1208:11f8-1208:15d0;1208:15d2-1208:15e2;1208:15e4-1208:166c;1208:166e-1208:16ae;1208:16b0-1208:16f6;1208:16f8-1208:1744;1208:1746-1208:17a9
 */

void __stdcall16far
FUN_1208_106c(int *param_1,int *param_2,int *param_3,undefined4 *param_4,undefined4 param_5,
             undefined4 *param_6)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined2 *puVar4;
  int *piVar5;
  undefined4 *puVar6;
  bool bVar7;
  char cVar8;
  undefined4 *puVar9;
  int *piVar10;
  int *piVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  int iVar14;
  undefined2 uVar15;
  undefined2 uVar16;
  undefined2 uVar17;
  undefined2 uVar18;
  int iVar19;
  undefined2 unaff_SS;
  undefined4 uVar20;
  undefined2 uVar21;
  int *piVar22;
  undefined2 uVar23;
  undefined2 uVar24;
  undefined2 uVar25;
  undefined2 uVar26;
  int local_48;
  int local_46;
  int local_40;
  int local_3e;
  int local_3c;
  int local_3a;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 *local_28;
  undefined4 *local_24;
  uint local_20;
  int local_1e;
  int local_1c;
  int local_1a;
  int local_18;
  uint local_16;
  undefined4 local_14;
  int local_10;
  undefined4 local_e;
  undefined4 local_a;
  undefined4 local_6;
  
  local_18 = 0;
  local_1c = 0;
  local_24 = (undefined4 *)0x0;
  local_28 = (undefined4 *)0x0;
  uVar15 = (undefined2)((ulong)param_2 >> 0x10);
  piVar10 = (int *)param_2;
  uVar16 = (undefined2)((ulong)param_3 >> 0x10);
  piVar11 = (int *)param_3;
  piVar22 = (int *)param_1;
  uVar23 = (undefined2)((ulong)param_1 >> 0x10);
  puVar12 = (undefined4 *)param_6;
  uVar18 = (undefined2)((ulong)param_6 >> 0x10);
  puVar13 = (undefined4 *)param_4;
  uVar17 = (undefined2)((ulong)param_4 >> 0x10);
  uVar25 = (undefined2)param_5;
  uVar26 = (undefined2)((ulong)param_5 >> 0x10);
  if (((((piVar10[2] - piVar11[2]) + *param_3 == *param_2) &&
       ((piVar22[2] - piVar10[2]) + *param_2 == *param_1)) &&
      ((piVar11[1] - piVar10[1]) + piVar10[3] == piVar11[3])) &&
     ((piVar10[1] - piVar22[1]) + piVar22[3] == piVar10[3])) {
    if ((*(byte *)((int)puVar12 + 5) & 0xc0) == 0xc0) {
      local_24 = (undefined4 *)*param_6;
      param_6 = (undefined4 *)*local_24;
    }
    if ((*(byte *)((int)puVar13 + 5) & 0xc0) == 0xc0) {
      local_28 = (undefined4 *)*param_4;
      param_4 = (undefined4 *)*local_28;
    }
    uVar18 = (undefined2)((ulong)param_6 >> 0x10);
    puVar12 = (undefined4 *)param_6;
    if (*(int *)((int)puVar12 + 6) < *(int *)((int)puVar12 + 10)) {
      local_20 = (uint)(*(int *)((int)puVar12 + 2) == 0);
      iVar19 = (int)((ulong)param_4 >> 0x10);
      puVar13 = (undefined4 *)param_4;
      local_16 = (uint)(*(int *)((int)puVar13 + 2) == 0);
      local_a = FUN_1128_04ea(0x6e60,0x1608,puVar12,uVar18);
      local_e = FUN_1128_04ea(0x6e14,0x1608,puVar13,iVar19);
      local_14 = FUN_1128_04ea(0x74bc,0x1608,uVar25,uVar26);
      if (*(int *)(puVar13 + 1) < 0) {
        if ((*(int *)((int)local_e + 0x36) == 0) || (*(int *)((int)local_e + 0x3a) == 0)) {
          local_18 = 0;
        }
        else {
          local_18 = 1;
        }
      }
      if (*(int *)(puVar12 + 1) < 0) {
        if ((*(int *)((int)local_a + 0x36) == 0) || (*(int *)((int)local_a + 0x3a) == 0)) {
          local_1c = 0;
        }
        else {
          local_1c = 1;
        }
      }
      if (((local_20 == 0) && (local_1c == 0)) && ((*(byte *)((int)local_a + 0x32) & 0x20) != 0)) {
        local_10 = 1;
      }
      else {
        local_10 = 0;
      }
      if (((local_16 == 0) && (local_18 == 0)) && ((*(byte *)((int)local_e + 0x32) & 0x20) != 0)) {
        local_1e = 1;
      }
      else {
        local_1e = 0;
      }
      if (((local_20 == 0) && (local_1c == 0)) &&
         (((*(byte *)((int)local_a + 0x32) & 0x10) != 0 && (local_10 == 0)))) {
        local_1a = 1;
      }
      else {
        local_1a = 0;
      }
      if ((((local_16 == 0) && (local_18 == 0)) && ((*(byte *)((int)local_e + 0x32) & 0x10) != 0))
         && (local_1e == 0)) {
        bVar7 = true;
      }
      else {
        bVar7 = false;
      }
      if ((((((local_10 != 0) && ((local_16 != 0 || (local_18 != 0)))) ||
            ((local_1a != 0 && ((local_16 != 0 || (local_18 != 0)))))) ||
           ((local_1e != 0 && ((local_20 != 0 || (local_1c != 0)))))) ||
          ((local_1a != 0 && (local_1e != 0)))) ||
         ((((local_1a != 0 && (bVar7)) || ((local_10 != 0 && (bVar7)))) ||
          ((local_10 != 0 && (local_1e != 0)))))) {
        local_38 = *(undefined4 *)param_3;
        local_34 = *(undefined4 *)(piVar11 + 2);
        local_30 = *(undefined4 *)param_1;
        local_2c = *(undefined4 *)(piVar22 + 2);
        uVar1 = *(undefined4 *)param_2;
        if (*(int *)((int)*(undefined4 *)&DAT_1610_07f2 + 10) != 0) {
          if (local_20 != 0) {
            FUN_1360_046a(&local_38,unaff_SS);
          }
          if (local_16 != 0) {
            FUN_1360_046a(&local_30,unaff_SS);
          }
        }
        local_3a = *(int *)((int)(undefined4 *)&DAT_1610_2944 + 2);
        puVar9 = (undefined4 *)(*(int *)&DAT_1610_2944 + 2);
        uVar15 = (undefined2)((ulong)*(undefined4 *)&DAT_1610_2944 >> 0x10);
        if ((*(byte *)((int)*(undefined4 *)&DAT_1610_2944 + 7) & 0xc0) == 0xc0) {
          puVar4 = (undefined2 *)*puVar9;
          puVar9 = (undefined4 *)*puVar4;
          local_3a = ((undefined2 *)puVar4)[1];
        }
        local_6._2_2_ = local_3a;
        if ((puVar9 == puVar13) && (local_3a == iVar19)) {
          piVar5 = (int *)*(undefined4 *)((int)*(undefined4 *)&DAT_1610_2944 + 0x1c);
          uVar20 = *(undefined4 *)(*piVar5 + 2);
          uVar2 = *(undefined4 *)(*piVar5 + 6);
          local_40 = (int)uVar20;
          local_6._2_2_ = local_40 - (int)local_30;
          if (0 < local_6._2_2_) {
            local_30 = CONCAT22(local_30._2_2_,(int)local_30 + local_6._2_2_);
            local_38 = CONCAT22(local_38._2_2_,(int)local_38 + local_6._2_2_);
          }
          local_3e = (int)((ulong)uVar20 >> 0x10);
          local_3e = local_3e - local_30._2_2_;
          if (0 < local_3e) {
            local_30 = CONCAT22(local_30._2_2_ + local_3e,(int)local_30);
            local_38 = CONCAT22(local_38._2_2_ + local_3e,(int)local_38);
          }
          local_3c = (int)uVar2;
          local_3c = local_3c - (int)local_2c;
          if (local_3c < 0) {
            local_2c = CONCAT22(local_2c._2_2_,(int)local_2c + local_3c);
            local_34 = CONCAT22(local_34._2_2_,(int)local_34 + local_3c);
          }
          local_3a = (int)((ulong)uVar2 >> 0x10);
          local_3a = local_3a - local_2c._2_2_;
          if (local_3a < 0) {
            local_2c = CONCAT22(local_2c._2_2_ + local_3a,(int)local_2c);
            local_34 = CONCAT22(local_34._2_2_ + local_3a,(int)local_34);
          }
        }
        if (0 < local_34._2_2_ - local_38._2_2_) {
          if (0 < (int)local_34 - (int)local_38) {
            if (0 < local_2c._2_2_ - local_30._2_2_) {
              if (0 < (int)local_2c - (int)local_30) {
                *(undefined4 *)&DAT_1610_2988 = local_38;
                *(undefined4 *)&DAT_1610_298c = local_34;
                *(undefined4 *)&DAT_1610_2980 = local_30;
                *(undefined4 *)&DAT_1610_2984 = local_2c;
                if (*(long *)&DAT_1610_0788 == 0) {
                  uVar20 = FUN_1130_05c4(0x2c,0);
                  local_3a = (int)((ulong)uVar20 >> 0x10);
                  *(int *)(undefined4 *)&DAT_1610_0788 = (int)uVar20;
                  *(int *)((int)(undefined4 *)&DAT_1610_0788 + 2) = local_3a;
                  if (local_3a == 0 && *(int *)&DAT_1610_0788 == 0) goto LAB_1208_179d;
                }
                if (*(long *)&DAT_1610_078c == 0) {
                  uVar15 = FUN_1060_0590();
                  *(undefined2 *)(undefined4 *)&DAT_1610_078c = uVar15;
                  *(int *)((int)(undefined4 *)&DAT_1610_078c + 2) = local_3a;
                  if (local_3a == 0 && *(int *)&DAT_1610_078c == 0) goto LAB_1208_179d;
                  cVar8 = FUN_10c0_0324(0x10,0,*(undefined2 *)(undefined4 *)&DAT_1610_078c,local_3a)
                  ;
                  if (cVar8 != '\0') {
                    **(undefined2 **)*(undefined4 *)&DAT_1610_078c = 0xe;
                    iVar19 = *(int *)((int)*(undefined4 *)*(undefined4 *)&DAT_1610_078c + 10);
                    if (((iVar19 != 0) && (iVar19 != *(int *)&DAT_1610_080c)) &&
                       (iVar19 != *(int *)&DAT_1610_080e)) {
                      DELETEOBJECT(0x10c0,iVar19);
                    }
                    *(undefined2 *)((int)*(undefined4 *)*(undefined4 *)&DAT_1610_078c + 10) = 0;
                    *(undefined4 *)((int)*(undefined4 *)*(undefined4 *)&DAT_1610_078c + 0xc) =
                         *(undefined4 *)&DAT_1610_0788;
                  }
                }
                uVar15 = (undefined2)((ulong)*(undefined4 *)*(undefined4 *)&DAT_1610_078c >> 0x10);
                iVar19 = (int)*(undefined4 *)*(undefined4 *)&DAT_1610_078c;
                piVar10 = (int *)((int)local_14 + 6);
                *(undefined4 *)(iVar19 + 2) = *(undefined4 *)piVar10;
                *(undefined4 *)(iVar19 + 6) = *(undefined4 *)((int)local_14 + 10);
                local_46 = (int)((ulong)uVar1 >> 0x10);
                local_48 = (int)uVar1;
                FUN_1018_00f6(*param_1 - local_48,piVar22[1] - local_46,
                              (int)*(undefined4 *)*(undefined4 *)&DAT_1610_078c + 2,
                              (int)((ulong)*(undefined4 *)*(undefined4 *)&DAT_1610_078c >> 0x10));
                puVar6 = (undefined4 *)
                         *(undefined4 *)((int)*(undefined4 *)*(undefined4 *)&DAT_1610_078c + 0xc);
                puVar3 = (undefined4 *)*puVar6;
                puVar13 = (undefined4 *)puVar3;
                *puVar13 = 0x28;
                uVar15 = (undefined2)((ulong)local_14 >> 0x10);
                iVar14 = (int)local_14;
                iVar19 = *(int *)(iVar14 + 0xc) - *(int *)(iVar14 + 8);
                uVar16 = (undefined2)((ulong)puVar3 >> 0x10);
                *(int *)(puVar13 + 1) = iVar19;
                *(int *)((int)puVar13 + 6) = iVar19 >> 0xf;
                iVar19 = *(int *)(iVar14 + 10) - *piVar10;
                *(int *)(puVar13 + 2) = iVar19;
                *(int *)((int)puVar13 + 10) = iVar19 >> 0xf;
                *(undefined2 *)(puVar13 + 3) = 1;
                *(undefined2 *)((int)puVar13 + 0xe) = 1;
                puVar13[4] = 0;
                puVar13[5] = 0xffffffff;
                puVar13[6] = 0xaf0;
                *(undefined2 *)(puVar13 + 7) = 0xaf0;
                *(undefined4 *)((int)puVar13 + 0x1e) = 0x20000;
                *(undefined2 *)((int)puVar13 + 0x22) = 0;
                puVar13[9] = local_14;
                if (*(int *)(puVar12 + 1) < 0) {
                  if ((local_20 != 0) || (uVar1 = local_a, local_1c != 0)) {
                    uVar1 = *(undefined4 *)
                             *(undefined4 *)
                              ((int)**(undefined4 **)*(undefined4 *)&DAT_1610_295c + 0x16);
                  }
                  local_14 = *(undefined4 *)((int)uVar1 + 0x2a);
                }
                else {
                  local_14 = 0;
                }
                uVar1 = *(undefined4 *)
                         *(undefined4 *)((int)**(undefined4 **)*(undefined4 *)&DAT_1610_295c + 0x16)
                ;
                local_6 = *(undefined4 *)((int)uVar1 + 0x2a);
                uVar15 = FUN_1128_0662(0,local_e);
                *(undefined2 *)&DAT_1610_2d44 = uVar15;
                uVar26 = (undefined2)local_34;
                uVar24 = (undefined2)((ulong)local_34 >> 0x10);
                uVar23 = (undefined2)local_38;
                uVar25 = (undefined2)((ulong)local_38 >> 0x10);
                uVar18 = (undefined2)local_2c;
                uVar17 = (undefined2)((ulong)local_2c >> 0x10);
                uVar15 = (undefined2)local_30;
                uVar16 = (undefined2)((ulong)local_30 >> 0x10);
                if ((local_10 == 0) || ((local_16 == 0 && (local_18 == 0)))) {
                  uVar21 = (undefined2)((ulong)local_14 >> 0x10);
                  if ((local_1a == 0) || ((local_16 == 0 && (local_18 == 0)))) {
                    if ((local_1e == 0) || ((local_20 == 0 && (local_1c == 0)))) {
                      FUN_1050_1d9a(*(undefined4 *)&DAT_1610_078c,local_6,(int)local_14,uVar21,0,
                                    uVar15,uVar16,uVar18,uVar17,uVar23,uVar25,uVar26,uVar24,local_e,
                                    local_a);
                    }
                    else {
                      FUN_1348_164e(*(undefined4 *)&DAT_1610_078c,local_6,local_14,0x20,0xcc,0,
                                    uVar15,uVar16,uVar18,uVar17,uVar23,uVar25,uVar26,uVar24,local_e,
                                    local_a);
                    }
                  }
                  else {
                    FUN_11e0_0dd0(*(undefined4 *)&DAT_1610_078c,local_6,(int)local_14,uVar21,0,
                                  uVar15,uVar16,uVar18,uVar17,uVar23,uVar25,uVar26,uVar24,local_e,
                                  local_a);
                  }
                }
                else {
                  FUN_1348_0126(*(undefined4 *)&DAT_1610_078c,local_6,local_14,0x20,0xcc,0,uVar15,
                                uVar16,uVar18,uVar17,uVar23,uVar25,uVar26,uVar24,local_e,local_a);
                }
              }
            }
          }
        }
      }
      else {
        FUN_1348_112e(piVar22,uVar23,piVar10,uVar15,piVar11,uVar16,puVar13,iVar19,uVar25,uVar26,
                      puVar12,uVar18);
      }
    }
  }
  else {
    FUN_1128_094e(0,0,2,piVar22,uVar23,piVar11,uVar16,puVar13,uVar17,puVar12,uVar18);
    FUN_1128_094e(0,0,3,piVar22,uVar23,piVar10,uVar15,puVar13,uVar17,uVar25,uVar26);
    FUN_1128_094e(0,0,2,piVar22,uVar23,piVar11,uVar16,puVar13,uVar17,puVar12,uVar18);
  }
LAB_1208_179d:
  *(undefined2 *)&DAT_1610_2d44 = 0;
  return;
}


