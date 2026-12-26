
/* ==== FUN_1128_094e @ 1128:094e ==== 
 * signature: undefined __stdcall16far FUN_1128_094e(void)
 * body: 1128:094e-1128:0bca;1128:0bcc-1128:0c04;1128:0c06-1128:0c86;1128:0c88-1128:0da0;1128:0da2-1128:0e4e;1128:0e50-1128:0e80;1128:0e82-1128:0e9c;1128:0e9e-1128:0eb8;1128:0eba-1128:0eec;1128:0eee-1128:0f5c;1128:0f5e-1128:105c;1128:105e-1128:11b0;1128:11b2-1128:11f4;1128:11f6-1128:12ba;1128:12bc-1128:133a;1128:133c-1128:1374;1128:1376-1128:13b0;1128:13b2-1128:13ec;1128:13ee-1128:1432;1128:1434-1128:14e8;1128:14ea-1128:1508;1128:150a-1128:1552;1128:1554-1128:1588;1128:158a-1128:16da;1128:16dc-1128:16fe;1128:1700-1128:1780;1128:1782-1128:1836;1128:1838-1128:18e4
 */

void __stdcall16far
FUN_1128_094e(undefined4 *param_1,int param_2,uint param_3,ulong *param_4,undefined4 *param_5,
             ulong *param_6,int *param_7)

