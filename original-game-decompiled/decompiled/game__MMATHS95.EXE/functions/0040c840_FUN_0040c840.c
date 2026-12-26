
/* ==== FUN_0040c840 @ 0040c840 ==== 
 * signature: undefined __stdcall FUN_0040c840(undefined4 param_1, undefined4 param_2, short param_3, int param_4, int param_5)
 * body: 0040c840-0040d247
 */

void FUN_0040c840(undefined4 param_1,undefined4 param_2,short param_3,int param_4,int param_5)

{
  int *piVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  bool bVar8;
  bool bVar9;
  undefined1 uVar10;
  undefined1 uVar11;
  short sVar12;
  short sVar13;
  ushort uVar14;
  int iVar15;
  code *pcVar16;
  uint uVar17;
  uint uVar18;
  int iVar19;
  uint *puVar20;
  uint *puVar21;
  uint *puVar22;
  uint *puVar23;
  bool bVar24;
  bool bVar25;
  ushort uStack_66;
  ushort uStack_64;
  ushort uStack_60;
  ushort uStack_5e;
  ushort uStack_5c;
  code *local_58;
  code *local_54;
  int local_50;
  code *local_4c;
  undefined2 *puStack_40;
  int local_3c;
  code *local_38;
  code *local_20;
  code *local_1c;
  code *local_18;
  code *local_14;
  code *local_10;
  code *local_c;
  uint *local_4;
  
  uVar11 = DAT_005137d1;
  uVar10 = DAT_005137d0;
  bVar2 = false;
  local_4 = (uint *)0x0;
  bVar9 = false;
  bVar8 = false;
  bVar6 = false;
  local_3c = 0;
  sVar12 = DAT_0051385c - DAT_00513858;
  local_54 = (code *)0x0;
  sVar13 = DAT_005138bc - DAT_005138b8;
  if ((((param_3 == 4) || (param_3 == 0xc)) || ((0x1f < param_3 && (param_3 != 0x24)))) ||
     (local_50 = 0, DAT_0050eefc != 0)) {
    local_50 = 1;
  }
  if (local_50 != 0) {
    DAT_0050ef04 = (uint)(DAT_0050ef04 == 0);
  }
  if (8 < DAT_0050ef38) {
    DAT_0050eefc = 0;
    DAT_0050ef04 = 0;
  }
  if (8 < DAT_0050eef8) {
    DAT_0050ef10 = 0;
  }
  bVar24 = DAT_005137f8 == DAT_005137a8;
  bVar25 = DAT_005137fe != DAT_005137b4;
  if ((((local_50 == 0) && (DAT_0050ef38 == DAT_0050eef8)) && (DAT_0050ef08 == 0)) &&
     ((DAT_005137fe <= DAT_005137b4 || (DAT_0050eefc == 0)))) {
    bVar3 = false;
  }
  else {
    bVar3 = true;
  }
  if ((!bVar25) || (iVar19 = 1, !bVar3)) {
    iVar19 = 0;
  }
  if ((DAT_0050ef04 == 0) ||
     (((((param_3 == 0 || (param_3 == 8)) || (param_3 == 4)) || (param_3 == 0xc)) &&
      (7 < DAT_0050ef38)))) {
    bVar4 = false;
  }
  else {
    bVar4 = true;
  }
  if (((local_50 != 0) || (DAT_0050ef14 == 0)) || (bVar7 = true, bVar4)) {
    bVar7 = false;
  }
  if (((!bVar3) || (local_50 != 0)) ||
     ((iVar19 != 0 || (bVar5 = true, *(int *)(*(int *)*DAT_005145d0 + 0xc) != 0)))) {
    bVar5 = false;
  }
  if (DAT_00513854 != 0) {
    FUN_00414c20(param_3,local_50);
  }
  if (bVar3) {
    if ((local_50 == 0) || (iVar15 = 1, DAT_00513854 == 0)) {
      iVar15 = 0;
    }
    local_10 = (code *)FUN_0040f810(DAT_0050eef8,iVar19,iVar15);
    if (local_10 == (code *)0x0) goto LAB_0040d217;
    if (local_50 == 0) {
      local_14 = (code *)FUN_0040f700(DAT_0050ef38,0);
      pcVar16 = local_14;
      goto joined_r0x0040cac4;
    }
  }
  else if (bVar25) {
    local_18 = (code *)FUN_00440c80();
    pcVar16 = local_18;
joined_r0x0040cac4:
    if (pcVar16 == (code *)0x0) goto LAB_0040d217;
  }
  if ((bVar5) && (local_c = (code *)FUN_004151e0(param_4), local_c == (code *)0x0)) {
    bVar5 = false;
  }
  if (local_50 != 0) {
    local_1c = (code *)FUN_0040f810(DAT_0050ef38,0,0);
    if (local_1c == (code *)0x0) goto LAB_0040d217;
    if ((DAT_0050ef04 == 0) || (local_3c = 1, DAT_0050eefc != 0)) {
      local_3c = 0;
    }
    local_4c = (code *)FUN_0040f700(DAT_0050ef38,local_3c);
    if (local_4c == (code *)0x0) {
      local_3c = 0;
      local_4c = (code *)FUN_0040f700(DAT_0050ef38,0);
      if (local_4c == (code *)0x0) goto LAB_0040d217;
    }
  }
  if ((DAT_0050eefc == 0) ||
     (local_20 = (code *)FUN_00488810(DAT_0050ef38), local_20 != (code *)0x0)) {
    if (local_50 == 0) {
      if (DAT_00513854 == 0) {
        local_38 = (code *)FUN_0040ef90(param_3);
      }
      else {
        local_38 = (code *)FUN_00417ca0(param_3);
      }
    }
    else {
      local_38 = (code *)FUN_0041c870(param_3);
    }
    if (local_38 != (code *)0x0) {
      if (DAT_0050ef14 != 0) {
        if (((((param_3 == 0) || (param_3 == 8)) && (DAT_00513854 == 0)) &&
            ((DAT_0050eefc == 0 && (DAT_0050ef04 == 0)))) &&
           (pcVar16 = (code *)FUN_00421560(1), pcVar16 != (code *)0x0)) {
          bVar2 = true;
          bVar7 = false;
          local_38 = pcVar16;
        }
        if ((!bVar2) && (local_54 = (code *)FUN_00421560(0), local_54 == (code *)0x0))
        goto LAB_0040d217;
      }
      if (*(int **)(*(int *)*DAT_005145d0 + 0xc) == (int *)0x0) {
        local_58 = (code *)0x0;
      }
      else {
        piVar1 = (int *)**(int **)(*(int *)*DAT_005145d0 + 0xc);
        if (*piVar1 == 0) {
          local_4 = (uint *)0x1;
          local_58 = (code *)piVar1[1];
        }
        else {
          local_58 = FUN_004887a0;
        }
      }
      if (((local_4 != (uint *)0x0) && (local_58 != (code *)0x0)) && ((DAT_00518034._1_1_ & 2) == 0)
         ) {
        local_58 = (code *)(*DAT_00514418)(local_58,DAT_00514350);
      }
      uVar14 = DAT_005137e0;
      if (DAT_005137e0 <= DAT_005137fa) {
        uVar14 = DAT_005137fa;
      }
      iVar19 = FUN_0040bab0(uVar14 + 3 & 0xfffffffc,(uint)DAT_005137b0 * 3 + 7 & 0xfffffffc);
      if (iVar19 != 0) {
        uStack_60 = 0;
        uStack_5e = 0;
        uStack_66 = 0;
        uStack_64 = 0;
        if (DAT_0050eefc != 0) {
          iVar19 = FUN_00488710(((uint)DAT_005137b0 * 3 + 6) * 4);
          if (iVar19 == 0) goto LAB_0040d217;
          puStack_40 = (undefined2 *)(DAT_00518e10 + 0xc);
        }
        uStack_5c = 0;
        puVar20 = local_4;
        if (DAT_005137f8 != 0) {
          do {
            if ((!bVar6) || (DAT_005193a8 != 0)) {
              puVar20 = DAT_005137a4;
              DAT_005137d0 = uVar10;
              DAT_005137d1 = uVar11;
              if (DAT_005193a8 != 0) {
                uStack_66 = 1 - uStack_66;
                FUN_00428200(*(undefined4 **)(&DAT_00518df0 + (uint)uStack_66 * 4),DAT_005137a4);
                puVar20 = *(uint **)(&DAT_00518df0 + (uint)uStack_66 * 4);
                DAT_0050ef18 = DAT_0050ef18 + 1;
                if (DAT_0050ef18 < DAT_00513104) {
                  DAT_005137a4 = (uint *)((int)DAT_005137a4 + (int)DAT_005130f4);
                }
                else {
                  DAT_0050ef18 = 0;
                  DAT_005137a4 = DAT_005130f0;
                }
              }
              if (DAT_0050ef10 != 0) {
                uStack_66 = 1 - uStack_66;
                FUN_00477484(*(uint **)(&DAT_00518df0 + (uint)uStack_66 * 4),puVar20,DAT_005137fa);
                puVar20 = *(uint **)(&DAT_00518df0 + (uint)uStack_66 * 4);
              }
              if (bVar5) {
                uStack_66 = 1 - uStack_66;
                (*local_c)(*(undefined4 *)(&DAT_00518df0 + (uint)uStack_66 * 4),puVar20,DAT_0050ef0c
                           ,DAT_005137d1);
                puVar20 = *(uint **)(&DAT_00518df0 + (uint)uStack_66 * 4);
                DAT_005137d0 = 0;
                DAT_005137d1 = DAT_005137c4;
              }
              else if (bVar3) {
                iVar19 = param_4;
                if ((local_50 != 0) && (DAT_00513854 != 0)) {
                  iVar19 = param_5;
                }
                uStack_5e = 1 - uStack_5e;
                (*local_10)(*(undefined4 *)(&DAT_00518e00 + (uint)uStack_5e * 4),puVar20,iVar19,
                            DAT_005137d1);
                puVar20 = *(uint **)(&DAT_00518e00 + (uint)uStack_5e * 4);
                if (local_50 == 0) {
                  uStack_66 = 1 - uStack_66;
                  (*local_14)(*(undefined4 *)(&DAT_00518df0 + (uint)uStack_66 * 4),puVar20,local_58)
                  ;
                  puVar20 = *(uint **)(&DAT_00518df0 + (uint)uStack_66 * 4);
                  DAT_005137d0 = 0;
                  DAT_005137d1 = DAT_005137c4;
                }
              }
              else if (bVar25) {
                uStack_66 = 1 - uStack_66;
                (*local_18)(*(undefined4 *)(&DAT_00518df0 + (uint)uStack_66 * 4),puVar20,
                            DAT_005137d1);
                puVar20 = *(uint **)(&DAT_00518df0 + (uint)uStack_66 * 4);
              }
            }
            puVar21 = DAT_005137f4;
            if (bVar4) {
              uStack_64 = 1 - uStack_64;
              FUN_00477484((uint *)(&DAT_00518de8)[uStack_64],DAT_005137f4,DAT_005137e0);
              puVar21 = (uint *)(&DAT_00518de8)[uStack_64];
            }
            if (local_50 == 0) {
              if (bVar7) {
                uVar17 = (uint)DAT_005137e0;
                uStack_64 = 1 - uStack_64;
                puVar21 = DAT_005137f4;
                puVar22 = (uint *)(&DAT_00518de8)[uStack_64];
                for (uVar18 = (uint)(DAT_005137e0 >> 2); uVar18 != 0; uVar18 = uVar18 - 1) {
                  *puVar22 = *puVar21;
                  puVar21 = puVar21 + 1;
                  puVar22 = puVar22 + 1;
                }
                for (uVar17 = uVar17 & 3; uVar17 != 0; uVar17 = uVar17 - 1) {
                  *(char *)puVar22 = (char)*puVar21;
                  puVar21 = (uint *)((int)puVar21 + 1);
                  puVar22 = (uint *)((int)puVar22 + 1);
                }
                puVar21 = (uint *)(&DAT_00518de8)[uStack_64];
              }
            }
            else {
              uStack_60 = 1 - uStack_60;
              (*local_1c)((&DAT_00518df8)[uStack_60],puVar21,param_5,DAT_005137c4);
              puVar21 = (uint *)(&DAT_00518df8)[uStack_60];
            }
            (*local_38)(puVar21,puVar20);
            if (local_3c == 0) {
              if (DAT_0050eefc == 0) {
                if (local_50 != 0) {
                  uStack_64 = 1 - uStack_64;
                  (*local_4c)((&DAT_00518de8)[uStack_64],puVar21,local_58);
                  puVar21 = (uint *)(&DAT_00518de8)[uStack_64];
                }
              }
              else {
                FUN_004887e0((undefined2 *)puVar21,puStack_40);
                if (DAT_0050ef38 < 8) {
                  uVar18 = (uint)DAT_005137e0;
                  puVar22 = DAT_005137f4;
                  puVar23 = puVar21;
                  for (uVar17 = (uint)(DAT_005137e0 >> 2); uVar17 != 0; uVar17 = uVar17 - 1) {
                    *puVar23 = *puVar22;
                    puVar22 = puVar22 + 1;
                    puVar23 = puVar23 + 1;
                  }
                  for (uVar18 = uVar18 & 3; uVar18 != 0; uVar18 = uVar18 - 1) {
                    *(char *)puVar23 = (char)*puVar22;
                    puVar22 = (uint *)((int)puVar22 + 1);
                    puVar23 = (uint *)((int)puVar23 + 1);
                  }
                }
                (*local_20)(puVar21,param_5,puStack_40,local_58,bVar8);
                bVar8 = !bVar9;
                bVar9 = bVar8;
              }
              if (DAT_0050ef04 == 0) {
                if (local_54 == (code *)0x0) {
                  if (DAT_005137f4 != puVar21) {
                    uVar18 = (uint)DAT_005137e0;
                    puVar22 = DAT_005137f4;
                    for (uVar17 = (uint)(DAT_005137e0 >> 2); uVar17 != 0; uVar17 = uVar17 - 1) {
                      *puVar22 = *puVar21;
                      puVar21 = puVar21 + 1;
                      puVar22 = puVar22 + 1;
                    }
                    for (uVar18 = uVar18 & 3; uVar18 != 0; uVar18 = uVar18 - 1) {
                      *(char *)puVar22 = (char)*puVar21;
                      puVar21 = (uint *)((int)puVar21 + 1);
                      puVar22 = (uint *)((int)puVar22 + 1);
                    }
                  }
                }
                else {
                  (*local_54)(DAT_005137f4,puVar21);
                }
              }
              else if (local_54 == (code *)0x0) {
                FUN_00477484(DAT_005137f4,puVar21,DAT_005137e0);
              }
              else {
                FUN_00477484(puVar21,puVar21,DAT_005137e0);
                (*local_54)(DAT_005137f4,puVar21);
              }
            }
            else if (local_54 == (code *)0x0) {
              (*local_4c)(DAT_005137f4,puVar21,local_58);
            }
            else {
              uStack_64 = 1 - uStack_64;
              (*local_4c)((&DAT_00518de8)[uStack_64],puVar21,local_58);
              (*(code *)CONCAT22(uStack_5e,uStack_60))(DAT_005137f4,(&DAT_00518de8)[uStack_64]);
            }
            if (DAT_005193a8 == 0) {
              if (bVar24) {
                DAT_005137a4 = (uint *)((int)DAT_005137a4 + (int)DAT_005137cc);
              }
              else {
                bVar6 = true;
                DAT_00518e1c = DAT_00518e1c + sVar13;
                if (sVar12 <= DAT_00518e1c) {
                  bVar6 = false;
                  do {
                    DAT_005137a4 = (uint *)((int)DAT_005137a4 + (int)DAT_005137cc);
                    DAT_00518e1c = DAT_00518e1c - sVar12;
                  } while (sVar12 <= DAT_00518e1c);
                }
              }
            }
            DAT_005137f4 = (uint *)((int)DAT_005137f4 + (int)DAT_005137b2);
            if (DAT_0050ef14 != 0) {
              DAT_00513800 = DAT_00513800 + DAT_005137d2;
            }
            uStack_5c = uStack_5c + 1;
          } while (uStack_5c < DAT_005137f8);
        }
      }
    }
  }
LAB_0040d217:
  FUN_0040d4d0();
  if (((local_4 != (uint *)0x0) && (local_58 != (code *)0x0)) && ((DAT_00518034._1_1_ & 2) == 0)) {
    (*DAT_0051438c)(local_58);
  }
  return;
}


