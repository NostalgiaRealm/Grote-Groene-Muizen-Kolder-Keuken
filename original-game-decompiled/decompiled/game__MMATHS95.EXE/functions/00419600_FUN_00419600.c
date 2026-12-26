
/* ==== FUN_00419600 @ 00419600 ==== 
 * signature: undefined __stdcall FUN_00419600(int * param_1, uint * param_2, uint * param_3, uint param_4, int param_5, int param_6, int param_7)
 * body: 00419600-00419eaf
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00419600(int *param_1,uint *param_2,uint *param_3,uint param_4,int param_5,int param_6,
                 int param_7)

{
  short sVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  short *psVar6;
  int iVar7;
  undefined2 uVar8;
  bool bVar9;
  bool bVar10;
  bool bVar11;
  bool bVar12;
  bool bVar13;
  byte bVar14;
  short sVar15;
  ushort uVar16;
  ushort uVar17;
  ushort uVar18;
  int *piVar19;
  uint uVar20;
  undefined2 extraout_var;
  int iVar21;
  uint uVar22;
  ushort *unaff_EBX;
  ushort uVar23;
  short sVar24;
  uint uVar25;
  ushort local_76;
  short local_74;
  short local_72;
  short local_70;
  ushort local_6e;
  short local_66;
  short local_64;
  short *local_58;
  short *local_50;
  ushort *local_44;
  ushort *local_40;
  short local_2c;
  short sStack_2a;
  int local_28;
  undefined4 local_24;
  short local_20;
  short sStack_1e;
  short local_1c;
  short sStack_1a;
  short local_18;
  short sStack_16;
  undefined4 local_14;
  short local_10;
  short local_e;
  short local_c;
  short local_a;
  short local_8;
  short local_6;
  short local_4;
  short local_2;
  
  if (DAT_0051964c == 0) {
    FUN_0047d360(0);
  }
  if (param_7 != 0) {
    FUN_00422d60(param_1,(int *)param_2,(int *)param_3,param_4,param_5);
  }
  bVar14 = FUN_00408120((int)param_1);
  psVar6 = (short *)*param_1;
  sVar2 = psVar6[0x2f];
  iVar7 = **(int **)(psVar6 + 0x1f);
  local_2c = psVar6[0xc];
  local_40 = (ushort *)(psVar6 + 0x30);
  sStack_2a = psVar6[0xd];
  local_58 = &local_2c;
  local_64 = 1;
  piVar19 = (int *)FUN_00415cc0(param_1);
  if ((psVar6[0x28] == -1) && (piVar19 != (int *)0x0)) {
    if (psVar6[0xc] < 2) {
      uVar20 = FUN_004010e0((int)*(int **)(*piVar19 + 8));
      local_64 = (short)(uVar20 >> 2);
      local_58 = (short *)**(undefined4 **)(*piVar19 + 8);
    }
    else {
      sStack_2a = *(short *)(**(int **)(*piVar19 + 8) + 2);
    }
  }
  sVar3 = psVar6[0x1d];
  sVar4 = psVar6[4];
  local_66 = 1;
  local_72 = *psVar6;
  sVar5 = psVar6[6];
  local_24 = *(undefined4 *)local_58;
  local_50 = (short *)&local_24;
  if (param_3 != (uint *)0x0) {
    uVar20 = FUN_004010e0((int)param_3);
    local_66 = (short)(uVar20 >> 2);
    local_50 = (short *)*param_3;
  }
  bVar11 = true;
  bVar10 = false;
  if (param_2 == (uint *)0x0) {
    local_6e = 0;
    local_44 = (ushort *)0x0;
    local_70 = 0;
  }
  else {
    uVar20 = FUN_004010e0((int)param_2);
    local_70 = (short)(uVar20 >> 1) + -1;
    unaff_EBX = (ushort *)*param_2;
    local_6e = unaff_EBX[local_70];
    local_44 = unaff_EBX;
    if (local_58 == &local_2c) {
      bVar11 = false;
    }
  }
  sVar15 = sVar2;
  if (sVar2 <= local_70) {
    sVar15 = local_70;
  }
  local_74 = 0;
  if (0 < sVar15) {
    sVar1 = local_72;
    do {
      if (((int)sVar1 + (int)*local_58 < (int)sVar4) &&
         (unaff_EBX = (ushort *)(int)local_72, (int)*local_50 + (int)unaff_EBX < (int)sVar4))
      goto LAB_00419dcd;
      if (sVar5 <= sVar1) break;
      if (local_74 < sVar2) {
        uVar16 = *local_40;
      }
      else {
        uVar16 = psVar6[0x1e];
      }
      if (local_74 + 1 < (int)sVar2) {
        uVar17 = local_40[1];
      }
      else {
        uVar17 = psVar6[0x1e];
      }
      uVar23 = local_6e;
      if ((param_2 != (uint *)0x0) && (local_74 < local_70)) {
        unaff_EBX = local_44;
        uVar23 = *local_44;
      }
      local_28 = CONCAT22(local_28._2_2_,uVar23);
      uVar23 = local_6e;
      if ((param_2 != (uint *)0x0) && (local_74 + 1 < (int)local_70)) {
        unaff_EBX = local_44;
        uVar23 = local_44[1];
      }
      if (bVar10) {
LAB_00419a5d:
        bVar9 = true;
LAB_00419a62:
        bVar12 = false;
        bVar13 = false;
        uVar20 = (uint)unaff_EBX >> 0x10;
        uVar8 = (undefined2)((uint)unaff_EBX >> 0x10);
        unaff_EBX = (ushort *)(uVar20 << 0x10);
        uVar18 = 0;
        local_76 = 0;
        if (((bVar11) || (sVar3 != 0)) || (uVar16 != (ushort)local_28)) {
          if (((bVar9) || (uVar16 != (ushort)local_28)) || (uVar23 != uVar17)) {
            if (uVar16 == uVar17) {
              unaff_EBX = (ushort *)(uVar20 << 0x10);
              uVar18 = 0;
            }
            else {
              unaff_EBX = (ushort *)CONCAT22(uVar8,uVar17);
              uVar18 = uVar16;
            }
            uVar17 = uVar18;
            if (!bVar10) goto LAB_00419c1a;
          }
        }
        else {
          uVar20 = 0xffff;
          if (((short)uVar17 <= (short)uVar23) || (bVar9)) {
            if (bVar9) {
              local_28 = (int)(short)uVar23;
              if ((local_28 <= (int)(param_4 + 1)) && (param_6 == 0)) goto LAB_00419ae2;
              if (!bVar9) goto LAB_00419b40;
              uVar22 = param_4;
              if (uVar23 != 0xffff) {
                uVar22 = (int)(short)uVar23;
              }
              uVar20 = param_4;
              if ((int)uVar22 <= (int)param_4) {
                uVar20 = uVar22;
              }
            }
            else {
LAB_00419b40:
              if ((short)uVar17 < (short)uVar23) {
                uVar20 = (uint)uVar17;
              }
            }
          }
          else {
LAB_00419ae2:
            bVar13 = true;
            unaff_EBX = (ushort *)CONCAT22(uVar8,uVar17);
            uVar22 = param_4;
            if (uVar23 != 0xffff) {
              uVar22 = (int)(short)uVar23;
            }
            uVar25 = param_4;
            if ((int)uVar22 <= (int)param_4) {
              uVar25 = uVar22;
            }
            bVar12 = true;
            local_76 = (ushort)uVar25;
          }
          uVar18 = local_76;
          if (-1 < (short)uVar20) {
            bVar13 = true;
            unaff_EBX = (ushort *)CONCAT22((short)((uint)unaff_EBX >> 0x10),uVar17);
            sVar24 = 2;
            do {
              bVar12 = true;
              if (DAT_0051bbd8 == 0) {
                uVar20 = (int)(short)uVar20 - 1;
                if ((int)uVar20 < 1) {
                  uVar20 = 0;
                }
              }
              else {
                uVar17 = FUN_004f2f50(param_1,(short)uVar20);
                uVar20 = (uint)uVar17;
              }
              sVar24 = sVar24 + -1;
            } while (sVar24 != 0);
            uVar18 = (ushort)uVar20;
            uVar17 = uVar16;
            if ((short)uVar16 < (short)uVar18) {
              if (DAT_0051bbd8 == 0) {
                local_76 = *(ushort *)(*param_1 + 0x3c);
                if ((short)uVar18 + 1 <= (int)(short)local_76) {
                  local_76 = (ushort)((short)uVar18 + 1);
                }
              }
              else {
                iVar21 = FUN_004f2ff0(param_1,uVar18);
                local_76 = (ushort)iVar21;
              }
            }
            else {
LAB_00419c1a:
              local_76 = uVar17;
              bVar12 = true;
              uVar18 = local_76;
            }
          }
        }
        if (((short)uVar18 < (short)unaff_EBX) || (bVar12)) {
          sStack_1a = psVar6[3];
          local_1c = *local_58 + sVar1;
          sVar24 = (short)unaff_EBX - uVar18;
          unaff_EBX = (ushort *)CONCAT22((short)((uint)unaff_EBX >> 0x10),sVar24);
          local_20 = sVar1;
          if (sVar24 != 0) {
            while( true ) {
              uVar20 = (uint)*(char *)((short)unaff_EBX + iVar7 + -1 + (int)(short)uVar18);
              if (0x7f < uVar20) break;
              if (DAT_0051c294 < 2) {
                uVar20 = *(ushort *)(PTR_DAT_0051c088 + uVar20 * 2) & 8;
              }
              else {
                uVar17 = FUN_004fd3de(uVar20,8);
                uVar20 = CONCAT22(extraout_var,uVar17);
              }
              if ((uVar20 == 0) ||
                 (sVar24 = (short)unaff_EBX + -1,
                 unaff_EBX = (ushort *)CONCAT22((short)((uint)unaff_EBX >> 0x10),sVar24),
                 sVar24 == 0)) break;
            }
          }
          sVar24 = (short)unaff_EBX;
          if ((sVar24 != 0) || (bVar12)) {
            if (bVar13) {
              uVar20 = FUN_00422330(param_1,iVar7,(int)(short)uVar16,uVar18 - uVar16);
              sStack_1e = (short)uVar20;
            }
            else {
              uVar20 = FUN_0041a190(param_1,uVar18);
              sStack_1e = (short)uVar20;
            }
            sStack_1e = psVar6[1] + sStack_1e;
            if (bVar12) {
              local_14 = CONCAT22(sStack_1a,local_1c);
              _local_18 = CONCAT22(psVar6[1],local_20);
              if ((short)uVar16 < (short)local_76) {
                uVar20 = FUN_00422330(param_1,iVar7,(int)(short)uVar16,local_76 - uVar16);
                _local_18 = CONCAT22(sStack_16 + (short)uVar20,local_18);
              }
              if (DAT_00519640 != 0) {
                FUN_00421c30(&local_18);
              }
            }
            if (sVar24 != 0) {
              FUN_004156d0(sStack_1e,local_58[1] + sVar1);
              if ((*(byte *)((int)psVar6 + 0x47) & 0x80) != 0) {
                _DAT_00519644 = 1;
              }
              if (piVar19 == (int *)0x0) {
                FUN_00419380(iVar7,uVar18,unaff_EBX);
              }
              else {
                FUN_00417490(param_1,piVar19,0,1,(int)(short)uVar18,sVar24);
              }
              _DAT_00519644 = 0;
            }
          }
        }
      }
      else {
        if (*local_50 != *local_58) {
          bVar10 = true;
          bVar11 = true;
          local_6 = psVar6[1];
          local_2 = psVar6[3];
          local_4 = sVar5 + sVar1;
          local_8 = sVar1;
          if (DAT_00519640 != 0) {
            FUN_00421c30(&local_8);
          }
        }
        if ((((bVar10) ||
             ((iVar21 = (int)(short)uVar16, iVar21 <= (int)param_4 &&
              ((int)param_4 < (int)(short)uVar17)))) ||
            ((iVar21 <= param_5 && (param_5 < (short)uVar17)))) ||
           (((int)param_4 <= iVar21 && (iVar21 < param_5)))) goto LAB_00419a5d;
        bVar9 = false;
        if (((((uVar16 == (ushort)local_28) && (uVar17 == (ushort)local_28)) && (uVar23 == uVar17))
            || (((short)uVar17 - iVar21 == 1 && (*(char *)(iVar21 + iVar7) == '\r')))) ||
           ((uVar17 == 0 && (uVar23 == 0xffff)))) {
          bVar9 = true;
        }
        if (!bVar9) {
          if ((uVar16 == (ushort)local_28) && (uVar23 == uVar17)) goto LAB_00419dcd;
          bVar9 = false;
          goto LAB_00419a62;
        }
        local_e = psVar6[1];
        local_a = psVar6[3];
        local_c = *local_58 + sVar1;
        local_10 = sVar1;
        if (DAT_00519640 != 0) {
          FUN_00421c30(&local_10);
        }
      }
LAB_00419dcd:
      sVar1 = sVar1 + *local_58;
      local_72 = local_72 + *local_50;
      if ((local_58 != &local_2c) && (local_74 + 1 < (int)local_64)) {
        local_58 = local_58 + 2;
      }
      if ((local_50 != (short *)&local_24) && (local_74 + 1 < (int)local_66)) {
        local_50 = local_50 + 2;
      }
      local_40 = local_40 + 1;
      local_74 = local_74 + 1;
      local_44 = local_44 + 1;
    } while (local_74 < sVar15);
  }
  if (bVar11) {
    psVar6[0x1c] = 0;
  }
  if (param_2 != (uint *)0x0) {
    FUN_0040b0f0(param_2);
  }
  if (param_3 != (uint *)0x0) {
    FUN_0040b0f0(param_3);
  }
  FUN_00408150((int)param_1,bVar14);
  if (DAT_0051964c == 0) {
    FUN_0047d360(1);
  }
  return;
}