{
  long lVar1;
  undefined4 uVar2;
  bool bVar3;
  char cVar4;
  ulong *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  uint uVar8;
  undefined2 uVar9;
  int iVar10;
  ulong *puVar11;
  undefined2 extraout_DX;
  undefined2 extraout_DX_00;
  undefined2 extraout_DX_01;
  undefined2 extraout_DX_02;
  int iVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  ulong *puVar16;
  int *piVar17;
  undefined2 uVar18;
  undefined2 uVar19;
  undefined2 uVar20;
  undefined2 uVar21;
  uint *unaff_CS;
  uint *puVar22;
  uint *puVar23;
  undefined2 unaff_SS;
  undefined2 uVar24;
  undefined2 uVar25;
  undefined2 uVar26;
  undefined2 uVar27;
  undefined2 uVar28;
  undefined2 uVar29;
  undefined2 uVar30;
  undefined2 uVar31;
  undefined2 uVar32;
  undefined2 uVar33;
  undefined4 *puVar34;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  int local_58;
  undefined2 *local_56;
  undefined2 *local_52;
  ulong *local_4e;
  int local_4c;
  int local_4a;
  int local_48;
  int local_46;
  int local_42;
  uint local_40;
  int local_3e;
  int local_3c;
  undefined4 *local_3a;
  int local_36;
  undefined2 local_34;
  undefined2 uStack_32;
  int local_30;
  undefined4 local_2e;
  int local_2a;
  undefined4 local_28;
  uint local_24;
  undefined4 local_22;
  int local_1e;
  uint local_1c;
  undefined4 local_1a;
  undefined4 local_16;
  undefined4 local_12;
  undefined4 local_e;
  undefined4 local_a;
  undefined4 local_6;
  
  local_2a = 0;
  local_52 = (undefined2 *)0x0;
  local_56 = (undefined2 *)0x0;
  local_28 = (undefined4 *)0x0;
  local_3a = (undefined4 *)CONCAT22(param_2,param_1);
  local_1e = 0;
  local_30 = 0;
  local_58 = 0;
  local_4e = (ulong *)0x0;
  local_2e = 0;
  local_3c = *(int *)&DAT_1610_07f6;
  *(int *)&DAT_1610_2d62 = local_3c;
  if (((local_3c == *(int *)&DAT_1610_05b0) && (*(int *)&DAT_1610_05aa != 0)) && (param_3 == 0x24))
  {
    param_3 = 0;
  }
  piVar17 = (int *)param_7;
  if ((*(byte *)((int)(int *)param_7 + 5) & 0xc0) == 0xc0) {
    local_56 = *(undefined2 **)param_7;
    piVar17 = (int *)*local_56;
    param_7 = (int *)CONCAT22(((undefined2 *)local_56)[1],(int *)param_7);
  }
  puVar16 = (ulong *)param_6;
  if ((*(byte *)((int)(ulong *)param_6 + 5) & 0xc0) == 0xc0) {
    local_52 = (undefined2 *)*param_6;
    puVar16 = (ulong *)*local_52;
    param_6 = (ulong *)CONCAT22(((undefined2 *)local_52)[1],(ulong *)param_6);
  }
  lVar1 = *(long *)((int)*(undefined4 *)&DAT_1610_2944 + 0x68);
  puVar34 = (undefined4 *)param_5;
  uVar21 = (undefined2)((ulong)param_5 >> 0x10);
  puVar11 = (ulong *)param_4;
  uVar9 = (undefined2)((ulong)param_4 >> 0x10);
  if (lVar1 != 0) {
    uVar18 = (undefined2)((ulong)lVar1 >> 0x10);
    iVar12 = (int)lVar1;
    if ((*(long *)(iVar12 + 0x20) != 0) &&
       ((*(int *)(iVar12 + 0x20) != 0x11d2 || (*(int *)(iVar12 + 0x22) != 0x1248)))) {
      (*(code *)*(undefined2 *)(iVar12 + 0x20))();
      goto LAB_1128_1859;
    }
  }
  local_12 = FUN_1128_04ea(0x6e60,0x1608,piVar17,param_7._2_2_);
  local_1a = FUN_1128_04ea(0x6e14,0x1608,puVar16,param_6._2_2_);
  uVar18 = (undefined2)(local_12 >> 0x10);
  if (*(int *)((int)local_12 + 10) <= *(int *)((int)local_12 + 6)) goto LAB_1128_1859;
  local_6 = (ulong *)CONCAT22((int)((ulong)*(undefined4 *)&DAT_1610_2944 >> 0x10),
                              (ulong *)((int)*(undefined4 *)&DAT_1610_2944 + 2));
  if ((*(byte *)((int)*(undefined4 *)&DAT_1610_2944 + 7) & 0xc0) == 0xc0) {
    local_6 = *(ulong **)*local_6;
  }
  local_1c = (uint)(piVar17[1] == 0);
  local_24 = (uint)(*(int *)((int)puVar16 + 2) == 0);
  if ((*(int *)&DAT_1610_07e6 != 0) && (0 < piVar17[2])) {
    if ((local_1c == 0) ||
       ((piVar17[1] == 0 &&
        (((*piVar17 != 0x7fff || (piVar17[1] != 0)) && ((*(byte *)((int)piVar17 + 1) & 0x80) == 0)))
        ))) {
      local_1c = 0;
    }
    else {
      local_1c = 1;
    }
  }
  if ((*(int *)&DAT_1610_07e6 != 0) && (0 < (int)puVar16[1])) {
    if ((local_24 == 0) ||
       (((*(int *)((int)puVar16 + 2) == 0 &&
         (((int)*puVar16 != 0x7fff || (*(int *)((int)puVar16 + 2) != 0)))) &&
        ((*(byte *)((int)puVar16 + 1) & 0x80) == 0)))) {
      local_24 = 0;
    }
    else {
      local_24 = 1;
    }
  }
  puVar22 = unaff_CS;
  if (local_1c != 0) {
    puVar22 = (uint *)0x11e0;
    uVar18 = FUN_11e0_0d3c((int)*(undefined4 *)piVar17,(int)((ulong)*(undefined4 *)piVar17 >> 0x10))
    ;
    *(undefined2 *)&DAT_1610_2d62 = uVar18;
  }
  if (local_24 != 0) {
    puVar22 = (uint *)0x11e0;
    uVar18 = FUN_11e0_0d3c((int)*puVar16,(int)(*puVar16 >> 0x10));
    *(undefined2 *)&DAT_1610_07f6 = uVar18;
  }
  uVar18 = (undefined2)(local_12 >> 0x10);
  iVar12 = (int)local_12;
  if (((*(int *)(iVar12 + 0x1e) != 0x10) || (0xf < *(int *)(iVar12 + 0x20))) ||
     (*(long *)(iVar12 + 0x2a) != 0)) {
    uVar19 = (undefined2)((ulong)local_1a >> 0x10);
    iVar13 = (int)local_1a;
    if (((*(int *)(iVar13 + 0x1e) != 0x10) || (0xf < *(int *)(iVar13 + 0x20))) ||
       (*(long *)(iVar13 + 0x2a) != 0)) {
      if (piVar17[2] < 0) {
        local_a = *(ulong *)(iVar12 + 0x2a);
        if ((*(byte *)(iVar12 + 0x32) & 0x40) != 0) {
          local_4e = (ulong *)*(undefined2 *)(iVar12 + 0x38);
        }
        if ((*(int *)(iVar12 + 0x36) == 0) || (*(int *)(iVar12 + 0x3a) == 0)) {
          local_30 = 0;
        }
        else {
          local_30 = 1;
        }
        if ((local_1c != 0) || (local_30 != 0)) {
          uVar2 = *(undefined4 *)
                   *(undefined4 *)((int)**(undefined4 **)*(undefined4 *)&DAT_1610_295c + 0x16);
          uVar20 = (undefined2)((ulong)uVar2 >> 0x10);
          iVar12 = (int)uVar2;
          uVar18 = *(undefined2 *)(iVar12 + 0x2a);
          uVar20 = *(undefined2 *)(iVar12 + 0x2c);
          goto LAB_1128_0c39;
        }
      }
      else {
        uVar18 = *(undefined2 *)(undefined4 *)&DAT_1610_0776;
        uVar20 = *(undefined2 *)((int)(undefined4 *)&DAT_1610_0776 + 2);
LAB_1128_0c39:
        local_a = CONCAT22(uVar20,uVar18);
      }
      if ((int)puVar16[1] < 0) {
        local_58 = *(int *)(iVar13 + 0x38);
        if ((*(int *)(iVar13 + 0x36) == 0) || (*(int *)(iVar13 + 0x3a) == 0)) {
          local_1e = 0;
        }
        else {
          local_1e = 1;
        }
        uVar2 = *(undefined4 *)
                 *(undefined4 *)((int)**(undefined4 **)*(undefined4 *)&DAT_1610_295c + 0x16);
        local_22 = *(undefined4 *)((int)uVar2 + 0x2a);
      }
      else {
        local_22 = *(undefined4 *)&DAT_1610_0776;
      }
      if (((int)param_3 < 0x20) || (0x27 < (int)param_3)) {
        iVar12 = (param_3 & 0xf) * 4;
        uVar18 = *(undefined2 *)(iVar12 + 0xffa);
        uVar19 = *(undefined2 *)(iVar12 + 0xffc);
      }
      else {
        uVar18 = *(undefined2 *)(param_3 * 4 + 0xfba);
        uVar19 = *(undefined2 *)(param_3 * 4 + 0xfbc);
      }
      _local_34 = CONCAT22(uVar19,uVar18);
      unaff_CS = puVar22;
      if (((*(int *)&DAT_1610_07f6 == *(int *)&DAT_1610_05b0) && (*(int *)&DAT_1610_05aa != 0)) &&
         (param_3 == 3)) {
        unaff_CS = (uint *)&UINT_1610_1740;
        local_16 = SETTEXTCOLOR(puVar22,0xffff,0xff);
        local_2e = CONCAT22(1,(int)local_2e);
      }
      if ((((*(int *)&DAT_1610_060c == 0) || ((param_3 & 0xffbf) != 0)) || (local_1e != 0)) ||
         ((((0 < (int)puVar16[1] && (*(int *)((int)puVar16 + 2) == 0)) &&
           (((int)*puVar16 != 0x7fff || (*(int *)((int)puVar16 + 2) != 0)))) &&
          ((*(byte *)((int)puVar16 + 1) & 0x80) == 0)))) {
        *(undefined2 *)0x2d5c = 0;
      }
      else {
        *(undefined2 *)0x2d5c = 1;
      }
      param_6 = (ulong *)CONCAT22(param_6._2_2_,puVar16);
      if ((local_4e != (ulong *)0x0) &&
         (((local_24 != 0 || (local_1e != 0)) &&
          (*(long *)((int)*(undefined4 *)&DAT_1610_2944 + 0x5c) == 0)))) {
        unaff_CS = (uint *)0x1328;
        FUN_1328_13aa((int)_local_34,(int)((ulong)_local_34 >> 0x10),(int)*param_4,
                      (int)(*param_4 >> 0x10),(int)puVar11[1],(int)(puVar11[1] >> 0x10),
                      (int)*param_5,(int)((ulong)*param_5 >> 0x10),(int)puVar34[1],
                      (int)((ulong)puVar34[1] >> 0x10),piVar17,param_7._2_2_);
        goto LAB_1128_1859;
      }
      local_60 = *param_5;
      local_5c = puVar34[1];
      local_68 = *param_4;
      local_64 = puVar11[1];
      FUN_1128_0708(&local_68,unaff_SS,&local_60,unaff_SS,(int)local_1a,
                    (int)((ulong)local_1a >> 0x10),(int)local_12,(int)(local_12 >> 0x10));
      if (*(int *)((int)*(undefined4 *)&DAT_1610_07f2 + 10) != 0) {
        if (local_1c != 0) {
          unaff_CS = (uint *)0x1360;
          FUN_1360_046a(&local_60,unaff_SS);
        }
        if ((local_24 != 0) || (local_1e != 0)) {
          unaff_CS = (uint *)0x1360;
          FUN_1360_046a(&local_68,unaff_SS);
          if ((undefined4 *)CONCAT22(param_2,param_1) != (undefined4 *)0x0) {
            unaff_CS = (uint *)0x1360;
            FUN_1360_09bc(param_1,param_2);
          }
        }
      }
      local_4c = local_5c._2_2_ - local_60._2_2_;
      local_48 = (int)local_5c - (int)local_60;
      iVar13 = local_64._2_2_ - local_68._2_2_;
      iVar12 = (int)local_64 - (int)local_68;
      if ((local_4c == iVar13) && (local_48 == iVar12)) {
        local_36 = 1;
      }
      else {
        local_36 = 0;
      }
      if ((((local_4c < 1) || (local_48 < 1)) || (iVar13 < 1)) || (iVar12 < 1)) goto LAB_1128_1859;
      uVar18 = (undefined2)(local_12 >> 0x10);
      iVar14 = (int)local_12;
      iVar10 = *(int *)(iVar14 + 0x20);
      local_40 = (uint)(iVar10 == 8);
      if ((*(int *)(iVar14 + 0x1e) == 0x10) && (iVar10 < 0x11)) {
        local_e._0_2_ = 1;
      }
      else {
        local_e._0_2_ = 0;
      }
      if ((*(int *)(iVar14 + 0x1e) == 0x10) && (0x17 < iVar10)) {
        local_3e = 1;
      }
      else {
        local_3e = 0;
      }
      local_e = CONCAT22(iVar10,(int)local_e);
      local_4a = iVar12;
      if ((*(long *)&DAT_1610_0860 != 0) &&
         (*(long *)((int)*(undefined4 *)&DAT_1610_2944 + 0x5c) == *(long *)&DAT_1610_0860)) {
        unaff_CS = (uint *)0x1370;
        FUN_1370_163e(puVar11,uVar9,puVar34,uVar21,piVar17,param_7._2_2_);
        goto LAB_1128_1859;
      }
      if (*(long *)((int)*(undefined4 *)&DAT_1610_2944 + 0x5c) != 0) {
        local_6 = (ulong *)0x0;
        local_a = local_12;
        if ((local_1c != 0) || (local_30 != 0)) {
          if (local_30 == 0) {
            uVar19 = *(undefined2 *)&DAT_1610_2d62;
          }
          else {
            uVar19 = *(undefined2 *)(iVar14 + 0x36);
          }
          local_a = CONCAT22(uVar19,iVar14);
          unaff_CS = (uint *)0x1340;
          local_6 = (ulong *)FUN_1340_1028(uVar19,(int)*param_5,(int)((ulong)*param_5 >> 0x10),
                                           (int)puVar34[1],(int)((ulong)puVar34[1] >> 0x10),iVar14,
                                           uVar18);
          if (local_6 == (ulong *)0x0) {
            local_a = 0;
          }
          else {
            local_a = *local_6;
          }
        }
        if (local_a != 0) {
          unaff_CS = (uint *)0x1308;
          FUN_1308_17ba(local_e._2_2_,local_3e,(int)local_e,local_40,param_3,puVar11,uVar9,puVar34,
                        uVar21,(int)local_a,(int)(local_a >> 0x10));
        }
        if (local_6 != (ulong *)0x0) {
          unaff_CS = (uint *)0x1080;
          FUN_1080_09e4((ulong *)local_6,(int)((ulong)local_6 >> 0x10));
        }
        goto LAB_1128_1859;
      }
      *(undefined4 *)&DAT_1610_2988 = local_60;
      *(undefined4 *)&DAT_1610_298c = local_5c;
      *(ulong *)&DAT_1610_2980 = local_68;
      *(ulong *)&DAT_1610_2984 = local_64;
      local_46 = iVar13;
      if ((local_6 == param_6) && (((local_1c == 0 || (local_24 == 0)) || (local_36 != 0)))) {
        uVar21 = (undefined2)((ulong)*(undefined4 *)&DAT_1610_2944 >> 0x10);
        iVar12 = (int)*(undefined4 *)&DAT_1610_2944;
        puVar34 = (undefined4 *)*(int *)(iVar12 + 0x1c);
        local_42 = *(int *)(iVar12 + 0x1e);
        FUN_1128_0104(&local_68,unaff_SS,&local_60,unaff_SS,&local_2a,unaff_SS,local_1e,local_24);
        local_48 = (int)local_5c - (int)local_60;
        local_4a = (int)local_64 - (int)local_68;
        local_46 = local_64._2_2_ - local_68._2_2_;
        local_4c = local_5c._2_2_ - local_60._2_2_;
        if ((local_46 == local_4c) && (local_4a == local_48)) {
          local_36 = 1;
        }
        else {
          local_36 = 0;
        }
        if (((local_4c < 1) || (local_48 < 1)) || ((local_46 < 1 || (local_4a < 1))))
        goto LAB_1128_1859;
        if ((((local_42 != 0 || puVar34 != (undefined4 *)0x0) &&
             (cVar4 = FUN_1128_0098(puVar34,local_42), cVar4 == '\0')) &&
            (iVar12 = *(int *)((int)*puVar34 + 10), iVar12 != *(int *)&DAT_1610_080c)) &&
           ((iVar12 == *(int *)&DAT_1610_080e || ((local_24 == 0 && (local_1e == 0)))))) {
          uVar21 = extraout_DX;
          if ((*(int *)((int)*(undefined4 *)&DAT_1610_07f2 + 10) != 0) &&
             ((local_24 != 0 || (local_1e != 0)))) {
            unaff_CS = (uint *)0x1360;
            FUN_1360_09bc(puVar34,local_42);
            local_2e = CONCAT22(local_2e._2_2_,1);
            uVar21 = extraout_DX_00;
          }
          puVar6 = puVar34;
          puVar7 = (undefined4 *)local_28;
          if (*(int *)((int)*puVar34 + 10) != *(int *)&DAT_1610_080e) {
            puVar5 = (ulong *)FUN_1060_0590();
            local_6 = (ulong *)CONCAT22(uVar21,puVar5);
            FUN_1138_05fe(puVar11,uVar9,puVar5,uVar21);
            uVar9 = extraout_DX_01;
            puVar6 = (undefined4 *)FUN_1060_0590();
            local_28 = (undefined4 *)CONCAT22(uVar9,(undefined4 *)local_28);
            FUN_1010_0aba(puVar6,uVar9,(ulong *)local_6,(int)((ulong)local_6 >> 0x10),puVar34,
                          local_42);
            unaff_CS = (uint *)0x1060;
            FUN_1060_0d6e((ulong *)local_6,(int)((ulong)local_6 >> 0x10));
            local_42 = local_28._2_2_;
            uVar21 = extraout_DX_02;
            puVar7 = puVar6;
          }
          if ((undefined4 *)CONCAT22(param_2,param_1) == (undefined4 *)0x0) {
            local_28 = (undefined4 *)CONCAT22(local_28._2_2_,puVar7);
            param_2 = local_42;
            param_1 = puVar6;
          }
          else {
            if (local_28._2_2_ == 0 && puVar7 == (undefined4 *)0x0) {
              puVar7 = (undefined4 *)FUN_1060_0590();
              local_28 = (undefined4 *)CONCAT22(uVar21,(undefined4 *)local_28);
            }
            unaff_CS = (uint *)0x1010;
            FUN_1010_0aba(puVar7,local_28._2_2_,param_1,param_2,puVar6,local_42);
            param_2 = local_28._2_2_;
            local_28 = (undefined4 *)CONCAT22(local_28._2_2_,puVar7);
            param_1 = puVar7;
          }
        }
      }
      uVar8 = param_3 & 0xffbf;
      uVar9 = FUN_1128_0662(uVar8,(int)local_1a,(int)((ulong)local_1a >> 0x10));
      *(undefined2 *)&DAT_1610_2d44 = uVar9;
      iVar12 = (int)local_12;
      uVar9 = (undefined2)(local_12 >> 0x10);
      if (((local_1c == 0) && (local_30 == 0)) && ((*(byte *)(iVar12 + 0x32) & 0x20) != 0)) {
        local_e = CONCAT22(1,(int)local_e);
      }
      else {
        local_e = local_e & 0xffff;
      }
      iVar13 = (int)local_1a;
      uVar21 = (undefined2)((ulong)local_1a >> 0x10);
      if (((local_24 == 0) && (local_1e == 0)) && ((*(byte *)(iVar13 + 0x32) & 0x20) != 0)) {
        uVar15 = 1;
      }
      else {
        uVar15 = 0;
      }
      if (((local_1c == 0) && (local_30 == 0)) &&
         (((*(byte *)(iVar12 + 0x32) & 0x10) != 0 && (local_e._2_2_ == 0)))) {
        bVar3 = true;
      }
      else {
        bVar3 = false;
      }
      if ((((local_24 == 0) && (local_1e == 0)) && ((*(byte *)(iVar13 + 0x32) & 0x10) != 0)) &&
         (uVar15 == 0)) {
        local_6 = (ulong *)0x10000;
      }
      else {
        local_6 = (ulong *)(ulong)uVar15;
      }
      uVar15 = (uint)(*(int *)&DAT_1610_07f6 == *(int *)&DAT_1610_05b0);
      *(uint *)&DAT_1610_2d42 = uVar15;
      if (uVar15 == 0) {
LAB_1128_1276:
        uVar18 = (int)local_a;
        uVar19 = (undefined2)(local_a >> 0x10);
        uVar32 = (undefined2)local_5c;
        uVar33 = (undefined2)((ulong)local_5c >> 0x10);
        uVar30 = (undefined2)local_60;
        uVar31 = (undefined2)((ulong)local_60 >> 0x10);
        uVar28 = (undefined2)local_64;
        uVar29 = (undefined2)(local_64 >> 0x10);
        uVar26 = (undefined2)local_68;
        uVar27 = (undefined2)(local_68 >> 0x10);
        uVar20 = (undefined2)((ulong)_local_34 >> 0x10);
        if ((local_e._2_2_ != 0) && ((local_24 != 0 || (local_1e != 0)))) {
          unaff_CS = (uint *)0x1348;
          FUN_1348_0126((undefined4 *)CONCAT22(param_2,param_1),local_22,(int)local_a,uVar19,
                        (int)_local_34,uVar20,param_3,uVar26,uVar27,uVar28,uVar29,uVar30,uVar31,
                        uVar32,uVar33,iVar13,uVar21,iVar12,uVar9);
          goto LAB_1128_1859;
        }
        uVar24 = (undefined2)local_22;
        uVar25 = (undefined2)((ulong)local_22 >> 0x10);
        if (((*(int *)0x65a != 0) && (bVar3)) && ((local_24 != 0 || (local_1e != 0)))) {
          unaff_CS = (uint *)0x11e0;
          FUN_11e0_0dd0((undefined4 *)CONCAT22(param_2,param_1),uVar24,uVar25,(int)local_a,uVar19,
                        param_3,uVar26,uVar27,uVar28,uVar29,uVar30,uVar31,uVar32,uVar33,iVar13,
                        uVar21,iVar12,uVar9);
          goto LAB_1128_1859;
        }
        if ((bVar3) && ((ulong *)local_6 != (ulong *)0x0)) {
          unaff_CS = (uint *)0x1040;
          FUN_1040_081c((undefined4 *)CONCAT22(param_2,param_1),uVar24,uVar25,(int)local_a,uVar19,
                        param_3,uVar26,uVar27,uVar28,uVar29,uVar30,uVar31,uVar32,uVar33,iVar13,
                        uVar21,iVar12,uVar9);
          goto LAB_1128_1859;
        }
        if ((bVar3) && (local_6._2_2_ != 0)) {
          unaff_CS = (uint *)0x1348;
          FUN_1348_0f98((undefined4 *)CONCAT22(param_2,param_1),uVar24,uVar25,(int)local_a,uVar19,
                        param_3,uVar26,uVar27,uVar28,uVar29,uVar30,uVar31,uVar32,uVar33,iVar13,
                        uVar21,iVar12,uVar9);
          goto LAB_1128_1859;
        }
        if ((local_e._2_2_ != 0) && (local_6._2_2_ != 0)) {
          unaff_CS = (uint *)0x1348;
          FUN_1348_0000((undefined4 *)CONCAT22(param_2,param_1),uVar24,uVar25,(int)local_a,uVar19,
                        param_3,uVar26,uVar27,uVar28,uVar29,uVar30,uVar31,uVar32,uVar33,iVar13,
                        uVar21,iVar12,uVar9);
          goto LAB_1128_1859;
        }
        if ((local_e._2_2_ != 0) && ((ulong *)local_6 != (ulong *)0x0)) {
          unaff_CS = (uint *)0x1148;
          FUN_1148_0352((undefined4 *)CONCAT22(param_2,param_1),uVar24,uVar25,(int)local_a,uVar19,
                        param_3,uVar26,uVar27,uVar28,uVar29,uVar30,uVar31,uVar32,uVar33,iVar13,
                        uVar21,iVar12,uVar9);
          goto LAB_1128_1859;
        }
        if (((ulong *)local_6 != (ulong *)0x0) && ((local_1c != 0 || (local_30 != 0)))) {
          unaff_CS = (uint *)0x1348;
          FUN_1348_164e((undefined4 *)CONCAT22(param_2,param_1),local_22,(int)local_a,uVar19,
                        (int)_local_34,uVar20,param_3,uVar26,uVar27,uVar28,uVar29,uVar30,uVar31,
                        uVar32,uVar33,iVar13,uVar21,iVar12,uVar9);
          goto LAB_1128_1859;
        }
        if ((((*(int *)&DAT_1610_060c == 0) || (local_1c != 0)) || (local_30 != 0)) ||
           (((local_24 == 0 && (local_1e == 0)) ||
            ((local_3e == 0 && (((int)local_e == 0 && (local_40 == 0)))))))) {
          local_e = 0;
          if (local_1c == 0) {
            local_a = local_a & 0xffff;
            if (local_4e == (ulong *)0x0) {
              unaff_CS = (uint *)0x1140;
              puVar11 = (ulong *)FUN_1140_07dc(0,&local_60,unaff_SS,piVar17,param_7._2_2_,7);
              local_6 = (ulong *)CONCAT22(local_6._2_2_,puVar11);
            }
            else {
              local_6 = (ulong *)CONCAT22(local_6._2_2_,local_4e);
              if (local_30 != 0) {
                local_a = CONCAT22(*(undefined2 *)(iVar12 + 0x36),uVar18);
              }
            }
            if (((ulong *)local_6 != (ulong *)0x0) && (local_a._2_2_ == 0)) {
              uVar9 = CREATECOMPATIBLEDC(unaff_CS,*(undefined2 *)&DAT_1610_07f6);
              local_a = CONCAT22(uVar9,(int)local_a);
              unaff_CS = (uint *)0x1060;
              uVar9 = FUN_1060_0db4((ulong *)local_6,uVar9);
              local_12 = CONCAT22(local_12._2_2_,uVar9);
            }
          }
          else {
            local_a = (ulong)*(uint *)&DAT_1610_2d62 << 0x10;
          }
          uVar8 = local_a._2_2_;
          if (local_24 == 0) {
            local_a = (ulong)local_a._2_2_ << 0x10;
            if (local_58 == 0) {
              local_12 = CONCAT22(7,(undefined2)local_12);
              if ((param_3 & 0xffbf) == 0) {
                local_12 = CONCAT22(5,(undefined2)local_12);
              }
              unaff_CS = (uint *)0x1140;
              uVar9 = FUN_1140_07dc(0,&local_68,unaff_SS,puVar16,param_6._2_2_,local_12._2_2_);
              local_6 = (ulong *)CONCAT22(uVar9,(ulong *)local_6);
              local_e = local_68;
            }
            else {
              local_6 = (ulong *)CONCAT22(local_58,(ulong *)local_6);
              if (local_1e != 0) {
                local_a = CONCAT22(uVar8,*(undefined2 *)((int)local_1a + 0x36));
              }
            }
            if ((int)local_a == 0) {
              uVar9 = CREATECOMPATIBLEDC(unaff_CS,*(undefined2 *)&DAT_1610_07f6);
              local_a = CONCAT22(local_a._2_2_,uVar9);
              unaff_CS = (uint *)0x1060;
              uVar9 = FUN_1060_0db4(local_6._2_2_,uVar9);
              local_12 = CONCAT22(uVar9,(undefined2)local_12);
            }
          }
          else {
            local_a = CONCAT22(local_a._2_2_,*(undefined2 *)&DAT_1610_07f6);
          }
          uVar18 = (undefined2)((ulong)local_60 >> 0x10);
          uVar21 = (undefined2)((ulong)_local_34 >> 0x10);
          uVar9 = (int)local_a;
          if (local_36 == 0) {
            STRETCHBLT(unaff_CS,(int)_local_34,uVar21,local_48,local_4c,(int)local_60,uVar18,
                       local_a._2_2_,local_4a,local_46,(int)local_68 - (int)local_e,
                       local_68._2_2_ - local_e._2_2_);
          }
          else {
            BITBLT(unaff_CS,(int)_local_34,uVar21,(int)local_60,uVar18,local_a._2_2_,local_4a,
                   local_46,(int)local_68 - (int)local_e,local_68._2_2_ - local_e._2_2_);
          }
          if ((local_1c == 0) && (local_30 == 0)) {
            puVar22 = (uint *)0x1060;
            FUN_1060_0db4((undefined2)local_12,local_a._2_2_);
            if (local_4e != (ulong *)local_6) {
              puVar22 = (uint *)&UINT_1610_1740;
              DELETEOBJECT(0x1060,(ulong *)local_6,uVar9);
            }
            DELETEDC(puVar22,local_a._2_2_);
          }
          unaff_CS = (uint *)&UINT_1610_1740;
          if ((local_24 == 0) && (local_1e == 0)) {
            puVar22 = (uint *)0x1060;
            FUN_1060_0db4(local_12._2_2_,(int)local_a);
            if (*(int *)0x60e != 0) {
              puVar22 = (uint *)0x1340;
              FUN_1340_0fc2(local_6._2_2_,(int)local_1a,(int)((ulong)local_1a >> 0x10));
            }
            if (local_58 != local_6._2_2_) {
              iVar12 = (int)local_1a;
              uVar9 = (undefined2)((ulong)local_1a >> 0x10);
              if ((((int)puVar16[1] < 0) && (*(int *)((int)puVar16 + 0xe) == -0x4000)) &&
                 (*(int *)(iVar12 + 0x38) == 0)) {
                *(int *)(iVar12 + 0x38) = local_6._2_2_;
                *(undefined2 *)(iVar12 + 0x36) = *(undefined2 *)&DAT_1610_0610;
              }
              else {
                puVar23 = puVar22;
                if (*(int *)0x60e == 0) {
                  puVar23 = (uint *)0x1340;
                  FUN_1340_0fc2(local_6._2_2_,iVar12,uVar9);
                }
                puVar22 = (uint *)&UINT_1610_1740;
                DELETEOBJECT(puVar23,local_6._2_2_);
              }
            }
            unaff_CS = (uint *)&UINT_1610_1740;
            DELETEDC(puVar22,(int)local_a);
          }
          goto LAB_1128_1859;
        }
      }
      else {
        if (((*(int *)0x5ac != 0) && (*(int *)0x604 != 0)) &&
           (((*(int *)0x2d5e != 0 && (*(int *)0x29a4 <= *(int *)0x29a0)) ||
            ((*(int *)0x2d5e == 0 && (*(int *)0x29a6 <= *(int *)0x29a2)))))) goto LAB_1128_1859;
        if (*(int *)&DAT_1610_07d0 != 0) goto LAB_1128_1276;
      }
      if (((*(int *)&DAT_1610_2d42 == 0) || (*(int *)0x5ac == 0)) || (*(int *)0x604 == 0)) {
LAB_1128_14ea:
        if (local_e._2_2_ == 0) {
          unaff_CS = (uint *)0x1140;
          FUN_1140_07dc(0,&local_60,unaff_SS,piVar17,param_7._2_2_,3);
          iVar12 = local_46;
          iVar13 = local_48;
        }
        else {
          unaff_CS = (uint *)0x1010;
          FUN_1010_0d76(0x628,unaff_SS,0x62c,unaff_SS,(int)local_12,(int)(local_12 >> 0x10));
          *(undefined2 *)&DAT_1610_0630 = 0;
          iVar12 = local_46;
          iVar13 = local_48;
        }
        while( true ) {
          iVar10 = (int)local_68;
          uVar19 = (undefined2)(local_68 >> 0x10);
          uVar21 = (undefined2)local_60;
          uVar18 = (undefined2)((ulong)local_60 >> 0x10);
          uVar9 = (undefined2)((ulong)_local_34 >> 0x10);
          if (*(int *)((int)*(undefined4 *)&DAT_1610_07f2 + 0x136) == 0) {
            if ((local_36 == 0) || (*(int *)0x2d5c == 0)) {
              STRETCHDIBITS(unaff_CS,(int)_local_34,uVar9,*(undefined2 *)&DAT_1610_0630,
                            (int)*(undefined4 *)&DAT_1610_062c,
                            (int)((ulong)*(undefined4 *)&DAT_1610_062c >> 0x10),
                            (int)*(undefined4 *)&DAT_1610_0628,
                            (int)((ulong)*(undefined4 *)&DAT_1610_0628 >> 0x10),iVar13,local_4c,
                            uVar21,uVar18,local_4a,iVar12,iVar10,uVar19);
              unaff_CS = (uint *)&UINT_1610_1740;
            }
            else {
              SETDIBITSTODEVICE(unaff_CS,*(undefined2 *)&DAT_1610_0630,
                                (int)*(undefined4 *)&DAT_1610_062c,
                                (int)((ulong)*(undefined4 *)&DAT_1610_062c >> 0x10),
                                (int)*(undefined4 *)&DAT_1610_0628,
                                (int)((ulong)*(undefined4 *)&DAT_1610_0628 >> 0x10),iVar13,0,uVar21,
                                uVar18,local_4a,iVar12,iVar10,uVar19);
              unaff_CS = (uint *)&UINT_1610_1740;
            }
          }
          else {
            iVar14 = iVar12;
            FUN_1328_090a((int)_local_34,uVar9,(int)*(undefined4 *)&DAT_1610_062c,
                          (int)((ulong)*(undefined4 *)&DAT_1610_062c >> 0x10),
                          (int)*(undefined4 *)&DAT_1610_0628,
                          (int)((ulong)*(undefined4 *)&DAT_1610_0628 >> 0x10),iVar13,local_4c,uVar21
                          ,uVar18,local_4a,iVar12,iVar10,uVar19);
            unaff_CS = (uint *)0x1328;
            iVar10 = iVar14;
          }
          if ((((*(int *)&DAT_1610_2d42 == 0) || (*(int *)0x5ac == 0)) || (*(int *)0x604 == 0)) ||
             (((*(int *)0x2d5e == 0 || (local_64._2_2_ <= *(int *)0x29a4)) &&
              ((*(int *)0x2d5e != 0 || ((int)local_64 <= *(int *)0x29a6)))))) break;
          unaff_CS = (uint *)&UINT_1610_1740;
          iVar10 = ISRECTEMPTY(iVar10,0x29a0);
          if (iVar10 != 0) break;
          unaff_CS = (uint *)&UINT_1610_1740;
          iVar14 = ESCAPE((uint *)&UINT_1610_1740,0x29a0,unaff_SS,0,0,0,3);
          if (iVar14 < 0) break;
          unaff_CS = (uint *)&UINT_1610_1740;
          iVar10 = ISRECTEMPTY(iVar10,0x29a0);
          if (iVar10 != 0) break;
          unaff_CS = (uint *)&UINT_1610_1740;
          DPTOLP((uint *)&UINT_1610_1740,2,0x29a0,unaff_SS);
          if (((*(int *)0x2d5e == 0) || (*(int *)0x29a4 <= *(int *)0x29a0)) &&
             ((*(int *)0x2d5e != 0 || (*(int *)0x29a6 <= *(int *)0x29a2)))) break;
        }
      }
      else {
        while( true ) {
          if (((*(int *)0x2d5e == 0) || (local_68._2_2_ < *(int *)0x29a4)) &&
             ((*(int *)0x2d5e != 0 || ((int)local_68 < *(int *)0x29a6)))) goto LAB_1128_14ea;
          unaff_CS = (uint *)&UINT_1610_1740;
          iVar12 = ISRECTEMPTY(uVar8,0x29a0);
          if (iVar12 != 0) break;
          unaff_CS = (uint *)&UINT_1610_1740;
          iVar13 = ESCAPE((uint *)&UINT_1610_1740,0x29a0,unaff_SS,0,0,0,3);
          if (iVar13 < 0) break;
          unaff_CS = (uint *)&UINT_1610_1740;
          iVar12 = ISRECTEMPTY(iVar12,0x29a0);
          if (iVar12 != 0) break;
          DPTOLP((uint *)&UINT_1610_1740,2,0x29a0,unaff_SS);
        }
      }
      goto LAB_1128_1859;
    }
  }
  unaff_CS = (uint *)0x1370;
  FUN_1370_0a4e((undefined4 *)&DAT_1610_2160,0x1608);
LAB_1128_1859:
  if (local_2a != 0) {
    unaff_CS = (uint *)0x1358;
    FUN_1358_0734(0);
  }
  if (local_2e._2_2_ != 0) {
    SETTEXTCOLOR(unaff_CS,(int)local_16,(int)((ulong)local_16 >> 0x10));
  }
  *(undefined2 *)&DAT_1610_2d44 = 0;
  *(undefined2 *)&DAT_1610_07ce = 1;
  *(byte *)*(undefined4 *)&DAT_1610_2948 = *(byte *)*(undefined4 *)&DAT_1610_2948 | 0x80;
  if (local_28 != (undefined4 *)0x0) {
    FUN_1060_0d6e((undefined4 *)local_28,(int)((ulong)local_28 >> 0x10));
  }
  if ((*(int *)((int)*(undefined4 *)&DAT_1610_07f2 + 10) != 0) &&
     ((local_24 != 0 || (local_1e != 0)))) {
    if (local_3a != (undefined4 *)0x0) {
      FUN_1360_0a40((undefined4 *)local_3a,(int)((ulong)local_3a >> 0x10));
    }
    if ((int)local_2e != 0) {
      uVar2 = *(undefined4 *)((int)*(undefined4 *)&DAT_1610_2944 + 0x1c);
      FUN_1360_0a40((int)uVar2,(int)((ulong)uVar2 >> 0x10));
    }
  }
  *(int *)&DAT_1610_07f6 = local_3c;
  return;
}


