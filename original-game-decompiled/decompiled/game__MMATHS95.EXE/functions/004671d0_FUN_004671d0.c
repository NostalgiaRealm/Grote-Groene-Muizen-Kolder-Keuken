
/* ==== FUN_004671d0 @ 004671d0 ==== 
 * signature: undefined __stdcall FUN_004671d0(int * param_1, byte * param_2, short param_3, char param_4)
 * body: 004671d0-004676bb
 */

void FUN_004671d0(int *param_1,byte *param_2,short param_3,char param_4)

{
  short sVar1;
  byte bVar2;
  ushort uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int *piVar7;
  int *piVar8;
  byte *pbVar9;
  byte *pbVar10;
  ushort uStack_222;
  byte local_220 [264];
  int local_118;
  byte local_112;
  short local_110;
  
  if (*param_1 != 0x50415448) {
    FUN_00427cc0(param_1,(byte *)0x0,2);
  }
  piVar7 = param_1;
  piVar8 = &local_118;
  for (iVar4 = 0x45; iVar4 != 0; iVar4 = iVar4 + -1) {
    *piVar8 = *piVar7;
    piVar7 = piVar7 + 1;
    piVar8 = piVar8 + 1;
  }
  *(short *)piVar8 = (short)*piVar7;
  sVar1 = 1;
  *param_2 = 0;
  param_2[1] = 0;
  FUN_00468430(&local_118,local_220,'\0');
  if (local_220[0] == 0xff) {
    pbVar10 = local_220;
    uVar5 = 0xffffffff;
    do {
      pbVar10 = pbVar10 + 1;
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
    } while (*pbVar10 != 0);
    uVar5 = ~uVar5 - 1;
  }
  else {
    uVar5 = (uint)local_220[0];
  }
  if ((int)uVar5 <= (int)param_3) {
    if (local_220[0] == 0xff) {
      pbVar10 = local_220;
      iVar4 = -1;
      do {
        pbVar10 = pbVar10 + 1;
        if (iVar4 == 0) break;
        iVar4 = iVar4 + -1;
      } while (*pbVar10 != 0);
      uVar3 = ~(ushort)iVar4 - 1;
    }
    else {
      uVar3 = (ushort)local_220[0];
    }
    param_3 = param_3 - uVar3;
    FUN_00427d00(local_220,param_2);
    FUN_00434c90(&local_118,local_220);
    if (local_220[0] == 0xff) {
      pbVar10 = local_220;
      uVar5 = 0xffffffff;
      do {
        pbVar10 = pbVar10 + 1;
        if (uVar5 == 0) break;
        uVar5 = uVar5 - 1;
      } while (*pbVar10 != 0);
      uVar5 = ~uVar5 - 1;
    }
    else {
      uVar5 = (uint)local_220[0];
    }
    sVar1 = 1;
    FUN_004294d0(&local_118);
    if (local_220[0] == 0xff) {
      pbVar10 = local_220;
      uVar6 = 0xffffffff;
      do {
        pbVar10 = pbVar10 + 1;
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
      } while (*pbVar10 != 0);
      uVar6 = ~uVar6 - 1;
    }
    else {
      uVar6 = (uint)local_220[0];
    }
    if ((int)uVar6 <= (int)param_3) {
      if (local_220[0] == 0xff) {
        pbVar10 = local_220;
        iVar4 = -1;
        do {
          pbVar10 = pbVar10 + 1;
          if (iVar4 == 0) break;
          iVar4 = iVar4 + -1;
        } while (*pbVar10 != 0);
        uVar3 = ~(ushort)iVar4 - 1;
      }
      else {
        uVar3 = (ushort)local_220[0];
      }
      param_3 = param_3 - uVar3;
      FUN_00437850(local_220,1,param_2);
      if (local_220[0] == 0xff) {
        pbVar10 = local_220;
        iVar4 = -1;
        do {
          pbVar10 = pbVar10 + 1;
          if (iVar4 == 0) break;
          iVar4 = iVar4 + -1;
        } while (*pbVar10 != 0);
        uVar3 = ~(ushort)iVar4 - 1;
      }
      else {
        uVar3 = (ushort)local_220[0];
      }
      sVar1 = uVar3 + 1;
      uStack_222 = (ushort)(0 < (int)uVar5);
      if ((short)uStack_222 < local_110) {
        do {
          FUN_0042af00(&local_118,local_220);
          if (local_220[0] == 0xff) {
            pbVar10 = local_220;
            uVar6 = 0xffffffff;
            do {
              pbVar10 = pbVar10 + 1;
              if (uVar6 == 0) break;
              uVar6 = uVar6 - 1;
            } while (*pbVar10 != 0);
            uVar6 = ~uVar6 - 1;
          }
          else {
            uVar6 = (uint)local_220[0];
          }
          local_220[uVar6 + 2] = 0;
          if (local_220[0] == 0xff) {
            pbVar10 = local_220;
            uVar6 = 0xffffffff;
            do {
              pbVar10 = pbVar10 + 1;
              if (uVar6 == 0) break;
              uVar6 = uVar6 - 1;
            } while (*pbVar10 != 0);
            uVar6 = ~uVar6 - 1;
          }
          else {
            uVar6 = (uint)local_220[0];
          }
          if ((int)(uVar6 + 1) < 0x100) {
            if (local_220[0] == 0xff) {
              pbVar10 = local_220;
              iVar4 = -1;
              do {
                pbVar10 = pbVar10 + 1;
                if (iVar4 == 0) break;
                iVar4 = iVar4 + -1;
              } while (*pbVar10 != 0);
              local_220[0] = ~(byte)iVar4 - 1;
            }
            local_220[0] = local_220[0] + 1;
          }
          else {
            local_220[0] = 0xff;
          }
          if (local_220[0] == 0xff) {
            pbVar10 = local_220;
            uVar6 = 0xffffffff;
            do {
              pbVar10 = pbVar10 + 1;
              if (uVar6 == 0) break;
              uVar6 = uVar6 - 1;
            } while (*pbVar10 != 0);
            uVar6 = ~uVar6 - 1;
          }
          else {
            uVar6 = (uint)local_220[0];
          }
          local_220[uVar6] = local_112;
          if (local_220[0] == 0xff) {
            pbVar10 = local_220;
            uVar6 = 0xffffffff;
            do {
              pbVar10 = pbVar10 + 1;
              if (uVar6 == 0) break;
              uVar6 = uVar6 - 1;
            } while (*pbVar10 != 0);
            uVar6 = ~uVar6 - 1;
          }
          else {
            uVar6 = (uint)local_220[0];
          }
          if ((int)param_3 < (int)uVar6) goto LAB_004674a5;
          if (local_220[0] == 0xff) {
            pbVar10 = local_220;
            iVar4 = -1;
            do {
              pbVar10 = pbVar10 + 1;
              if (iVar4 == 0) break;
              iVar4 = iVar4 + -1;
            } while (*pbVar10 != 0);
            uVar3 = ~(ushort)iVar4 - 1;
          }
          else {
            uVar3 = (ushort)local_220[0];
          }
          param_3 = param_3 - uVar3;
          FUN_00437850(local_220,sVar1,param_2);
          FUN_004294d0(&local_118);
          uStack_222 = (ushort)(0 < (int)uVar5);
        } while ((short)uStack_222 < local_110);
      }
      goto LAB_00467625;
    }
  }
LAB_004674a5:
  FUN_00451970(local_220,0x2904,1);
  if (local_220[0] == 0xff) {
    pbVar10 = local_220;
    uVar5 = 0xffffffff;
    do {
      pbVar10 = pbVar10 + 1;
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
    } while (*pbVar10 != 0);
    uVar5 = ~uVar5 - 1;
  }
  else {
    uVar5 = (uint)local_220[0];
  }
  if ((int)uVar5 < (int)param_3) {
    if (local_220[0] == 0xff) {
      pbVar10 = local_220;
      uVar5 = 0xffffffff;
      do {
        pbVar10 = pbVar10 + 1;
        if (uVar5 == 0) break;
        uVar5 = uVar5 - 1;
      } while (*pbVar10 != 0);
      uVar5 = ~uVar5 - 1;
    }
    else {
      uVar5 = (uint)local_220[0];
    }
    local_220[uVar5 + 2] = 0;
    if (local_220[0] == 0xff) {
      pbVar10 = local_220;
      uVar5 = 0xffffffff;
      do {
        pbVar10 = pbVar10 + 1;
        if (uVar5 == 0) break;
        uVar5 = uVar5 - 1;
      } while (*pbVar10 != 0);
      uVar5 = ~uVar5 - 1;
    }
    else {
      uVar5 = (uint)local_220[0];
    }
    if ((int)(uVar5 + 1) < 0x100) {
      if (local_220[0] == 0xff) {
        pbVar10 = local_220;
        iVar4 = -1;
        do {
          pbVar10 = pbVar10 + 1;
          if (iVar4 == 0) break;
          iVar4 = iVar4 + -1;
        } while (*pbVar10 != 0);
        local_220[0] = ~(byte)iVar4 - 1;
      }
      local_220[0] = local_220[0] + 1;
    }
    else {
      local_220[0] = 0xff;
    }
    if (local_220[0] == 0xff) {
      pbVar10 = local_220;
      uVar5 = 0xffffffff;
      do {
        pbVar10 = pbVar10 + 1;
        if (uVar5 == 0) break;
        uVar5 = uVar5 - 1;
      } while (*pbVar10 != 0);
      uVar5 = ~uVar5 - 1;
    }
    else {
      uVar5 = (uint)local_220[0];
    }
    local_220[uVar5] = local_112;
    FUN_00437850(local_220,sVar1,param_2);
  }
  else {
    if (local_220[0] == 0xff) {
      pbVar10 = local_220;
      iVar4 = -1;
      do {
        pbVar10 = pbVar10 + 1;
        if (iVar4 == 0) break;
        iVar4 = iVar4 + -1;
      } while (*pbVar10 != 0);
      uVar3 = ~(ushort)iVar4 - 1;
    }
    else {
      uVar3 = (ushort)local_220[0];
    }
    pbVar10 = local_220 + param_3 + 1;
    bVar2 = *pbVar10;
    *pbVar10 = 0;
    local_220[0] = (byte)param_3;
    if (0xfe < param_3) {
      local_220[0] = 0xff;
    }
    FUN_00437850(local_220,sVar1,param_2);
    iVar4 = (int)(short)uVar3;
    local_220[iVar4 + 1] = 0;
    local_220[0] = (byte)uVar3;
    if (0xfe < (short)uVar3) {
      local_220[0] = 0xff;
    }
    *pbVar10 = bVar2;
    if (param_3 < (short)uVar3) {
      pbVar10 = local_220 + iVar4;
      pbVar9 = param_2 + (int)sVar1 + iVar4 + -1;
      for (uVar5 = (uint)(ushort)(uVar3 - param_3); uVar5 != 0; uVar5 = uVar5 - 1) {
        *pbVar9 = *pbVar10;
        pbVar10 = pbVar10 + -1;
        pbVar9 = pbVar9 + -1;
      }
    }
  }
LAB_00467625:
  if ((short)param_1[2] == 1) {
    if (*param_2 == 0xff) {
      uVar5 = 0xffffffff;
      pbVar10 = param_2;
      do {
        pbVar10 = pbVar10 + 1;
        if (uVar5 == 0) break;
        uVar5 = uVar5 - 1;
      } while (*pbVar10 != 0);
      uVar5 = ~uVar5 - 1;
    }
    else {
      uVar5 = (uint)*param_2;
    }
    param_2[uVar5] = 0;
    if (*param_2 == 0xff) {
      uVar5 = 0xffffffff;
      pbVar10 = param_2;
      do {
        pbVar10 = pbVar10 + 1;
        if (uVar5 == 0) break;
        uVar5 = uVar5 - 1;
      } while (*pbVar10 != 0);
      uVar5 = ~uVar5 - 1;
    }
    else {
      uVar5 = (uint)*param_2;
    }
    if ((int)(uVar5 - 1) < 0x100) {
      bVar2 = *param_2;
      if (bVar2 == 0xff) {
        iVar4 = -1;
        pbVar10 = param_2;
        do {
          pbVar10 = pbVar10 + 1;
          if (iVar4 == 0) break;
          iVar4 = iVar4 + -1;
        } while (*pbVar10 != 0);
        bVar2 = ~(byte)iVar4 - 1;
      }
      *param_2 = bVar2 - 1;
    }
    else {
      *param_2 = 0xff;
    }
  }
  if (param_4 != '\0') {
    FUN_004c7f50(param_2);
  }
  return;
}


