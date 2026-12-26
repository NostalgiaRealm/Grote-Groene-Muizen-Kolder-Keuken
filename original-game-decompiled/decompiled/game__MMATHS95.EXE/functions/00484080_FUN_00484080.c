
/* ==== FUN_00484080 @ 00484080 ==== 
 * signature: undefined __stdcall FUN_00484080(undefined4 * param_1, short * param_2, int param_3, int param_4, int param_5)
 * body: 00484080-00484760
 */

void FUN_00484080(undefined4 *param_1,short *param_2,int param_3,int param_4,int param_5)

{
  byte *pbVar1;
  byte bVar2;
  undefined4 uVar3;
  short sVar4;
  uint uVar5;
  HGLOBAL pvVar6;
  byte *pbVar7;
  int iVar8;
  short sVar9;
  short sVar10;
  ushort uVar11;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  undefined2 uVar12;
  byte *pbVar13;
  ushort uVar14;
  short local_122;
  ushort uStack_120;
  short local_11e;
  ushort local_11c;
  short local_11a;
  undefined4 uStack_118;
  byte *local_114;
  int local_110;
  undefined4 local_10c;
  uint local_108;
  undefined4 local_104;
  byte local_100 [256];
  
  if (((DAT_005188fc == 0) || (DAT_00513850 != 0)) || ((DAT_00513788 != 4 && (DAT_00513788 != 8))))
  {
    local_110 = 0;
  }
  else {
    local_110 = 1;
  }
  if (-1 < *(short *)(param_1 + 1)) {
    return;
  }
  FUN_00401dc0((int)param_1,&DAT_0051892c,&local_104);
  DAT_00518930 = 0;
  uVar14 = *(ushort *)((int)param_1 + 0x32) & 0xfcff;
  *(ushort *)((int)param_1 + 0x32) = uVar14;
  uVar12 = extraout_var;
  if (*(short *)((int)param_1 + 0x22) == 1) {
    local_122 = *(short *)(param_1 + 8);
    if (local_122 == 1) {
      *(ushort *)((int)param_1 + 0x32) = uVar14 | 0x100;
    }
    else if (local_122 < 9) {
      uVar11 = FUN_0048a7f0(*(int **)((int)param_1 + 0x2a),local_100);
      *(ushort *)((int)param_1 + 0x32) = uVar11 | uVar14;
      uVar12 = extraout_var_00;
    }
    if ((*(byte *)((int)param_1 + 0x33) & 2) != 0) {
      DAT_00518930 = 1;
    }
  }
  else {
    local_122 = (-(ushort)(*(short *)(param_1 + 9) == 5) & 0xfff8) + 0x18;
  }
  local_10c = (byte *)*param_1;
  local_11c = *(ushort *)(param_1 + 1) & 0x3fff;
  *param_2 = *param_2 - *(short *)((int)param_1 + 6);
  param_2[2] = param_2[2] - *(short *)((int)param_1 + 6);
  param_2[1] = param_2[1] - *(short *)(param_1 + 2);
  param_2[3] = param_2[3] - *(short *)(param_1 + 2);
  if (param_4 == 0) {
    DAT_00518928 = (LPVOID)param_1[0x13];
    uVar5 = FUN_00402160(DAT_0051892c[1],CONCAT22(uVar12,*(undefined2 *)((int)DAT_0051892c + 0xe)));
    local_11e = (short)uVar5;
    local_114 = (byte *)(DAT_0051892c[2] * (int)local_11e);
  }
  else {
    DAT_00518928 = (LPVOID)0x0;
  }
  local_11a = *(short *)((int)param_1 + 10) - *(short *)((int)param_1 + 6);
  sVar4 = *param_2;
  sVar9 = param_2[2] - sVar4;
  if (sVar9 < local_11a) {
    if (sVar4 != 0) {
      local_10c = local_10c + (int)(short)local_11c * (int)sVar4;
    }
    if (param_4 == 0) {
      iVar8 = (int)local_11e;
      DAT_00518928 = (LPVOID)((int)DAT_00518928 +
                             (iVar8 - sVar9 * iVar8) + (-1 - sVar4) * iVar8 + (int)local_114);
      local_114 = (byte *)(sVar9 * iVar8);
    }
    *param_2 = 0;
    param_2[2] = sVar9;
    local_11a = sVar9;
  }
  if (local_122 == 1) {
    uVar14 = local_11c << 3;
  }
  else if (local_122 == 2) {
    uVar14 = local_11c << 2;
  }
  else if (local_122 == 4) {
    uVar14 = local_11c * 2;
  }
  else {
    uVar14 = local_11c;
    if (local_122 != 8) {
      if (local_122 == 0x10) {
        uVar14 = (short)local_11c >> 1;
      }
      else {
        uVar14 = (short)local_11c >> 2;
      }
    }
  }
  sVar4 = 0;
  sVar9 = param_2[1];
  uStack_118._0_2_ = param_2[3] - sVar9;
  if (((short)uVar14 <= (short)uStack_118) || (sVar9 == 0)) goto LAB_004843a7;
  sVar10 = 0;
  if (0x17 < (int)local_122 - 1U) goto switchD_00484306_caseD_3;
  local_108 = (uint)*(byte *)((int)&PTR_caseD_3_0048477c + local_122 + 3);
  switch(local_122) {
  case 1:
    sVar4 = sVar9 >> 3;
    param_2[1] = sVar9 + sVar4 * -8;
    sVar10 = sVar4;
    break;
  case 2:
    sVar4 = sVar9 >> 2;
    param_2[1] = sVar9 + sVar4 * -4;
    sVar10 = sVar9;
    break;
  case 4:
    sVar4 = sVar9 >> 1;
    param_2[1] = sVar9 + sVar4 * -2;
    sVar10 = sVar9;
    break;
  case 8:
    sVar4 = sVar9;
    goto LAB_0048437a;
  case 0x10:
    sVar4 = sVar9 * 2;
    goto LAB_00484373;
  case 0x18:
    sVar4 = sVar9 * 4;
LAB_00484373:
    sVar9 = sVar9 * 3;
LAB_0048437a:
    param_2[1] = 0;
    sVar10 = sVar9;
  }
switchD_00484306_caseD_3:
  local_10c = local_10c + sVar4;
  uVar14 = param_2[1] + (short)uStack_118;
  param_2[3] = uVar14;
  if (param_4 == 0) {
    DAT_00518928 = (LPVOID)((int)DAT_00518928 + (int)sVar10);
  }
LAB_004843a7:
  if (local_122 == 1) {
    uStack_120 = (ushort)((short)uVar14 + 7 >> 3);
  }
  else if (local_122 == 2) {
    uStack_120 = (ushort)((short)uVar14 + 3 >> 2);
  }
  else if (local_122 == 4) {
    uStack_120 = (ushort)((short)uVar14 + 1 >> 1);
  }
  else {
    uStack_120 = uVar14;
    if ((local_122 != 8) && (local_110 == 0)) {
      if (local_122 == 0x10) {
        uStack_120 = uVar14 * 2;
      }
      else {
        uStack_120 = uVar14 * 4;
      }
    }
  }
  if (param_4 != 0) {
    FUN_0041dec0(DAT_0051892c,param_5,CONCAT22(uStack_120,local_122),uVar14,local_11a,&local_11e);
    local_114 = (byte *)DAT_0051892c[5];
    if (((int)DAT_00518920 < (int)local_114) &&
       (pvVar6 = FUN_00412910(2,(uint)local_114), pvVar6 != (HGLOBAL)0x0)) {
      GlobalUnlock(DAT_0051891c);
      FUN_0041f1b0(DAT_0051891c);
      DAT_0051891c = pvVar6;
      DAT_00518918 = GlobalLock(pvVar6);
      DAT_00518920 = (uint)local_114;
    }
    iVar8 = DAT_00518970;
    if ((int)local_114 < 0x10001) {
      if (((0x10000 < (int)DAT_00518920) && (DAT_00518970 = DAT_00518970 + 1, 0x20 < iVar8)) &&
         (pvVar6 = FUN_00412910(2,0x10000), pvVar6 != (HGLOBAL)0x0)) {
        GlobalUnlock(DAT_0051891c);
        FUN_0041f1b0(DAT_0051891c);
        DAT_0051891c = pvVar6;
        DAT_00518918 = GlobalLock(pvVar6);
        DAT_00518920 = 0x10000;
      }
    }
    else {
      DAT_00518970 = 0;
    }
    DAT_00518928 = DAT_00518918;
  }
  pbVar1 = local_10c;
  *(byte *)((int)param_1 + 0x32) = *(byte *)((int)param_1 + 0x32) | 0x20;
  if (param_3 != 0) {
    local_114 = (byte *)((int)DAT_00518928 + (int)local_114);
    uStack_118._2_2_ = (undefined2)((uint)local_10c >> 0x10);
    if (0 < local_11a) {
      local_108 = (uint)(short)local_11c;
      local_10c = (byte *)CONCAT22(uStack_118._2_2_,local_11a);
      do {
        local_114 = local_114 + -(int)local_11e;
        if (local_122 < 9) {
          if (local_122 == 8) {
            pbVar7 = pbVar1;
            pbVar13 = local_114;
            uVar11 = uVar14;
            if (0 < (short)uVar14) {
              do {
                uVar11 = uVar11 - 1;
                *pbVar13 = local_100[*pbVar7];
                pbVar7 = pbVar7 + 1;
                pbVar13 = pbVar13 + 1;
              } while (uVar11 != 0);
            }
          }
          else if (((local_122 == 1) || (local_122 == 4)) || (DAT_00518cf0 != 0)) {
            uStack_118 = pbVar1;
            FUN_00484050(local_114,pbVar1,uStack_120);
            pbVar1 = uStack_118;
          }
          else if (local_122 == 2) {
            uVar5 = (short)uVar14 + 3 >> 2;
            pbVar7 = pbVar1;
            pbVar13 = local_114;
            if (0 < (short)uVar5) {
              do {
                bVar2 = *pbVar7;
                pbVar7 = pbVar7 + 1;
                *pbVar13 = local_100[bVar2 >> 6];
                pbVar13[1] = local_100[(bVar2 & 0xffffff30) >> 4];
                pbVar13[2] = local_100[(bVar2 & 0xc) >> 2];
                uVar11 = (short)uVar5 - 1;
                uVar5 = (uint)uVar11;
                pbVar13[3] = local_100[bVar2 & 3];
                pbVar13 = pbVar13 + 4;
              } while (uVar11 != 0);
            }
          }
          else if ((local_122 == 4) &&
                  (uVar5 = (short)uVar14 + 1 >> 1, pbVar7 = pbVar1, pbVar13 = local_114,
                  0 < (short)uVar5)) {
            do {
              bVar2 = *pbVar7;
              pbVar7 = pbVar7 + 1;
              *pbVar13 = local_100[bVar2 >> 4];
              uVar11 = (short)uVar5 - 1;
              uVar5 = (uint)uVar11;
              pbVar13[1] = local_100[bVar2 & 0xf];
              pbVar13 = pbVar13 + 2;
            } while (uVar11 != 0);
          }
        }
        else if (local_122 == 0x10) {
          pbVar7 = pbVar1;
          pbVar13 = local_114;
          for (uVar5 = ((int)(short)uVar14 & 0x7fffffffU) >> 1; uVar5 != 0; uVar5 = uVar5 - 1) {
            *(undefined4 *)pbVar13 = *(undefined4 *)pbVar7;
            pbVar7 = pbVar7 + 4;
            pbVar13 = pbVar13 + 4;
          }
          for (uVar5 = (short)uVar14 * 2 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
            *pbVar13 = *pbVar7;
            pbVar7 = pbVar7 + 1;
            pbVar13 = pbVar13 + 1;
          }
        }
        else if (local_110 == 0) {
          uVar11 = uVar14 - 1;
          pbVar7 = local_114;
          pbVar13 = pbVar1;
          if (0 < (short)uVar11) {
            sVar4 = (short)uVar11 >> 3;
            if ((sVar4 != 0) && (0 < sVar4)) {
              do {
                sVar9 = 8;
                do {
                  uVar3 = *(undefined4 *)pbVar13;
                  pbVar13 = pbVar13 + 4;
                  *(undefined4 *)pbVar7 = uVar3;
                  pbVar7 = pbVar7 + 3;
                  sVar9 = sVar9 + -1;
                } while (sVar9 != 0);
                sVar4 = sVar4 + -1;
              } while (sVar4 != 0);
            }
            for (uVar11 = uVar11 & 7; uVar11 != 0; uVar11 = uVar11 - 1) {
              uVar3 = *(undefined4 *)pbVar13;
              pbVar13 = pbVar13 + 4;
              *(undefined4 *)pbVar7 = uVar3;
              pbVar7 = pbVar7 + 3;
            }
          }
          *(undefined2 *)pbVar7 = *(undefined2 *)pbVar13;
          pbVar7[2] = pbVar13[2];
        }
        else {
          pbVar7 = pbVar1;
          pbVar13 = local_114;
          uVar11 = uVar14;
          if (0 < (short)uVar14) {
            do {
              *pbVar13 = pbVar7[1];
              uVar11 = uVar11 - 1;
              pbVar7 = pbVar7 + 4;
              pbVar13 = pbVar13 + 1;
            } while (uVar11 != 0);
          }
        }
        pbVar1 = pbVar1 + local_108;
        sVar4 = (short)local_10c + -1;
        local_10c = (byte *)CONCAT22(local_10c._2_2_,sVar4);
      } while (sVar4 != 0);
    }
  }
  return;
}


