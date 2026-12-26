
/* ==== FUN_1010_7674 @ 1010:7674 ==== 
 * signature: undefined FUN_1010_7674(void)
 * body: 1010:7674-1010:7695
 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x10107a36) overlaps instruction at (ram,0x10107a33)
    */
/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: Removing unreachable block (ram,0x10107aad) */
/* WARNING: Removing unreachable block (ram,0x10107956) */
/* WARNING: Removing unreachable block (ram,0x10107898) */
/* WARNING: Removing unreachable block (ram,0x101079c1) */
/* WARNING: Removing unreachable block (ram,0x10107aa0) */
/* WARNING: Removing unreachable block (ram,0x101078b1) */
/* WARNING: Removing unreachable block (ram,0x10107824) */
/* WARNING: Removing unreachable block (ram,0x101076c3) */
/* WARNING: Removing unreachable block (ram,0x101076b1) */
/* WARNING: Removing unreachable block (ram,0x10107713) */
/* WARNING: Removing unreachable block (ram,0x101076ad) */
/* WARNING: Removing unreachable block (ram,0x101076b7) */
/* WARNING: Removing unreachable block (ram,0x101076bc) */
/* WARNING: Removing unreachable block (ram,0x10107736) */
/* WARNING: Removing unreachable block (ram,0x10107744) */
/* WARNING: Removing unreachable block (ram,0x10107860) */
/* WARNING: Removing unreachable block (ram,0x101078d6) */
/* WARNING: Removing unreachable block (ram,0x101078e1) */
/* WARNING: Removing unreachable block (ram,0x10107983) */
/* WARNING: Removing unreachable block (ram,0x10107986) */
/* WARNING: Removing unreachable block (ram,0x1010798c) */
/* WARNING: Removing unreachable block (ram,0x1010799b) */
/* WARNING: Removing unreachable block (ram,0x101079bd) */
/* WARNING: Removing unreachable block (ram,0x1010799d) */
/* WARNING: Removing unreachable block (ram,0x101079c2) */
/* WARNING: Removing unreachable block (ram,0x101077d7) */
/* WARNING: Removing unreachable block (ram,0x101077e9) */
/* WARNING: Removing unreachable block (ram,0x1010782d) */
/* WARNING: Removing unreachable block (ram,0x1010785c) */
/* WARNING: Removing unreachable block (ram,0x1010794b) */
/* WARNING: Removing unreachable block (ram,0x101078b4) */
/* WARNING: Removing unreachable block (ram,0x101078c4) */
/* WARNING: Removing unreachable block (ram,0x1010791c) */
/* WARNING: Removing unreachable block (ram,0x101078cc) */
/* WARNING: Removing unreachable block (ram,0x1010793d) */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_1010_7674(void)

