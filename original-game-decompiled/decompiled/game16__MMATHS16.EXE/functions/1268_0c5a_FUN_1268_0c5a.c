
/* ==== FUN_1268_0c5a @ 1268:0c5a ==== 
 * signature: undefined __stdcall16far FUN_1268_0c5a(void)
 * body: 1268:0c5a-1268:0c8a;1268:0c8c-1268:0e6e;1268:0e70-1268:12ee;1268:12f0-1268:1366;1268:1368-1268:1516
 */

void __stdcall16far FUN_1268_0c5a(int *param_1,int *param_2)

{
  uint *puVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined2 *puVar6;
  char cVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined2 uVar10;
  undefined2 uVar11;
  undefined2 uVar12;
  int extraout_DX;
  int extraout_DX_00;
  int extraout_DX_01;
  int extraout_DX_02;
  int extraout_DX_03;
  undefined2 extraout_DX_04;
  undefined2 uVar13;
  undefined2 extraout_DX_05;
  undefined4 *puVar14;
  uint *puVar15;
  undefined2 unaff_SS;
  undefined4 uVar16;
  int *piVar17;
  int *piVar18;
  undefined2 uVar19;
  undefined4 local_2cc;
  undefined4 local_2c8;
  undefined4 local_2c4;
  undefined1 local_2c0 [304];
  undefined4 local_190 [44];
  undefined4 local_e0 [14];
  undefined4 local_a6 [6];
  undefined4 local_8e [4];
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined2 local_70;
  undefined2 local_6e;
  undefined2 local_6c;
  undefined2 local_6a;
  undefined2 local_68;
  undefined2 local_66;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined1 local_54 [8];
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined2 local_4;
  
  uVar19 = 0x1610;
  if (param_2 != (int *)0x0) {
    piVar18 = (int *)param_2;
    uVar13 = (undefined2)((ulong)param_2 >> 0x10);
    iVar8 = FUN_1270_0278(piVar18,uVar13);
    piVar17 = (int *)param_1;
    uVar10 = (undefined2)((ulong)param_1 >> 0x10);
    if (iVar8 == 0) {
      if (*(int *)0x1a8 != 0) {
        if (0 < *(int *)0x192) {
          puVar9 = local_190;
          puVar14 = (undefined4 *)0x602c;
          for (iVar8 = 0x2c; iVar8 != 0; iVar8 = iVar8 + -1) {
            puVar4 = puVar9;
            puVar9 = puVar9 + 1;
            puVar3 = puVar14;
            puVar14 = puVar14 + 1;
            *puVar4 = *puVar3;
          }
        }
        FUN_1308_05f0(uVar19);
      }
      if (0 < *(int *)0x192) {
        local_5c = *(undefined4 *)&DAT_1610_2a40;
        local_60 = *(undefined4 *)&DAT_1610_2a44;
        local_64 = *(undefined4 *)&DAT_1610_0196;
        local_66 = *(undefined2 *)&DAT_1610_019a;
        local_c = *(undefined4 *)&DAT_1610_2a58;
        local_10 = *(undefined4 *)0x29b4;
        local_14 = *(undefined4 *)0x29ac;
        local_18 = *(undefined4 *)0x29b0;
        local_68 = *(undefined2 *)0x263e;
        local_2c = *(undefined4 *)0x2a50;
        local_28 = *(undefined4 *)0x2a54;
        local_6a = *(undefined2 *)0x2d7c;
        local_6c = *(undefined2 *)0x2d82;
        local_34 = *(undefined4 *)0x2a48;
        local_30 = *(undefined4 *)0x2a4c;
        local_6e = *(undefined2 *)0x2d80;
        local_70 = *(undefined2 *)0x2d7e;
        puVar9 = local_e0;
        puVar14 = (undefined4 *)0x9024;
        for (iVar8 = 0xe; iVar8 != 0; iVar8 = iVar8 + -1) {
          puVar4 = puVar9;
          puVar9 = puVar9 + 1;
          puVar3 = puVar14;
          puVar14 = puVar14 + 1;
          *puVar4 = *puVar3;
        }
        *(undefined2 *)puVar9 = *(undefined2 *)puVar14;
        local_74 = *(undefined4 *)&DAT_1610_019c;
        local_78 = *(undefined4 *)&DAT_1610_01a4;
        local_7c = *(undefined4 *)&DAT_1610_01a0;
        puVar9 = local_8e;
        puVar14 = (undefined4 *)0x905e;
        for (iVar8 = 4; iVar8 != 0; iVar8 = iVar8 + -1) {
          puVar4 = puVar9;
          puVar9 = puVar9 + 1;
          puVar3 = puVar14;
          puVar14 = puVar14 + 1;
          *puVar4 = *puVar3;
        }
        *(undefined2 *)puVar9 = *(undefined2 *)puVar14;
        puVar9 = local_a6;
        puVar14 = (undefined4 *)0x60dc;
        for (iVar8 = 6; iVar8 != 0; iVar8 = iVar8 + -1) {
          puVar4 = puVar9;
          puVar9 = puVar9 + 1;
          puVar3 = puVar14;
          puVar14 = puVar14 + 1;
          *puVar4 = *puVar3;
        }
      }
      *(int *)0x192 = *(int *)0x192 + 1;
      *(int *)&DAT_1610_2a44 = (int)local_2c0;
      *(undefined2 *)&DAT_1610_2a46 = unaff_SS;
      *(undefined4 *)&DAT_1610_0196 = 0;
      *(undefined2 *)&DAT_1610_019a = 0;
      *(undefined4 *)&DAT_1610_2a58 = 0;
      uVar19 = (undefined2)((ulong)*(undefined4 *)&DAT_1610_2944 >> 0x10);
      iVar8 = (int)*(undefined4 *)&DAT_1610_2944;
      if (*(long *)(iVar8 + 0x68) == 0) {
        *(undefined2 *)&DAT_1610_2a40 = 0xc20;
        *(undefined2 *)&DAT_1610_2a42 = 0x1248;
      }
      else {
        uVar16 = *(undefined4 *)(iVar8 + 0x68);
        *(undefined4 *)&DAT_1610_2a40 = *(undefined4 *)((int)uVar16 + 0x2c);
      }
      uVar16 = FUN_1010_0140(piVar18,uVar13);
      *(undefined2 *)0x29b4 = (int)uVar16;
      *(undefined2 *)0x29b6 = (int)((ulong)uVar16 >> 0x10);
      uVar19 = (undefined2)((ulong)*(undefined4 *)&DAT_1610_2944 >> 0x10);
      iVar8 = (int)*(undefined4 *)&DAT_1610_2944;
      local_20 = 0;
      local_58 = *(undefined4 *)(iVar8 + 0x18);
      local_1c = (undefined4 *)0x0;
      if (*(int *)(iVar8 + 6) < 0) {
        puVar6 = *(undefined2 **)*(undefined4 *)(iVar8 + 2);
        uVar11 = *puVar6;
        uVar12 = ((undefined2 *)puVar6)[1];
      }
      else {
        uVar11 = *(undefined2 *)(iVar8 + 2);
        uVar12 = *(undefined2 *)(iVar8 + 4);
      }
      local_24 = (undefined4 *)
                 CONCAT22(*(undefined2 *)(iVar8 + 0x1e),(undefined4 *)*(undefined2 *)(iVar8 + 0x1c))
      ;
      local_8 = CONCAT22(uVar12,uVar11);
      uVar19 = (undefined2)((ulong)*local_24 >> 0x10);
      puVar15 = (uint *)0x1010;
      FUN_1010_0742(&local_3c,unaff_SS,(int)*local_24 + 2,uVar19);
      if (*(int *)&DAT_1610_07f6 == *(int *)&DAT_1610_07e4) {
        local_4 = 0xffff;
        iVar8 = extraout_DX;
      }
      else {
        uVar19 = *(undefined2 *)&DAT_1610_07f6;
        puVar15 = (uint *)&UINT_1610_1740;
        uVar16 = GETCLIPBOX(0x1010,&local_44,unaff_SS);
        iVar8 = (int)((ulong)uVar16 >> 0x10);
        local_4 = (uint)uVar16;
        if ((*(int *)&DAT_1610_07f6 == *(int *)&DAT_1610_05b0) &&
           (((*(int *)&DAT_1610_2954 != 0 || (*(int *)((int)(undefined4 *)&DAT_1610_2954 + 2) != 0))
            && (*(int *)&DAT_1610_2d40 == 0)))) {
          local_44 = CONCAT22(local_44._2_2_ >>
                              (*(byte *)((int)(undefined4 *)&DAT_1610_2954 + 2) & 0x1f),
                              (int)local_44 >> (*(byte *)&DAT_1610_2954 & 0x1f));
          local_40 = CONCAT22(local_40._2_2_ >>
                              (*(byte *)((int)(undefined4 *)&DAT_1610_2954 + 2) & 0x1f),
                              (int)local_40 >> (*(byte *)&DAT_1610_2954 & 0x1f));
        }
      }
      local_4c = local_44;
      local_48 = local_40;
      if ((*(int *)&DAT_1610_07f6 == *(int *)&DAT_1610_05b0) &&
         ((*(int *)&DAT_1610_2954 != 0 || (*(int *)((int)(undefined4 *)&DAT_1610_2954 + 2) != 0))))
      {
        local_3c = CONCAT22(local_3c._2_2_ <<
                            (*(byte *)((int)(undefined4 *)&DAT_1610_2954 + 2) & 0x1f),
                            (int)local_3c << (*(byte *)&DAT_1610_2954 & 0x1f));
        local_38 = CONCAT22(local_38._2_2_ <<
                            (*(byte *)((int)(undefined4 *)&DAT_1610_2954 + 2) & 0x1f),
                            (int)local_38 << (*(byte *)&DAT_1610_2954 & 0x1f));
        local_44 = CONCAT22(local_44._2_2_ <<
                            (*(byte *)((int)(undefined4 *)&DAT_1610_2954 + 2) & 0x1f),
                            (int)local_44 << (*(byte *)&DAT_1610_2954 & 0x1f));
        local_40 = CONCAT22(local_40._2_2_ <<
                            (*(byte *)((int)(undefined4 *)&DAT_1610_2954 + 2) & 0x1f),
                            (int)local_40 << (*(byte *)&DAT_1610_2954 & 0x1f));
      }
      if ((*(int *)0x90d0 == 0) &&
         ((((local_8 == 0x7fff || ((local_8._2_2_ == 0 && ((local_8 & 0x8000) != 0)))) &&
           (local_4 != 1)) && (local_4 != 0xffff)))) {
        if (*(int *)((int)*(undefined4 *)&DAT_1610_07f2 + 10) != 0) {
          puVar15 = (uint *)0x1360;
          FUN_1360_0366(&local_44,unaff_SS);
          iVar8 = extraout_DX_00;
        }
        local_3c = local_44;
        local_38 = local_40;
      }
      if ((*(int *)((int)*(undefined4 *)&DAT_1610_2944 + 0x42) == 0) ||
         ((((local_3c._2_2_ <= piVar17[2] && (*param_1 <= local_38._2_2_)) &&
           ((int)local_3c <= piVar17[3])) && (piVar17[1] <= (int)local_38)))) {
        if (*(int *)0x90d0 == 0) {
          puVar9 = (undefined4 *)FUN_1060_0590(uVar19);
          local_1c = (undefined4 *)CONCAT22(iVar8,puVar9);
          if (iVar8 != 0 || puVar9 != (undefined4 *)0x0) {
            uVar16 = *(undefined4 *)((int)*(undefined4 *)&DAT_1610_2944 + 0x18);
            FUN_1138_04c8(puVar9,iVar8,(int)uVar16,(int)((ulong)uVar16 >> 0x10));
            FUN_1010_0878(local_1c,(undefined4 *)local_1c,(int)((ulong)local_1c >> 0x10),
                          (undefined4 *)local_24,(int)((ulong)local_24 >> 0x10));
            *(undefined4 *)((int)*(undefined4 *)&DAT_1610_2944 + 0x18) = local_1c;
            FUN_1010_0c1e((int)*(undefined4 *)&DAT_1610_2944,
                          (int)((ulong)*(undefined4 *)&DAT_1610_2944 >> 0x10));
            iVar8 = extraout_DX_01;
          }
        }
        if (*(int *)((int)*(undefined4 *)&DAT_1610_07f2 + 10) != 0) {
          if (local_1c != (undefined4 *)0x0) {
            FUN_1360_09bc((undefined4 *)local_1c,(int)((ulong)local_1c >> 0x10));
          }
          FUN_1360_0220(&local_3c,unaff_SS);
          iVar8 = extraout_DX_02;
        }
        *(undefined2 *)&DAT_1610_0190 = 1;
        if (*(int *)((int)*(undefined4 *)&DAT_1610_07f2 + 10) != 0) {
          if (local_1c != (undefined4 *)0x0) {
            FUN_1360_0a40((undefined4 *)local_1c,(int)((ulong)local_1c >> 0x10));
          }
          FUN_1360_0366(&local_3c,unaff_SS);
          iVar8 = extraout_DX_03;
        }
        uVar19 = FUN_1060_0590();
        local_20 = CONCAT22(iVar8,uVar19);
        FUN_1138_047e(local_38._2_2_,(int)local_38,local_3c._2_2_,(int)local_3c,uVar19,iVar8);
        *(long *)((int)*(undefined4 *)&DAT_1610_2944 + 0x1c) = local_20;
        FUN_1080_0e68(local_54,unaff_SS,&local_3c,unaff_SS);
        if (local_1c != (undefined4 *)0x0) {
          FUN_1010_0b22(local_54,unaff_SS,local_54,unaff_SS,(int)*local_1c + 2,
                        (int)((ulong)*local_1c >> 0x10));
        }
        iVar8 = *param_2;
        iVar5 = piVar18[1];
        *(undefined4 *)0x2a50 = *(undefined4 *)(iVar8 + 2);
        *(undefined4 *)0x2a54 = *(undefined4 *)(iVar8 + 6);
        *(int *)0x2d7c = *(int *)0x2a56 - *(int *)0x2a52;
        *(int *)0x2d82 = *(int *)0x2a54 - *(int *)0x2a50;
        *(undefined4 *)0x2a48 = *(undefined4 *)param_1;
        *(undefined4 *)0x2a4c = *(undefined4 *)(piVar17 + 2);
        *(int *)0x2d80 = *(int *)0x2a4e - *(int *)0x2a4a;
        *(int *)0x2d7e = *(int *)0x2a4c - *(int *)0x2a48;
        *(undefined4 *)0x29b0 = *(undefined4 *)param_2;
        puVar1 = (uint *)0x29b0;
        uVar2 = *puVar1;
        *puVar1 = *puVar1 + 10;
        *(int *)0x29b2 = *(int *)0x29b2 + (-(uint)(0xfff5 < uVar2) & 0xd0);
        *(long *)0x29b4 = *(long *)0x29b4 + -10;
        *(undefined4 *)0x29ac = 0;
        cVar7 = FUN_1268_02fc();
        local_4._1_1_ = cVar7;
        cVar7 = FUN_1268_02fc();
        local_4 = CONCAT11(local_4._1_1_,cVar7);
        if ((local_4._1_1_ == '\x11') && (cVar7 == '\x01')) {
          local_4 = FUN_1268_02fc();
          local_4 = local_4 & 0xff;
          uVar19 = *(undefined2 *)&DAT_1610_1e22;
          local_2c4 = (int *)CONCAT22(uVar19,(int *)0x60dc);
          *(undefined2 *)0x60dc = 0xffff;
          *(undefined2 *)0x60de = 0;
          *(undefined2 *)0x60e0 = 0;
          *(undefined2 *)0x60e2 = 0x48;
          *(undefined2 *)0x60e4 = 0;
          *(undefined2 *)0x60e6 = 0x48;
          *(undefined4 *)0x60e8 = *(undefined4 *)0x2a50;
          *(undefined4 *)0x60ec = *(undefined4 *)0x2a54;
          *(undefined2 *)0x60f2 = 0;
          *(undefined2 *)0x60f0 = 0;
        }
        else {
          FUN_1268_034e(2,0);
          FUN_1268_034e(2,0);
          uVar13 = extraout_DX_04;
          uVar19 = FUN_1248_0c94();
          local_2c4 = (int *)CONCAT22(*(undefined2 *)&DAT_1610_1e22,(int *)0x60dc);
          *(undefined2 *)0x60dc = uVar19;
          uVar19 = FUN_1248_0c94();
          *(undefined2 *)0x60de = uVar19;
          uVar10 = FUN_1268_0310();
          uVar19 = *(undefined2 *)&DAT_1610_1e22;
          local_2c8 = (long *)CONCAT22(uVar19,(long *)0x60e0);
          *(undefined2 *)0x60e0 = uVar10;
          *(undefined2 *)0x60e2 = uVar13;
          uVar11 = FUN_1268_0310();
          uVar10 = *(undefined2 *)&DAT_1610_1e22;
          local_2cc = (long *)CONCAT22(uVar10,(long *)0x60e4);
          *(undefined2 *)0x60e4 = uVar11;
          *(undefined2 *)0x60e6 = uVar13;
          FUN_1268_032c(0x60e8,0x1608);
          uVar11 = extraout_DX_05;
          uVar12 = FUN_1268_0310();
          uVar13 = *(undefined2 *)&DAT_1610_1e22;
          *(undefined2 *)0x60f0 = uVar12;
          *(undefined2 *)0x60f2 = uVar11;
          local_4 = FUN_1248_0c94();
          if (((*local_2c4 == -2) && ((*local_2c8 != 0 && (*local_2cc != 0)))) &&
             ((uVar13 = *(undefined2 *)&DAT_1610_1e22, *(int *)0x60ea != *(int *)0x60ee &&
              ((int)DAT_1608_60e8 != *(int *)0x60ec)))) {
            if (*local_2c8 != 0x480000) {
              uVar19 = *(undefined2 *)0x2d7c;
              uVar10 = 0;
              uVar16 = FUN_1600_1b1c(0x480000,(int)*local_2c8,(int)((ulong)*local_2c8 >> 0x10));
              uVar16 = FUN_1600_1c20(uVar16,uVar10,uVar19);
              iVar8 = FUN_1600_1c66(uVar16);
              *(int *)0x2d7c = iVar8;
              *(int *)0x2a56 = iVar8 + *(int *)0x2a52;
            }
            if (*local_2cc != 0x480000) {
              uVar19 = *(undefined2 *)0x2d82;
              uVar10 = 0;
              uVar16 = FUN_1600_1b1c(0x480000,(int)*local_2cc,(int)((ulong)*local_2cc >> 0x10));
              uVar16 = FUN_1600_1c20(uVar16,uVar10,uVar19);
              iVar8 = FUN_1600_1c66(uVar16);
              *(int *)0x2d82 = iVar8;
              *(int *)0x2a54 = iVar8 + *(int *)0x2a50;
            }
          }
          else {
            *local_2c4 = -2;
            *(undefined2 *)local_2c8 = 0;
            *(undefined2 *)0x60e2 = 0x48;
            *(undefined2 *)local_2cc = 0;
            *(undefined2 *)0x60e6 = 0x48;
            DAT_1608_60e8 = *(undefined4 *)0x2a50;
            DAT_1608_60ec = *(undefined4 *)0x2a54;
          }
        }
        FUN_1270_0bc4();
        iVar8 = FUN_1008_0f86(0x905e,0x1608);
        if (iVar8 == 0) {
          *(undefined2 *)0x263e = 0;
          while ((local_4 != 0xff && (FUN_1268_03ac(local_54,unaff_SS,local_4), *(int *)0x263e == 0)
                 )) {
            if (*local_2c4 == -1) {
              local_4 = FUN_1268_02fc();
              local_4 = local_4 & 0xff;
            }
            else {
              local_4 = FUN_1248_0c94();
            }
          }
        }
        FUN_1270_0ae0();
        *(undefined4 *)((int)*(undefined4 *)&DAT_1610_2944 + 0x1c) = local_24;
        puVar15 = (uint *)0x1060;
        FUN_1060_0d6e((int)local_20,(int)((ulong)local_20 >> 0x10));
      }
      if (*(int *)&DAT_1610_019a != 0) {
        GLOBALUNLOCK(puVar15,*(undefined2 *)&DAT_1610_019a);
        FUN_10c0_079a(*(undefined2 *)&DAT_1610_019a);
        *(undefined2 *)&DAT_1610_019a = 0;
        *(undefined4 *)&DAT_1610_0196 = 0;
      }
      *(int *)0x192 = *(int *)0x192 + -1;
      if ((*(int *)0x1a8 != 0) && (FUN_1308_099c(), 0 < *(int *)0x192)) {
        uVar19 = *(undefined2 *)&DAT_1610_1e24;
        puVar14 = (undefined4 *)0x602c;
        puVar9 = local_190;
        for (iVar8 = 0x2c; iVar8 != 0; iVar8 = iVar8 + -1) {
          puVar4 = puVar14;
          puVar14 = puVar14 + 1;
          puVar3 = puVar9;
          puVar9 = puVar9 + 1;
          *puVar4 = *puVar3;
        }
      }
      if (0 < *(int *)0x192) {
        *(undefined4 *)&DAT_1610_2a40 = local_5c;
        *(undefined4 *)&DAT_1610_2a44 = local_60;
        *(undefined4 *)&DAT_1610_0196 = local_64;
        *(undefined2 *)&DAT_1610_019a = local_66;
        *(undefined4 *)&DAT_1610_2a58 = local_c;
        *(undefined4 *)0x29b4 = local_10;
        *(undefined4 *)0x29ac = local_14;
        *(undefined4 *)0x29b0 = local_18;
        *(undefined2 *)0x263e = local_68;
        *(undefined4 *)0x2a50 = local_2c;
        *(undefined4 *)0x2a54 = local_28;
        *(undefined2 *)0x2d7c = local_6a;
        *(undefined2 *)0x2d82 = local_6c;
        *(undefined4 *)0x2a48 = local_34;
        *(undefined4 *)0x2a4c = local_30;
        *(undefined2 *)0x2d80 = local_6e;
        *(undefined2 *)0x2d7e = local_70;
        uVar19 = *(undefined2 *)&DAT_1610_1e20;
        puVar14 = (undefined4 *)0x9024;
        puVar9 = local_e0;
        for (iVar8 = 0xe; iVar8 != 0; iVar8 = iVar8 + -1) {
          puVar4 = puVar14;
          puVar14 = puVar14 + 1;
          puVar3 = puVar9;
          puVar9 = puVar9 + 1;
          *puVar4 = *puVar3;
        }
        *(undefined2 *)puVar14 = *(undefined2 *)puVar9;
        *(undefined4 *)&DAT_1610_019c = local_74;
        *(undefined4 *)&DAT_1610_01a4 = local_78;
        *(undefined4 *)&DAT_1610_01a0 = local_7c;
        uVar19 = *(undefined2 *)0x1e26;
        puVar14 = (undefined4 *)0x905e;
        puVar9 = local_8e;
        for (iVar8 = 4; iVar8 != 0; iVar8 = iVar8 + -1) {
          puVar4 = puVar14;
          puVar14 = puVar14 + 1;
          puVar3 = puVar9;
          puVar9 = puVar9 + 1;
          *puVar4 = *puVar3;
        }
        *(undefined2 *)puVar14 = *(undefined2 *)puVar9;
        uVar19 = *(undefined2 *)&DAT_1610_1e22;
        puVar14 = (undefined4 *)0x60dc;
        puVar9 = local_a6;
        for (iVar8 = 6; iVar8 != 0; iVar8 = iVar8 + -1) {
          puVar4 = puVar14;
          puVar14 = puVar14 + 1;
          puVar3 = puVar9;
          puVar9 = puVar9 + 1;
          *puVar4 = *puVar3;
        }
      }
      *(undefined2 *)&DAT_1610_0190 = 0;
      if (local_1c != (undefined4 *)0x0) {
        *(undefined4 *)((int)*(undefined4 *)&DAT_1610_2944 + 0x18) = local_58;
        FUN_1060_0d6e((undefined4 *)local_1c,(int)((ulong)local_1c >> 0x10));
      }
      if ((local_20 != 0) && (*(int *)&DAT_1610_07f6 != *(int *)&DAT_1610_07e4)) {
        FUN_1010_0c1e((int)*(undefined4 *)&DAT_1610_2944,
                      (int)((ulong)*(undefined4 *)&DAT_1610_2944 >> 0x10));
        INTERSECTCLIPRECT(0x1010,(int)((ulong)local_48 >> 0x10),(undefined2)local_48,local_4c._2_2_,
                          (undefined2)local_4c);
      }
    }
    else {
      FUN_1370_1936(piVar17,uVar10,piVar18,uVar13);
    }
  }
  return;
}


