
/* ==== FUN_12d8_047e @ 12d8:047e ==== 
 * signature: undefined __stdcall16far FUN_12d8_047e(void)
 * body: 12d8:047e-12d8:04fc;12d8:04fe-12d8:05dc;12d8:05de-12d8:0616;12d8:0618-12d8:068a;12d8:068c-12d8:0742;12d8:0744-12d8:0776;12d8:0778-12d8:07a8;12d8:07aa-12d8:0812;12d8:0814-12d8:0830;12d8:0832-12d8:085a;12d8:085c-12d8:0880;12d8:0882-12d8:0940;12d8:0942-12d8:096e;12d8:0970-12d8:0988;12d8:098a-12d8:09c7
 */

void __stdcall16far FUN_12d8_047e(char param_1,int param_2,byte *param_3,long *param_4)

{
  byte *pbVar1;
  long *plVar2;
  long *plVar3;
  uint uVar4;
  byte bVar5;
  int iVar6;
  uint uVar7;
  long *plVar8;
  byte *pbVar9;
  long *plVar10;
  long *plVar11;
  byte *pbVar12;
  undefined2 uVar13;
  undefined2 uVar14;
  undefined2 unaff_SS;
  long local_224;
  byte local_21e;
  int local_21c;
  byte local_10e [262];
  int local_8;
  uint local_6;
  undefined2 local_4;
  
  uVar13 = (undefined2)((ulong)param_4 >> 0x10);
  plVar8 = (long *)param_4;
  if (*param_4 != 0x50415448) {
    FUN_1170_105c(2,0,0,plVar8,uVar13);
  }
  plVar11 = &local_224;
  plVar10 = plVar8;
  for (iVar6 = 0x45; iVar6 != 0; iVar6 = iVar6 + -1) {
    plVar3 = plVar11;
    plVar11 = plVar11 + 1;
    plVar2 = plVar10;
    plVar10 = plVar10 + 1;
    *plVar3 = *plVar2;
  }
  *(int *)plVar11 = (int)*plVar10;
  uVar14 = (undefined2)((ulong)param_3 >> 0x10);
  pbVar9 = (byte *)param_3;
  pbVar9[1] = 0;
  *param_3 = 0;
  local_8 = 1;
  FUN_12d8_1892(0,local_10e,unaff_SS,&local_224,unaff_SS);
  if (local_10e[0] == 0xff) {
    pbVar12 = local_10e;
    uVar7 = 0xffff;
    do {
      pbVar12 = pbVar12 + 1;
      if (uVar7 == 0) break;
      uVar7 = uVar7 - 1;
    } while (*pbVar12 != 0);
    uVar7 = ~uVar7 - 1;
    local_4 = uVar7;
  }
  else {
    uVar7 = (uint)local_10e[0];
  }
  if ((int)uVar7 <= param_2) {
    if (local_10e[0] == 0xff) {
      pbVar12 = local_10e;
      uVar7 = 0xffff;
      do {
        pbVar12 = pbVar12 + 1;
        if (uVar7 == 0) break;
        uVar7 = uVar7 - 1;
      } while (*pbVar12 != 0);
      uVar7 = ~uVar7 - 1;
    }
    else {
      uVar7 = (uint)local_10e[0];
    }
    param_2 = param_2 - uVar7;
    FUN_1170_10a6(pbVar9,uVar14,local_10e,unaff_SS);
    FUN_11c0_0942(local_10e,unaff_SS,&local_224,unaff_SS);
    if (local_10e[0] == 0xff) {
      pbVar12 = local_10e;
      uVar7 = 0xffff;
      do {
        pbVar12 = pbVar12 + 1;
        if (uVar7 == 0) break;
        uVar7 = uVar7 - 1;
      } while (*pbVar12 != 0);
      local_4 = ~uVar7 - 1;
    }
    else {
      local_4 = (uint)local_10e[0];
    }
    local_6 = (uint)(0 < (int)local_4);
    FUN_1180_03c6(&local_224,unaff_SS);
    if (local_10e[0] == 0xff) {
      pbVar12 = local_10e;
      uVar7 = 0xffff;
      do {
        pbVar12 = pbVar12 + 1;
        if (uVar7 == 0) break;
        uVar7 = uVar7 - 1;
      } while (*pbVar12 != 0);
      uVar7 = ~uVar7 - 1;
      local_4 = uVar7;
    }
    else {
      uVar7 = (uint)local_10e[0];
    }
    if ((int)uVar7 <= param_2) {
      if (local_10e[0] == 0xff) {
        pbVar12 = local_10e;
        uVar7 = 0xffff;
        do {
          pbVar12 = pbVar12 + 1;
          if (uVar7 == 0) break;
          uVar7 = uVar7 - 1;
        } while (*pbVar12 != 0);
        uVar7 = ~uVar7 - 1;
      }
      else {
        uVar7 = (uint)local_10e[0];
      }
      param_2 = param_2 - uVar7;
      FUN_11d8_0c0c(pbVar9,uVar14,1,local_10e,unaff_SS);
      if (local_10e[0] == 0xff) {
        pbVar12 = local_10e;
        uVar7 = 0xffff;
        do {
          pbVar12 = pbVar12 + 1;
          if (uVar7 == 0) break;
          uVar7 = uVar7 - 1;
        } while (*pbVar12 != 0);
        uVar7 = ~uVar7 - 1;
        local_4 = uVar7;
      }
      else {
        uVar7 = (uint)local_10e[0];
      }
      local_8 = uVar7 + 1;
      if ((int)local_6 < local_21c) {
        do {
          FUN_10c8_023e(local_10e,unaff_SS,&local_224,unaff_SS);
          if (local_10e[0] == 0xff) {
            pbVar12 = local_10e;
            uVar7 = 0xffff;
            do {
              pbVar12 = pbVar12 + 1;
              if (uVar7 == 0) break;
              uVar7 = uVar7 - 1;
            } while (*pbVar12 != 0);
            uVar7 = ~uVar7 - 1;
            local_4 = uVar7;
          }
          else {
            uVar7 = (uint)local_10e[0];
          }
          local_10e[uVar7 + 2] = 0;
          if (local_10e[0] == 0xff) {
            pbVar12 = local_10e;
            uVar7 = 0xffff;
            do {
              pbVar12 = pbVar12 + 1;
              if (uVar7 == 0) break;
              uVar7 = uVar7 - 1;
            } while (*pbVar12 != 0);
            uVar7 = ~uVar7 - 1;
            local_4 = uVar7;
          }
          else {
            uVar7 = (uint)local_10e[0];
          }
          if ((int)(uVar7 + 1) < 0x100) {
            if (local_10e[0] == 0xff) {
              pbVar12 = local_10e;
              uVar7 = 0xffff;
              do {
                pbVar12 = pbVar12 + 1;
                if (uVar7 == 0) break;
                uVar7 = uVar7 - 1;
              } while (*pbVar12 != 0);
              uVar7 = ~uVar7 - 1;
              local_4 = uVar7;
            }
            else {
              uVar7 = (uint)local_10e[0];
            }
            local_10e[0] = (char)uVar7 + 1;
          }
          else {
            local_10e[0] = 0xff;
          }
          if (local_10e[0] == 0xff) {
            pbVar12 = local_10e;
            uVar7 = 0xffff;
            do {
              pbVar12 = pbVar12 + 1;
              if (uVar7 == 0) break;
              uVar7 = uVar7 - 1;
            } while (*pbVar12 != 0);
            uVar7 = ~uVar7 - 1;
            local_4 = uVar7;
          }
          else {
            uVar7 = (uint)local_10e[0];
          }
          local_10e[uVar7] = local_21e;
          if (local_10e[0] == 0xff) {
            pbVar12 = local_10e;
            uVar7 = 0xffff;
            do {
              pbVar12 = pbVar12 + 1;
              if (uVar7 == 0) break;
              uVar7 = uVar7 - 1;
            } while (*pbVar12 != 0);
            uVar7 = ~uVar7 - 1;
            local_4 = uVar7;
          }
          else {
            uVar7 = (uint)local_10e[0];
          }
          if (param_2 < (int)uVar7) goto LAB_12d8_0778;
          if (local_10e[0] == 0xff) {
            pbVar12 = local_10e;
            uVar7 = 0xffff;
            do {
              pbVar12 = pbVar12 + 1;
              if (uVar7 == 0) break;
              uVar7 = uVar7 - 1;
            } while (*pbVar12 != 0);
            uVar7 = ~uVar7 - 1;
          }
          else {
            uVar7 = (uint)local_10e[0];
          }
          param_2 = param_2 - uVar7;
          FUN_11d8_0c0c(pbVar9,uVar14,local_8,local_10e,unaff_SS);
          FUN_1180_03c6(&local_224,unaff_SS);
        } while ((int)local_6 < local_21c);
      }
      goto LAB_12d8_0919;
    }
  }
LAB_12d8_0778:
  FUN_1260_036c(1,(undefined4 *)&DAT_1610_2904,local_10e,unaff_SS);
  if (local_10e[0] == 0xff) {
    pbVar12 = local_10e;
    uVar7 = 0xffff;
    do {
      pbVar12 = pbVar12 + 1;
      if (uVar7 == 0) break;
      uVar7 = uVar7 - 1;
    } while (*pbVar12 != 0);
    uVar7 = ~uVar7 - 1;
  }
  else {
    uVar7 = (uint)local_10e[0];
  }
  if ((int)uVar7 < param_2) {
    if (local_10e[0] == 0xff) {
      pbVar12 = local_10e;
      uVar7 = 0xffff;
      do {
        pbVar12 = pbVar12 + 1;
        if (uVar7 == 0) break;
        uVar7 = uVar7 - 1;
      } while (*pbVar12 != 0);
      uVar7 = ~uVar7 - 1;
    }
    else {
      uVar7 = (uint)local_10e[0];
    }
    local_10e[uVar7 + 2] = 0;
    if (local_10e[0] == 0xff) {
      pbVar12 = local_10e;
      uVar7 = 0xffff;
      do {
        pbVar12 = pbVar12 + 1;
        if (uVar7 == 0) break;
        uVar7 = uVar7 - 1;
      } while (*pbVar12 != 0);
      uVar7 = ~uVar7 - 1;
    }
    else {
      uVar7 = (uint)local_10e[0];
    }
    if ((int)(uVar7 + 1) < 0x100) {
      if (local_10e[0] == 0xff) {
        pbVar12 = local_10e;
        iVar6 = -1;
        do {
          pbVar12 = pbVar12 + 1;
          if (iVar6 == 0) break;
          iVar6 = iVar6 + -1;
        } while (*pbVar12 != 0);
        local_10e[0] = ~(byte)iVar6 - 1;
      }
      local_10e[0] = local_10e[0] + 1;
    }
    else {
      local_10e[0] = 0xff;
    }
    if (local_10e[0] == 0xff) {
      pbVar12 = local_10e;
      uVar7 = 0xffff;
      do {
        pbVar12 = pbVar12 + 1;
        if (uVar7 == 0) break;
        uVar7 = uVar7 - 1;
      } while (*pbVar12 != 0);
      uVar7 = ~uVar7 - 1;
    }
    else {
      uVar7 = (uint)local_10e[0];
    }
    local_10e[uVar7] = local_21e;
    FUN_11d8_0c0c(pbVar9,uVar14,local_8,local_10e,unaff_SS);
  }
  else {
    if (local_10e[0] == 0xff) {
      pbVar12 = local_10e;
      uVar7 = 0xffff;
      do {
        pbVar12 = pbVar12 + 1;
        if (uVar7 == 0) break;
        uVar7 = uVar7 - 1;
      } while (*pbVar12 != 0);
      uVar7 = ~uVar7 - 1;
      local_6 = uVar7;
    }
    else {
      uVar7 = (uint)local_10e[0];
    }
    local_4 = CONCAT11(local_10e[param_2 + 1],(undefined1)local_4);
    local_10e[param_2 + 1] = 0;
    iVar6 = param_2;
    if (0xff < param_2) {
      iVar6 = 0xff;
    }
    local_10e[0] = (byte)iVar6;
    FUN_11d8_0c0c(pbVar9,uVar14,local_8,local_10e,unaff_SS);
    local_10e[uVar7 + 1] = 0;
    uVar4 = uVar7;
    if (0xff < (int)uVar7) {
      uVar4 = 0xff;
    }
    local_10e[0] = (byte)uVar4;
    local_10e[param_2 + 1] = local_4._1_1_;
    if (param_2 < (int)uVar7) {
      pbVar12 = local_10e + uVar7;
      do {
        pbVar1 = pbVar12;
        pbVar12 = pbVar12 + -1;
        iVar6 = local_8 + uVar7;
        uVar7 = uVar7 - 1;
        pbVar9[iVar6 + -1] = *pbVar1;
      } while (param_2 < (int)uVar7);
    }
  }
LAB_12d8_0919:
  if ((int)plVar8[2] == 1) {
    if (*param_3 == 0xff) {
      uVar7 = 0xffff;
      pbVar12 = pbVar9;
      do {
        pbVar12 = pbVar12 + 1;
        if (uVar7 == 0) break;
        uVar7 = uVar7 - 1;
      } while (*pbVar12 != 0);
      uVar7 = ~uVar7 - 1;
    }
    else {
      uVar7 = (uint)*param_3;
    }
    pbVar9[uVar7] = 0;
    if (*param_3 == 0xff) {
      uVar7 = 0xffff;
      pbVar12 = pbVar9;
      do {
        pbVar12 = pbVar12 + 1;
        if (uVar7 == 0) break;
        uVar7 = uVar7 - 1;
      } while (*pbVar12 != 0);
      uVar7 = ~uVar7 - 1;
    }
    else {
      uVar7 = (uint)*param_3;
    }
    if ((int)(uVar7 - 1) < 0x100) {
      if (*param_3 == 0xff) {
        iVar6 = -1;
        do {
          pbVar9 = pbVar9 + 1;
          if (iVar6 == 0) break;
          iVar6 = iVar6 + -1;
        } while (*pbVar9 != 0);
        bVar5 = ~(byte)iVar6 - 1;
      }
      else {
        bVar5 = *param_3;
      }
      *param_3 = bVar5 - 1;
    }
    else {
      *param_3 = 0xff;
    }
  }
  if (param_1 != '\0') {
    FUN_14a8_153a(param_3);
  }
  return;
}


