
/* ==== FUN_1050_143e @ 1050:143e ==== 
 * signature: undefined __stdcall16far FUN_1050_143e(void)
 * body: 1050:143e-1050:149c;1050:149e-1050:14da;1050:14dc-1050:14fe;1050:1500-1050:1512;1050:1514-1050:1532;1050:1534-1050:1578;1050:157a-1050:1594;1050:1596-1050:15c2;1050:15c4-1050:15ee;1050:15f0-1050:1694;1050:1696-1050:1702;1050:1704-1050:17a6;1050:17a8-1050:1918;1050:191a-1050:1a0c;1050:1a0e-1050:1a9e;1050:1aa0-1050:1ade;1050:1ae0-1050:1b2a;1050:1b2c-1050:1c24;1050:1c26-1050:1c80;1050:1c82-1050:1caa;1050:1cac-1050:1d98
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __stdcall16far FUN_1050_143e(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  undefined2 uVar5;
  uint extraout_DX;
  int iVar6;
  undefined2 uVar7;
  int iVar8;
  undefined2 uVar9;
  undefined2 uVar10;
  bool bVar11;
  bool bVar12;
  code *pcVar13;
  undefined4 *puVar14;
  undefined2 uVar15;
  undefined2 uVar16;
  int local_5e;
  int iStack_5c;
  code *local_56;
  code *local_54;
  undefined4 local_52;
  uint local_4e;
  int local_4c;
  int local_4a;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  code *local_3c;
  code *local_3a;
  undefined4 local_38;
  undefined4 local_34;
  int local_30;
  int local_2e;
  int local_2c;
  int local_2a;
  uint local_28;
  undefined4 local_26;
  int local_22;
  int local_20;
  undefined4 local_1e;
  int local_1a;
  undefined4 local_18;
  undefined4 local_12;
  uint local_e;
  undefined4 local_c;
  undefined1 local_8;
  undefined1 local_7;
  undefined4 local_6;
  
  local_2c = 0;
  local_4e = 0;
  local_2e = 0;
  local_20 = 0;
  local_c = (undefined4 *)ZEXT24((undefined4 *)local_c);
  local_7 = DAT_1610_2dfc;
  local_8 = DAT_1610_2df9;
  local_22 = DAT_1610_2984 - DAT_1610_2980;
  iVar3 = DAT_1610_298c - DAT_1610_2988;
  local_38 = (code *)0x0;
  if ((((param_3 == 4) || (param_3 == 0xc)) || ((0x1f < param_3 && (param_3 != 0x24)))) ||
     (DAT_1610_26d4 != 0)) {
    iVar8 = 1;
  }
  else {
    iVar8 = 0;
  }
  if (iVar8 != 0) {
    DAT_1610_26ce = (uint)(DAT_1610_26ce == 0);
  }
  if (8 < DAT_1610_26b2) {
    DAT_1610_26d4 = 0;
    DAT_1610_26ce = 0;
  }
  if (8 < DAT_1610_26b0) {
    DAT_1610_26cc = 0;
  }
  uVar4 = (uint)(DAT_1610_26b2 != DAT_1610_26b0);
  bVar12 = DAT_1610_2d48 == DAT_1610_2d4a;
  local_28 = (uint)(DAT_1610_2d24 != DAT_1610_2d22);
  if ((((iVar8 == 0) && (uVar4 == 0)) && (DAT_1610_26d6 == 0)) &&
     ((DAT_1610_2d24 <= DAT_1610_2d22 || (DAT_1610_26d4 == 0)))) {
    local_4a = 0;
  }
  else {
    local_4a = 1;
  }
  if ((local_28 == 0) || (local_4a == 0)) {
    local_6 = (ulong)(uint)local_6;
  }
  else {
    local_6 = CONCAT22(1,(uint)local_6);
  }
  if ((DAT_1610_26ce == 0) ||
     (((((param_3 == 0 || (param_3 == 8)) || (param_3 == 4)) || (param_3 == 0xc)) &&
      (7 < DAT_1610_26b2)))) {
    local_4c = 0;
  }
  else {
    local_4c = 1;
  }
  if (((iVar8 == 0) && (DAT_1610_26d0 != 0)) && (local_4c == 0)) {
    local_30 = 1;
  }
  else {
    local_30 = 0;
  }
  if (((local_4a == 0) || (iVar8 != 0)) ||
     ((local_6._2_2_ != 0 || (*(long *)((int)*(undefined4 *)*DAT_1610_295c + 0xc) != 0)))) {
    local_1a = 0;
  }
  else {
    local_1a = 1;
  }
  if (DAT_1610_2d44 != 0) {
    FUN_1088_07fc(iVar8,param_3);
    uVar4 = extraout_DX;
  }
  if (local_4a == 0) {
    local_2a = iVar8;
    if (local_28 != 0) {
      uVar10 = 0x1218;
      local_3c = (code *)FUN_1218_0896();
      local_3a = (code *)uVar4;
      if (uVar4 == 0 && local_3c == (code *)0x0) goto code_r0x10501d73;
    }
  }
  else {
    if ((iVar8 == 0) || (DAT_1610_2d44 == 0)) {
      local_6 = (ulong)local_6._2_2_ << 0x10;
    }
    else {
      local_6 = CONCAT22(local_6._2_2_,1);
    }
    uVar10 = 0x1060;
    local_52 = (code *)FUN_1060_05a6((int)local_6,(int)(local_6 >> 0x10),DAT_1610_26b0);
    local_26 = (code *)CONCAT22(local_26._2_2_,(code *)local_26);
    if (local_52 == (code *)0x0) goto code_r0x10501d73;
    local_2a = iVar8;
    if (iVar8 == 0) {
      uVar10 = 0x1060;
      pcVar13 = (code *)FUN_1060_04a4(0,DAT_1610_26b2);
      local_54 = (code *)((ulong)pcVar13 >> 0x10);
      local_56 = (code *)pcVar13;
      if (pcVar13 == (code *)0x0) goto code_r0x10501d73;
    }
  }
  uVar15 = (undefined2)param_2;
  uVar16 = (undefined2)((ulong)param_2 >> 0x10);
  if (local_1a != 0) {
    local_40 = (code *)FUN_1088_0b84(uVar15,uVar16);
    if (local_40 == (code *)0x0) {
      local_1a = 0;
    }
  }
  pcVar13 = (code *)CONCAT22(local_26._2_2_,(code *)local_26);
  if (local_2a != 0) {
    uVar10 = 0x1060;
    local_44 = (code *)FUN_1060_05a6(0,0,DAT_1610_26b2);
    local_26 = (code *)CONCAT22(local_26._2_2_,(code *)local_26);
    if (local_44 == (code *)0x0) goto code_r0x10501d73;
    if ((DAT_1610_26ce == 0) || (DAT_1610_26d4 != 0)) {
      local_20 = 0;
    }
    else {
      local_20 = 1;
    }
    local_26 = (code *)FUN_1060_04a4(local_20,DAT_1610_26b2);
    pcVar13 = local_26;
    if (local_26 == (code *)0x0) {
      local_20 = 0;
      uVar10 = 0x1060;
      pcVar13 = (code *)FUN_1060_04a4(0,DAT_1610_26b2);
      local_26 = pcVar13;
      if (pcVar13 == (code *)0x0) goto code_r0x10501d73;
    }
  }
  local_26 = pcVar13;
  if (DAT_1610_26d4 != 0) {
    uVar10 = 0x1348;
    local_48 = (code *)FUN_1348_03de(DAT_1610_26b2);
    if (local_48 == (code *)0x0) goto code_r0x10501d73;
  }
  if (local_2a == 0) {
    if (DAT_1610_2d44 == 0) {
      uVar10 = 0x1060;
      local_18 = (code *)FUN_1060_0000(param_3);
    }
    else {
      uVar10 = 0x10a0;
      local_18 = (code *)FUN_10a0_0efe(param_3);
    }
  }
  else {
    uVar10 = 0x10b0;
    local_18 = (code *)FUN_10b0_1898(param_3);
  }
  if (local_18 != (code *)0x0) {
    if (DAT_1610_26d0 != 0) {
      if ((((param_3 == 0) || (param_3 == 8)) && (DAT_1610_2d44 == 0)) &&
         ((DAT_1610_26d4 == 0 && (DAT_1610_26ce == 0)))) {
        uVar10 = 0x1148;
        pcVar13 = (code *)FUN_1148_14c4(1);
        local_6 = CONCAT22((int)((ulong)pcVar13 >> 0x10),(uint)local_6);
        if (pcVar13 != (code *)0x0) {
          local_c = (undefined4 *)CONCAT22(1,(undefined4 *)local_c);
          local_30 = 0;
          local_18 = pcVar13;
        }
      }
      if (local_c._2_2_ == 0) {
        uVar10 = 0x1148;
        local_38 = (code *)FUN_1148_14c4(0);
        if (local_38 == (code *)0x0) goto code_r0x10501d73;
      }
    }
    puVar1 = (undefined4 *)*(long *)((int)*(undefined4 *)*DAT_1610_295c + 0xc);
    if (puVar1 == (undefined4 *)0x0) {
      iVar8 = 0;
      iVar6 = 0;
    }
    else if (*(long *)*puVar1 == 0) {
      uVar9 = (undefined2)((ulong)*puVar1 >> 0x10);
      iVar6 = (int)*puVar1;
      iVar8 = *(int *)(iVar6 + 4);
      iVar6 = *(int *)(iVar6 + 6);
      local_2c = 1;
    }
    else {
      iVar8 = 0x356;
      iVar6 = 0x1348;
    }
    local_1e = CONCAT22(iVar6,(undefined2)local_1e);
    if (((local_2c == 0) || (iVar6 == 0 && iVar8 == 0)) || ((DAT_1610_0021 & 2) != 0)) {
      local_1e = CONCAT22(iVar6,iVar8);
    }
    else {
      local_1e = (*DAT_1610_299c)(uVar10,DAT_1610_2d20,iVar8,iVar6);
    }
    iVar8 = FUN_1050_096c(DAT_1610_2d26 * 3 + 7U & 0xfffc,0xfff8 < (uint)(DAT_1610_2d26 * 3),
                          (DAT_1610_2d52 - DAT_1610_2d54 & ~-(uint)(DAT_1610_2d52 < DAT_1610_2d54))
                          + DAT_1610_2d54 + 3 & 0xfffc,0);
    if (iVar8 != 0) {
      local_6 = 0x16082598;
      local_c = &DAT_1608_25a0;
      local_12 = 0x25a81608;
      local_e = 0x1608;
      local_34 = 0;
      local_5e = 0;
      iStack_5c = 0;
      if (DAT_1610_26d4 != 0) {
        uVar4 = DAT_1610_2d26 + 2;
        uVar10 = 0x1348;
        iVar8 = FUN_1348_02dc(uVar4 * 0xc,
                              ((CARRY2(uVar4,uVar4) + CARRY2(uVar4 * 2,uVar4)) * '\x02' +
                              CARRY2(uVar4 * 3,uVar4 * 3)) * '\x02' + CARRY2(uVar4 * 6,uVar4 * 6));
        if (iVar8 == 0) goto code_r0x10501d73;
        local_12 = CONCAT22((int)((ulong)DAT_1610_0698 >> 0x10),(int)DAT_1610_0698 + 0xc);
      }
      local_e = 0;
      if (DAT_1610_2d48 != 0) {
        do {
          if ((local_2e == 0) || (DAT_1610_07d0 != 0)) {
            DAT_1610_2dfc = local_7;
            DAT_1610_2df9 = local_8;
            if (DAT_1610_07d0 == 0) {
              local_c = _DAT_1610_2998;
            }
            else {
              iStack_5c = 1 - iStack_5c;
              uVar10 = 0x1178;
              FUN_1178_05ce((undefined4 *)_DAT_1610_2998,(int)((ulong)_DAT_1610_2998 >> 0x10),
                            (int)*(undefined4 *)
                                  ((char *)s__DOMAIN_error_1610_2597 + 1 + iStack_5c * 4),
                            (int)((ulong)*(undefined4 *)
                                          ((char *)s__DOMAIN_error_1610_2597 + 1 + iStack_5c * 4) >>
                                 0x10));
              local_c = *(undefined4 **)((char *)s__DOMAIN_error_1610_2597 + 1 + iStack_5c * 4);
              DAT_1610_26d8 = DAT_1610_26d8 + 1;
              if (DAT_1610_26d8 < *(int *)0x913a) {
                uVar4 = *(uint *)0x912a;
                _DAT_1610_2998 =
                     (undefined4 *)
                     CONCAT22(DAT_1610_299a +
                              (((int)uVar4 >> 0xf) + (uint)CARRY2((uint)DAT_1610_2998,uVar4)) *
                              0x1000,(undefined4 *)((int)DAT_1610_2998 + uVar4));
              }
              else {
                DAT_1610_26d8 = 0;
                _DAT_1610_2998 = (undefined4 *)*(undefined4 *)0x9126;
              }
            }
            if (DAT_1610_26cc != 0) {
              iStack_5c = 1 - iStack_5c;
              uVar10 = 0x15e0;
              FUN_15e0_0000(DAT_1610_2d54,(undefined4 *)local_c,(int)((ulong)local_c >> 0x10),
                            (int)*(undefined4 *)
                                  ((char *)s__DOMAIN_error_1610_2597 + 1 + iStack_5c * 4),
                            (int)((ulong)*(undefined4 *)
                                          ((char *)s__DOMAIN_error_1610_2597 + 1 + iStack_5c * 4) >>
                                 0x10));
              local_c = *(undefined4 **)((char *)s__DOMAIN_error_1610_2597 + 1 + iStack_5c * 4);
            }
            puVar14 = (undefined4 *)local_c;
            uVar9 = (undefined2)((ulong)local_c >> 0x10);
            if (local_1a == 0) {
              if (local_4a == 0) {
                if (local_28 != 0) {
                  iStack_5c = 1 - iStack_5c;
                  (*local_3c)(uVar10,CONCAT11((char)((uint)iStack_5c >> 8),DAT_1610_2df9),puVar14,
                              uVar9,(int)*(undefined4 *)
                                          ((char *)s__DOMAIN_error_1610_2597 + 1 + iStack_5c * 4),
                              (int)((ulong)*(undefined4 *)
                                            ((char *)s__DOMAIN_error_1610_2597 + 1 + iStack_5c * 4)
                                   >> 0x10));
                  local_c = *(undefined4 **)((char *)s__DOMAIN_error_1610_2597 + 1 + iStack_5c * 4);
                }
              }
              else {
                iVar8 = 1 - local_34._2_2_;
                local_34 = CONCAT22(iVar8,(int)local_34);
                uVar7 = uVar16;
                uVar5 = uVar15;
                if ((local_2a != 0) && (DAT_1610_2d44 != 0)) {
                  uVar7 = param_1._2_2_;
                  uVar5 = (undefined2)param_1;
                }
                local_6 = CONCAT22(uVar7,uVar5);
                iVar8 = iVar8 * 4;
                uVar2 = *(undefined4 *)(iVar8 + 0x25a8);
                (*(code *)local_52)(uVar10,CONCAT11((char)((uint)uVar5 >> 8),DAT_1610_2df9),uVar5,
                                    uVar7,puVar14,uVar9,(int)uVar2,(int)((ulong)uVar2 >> 0x10));
                local_c = (undefined4 *)*(undefined4 *)(iVar8 + 0x25a8);
                if (local_2a == 0) {
                  iStack_5c = 1 - iStack_5c;
                  iVar8 = iStack_5c * 4;
                  (*local_56)();
                  goto LAB_1050_19af;
                }
              }
            }
            else {
              iStack_5c = 1 - iStack_5c;
              iVar8 = iStack_5c * 4;
              (*(code *)local_40)(uVar10,CONCAT11((char)((uint)iStack_5c >> 8),DAT_1610_2df9),
                                  (int)DAT_1610_26dc,(int)((ulong)DAT_1610_26dc >> 0x10),puVar14,
                                  uVar9,(int)*(undefined4 *)
                                              ((char *)s__DOMAIN_error_1610_2597 + 1 + iVar8),
                                  (int)((ulong)*(undefined4 *)
                                                ((char *)s__DOMAIN_error_1610_2597 + 1 + iVar8) >>
                                       0x10));
LAB_1050_19af:
              local_c = *(undefined4 **)((char *)s__DOMAIN_error_1610_2597 + 1 + iVar8);
              DAT_1610_2df9 = DAT_1610_2dfa;
              DAT_1610_2dfc = 0;
            }
          }
          uVar9 = DAT_1610_2994._2_2_;
          uVar5 = (uint)DAT_1610_2994;
          if (local_4c != 0) {
            local_5e = 1 - local_5e;
            iVar8 = local_5e * 4;
            uVar10 = 0x15e0;
            FUN_15e0_0000(DAT_1610_2d52,(uint)DAT_1610_2994,DAT_1610_2994._2_2_,
                          (int)*(undefined4 *)
                                ((char *)s_M6100__MATH___floating_point_err_1610_2559 + 0x37 + iVar8
                                ),(int)((ulong)*(undefined4 *)
                                                ((char *)
                                                 s_M6100__MATH___floating_point_err_1610_2559 + 0x37
                                                + iVar8) >> 0x10));
            uVar9 = *(undefined2 *)
                     ((char *)s_M6100__MATH___floating_point_err_1610_2559 + 0x39 + iVar8);
            uVar5 = *(undefined2 *)
                     ((char *)s_M6100__MATH___floating_point_err_1610_2559 + 0x37 + iVar8);
          }
          local_6 = CONCAT22(uVar9,uVar5);
          if (local_2a == 0) {
            if (local_30 != 0) {
              local_5e = 1 - local_5e;
              iVar8 = local_5e * 4;
              uVar10 = 0x1008;
              FUN_1008_0204((int)*(undefined4 *)
                                  ((char *)s_M6100__MATH___floating_point_err_1610_2559 + 0x37 +
                                  iVar8),
                            (int)((ulong)*(undefined4 *)
                                          ((char *)s_M6100__MATH___floating_point_err_1610_2559 +
                                           0x37 + iVar8) >> 0x10),(int)DAT_1610_2994,
                            (int)(DAT_1610_2994 >> 0x10),DAT_1610_2d52);
              uVar5 = *(undefined2 *)
                       ((char *)s_M6100__MATH___floating_point_err_1610_2559 + 0x37 + iVar8);
              uVar9 = *(undefined2 *)
                       ((char *)s_M6100__MATH___floating_point_err_1610_2559 + 0x39 + iVar8);
              goto LAB_1050_1b69;
            }
          }
          else {
            iVar8 = 1 - (int)local_34;
            local_34 = CONCAT22(local_34._2_2_,iVar8);
            iVar8 = iVar8 * 4;
            (*(code *)local_44)(uVar10,CONCAT11((char)((uint)uVar5 >> 8),DAT_1610_2dfa),
                                (undefined2)param_1,param_1._2_2_,uVar5,uVar9,
                                (int)*(undefined4 *)((char *)s__DOMAIN_error_1610_2597 + 9 + iVar8),
                                (int)((ulong)*(undefined4 *)
                                              ((char *)s__DOMAIN_error_1610_2597 + 9 + iVar8) >>
                                     0x10));
            uVar5 = *(undefined2 *)((char *)s__DOMAIN_error_1610_2597 + 9 + iVar8);
            uVar9 = *(undefined2 *)((char *)s__DOMAIN_error_1610_2597 + 0xb + iVar8);
LAB_1050_1b69:
            local_6 = CONCAT22(uVar9,uVar5);
          }
          (*(code *)local_18)(uVar10,(undefined4 *)local_c,(int)((ulong)local_c >> 0x10),uVar5,uVar9
                             );
          if (local_20 == 0) {
            if (DAT_1610_26d4 == 0) {
              if (local_2a != 0) {
                local_5e = 1 - local_5e;
                (*(code *)local_26)();
                local_6 = *(ulong *)((char *)s_M6100__MATH___floating_point_err_1610_2559 + 0x37 +
                                    local_5e * 4);
              }
            }
            else {
              uVar10 = 0x1348;
              FUN_1348_03b6((int)local_12,(int)((ulong)local_12 >> 0x10),(int)local_6,
                            (int)(local_6 >> 0x10));
              if (DAT_1610_26b2 < 8) {
                uVar10 = 0x1008;
                FUN_1008_0204((int)local_6,(int)(local_6 >> 0x10),(int)DAT_1610_2994,
                              (int)(DAT_1610_2994 >> 0x10),DAT_1610_2d52);
              }
              (*(code *)local_48)(uVar10,local_4e,local_1e,(int)local_12,
                                  (int)((ulong)local_12 >> 0x10),(undefined2)param_1,param_1._2_2_,
                                  (int)local_6,(int)(local_6 >> 0x10));
              local_4e = (uint)(local_4e == 0);
            }
            uVar9 = (undefined2)local_6;
            uVar5 = (undefined2)(local_6 >> 0x10);
            if (DAT_1610_26ce == 0) {
              if (local_38 != (code *)0x0) goto LAB_1050_1c9d;
              if (local_6 != DAT_1610_2994) {
                uVar10 = 0x1008;
                FUN_1008_0204((int)DAT_1610_2994,DAT_1610_2994._2_2_,uVar9,uVar5,DAT_1610_2d52);
              }
            }
            else if (local_38 == (code *)0x0) {
              uVar10 = 0x15e0;
              FUN_15e0_0000(DAT_1610_2d52,uVar9,uVar5,(int)DAT_1610_2994,DAT_1610_2994._2_2_);
            }
            else {
              uVar10 = 0x15e0;
              FUN_15e0_0000(DAT_1610_2d52,uVar9,uVar5,uVar9,uVar5);
LAB_1050_1c9d:
              (*(code *)local_38)(uVar10,(int)local_6,(int)(local_6 >> 0x10),(int)DAT_1610_2994,
                                  (int)(DAT_1610_2994 >> 0x10));
            }
          }
          else if (local_38 == (code *)0x0) {
            (*(code *)local_26)();
          }
          else {
            local_5e = 1 - local_5e;
            (*(code *)local_26)();
            (*(code *)local_38)(uVar10);
          }
          if (DAT_1610_07d0 == 0) {
            if (bVar12) {
              _DAT_1610_2998 =
                   (undefined4 *)
                   CONCAT22(DAT_1610_299a +
                            (((int)DAT_1610_2d50 >> 0xf) +
                            (uint)CARRY2((uint)DAT_1610_2998,DAT_1610_2d50)) * 0x1000,
                            (undefined4 *)((int)DAT_1610_2998 + DAT_1610_2d50));
            }
            else {
              local_2e = 1;
              DAT_1610_06a2 = DAT_1610_06a2 + iVar3;
              if (local_22 <= DAT_1610_06a2) {
                local_2e = 0;
                do {
                  _DAT_1610_2998 =
                       (undefined4 *)
                       CONCAT22(DAT_1610_299a +
                                (((int)DAT_1610_2d50 >> 0xf) +
                                (uint)CARRY2((uint)DAT_1610_2998,DAT_1610_2d50)) * 0x1000,
                                (undefined4 *)((int)DAT_1610_2998 + DAT_1610_2d50));
                  DAT_1610_06a2 = DAT_1610_06a2 - local_22;
                } while (local_22 <= DAT_1610_06a2);
              }
            }
          }
          DAT_1610_2994 =
               CONCAT22(DAT_1610_2994._2_2_ +
                        (((int)DAT_1610_2d4e >> 0xf) +
                        (uint)CARRY2((uint)DAT_1610_2994,DAT_1610_2d4e)) * 0x1000,
                        (uint)DAT_1610_2994 + DAT_1610_2d4e);
          if (DAT_1610_26d0 != 0) {
            bVar11 = CARRY2((uint)DAT_1610_292c,DAT_1610_2d4c);
            DAT_1610_292c._0_2_ = (uint)DAT_1610_292c + DAT_1610_2d4c;
            DAT_1610_292c._2_2_ =
                 DAT_1610_292c._2_2_ + (((int)DAT_1610_2d4c >> 0xf) + (uint)bVar11) * 0x1000;
          }
          local_e = local_e + 1;
        } while (local_e < DAT_1610_2d48);
      }
    }
  }
code_r0x10501d73:
  FUN_1050_2002();
  if (((local_2c != 0) && (local_1e != 0)) && ((DAT_1610_0021 & 2) == 0)) {
    (*DAT_1610_2990)(uVar10,(int)local_1e,(int)((ulong)local_1e >> 0x10));
  }
  return;
}


