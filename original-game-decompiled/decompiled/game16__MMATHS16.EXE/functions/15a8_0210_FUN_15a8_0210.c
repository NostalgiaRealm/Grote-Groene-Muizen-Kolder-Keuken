
/* ==== FUN_15a8_0210 @ 15a8:0210 ==== 
 * signature: undefined __stdcall16far FUN_15a8_0210(void)
 * body: 15a8:0210-15a8:031e;15a8:0320-15a8:0384;15a8:0386-15a8:03a4;15a8:03a6-15a8:03d6;15a8:03d8-15a8:04ea;15a8:04ec-15a8:0504;15a8:0506-15a8:051a;15a8:051c-15a8:0538
 */

void __stdcall16far FUN_15a8_0210(int *param_1,byte *param_2,undefined4 param_3,undefined4 param_4)

{
  char *pcVar1;
  byte bVar2;
  char cVar3;
  int *piVar4;
  undefined4 *puVar5;
  uint uVar6;
  char *pcVar7;
  int iVar8;
  byte *pbVar9;
  int *piVar10;
  int iVar11;
  undefined2 unaff_SS;
  undefined4 local_226;
  undefined4 local_222;
  undefined2 local_21e;
  byte local_116;
  char local_115 [261];
  int local_10;
  undefined2 local_e;
  undefined4 local_c;
  undefined4 local_8;
  undefined2 local_4;
  
  local_21e = 0;
  bVar2 = *param_2;
  pbVar9 = (byte *)param_2;
  local_226 = param_4;
  local_222 = param_3;
  piVar4 = param_1;
joined_r0x15a80238:
  if (bVar2 == 0) {
    FUN_15a8_0184(&local_226,unaff_SS);
    return;
  }
  bVar2 = *pbVar9;
  local_4 = (char *)CONCAT11(bVar2,(char)local_4);
  if (bVar2 == 0x5c) {
    pbVar9 = pbVar9 + 1;
    if (*pbVar9 == 0x6e) {
LAB_15a8_0264:
      local_4 = (char *)CONCAT11(0xd,(char)local_4);
    }
    else {
      local_4 = (char *)CONCAT11(*pbVar9,(char)local_4);
    }
  }
  else {
    if (bVar2 == 0x25) {
      local_10 = 0;
      local_4 = (char *)s_M6110__MATH___floating_point_err_1610_24e8 + 0x18;
      pbVar9 = pbVar9 + 1;
      bVar2 = *pbVar9;
      param_2._2_2_ = (undefined2)((ulong)param_2 >> 0x10);
      while (bVar2 != 0) {
        bVar2 = *pbVar9;
        local_4 = (char *)((uint)bVar2 << 8);
        if ((bVar2 < 0x30) || (0x39 < bVar2)) break;
        local_10 = local_10 * 10 + (uint)bVar2 + -0x30;
        pbVar9 = pbVar9 + 1;
        bVar2 = *pbVar9;
      }
LAB_15a8_02b5:
      bVar2 = *pbVar9;
      param_1._0_2_ = (int *)piVar4;
      piVar10 = (int *)param_1;
      param_1._2_2_ = (undefined2)((ulong)piVar4 >> 0x10);
      if (bVar2 == 0x78) goto LAB_15a8_0386;
      if (bVar2 < 0x79) {
        if (bVar2 == 0x6c) {
          pbVar9 = pbVar9 + 1;
          local_4 = (char *)CONCAT11(local_4._1_1_,1);
          goto LAB_15a8_02b5;
        }
        if ('l' < (char)bVar2) {
          if (bVar2 == 0x70) {
            param_1 = (int *)CONCAT22(param_1._2_2_,(int *)param_1 + 2);
            FUN_1170_10a6(&local_116,unaff_SS,*(undefined4 *)piVar4);
          }
          else if (bVar2 == 0x73) {
            local_116 = 0;
            pcVar7 = (char *)*piVar4;
            local_4 = (char *)((int *)param_1)[1];
            if (*pcVar7 == '\0') {
              param_1 = (int *)CONCAT22(param_1._2_2_,(int *)param_1 + 2);
            }
            else {
              param_1 = (int *)CONCAT22(param_1._2_2_,(int *)param_1 + 2);
              local_8 = CONCAT22(pcVar7,(uint)local_8);
              local_e = 0;
              iVar11 = 0;
              do {
                FUN_15a8_01ca();
                iVar11 = iVar11 + 1;
              } while (pcVar7[iVar11] != '\0');
            }
          }
          else {
            if (bVar2 != 0x76) goto LAB_15a8_02d1;
            local_116 = 0;
            param_1 = (int *)CONCAT22(param_1._2_2_,(int *)param_1 + 2);
            iVar11 = *piVar4;
            local_4 = (char *)piVar10[1];
            FUN_15a8_0184(&local_226,unaff_SS);
            FUN_1500_6878(param_3,param_4,iVar11,local_4);
          }
          goto LAB_15a8_02e4;
        }
        if (bVar2 == 0x53) {
          local_116 = 0;
          param_1 = (int *)CONCAT22(param_1._2_2_,(int *)param_1 + 2);
          local_c = *(undefined4 **)piVar4;
          local_8 = FUN_1068_0574(local_c);
          local_e = 0;
          uVar6 = 0;
          puVar5 = (undefined4 *)local_c;
          goto LAB_15a8_0350;
        }
        if (bVar2 == 100) goto LAB_15a8_0386;
      }
LAB_15a8_02d1:
      local_116 = 0;
      local_115[0] = '?';
      param_1 = (int *)CONCAT22(param_1._2_2_,(int *)param_1 + 1);
      goto LAB_15a8_02e4;
    }
    if (bVar2 == 10) goto LAB_15a8_0264;
  }
  FUN_15a8_01ca();
  param_1 = piVar4;
  goto LAB_15a8_051c;
LAB_15a8_0350:
  cVar3 = *(char *)((int)*puVar5 + uVar6);
  local_4 = (char *)CONCAT11(cVar3,(char)local_4);
  if (cVar3 == '\0') goto LAB_15a8_02e4;
  if ((local_8._2_2_ < (int)uVar6 >> 0xf) ||
     ((local_8._2_2_ <= (int)uVar6 >> 0xf && ((uint)local_8 <= uVar6)))) goto LAB_15a8_02e4;
  FUN_15a8_01ca();
  uVar6 = uVar6 + 1;
  goto LAB_15a8_0350;
LAB_15a8_0386:
  param_2 = (byte *)CONCAT22(param_2._2_2_,pbVar9);
  if ((char)local_4 == '\0') {
    piVar10 = (int *)param_1 + 1;
    iVar11 = *piVar4;
    iVar8 = iVar11 >> 0xf;
  }
  else {
    piVar10 = (int *)param_1 + 2;
    iVar11 = *piVar4;
    iVar8 = ((int *)param_1)[1];
  }
  local_8 = CONCAT22(iVar8,iVar11);
  param_1 = (int *)CONCAT22(param_1._2_2_,piVar10);
  if (*param_2 == 0x78) {
    FUN_15a8_00f4(&local_116,unaff_SS,iVar11,iVar8);
  }
  else {
    FUN_10b8_084e(&local_116,unaff_SS,local_8);
  }
LAB_15a8_02e4:
  param_2 = (byte *)CONCAT22(param_2._2_2_,pbVar9);
  if (local_116 == 0xff) {
    pcVar7 = local_115;
    uVar6 = 0xffff;
    do {
      if (uVar6 == 0) break;
      uVar6 = uVar6 - 1;
      pcVar1 = pcVar7;
      pcVar7 = pcVar7 + 1;
    } while (*pcVar1 != '\0');
    pcVar7 = (char *)(~uVar6 - 1);
  }
  else {
    pcVar7 = (char *)(uint)local_116;
  }
  local_e = 1;
  if (0 < (int)pcVar7) {
    local_4 = pcVar7;
    local_8 = CONCAT22(pcVar7,(uint)local_8);
    do {
      FUN_15a8_01ca();
      pcVar7 = pcVar7 + -1;
    } while (pcVar7 != (char *)0x0);
  }
  if (local_116 == 0xff) {
    pcVar7 = local_115;
    uVar6 = 0xffff;
    do {
      if (uVar6 == 0) break;
      uVar6 = uVar6 - 1;
      pcVar1 = pcVar7;
      pcVar7 = pcVar7 + 1;
    } while (*pcVar1 != '\0');
    uVar6 = ~uVar6 - 1;
  }
  else {
    uVar6 = (uint)local_116;
  }
  local_e = 1;
  iVar11 = local_10 - uVar6;
  local_10 = iVar11;
  if (0 < iVar11) {
    do {
      FUN_15a8_01ca();
      iVar11 = iVar11 + -1;
    } while (iVar11 != 0);
  }
LAB_15a8_051c:
  pbVar9 = pbVar9 + 1;
  bVar2 = *pbVar9;
  piVar4 = param_1;
  goto joined_r0x15a80238;
}