{
  char *pcVar1;
  byte *pbVar2;
  uint *puVar3;
  byte bVar4;
  undefined1 uVar5;
  undefined2 uVar6;
  byte **ppbVar7;
  byte bVar8;
  char cVar9;
  byte bVar10;
  uint in_AX;
  byte **ppbVar11;
  byte *pbVar12;
  byte bVar13;
  byte bVar14;
  int in_CX;
  byte *pbVar15;
  int in_DX;
  byte *pbVar16;
  undefined1 *in_BX;
  byte *pbVar17;
  byte *pbVar18;
  uint unaff_BP;
  uint uVar19;
  byte *pbVar20;
  byte *pbVar21;
  int iVar22;
  byte *unaff_SI;
  byte *pbVar23;
  byte *pbVar24;
  byte *pbVar25;
  char *pcVar26;
  char *pcVar27;
  uint unaff_DI;
  undefined2 *puVar28;
  byte **ppbVar29;
  byte *pbVar30;
  byte *pbVar31;
  undefined2 unaff_ES;
  undefined2 unaff_SS;
  undefined2 in_FS;
  undefined2 in_GS;
  bool bVar32;
  bool bVar33;
  bool bVar34;
  byte abStack_3d [2];
  undefined2 uStack_3b;
  undefined1 uStack_37;
  undefined1 uStack_36;
  undefined1 uStack_35;
  char cStack_34;
  byte *pbStack_31;
  undefined1 uStack_2f;
  undefined1 uStack_2e;
  byte bStack_2d;
  undefined1 uStack_2c;
  undefined1 uStack_2b;
  undefined1 uStack_2a;
  undefined1 uStack_29;
  undefined1 uStack_28;
  undefined4 uStack_27;
  byte *pbStack_23;
  byte *pbStack_21;
  byte *pbStack_1f;
  byte *pbStack_1d;
  byte *pbStack_1b;
  undefined2 uStack_19;
  byte *pbStack_17;
  byte *pbStack_15;
  byte abStack_13 [3];
  byte bStack_10;
  undefined1 *puStack_f;
  byte *pbStack_d;
  undefined1 uStack_7;
  undefined1 uStack_6;
  undefined1 uStack_5;
  undefined1 auStack_4 [2];
  
  pbVar25 = (byte *)CONCAT11(uStack_2e,uStack_2f);
  pbVar31 = (byte *)(uint)uStack_3b._1_1_;
  in_BX[unaff_DI + 0x4e] = in_BX[unaff_DI + 0x4e] + (byte)in_CX;
  auStack_4[0] = SUB21(in_BX,0);
  uStack_6 = SUB21(auStack_4,0);
  uStack_5 = (undefined1)((uint)auStack_4 >> 8);
  pbVar2 = in_BX + (int)unaff_SI;
  bVar10 = *pbVar2;
  bVar8 = (byte)(in_AX & 0x3230);
  bVar14 = *pbVar2;
  *pbVar2 = *pbVar2 + bVar8;
  if (*pbVar2 == 0 || SCARRY1(bVar14,bVar8) != (char)*pbVar2 < '\0') {
    out(*unaff_SI,in_DX);
    ppbVar29 = (byte **)CONCAT11(uStack_2c,bStack_2d);
    pbVar24 = (byte *)CONCAT11(uStack_2a,uStack_2b);
    pbVar12 = (byte *)CONCAT11(uStack_28,uStack_29);
    ppbVar11 = (byte **)pbStack_1f;
    pbVar15 = pbStack_21;
    pbVar16 = pbStack_23;
    pbVar17 = (byte *)uStack_27._2_2_;
    pbVar18 = pbVar12;
    pbVar23 = pbVar24;
    if (CARRY1(bVar10,bVar8)) goto code_r0x1010772b;
    pbVar20 = pbVar12 + 1;
    pbVar23 = pbVar24 + 1;
    out(*pbVar24,pbStack_23);
    pbVar18 = (byte *)0x0;
    if (pbVar20 == (byte *)0x0) goto code_r0x1010773c;
    out(*pbVar23,pbStack_23);
    pbVar30 = (byte *)((int)ppbVar29 + 2);
    uVar6 = in(pbStack_23);
    *ppbVar29 = (byte *)uVar6;
    unaff_SI = pbVar24 + 3;
    out(pbVar24[2],pbStack_23);
    pbVar2 = (byte *)((int)uStack_27._2_2_ + (int)unaff_SI) + 0x61;
    bVar32 = CARRY1(*pbVar2,(byte)pbStack_23);
    *pbVar2 = *pbVar2 + (byte)pbStack_23;
    bVar33 = true;
    if (*pbVar2 != 0) {
      *(byte *)((int)uStack_27._2_2_ + (int)unaff_SI) =
           *(byte *)((int)uStack_27._2_2_ + (int)unaff_SI) + (char)pbStack_1f;
      ppbVar11 = &pbStack_1f;
      ((byte *)((int)uStack_27._2_2_ + (int)pbVar30))[0x55] =
           ((byte *)((int)uStack_27._2_2_ + (int)pbVar30))[0x55] + (char)pbStack_1f;
      ppbVar29 = (byte **)((int)ppbVar29 + 1);
      pbVar20 = pbVar12 + 3;
      pbVar17 = (byte *)((int)uStack_27._2_2_ + 1);
      pbVar16 = pbStack_23 + 1;
      pbStack_21 = (byte *)&pbStack_1f;
      pbStack_1f = pbVar30;
      goto code_r0x101076f0;
    }
code_r0x10107748:
    if (!bVar32 && !bVar33) {
      puVar3 = (uint *)(pbVar30 + 0x3d);
      iVar22 = ((uint)&pbStack_23 & 3) - (*puVar3 & 3);
      *puVar3 = *puVar3 + (uint)(0 < iVar22) * iVar22;
      (pbVar17 + (int)pbVar30)[100] = (pbVar17 + (int)pbVar30)[100] + (byte)ppbVar11;
      pbVar2 = unaff_SI + 0x65;
      *pbVar2 = *pbVar2 & (byte)ppbVar11;
      if (*pbVar2 != 0) {
code_r0x10107756:
        puVar3 = (uint *)(pbVar30 + 0x3a);
        iVar22 = ((uint)&pbStack_23 & 3) - (*puVar3 & 3);
        *puVar3 = *puVar3 + (uint)(0 < iVar22) * iVar22;
        pbVar17[(int)unaff_SI] = pbVar17[(int)unaff_SI] & (byte)ppbVar11;
        pbVar17[0x52] = pbVar17[0x52] + (byte)ppbVar11;
        ppbVar29 = (byte **)(pbVar30 + -1);
        uStack_27 = (byte *)(ZEXT24(pbVar20) << 0x10);
s_PS_1010_775c_4:
        uStack_27 = (byte *)CONCAT22(uStack_27._2_2_,ppbVar11);
        goto s_S_1010_775c_5;
      }
code_r0x101077bf:
      pbStack_23 = (byte *)((uint)ppbVar11 & 0x255c);
      uStack_27 = (byte *)CONCAT22(ppbVar11,pbVar30);
      pbVar23 = (byte *)(((uint)unaff_SI ^ *(uint *)(pbVar20 + -1 + (int)unaff_SI)) - 1);
      ppbVar11 = (byte **)0x0;
      bVar32 = SBORROW2((int)pbVar15,1);
      pbVar15 = pbVar15 + -1;
      bVar33 = pbVar15 == (byte *)0x0;
      pbVar20 = pbVar20 + -1;
      ppbVar29 = &pbStack_23;
code_r0x10107818:
      pbVar30 = (byte *)ppbVar29;
      pbVar24 = pbVar23;
      if (bVar33) {
code_r0x10107890:
        ppbVar11 = (byte **)((uint)ppbVar11 & 0x2563);
        pbVar2 = pbVar30;
        bVar14 = (byte)((uint)ppbVar11 >> 8);
        bVar33 = CARRY1(*pbVar2,bVar14);
        *pbVar2 = *pbVar2 + bVar14;
        pbVar23 = pbVar24;
      }
      else {
        if (bVar32) goto code_r0x10107861;
        pbVar2 = pbVar23 + 0x69;
        bVar14 = *pbVar2;
        *pbVar2 = *pbVar2 + (byte)ppbVar11;
        if (CARRY1(bVar14,(byte)ppbVar11)) goto code_r0x10107887;
        puVar3 = (uint *)(pbVar23 + 0x58);
        iVar22 = ((uint)pbVar23 & 3) - (*puVar3 & 3);
        *puVar3 = *puVar3 + (uint)(0 < iVar22) * iVar22;
        bVar33 = (byte)((uint)ppbVar11 >> 8) < pbVar17[(int)pbVar23];
        pbVar17 = pbVar17 + 1;
        unaff_SI = pbVar23 + 2;
        out(*(undefined2 *)pbVar23,pbVar16);
        pbVar23 = unaff_SI;
        if (pbVar17 == (byte *)0x0) goto code_r0x1010782b;
      }
      if (!bVar33) goto code_r0x101078f5;
      (pbVar20 + (int)pbVar30)[0x45] = (pbVar20 + (int)pbVar30)[0x45] + (char)pbVar15;
      pbVar17[(int)(pbVar23 + -1)] = pbVar17[(int)(pbVar23 + -1)] + (char)ppbVar11;
      out(*(undefined2 *)(pbVar23 + -1),pbVar16);
      pbVar17 = pbStack_1f;
      uStack_27._2_2_ = (byte **)pbVar16;
      pbVar30 = (byte *)uStack_27;
      if (-1 < (int)&uStack_19 + 1) {
        (pbStack_23 + (int)(byte *)uStack_27)[0x45] =
             (pbStack_23 + (int)(byte *)uStack_27)[0x45] + (char)pbStack_1b;
        pbVar12 = (byte *)uStack_19;
        pbStack_31 = pbStack_1d;
        goto code_r0x101078fa;
      }
      pbVar31 = pbStack_1d;
      pbVar20 = pbStack_23;
      pbVar24 = pbVar16;
      if ((undefined2 *)&stack0x0000 != (undefined2 *)&DAT_1018_0018) {
        out(*(undefined2 *)pbVar16,pbStack_1d);
        pbVar20 = (byte *)(*(int *)(pbStack_23 + 0x73) * 0x7265);
        pbVar23 = (byte *)((uint)(pbVar16 + 2) ^ *(uint *)(pbVar20 + (int)(pbVar16 + 2)));
        ppbVar11 = uStack_19;
        pbVar16 = pbStack_1d;
        goto code_r0x101078f5;
      }
      goto code_r0x10107940;
    }
    pbVar23 = unaff_SI + 2;
    out(*(undefined2 *)unaff_SI,pbVar16);
code_r0x101077b1:
    pbVar2 = pbVar20 + 0x6f;
    *pbVar2 = *pbVar2 + (char)ppbVar11;
    unaff_SI = pbVar23 + 1;
    out(*pbVar23,pbVar16);
    if (*pbVar2 != 0) {
      (pbVar20 + (int)pbVar30)[0x68] = (pbVar20 + (int)pbVar30)[0x68] + (char)((uint)pbVar16 >> 8);
      ppbVar11 = (byte **)((uint)ppbVar11 & 0x4554);
      goto code_r0x101077bf;
    }
    pbVar2 = pbVar30;
    pbVar30 = pbVar30 + 1;
    bVar14 = in(pbVar16);
    *pbVar2 = bVar14;
code_r0x1010782b:
    pbVar2 = pbVar20 + 0x6f;
    bVar14 = (byte)((uint)pbVar15 >> 8);
    *pbVar2 = *pbVar2 & bVar14;
    if (*pbVar2 == 0) {
      pbVar15 = (byte *)CONCAT11(bVar14 - (char)DAT_1018_002a,(char)pbVar15);
code_r0x10107855:
      (pbVar20 + (int)pbVar30)[0x3a] = (pbVar20 + (int)pbVar30)[0x3a] + (char)ppbVar11;
      cRam10182500 = cRam10182500 + (char)((uint)pbVar15 >> 8);
      pbVar20[(int)pbVar30] = pbVar20[(int)pbVar30] ^ (byte)((uint)pbVar16 >> 8);
      pbVar17[(int)unaff_SI] = pbVar17[(int)unaff_SI] + (char)ppbVar11;
      pbVar20 = (byte *)(*(int *)(unaff_SI + 0x66) * 0x4520);
      pbVar24 = (byte *)(byte *)((long)*(int *)(unaff_SI + 0x3b) * 0x2520);
      bVar33 = (byte *)(long)(int)pbVar24 != (byte *)((long)*(int *)(unaff_SI + 0x3b) * 0x2520);
      ppbVar29 = (byte **)pbVar30;
      goto code_r0x1010786e;
    }
    pbVar20 = (byte *)(*(int *)(pbVar20 + 0x73) * 0x6174);
    bVar14 = in(pbVar16);
    *pbVar30 = bVar14;
    pbVar23 = pbVar30 + 2;
    bVar14 = in(pbVar16);
    pbVar30[1] = bVar14;
    pbVar12 = (byte *)CONCAT11((char)((uint)ppbVar11 >> 8),(byte)ppbVar11 - 0x20);
    if ((byte)ppbVar11 < 0x20) goto code_r0x1010792a;
    pbVar24 = unaff_SI + 2;
    out(*(undefined2 *)unaff_SI,pbVar16);
    ppbVar11 = (byte **)((uint)pbVar12 & 0x2e64);
    pbVar2 = pbVar23;
    bVar13 = (byte)((uint)ppbVar11 >> 8);
    bVar33 = CARRY1(*pbVar2,bVar13);
    bVar14 = *pbVar2;
    *pbVar2 = *pbVar2 + bVar13;
    bVar10 = *pbVar2;
    bVar8 = *pbVar2;
    ppbVar29 = (byte **)(pbVar30 + 3);
    bVar4 = in(pbVar16);
    *pbVar23 = bVar4;
    if (bVar8 != 0 && SCARRY1(bVar14,bVar13) == (char)bVar10 < '\0') goto code_r0x1010786e;
    pbVar30 = pbVar30 + 4;
    bVar4 = in(pbVar16);
    *(byte *)ppbVar29 = bVar4;
    pbVar31 = pbStack_15;
    pbVar23 = pbStack_17;
    pbVar12 = (byte *)uStack_19;
    pbVar18 = pbStack_1b;
    pbVar21 = pbStack_1f;
    ppbVar29 = (byte **)pbStack_23;
    if (bVar8 != 0 && SCARRY1(bVar14,bVar13) == (char)bVar10 < '\0') goto code_r0x10107870;
    if (bVar33) {
      unaff_SI[0x2c] = unaff_SI[0x2c] + (char)pbVar17;
      ppbVar11 = (byte **)CONCAT11(bVar13,(char)ppbVar11 - pbVar17[(int)pbVar24]);
      unaff_SI = pbVar24;
      goto code_r0x10107855;
    }
    puVar3 = (uint *)(pbVar17 + (int)pbVar30 + 100);
    *puVar3 = *puVar3 + (uint)(0 < (int)-(*puVar3 & 3)) * -(*puVar3 & 3);
    uStack_19 = ppbVar11;
  }
  else {
    pbVar16 = (byte *)(in_DX + 1);
    puVar28 = (undefined2 *)(unaff_DI ^ *(uint *)(in_BX + (int)unaff_SI));
    uVar19 = unaff_BP ^ uRam10184d54;
    in_BX[(int)unaff_SI] = in_BX[(int)unaff_SI] + bVar8;
    in_BX[(int)puVar28] = in_BX[(int)puVar28] & (byte)in_CX;
    ppbVar11 = (byte **)(in_AX & 0x3230 | 10);
    pcVar1 = (char *)(uVar19 + (int)puVar28);
    bVar10 = (byte)pbVar16;
    *pcVar1 = *pcVar1 + bVar10;
    pbVar20 = (byte *)(uVar19 + 1);
    bStack_10 = (byte)((uint)&puStack_f >> 8);
    pbStack_15 = abStack_13;
    pbVar2 = pbVar20 + (int)puVar28 + 0x79;
    bVar14 = *pbVar2;
    *pbVar2 = *pbVar2 + bVar10;
    puStack_f = in_BX;
    pbStack_d = pbVar16;
    if (!CARRY1(bVar14,bVar10)) {
      pbVar17 = in_BX + 1;
      ppbVar29 = (byte **)((int)puVar28 + -1);
      pbStack_15 = abStack_13;
      bStack_10 = (byte)((uint)&puStack_f >> 8);
code_r0x101076fe:
      pbVar17[(int)unaff_SI] = pbVar17[(int)unaff_SI] + (char)ppbVar11;
      uStack_19 = &pbStack_17;
      pbVar20 = pbVar20 + 1;
      pbStack_1b = (byte *)&uStack_19;
      (pbVar17 + (int)unaff_SI)[0x41] = (pbVar17 + (int)unaff_SI)[0x41] & (byte)pbVar16;
      pbStack_1d = (byte *)&pbStack_1b;
      ppbVar11 = (byte **)(((uint)((int)ppbVar11 + -1) & 0x4150) - 1 & 0x25);
      (pbVar20 + (int)ppbVar29)[0x4f] = (pbVar20 + (int)ppbVar29)[0x4f] + (char)ppbVar11;
      pbStack_17 = pbVar17;
      pbVar23 = pbStack_15;
code_r0x1010771a:
      pbStack_15 = pbVar23;
      ppbVar29 = (byte **)((int)ppbVar29 + 1);
      ppbVar7 = (byte **)pbStack_15;
s_YS_1010_7716_8:
      pbStack_15 = (byte *)ppbVar7;
      pbVar17[(int)unaff_SI] = pbVar17[(int)unaff_SI] + (char)ppbVar11;
      pbStack_23 = (byte *)&pbStack_21;
      pbVar15 = pbVar17 + -1;
      pbVar23 = unaff_SI + -1;
      pbVar18 = pbVar20;
      pbStack_21 = pbVar17;
      pbStack_1f = pbVar17;
code_r0x1010772b:
      pbVar15 = pbVar15 + -1;
      pbVar2 = pbVar17 + (int)pbVar23;
      bVar14 = *pbVar2;
      bVar10 = (byte)ppbVar11;
      bVar32 = SCARRY1(*pbVar2,bVar10);
      *pbVar2 = *pbVar2 + bVar10;
      bVar33 = *pbVar2 == 0;
      if (!bVar33 && bVar32 == (char)*pbVar2 < '\0') {
        pbVar16 = pbVar16 + 1;
        uStack_27._0_3_ = CONCAT21(pbVar17,(undefined1)uStack_27);
        ppbVar29 = (byte **)((uint)ppbVar29 ^ *(uint *)(pbVar17 + (int)pbVar23));
        pbVar15 = (byte *)CONCAT11((byte)((uint)pbVar15 >> 8) ^ (byte)uRam10184d54,(char)pbVar15);
        pbVar17[(int)pbVar23] = pbVar17[(int)pbVar23] + bVar10;
        pbStack_23 = (byte *)ppbVar11;
code_r0x1010773c:
        pbVar17 = pbStack_23;
        pbVar30 = (byte *)((uint)ppbVar29 ^ *(uint *)(pbStack_23 + (int)pbVar23));
        pbVar20 = pbVar18 + 1;
        unaff_SI = pbVar23 + 1;
        out(*pbVar23,pbVar16);
        pbStack_23 = (byte *)((char *)s_Windows_1018_005a + 3);
        pbVar2 = pbVar23 + 0x66;
        bVar14 = (byte)((uint)ppbVar11 >> 8);
        bVar32 = CARRY1(*pbVar2,bVar14);
        *pbVar2 = *pbVar2 + bVar14;
        bVar33 = *pbVar2 == 0;
        goto code_r0x10107748;
      }
      pbVar30 = pbVar17;
      pbVar20 = pbVar18;
      pbVar24 = pbVar23;
      pbVar12 = pbVar25;
      if (CARRY1(bVar14,bVar10)) goto code_r0x10107779;
      goto code_r0x10107818;
    }
    ppbVar29 = (byte **)(puVar28 + 1);
    uVar6 = in(pbVar16);
    *puVar28 = uVar6;
    pbVar17 = in_BX + 1;
    pbVar23 = abStack_13;
    if (pbVar17 != (byte *)0x0) goto code_r0x1010771a;
    bStack_10 = (byte)((uint)&puStack_f >> 8);
    if (CARRY1(bVar14,bVar10)) goto code_r0x101076fe;
    pbVar2 = unaff_SI;
    unaff_SI = unaff_SI + 1;
    out(*pbVar2,pbVar16);
    pbVar15 = (byte *)(in_CX + 1);
    bStack_10 = (byte)((uint)&puStack_f >> 8);
code_r0x101076f0:
    pbStack_15 = (byte *)&pbStack_1f;
    pbVar15 = pbVar15 + 1;
    pbVar2 = pbVar17 + (int)unaff_SI;
    bVar14 = *pbVar2;
    bVar10 = (byte)ppbVar11;
    *pbVar2 = *pbVar2 + bVar10;
    if (SCARRY1(bVar14,bVar10)) {
      pbVar17[(int)unaff_SI] = pbVar17[(int)unaff_SI] + bVar10;
      pbVar30 = (byte *)((int)ppbVar29 + 1);
      pbStack_23 = pbVar16;
      goto code_r0x10107756;
    }
    pbStack_15 = (byte *)&pbStack_1f;
    if (*pbVar2 == 0) goto s_PS_1010_775c_4;
    pbVar2 = pbVar17 + (int)unaff_SI;
    bVar14 = *pbVar2;
    *pbVar2 = *pbVar2 + bVar10;
    pbStack_15 = (byte *)&pbStack_1f;
    if (CARRY1(bVar14,bVar10)) {
      pbStack_15 = (byte *)&pbStack_1f;
      ppbVar7 = &pbStack_1f;
      if (*pbVar2 != 0) goto code_r0x101076fe;
      goto s_YS_1010_7716_8;
    }
s_S_1010_775c_5:
    cVar9 = (char)ppbVar11;
    pbVar17[(int)unaff_SI] = pbVar17[(int)unaff_SI] + cVar9;
    pbVar25 = &bStack_2d;
    pbVar17[(int)(unaff_SI + 1)] = pbVar17[(int)(unaff_SI + 1)] + cVar9;
    ppbVar29 = (byte **)((int)ppbVar29 + -1);
    pbVar17[(int)(unaff_SI + 2)] = pbVar17[(int)(unaff_SI + 2)] + cVar9;
    ppbVar11 = (byte **)((uint)ppbVar11 & 0x5c73);
    out(*(undefined2 *)(unaff_SI + 3),pbVar16);
    pbVar24 = unaff_SI + 6;
    out(unaff_SI[5],pbVar16);
    pbVar30 = pbVar17;
    pbVar12 = &bStack_2d;
    if (unaff_SI + 3 == (byte *)0x0) {
code_r0x101077eb:
      pbVar20 = (byte *)(*(int *)(pbVar24 + 0x65) * 0x3d73);
      ppbVar11 = (byte **)((uint)ppbVar11 & 0xa64);
      pbVar2 = pbVar20 + (int)pbVar24 + 0x75;
      bVar14 = *pbVar2;
      *pbVar2 = *pbVar2 + (byte)ppbVar11;
      bVar33 = true;
      pbVar30 = (byte *)ppbVar29;
      if (CARRY1(bVar14,(byte)ppbVar11)) goto code_r0x1010786e;
code_r0x101077fb:
      bVar10 = (byte)ppbVar11 | pbVar17[(int)pbVar24];
      ppbVar11 = (byte **)CONCAT11((char)((uint)ppbVar11 >> 8),bVar10);
      pbVar2 = pbVar24 + 0x69;
      bVar14 = *pbVar2;
      *pbVar2 = *pbVar2 + bVar10;
      if (CARRY1(bVar14,bVar10)) {
        pbVar31 = (byte *)((uint)ppbVar11 & 0xd73);
        pbVar23 = pbVar15;
        pbVar12 = pbVar16;
        pbVar18 = pbVar17;
        pbVar21 = pbVar20;
        pbStack_21 = pbVar24;
        ppbVar29 = (byte **)pbVar30;
        goto code_r0x10107870;
      }
      puVar3 = (uint *)(pbVar24 + 0x58);
      iVar22 = ((uint)pbVar24 & 3) - (*puVar3 & 3);
      bVar34 = 0 < iVar22;
      *puVar3 = *puVar3 + (uint)bVar34 * iVar22;
      pbVar23 = pbVar24;
      pbStack_21 = pbVar16;
code_r0x10107809:
      bVar14 = (byte)ppbVar11;
      if (!bVar34) {
        pbVar2 = pbVar23 + 0x69;
        bVar33 = CARRY1(*pbVar2,bVar14);
        bVar32 = SCARRY1(*pbVar2,bVar14);
        *pbVar2 = *pbVar2 + bVar14;
        pbStack_23 = pbVar17;
code_r0x10107812:
        pbVar24 = pbVar23;
        if (!bVar33) {
          puVar3 = (uint *)(pbVar23 + 0x58);
          iVar22 = ((uint)pbVar23 & 3) - (*puVar3 & 3);
          bVar33 = 0 < iVar22;
          *puVar3 = *puVar3 + (uint)bVar33 * iVar22;
          uStack_27 = (byte *)CONCAT22(pbVar17,(byte *)uStack_27);
          ppbVar29 = (byte **)pbVar30;
          goto code_r0x10107818;
        }
        goto code_r0x10107879;
      }
      pbVar17[(int)pbVar23] = pbVar17[(int)pbVar23] + bVar14;
      uStack_27 = (byte *)CONCAT22(ppbVar11,(byte *)uStack_27);
      pbVar15 = pbVar15 + 1;
code_r0x10107881:
      pbStack_23 = (byte *)&pbStack_23;
      ppbVar11 = (byte **)CONCAT11((char)((uint)ppbVar11 >> 8),
                                   (byte)ppbVar11 | pbVar17[(int)pbVar23]);
      (pbVar17 + (int)pbVar23)[0x41] = (pbVar17 + (int)pbVar23)[0x41] + (char)pbVar16;
      pbVar24 = pbVar23;
code_r0x10107887:
      cVar9 = (char)(byte *)((int)ppbVar11 + -1);
      pbVar17[(int)pbVar24] = pbVar17[(int)pbVar24] + cVar9;
      ppbVar11 = (byte **)CONCAT11((char)((uint)((int)ppbVar11 + -1) >> 8),
                                   cVar9 - pbVar17[(int)pbVar24]);
      ppbVar29 = (byte **)pbVar30;
code_r0x1010788e:
      pbVar17[(int)pbVar24] = pbVar17[(int)pbVar24] & (byte)ppbVar11;
      pbVar30 = (byte *)ppbVar29;
      goto code_r0x10107890;
    }
code_r0x10107779:
    pbVar25 = pbVar12;
    pbVar2 = pbVar24;
    pbVar24 = pbVar24 + 2;
    out(*(undefined2 *)pbVar2,pbVar16);
    if (((uint)ppbVar11 & 0x73) == 0) {
      ppbVar11 = (byte **)0x0;
      pbVar17 = pbVar30;
      pbVar30 = (byte *)ppbVar29;
      goto code_r0x101077fb;
    }
    pbVar24 = pbVar30 + 2;
    out(*(undefined2 *)pbVar30,pbStack_1b);
    ppbVar11 = (byte **)pbStack_17;
    pbVar15 = (byte *)uStack_19;
    pbVar16 = pbStack_1b;
    pbVar17 = pbStack_1d;
    ppbVar29 = (byte **)pbVar30;
    pbStack_23 = pbVar30;
    if (pbStack_21 == (byte *)0x1) goto code_r0x101077eb;
    pbVar20 = (byte *)(*(int *)(pbStack_21 + 99) * 0x776f);
    pbStack_1d[(int)pbVar24] = pbStack_1d[(int)pbVar24] + (char)((uint)pbStack_17 >> 8);
    pbVar23 = pbVar30 + 1;
    pbVar2 = pbVar30 + 0x44;
    bVar14 = (byte)pbStack_1d;
    bVar33 = CARRY1(*pbVar2,bVar14);
    bVar32 = SCARRY1(*pbVar2,bVar14);
    *pbVar2 = *pbVar2 + bVar14;
    bVar34 = *pbVar2 == 0;
    pbStack_23 = (byte *)&pbStack_21;
    pbStack_21 = pbVar30;
    if (!bVar34) goto code_r0x10107812;
    if (!bVar33) {
      out(*pbVar23,pbStack_1b);
      if (!bVar34) {
        pbVar20 = (byte *)(*(int *)(pbStack_1d + 0x6e) * 0x465c);
        out(*(undefined2 *)pbVar24,pbStack_1b);
        pbVar23 = pbVar30 + 5;
        out(pbVar30[4],pbStack_1b);
        pbStack_23 = (byte *)&pbStack_21;
        goto code_r0x101077b1;
      }
      goto code_r0x101077fb;
    }
    pbStack_23 = (byte *)&pbStack_21;
    if (!bVar34) goto code_r0x10107809;
code_r0x10107861:
    pbVar20[0x69] = pbVar20[0x69] + (byte)ppbVar11;
    ppbVar29 = (byte **)(pbVar30 + 1);
    bVar14 = in(pbVar16);
    *pbVar30 = bVar14;
    pbVar30[0x65] = pbVar30[0x65] & (byte)ppbVar11;
    pbVar24 = (byte *)(byte *)((long)*(int *)(pbVar23 + 0x3a) * 0x2520);
    bVar33 = (byte *)(long)(int)pbVar24 != (byte *)((long)*(int *)(pbVar23 + 0x3a) * 0x2520);
code_r0x1010786e:
    pbVar31 = (byte *)ppbVar11;
    pbVar23 = pbVar15;
    pbVar12 = pbVar16;
    pbVar18 = pbVar17;
    pbVar21 = pbVar20;
    pbStack_21 = pbVar24;
    if (!bVar33) {
      *(byte *)ppbVar29 = *(byte *)ppbVar29 & (byte)((uint)ppbVar11 >> 8);
      goto code_r0x1010788e;
    }
code_r0x10107870:
    ppbVar11 = (byte **)CONCAT11((char)((uint)pbVar31 >> 8),
                                 (byte)pbVar31 | (pbVar21 + (int)pbStack_21)[0x61]);
    puVar3 = (uint *)(pbVar21 + (int)ppbVar29 + 0x75);
    iVar22 = ((uint)pbVar21 & 3) - (*puVar3 & 3);
    *puVar3 = *puVar3 + (uint)(0 < iVar22) * iVar22;
    bVar32 = SCARRY2((int)pbVar18,1);
    pbVar17 = pbVar18 + 1;
    pbVar15 = pbVar23;
    pbVar16 = pbVar12;
    pbVar20 = pbVar21;
    pbVar24 = pbStack_21;
    pbVar30 = (byte *)ppbVar29;
code_r0x10107879:
    pbVar23 = pbVar24 + 2;
    out(*(undefined2 *)pbVar24,pbVar16);
    if (!bVar32) {
      ppbVar11 = (byte **)((uint)ppbVar11 & 0xd73);
      goto code_r0x10107881;
    }
code_r0x101078f5:
    pbVar17[(int)pbVar23] = pbVar17[(int)pbVar23] + (char)ppbVar11;
    pbStack_23 = pbVar20 + 1;
    pbVar12 = (byte *)ppbVar11;
    pbStack_31 = pbVar16;
    pbVar17 = pbVar17 + -1;
    pbVar16 = pbVar23;
    uStack_27._2_2_ = (byte **)pbVar30;
code_r0x101078fa:
    uStack_27 = (byte *)CONCAT22(uStack_27._2_2_,pbStack_31);
    uVar19 = (uint)(pbVar16 + -1) ^ *(uint *)(pbStack_23 + 1 + (int)(pbVar16 + -1));
    cVar9 = (char)pbVar12;
    pbVar17[uVar19] = pbVar17[uVar19] + cVar9;
    pbVar25 = (byte *)(uVar19 ^ *(uint *)(pbStack_23 + 1 + uVar19));
    pbVar17[(int)pbVar25] = pbVar17[(int)pbVar25] + cVar9;
    pbVar20 = pbStack_23 + 2;
    pbVar31 = pbVar30 + -1;
    unaff_SI = pbVar25 + -1;
    (pbVar17 + (int)unaff_SI)[0x41] = (pbVar17 + (int)unaff_SI)[0x41] + (char)pbStack_31;
    uStack_36 = SUB21(pbVar17,0);
    uStack_35 = (undefined1)((uint)pbVar17 >> 8);
    pbVar23 = pbVar30 + -2;
    uStack_3b._0_1_ = (byte)((uint)pbStack_31 >> 8);
    pbVar17[(int)unaff_SI] = pbVar17[(int)unaff_SI] + cVar9;
    pbVar16 = pbStack_31;
    uStack_37 = uStack_35;
code_r0x1010792a:
    pbVar24 = pbVar23 + -1;
    (pbVar17 + -1)[(int)unaff_SI] = (pbVar17 + -1)[(int)unaff_SI] + (char)pbVar12;
    uStack_27._0_2_ = abStack_3d;
    (pbVar20 + (int)(unaff_SI + -3))[0x65] =
         (pbVar20 + (int)(unaff_SI + -3))[0x65] + (char)((uint)pbVar16 >> 8);
    out(unaff_SI[-3],pbVar16);
    uStack_3b._1_1_ = (byte)pbVar31;
    pbVar20 = (byte *)CONCAT11(uStack_3b._1_1_,(byte)uStack_3b);
    pbVar17 = (byte *)CONCAT11(uStack_36,uStack_37);
    pbVar31 = (byte *)CONCAT11(cStack_34,uStack_35);
    uStack_19 = (byte **)pbStack_31;
code_r0x10107940:
    uVar6 = in(pbVar31);
    *(undefined2 *)(byte *)uStack_27 = uVar6;
    pbVar17[(int)pbVar24] = pbVar17[(int)pbVar24] + (char)uStack_19;
    pbVar30 = (byte *)uStack_27 + 3;
    bVar14 = in(pbVar31);
    ((byte *)uStack_27)[2] = bVar14;
    *pbVar30 = *pbVar30 & (byte)((uint)uStack_19 >> 8);
  }
  *pbVar30 = *pbVar30 + (char)((uint)uStack_19 >> 8);
  pbVar31 = pbVar24 + -1;
  uVar19 = ((uint)uStack_19 | 10) & 0x5f5c;
  cStack_34 = (char)((uint)pbVar17 >> 8);
  uStack_3b._0_1_ = (byte)uVar19;
  bVar14 = (byte)uStack_3b;
  uStack_3b._1_1_ = (byte)(uVar19 >> 8);
  uStack_3b = (char *)(CONCAT11(uStack_3b._1_1_,(char)((uint)uStack_19 | 10)) & 0xff5c);
  pbVar2 = pbVar17 + (int)pbVar31;
  bVar33 = CARRY1(*pbVar2,bVar14);
  *pbVar2 = *pbVar2 + bVar14;
  bVar14 = (byte)pbVar30;
  if (bVar33) {
    pbVar23 = pbVar25;
    if (*pbVar2 != 0) {
      if (!bVar33) {
        bVar33 = false;
        uStack_27._2_2_ = (byte **)pbVar17;
        goto code_r0x10107a27;
      }
      pbVar23 = (byte *)(uint)(byte)((byte)pbVar25 ^ pbVar17[(int)uStack_3b]);
      pbVar20[(int)uStack_3b] = pbVar20[(int)uStack_3b] + cStack_34;
      pbVar20[(int)pbVar31] = pbVar20[(int)pbVar31] + cStack_34;
      *uStack_3b = *uStack_3b + cStack_34;
      *pbVar31 = *pbVar31 + cStack_34;
      pbVar2 = pbVar20 + (int)pbVar31 + 0x75;
      bVar33 = CARRY1(*pbVar2,(byte)pbVar17);
      *pbVar2 = *pbVar2 + (byte)pbVar17;
      puVar3 = (uint *)(pbVar20 + (int)pbVar31 + 0x65);
      iVar22 = ((uint)&uStack_2f & 3) - (*puVar3 & 3);
      *puVar3 = *puVar3 + (uint)(0 < iVar22) * iVar22;
    }
    cVar9 = (char)pbVar23;
    if (!bVar33) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    cRam10183700 = cRam10183700 + cStack_34;
    pbVar23 = pbVar31;
    pbVar31 = pbVar25;
  }
  else {
    iVar22 = (int)((long)*(int *)(uStack_3b + 0x65) * 0x6e49);
    out(*(undefined4 *)uStack_3b,pbVar17);
    if ((long)iVar22 == (long)*(int *)(uStack_3b + 0x65) * 0x6e49) {
      pcVar26 = uStack_3b + 5;
      out(uStack_3b[4],pbVar17);
      pbVar25 = pbVar31;
    }
    else {
      pbStack_1d = (byte *)&pbStack_1b;
      pbVar25 = pbVar24 + -2;
      pbVar17 = pbVar17 + -1;
      iVar22 = iVar22 + 2;
      pcVar26 = uStack_3b + 3;
      pbVar24[0x4c] = pbVar24[0x4c] + bVar14;
      pbStack_1f = pbVar31;
    }
    uStack_27._2_2_ = &pbStack_23;
    pcVar27 = pcVar26 + -1;
    bVar14 = bVar14 + 1;
    pbVar20 = (byte *)(iVar22 + 3);
    pcVar26[0x30] = pcVar26[0x30] + cStack_34;
    pbVar2 = pbVar17 + (int)pcVar27;
    bVar10 = (byte)&uStack_27;
    *pbVar2 = *pbVar2 + bVar10;
    if (*pbVar2 == 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    pbVar17[(int)pcVar27] = pbVar17[(int)pcVar27] + bVar10;
    if ((CONCAT11((char)((uint)&uStack_27 >> 8),bVar10 ^ pbVar17[(int)pcVar27]) ^
        *(uint *)(pbVar17 + (int)pcVar27)) != 0x5300) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    puVar3 = (uint *)(pbVar25 + 0x74);
    iVar22 = ((uint)&uStack_2f & 3) - (*puVar3 & 3);
    *puVar3 = *puVar3 + (uint)(0 < iVar22) * iVar22;
    *pbVar17 = *pbVar17 + cStack_34;
    cVar9 = '\0';
    pbVar23 = pbVar25 + 1;
    pbVar31 = &bStack_2d;
  }
  pbVar20[0x61] = pbVar20[0x61] + cVar9;
  pbVar2 = pbVar17 + (int)pbVar23 + 0x6e;
  bVar10 = *pbVar2;
  *pbVar2 = *pbVar2 + bVar14;
  bVar33 = *pbVar2 == 0;
  if (!CARRY1(bVar10,bVar14)) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
code_r0x10107a27:
  bVar14 = in(uStack_27._2_2_);
  *pbVar31 = bVar14;
  bVar14 = in(uStack_27._2_2_);
  pbVar31[1] = bVar14;
  if (bVar33) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  out(*(undefined2 *)pbStack_1d,pbStack_15);
  out(pbStack_1d[2],pbStack_15);
  pbStack_1d[0x68] = pbStack_1d[0x68] & (byte)((uint)pbStack_15 >> 8);
  pbVar2 = pbStack_17 + (int)pbStack_1f + 0x62;
  *pbVar2 = *pbVar2 & bStack_10;
  bVar14 = *pbVar2;
  out(pbStack_1d[3],pbStack_15);
  out(*(undefined2 *)(pbStack_1d + 4),pbStack_15);
  uVar5 = in(CONCAT11(auStack_4[0],uStack_5));
  *puStack_f = uVar5;
  uVar5 = in(CONCAT11(auStack_4[0],uStack_5));
  puStack_f[1] = uVar5;
  if ((char)bVar14 < '\0') {
    pbStack_d[CONCAT11(uStack_6,uStack_7)] =
         pbStack_d[CONCAT11(uStack_6,uStack_7)] + (char)(unaff_DI >> 8);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


