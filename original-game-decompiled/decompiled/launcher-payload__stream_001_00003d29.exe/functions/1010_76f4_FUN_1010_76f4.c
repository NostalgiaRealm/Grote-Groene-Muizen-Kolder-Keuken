
/* ==== FUN_1010_76f4 @ 1010:76f4 ==== 
 * signature: undefined FUN_1010_76f4(void)
 * body: 1010:76f4-1010:76ff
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

void FUN_1010_76f4(byte *param_1,byte *param_2,byte *param_3,undefined2 param_4,undefined2 param_5,
                  undefined1 *param_6,int param_7,undefined2 param_8,undefined2 param_9,int param_10
                  ,undefined2 param_11,undefined2 param_12,char param_13)

{
  byte *pbVar1;
  uint *puVar2;
  byte bVar3;
  undefined1 uVar4;
  undefined2 uVar5;
  byte bVar6;
  char cVar7;
  byte bVar8;
  byte *in_AX;
  byte *pbVar9;
  byte bVar10;
  byte bVar11;
  byte *in_CX;
  byte *pbVar12;
  byte *in_DX;
  byte *pbVar13;
  byte *in_BX;
  byte *pbVar14;
  byte **ppbVar15;
  undefined2 *puVar16;
  byte *unaff_BP;
  byte *pbVar18;
  byte *pbVar19;
  int iVar20;
  byte *unaff_SI;
  byte *pbVar21;
  byte *pbVar22;
  uint uVar23;
  byte *pbVar24;
  char *pcVar25;
  char *pcVar26;
  byte *unaff_DI;
  byte *pbVar27;
  byte *pbVar28;
  undefined2 unaff_ES;
  undefined2 unaff_SS;
  undefined2 in_FS;
  undefined2 in_GS;
  bool in_ZF;
  bool bVar29;
  bool bVar30;
  bool in_OF;
  bool bVar31;
  byte *in_stack_00000000;
  byte *pbVar32;
  byte abStack_22 [2];
  undefined2 uStack_20;
  undefined1 uStack_1c;
  undefined1 uStack_1b;
  undefined1 uStack_1a;
  char cStack_19;
  byte *pbStack_16;
  byte *pbStack_14;
  byte abStack_12 [2];
  byte bStack_10;
  undefined1 uStack_f;
  undefined1 uStack_e;
  undefined1 uStack_d;
  byte *pbStack_c;
  byte bStack_a;
  byte bStack_9;
  byte bStack_8;
  undefined1 uStack_7;
  byte bStack_6;
  undefined1 uStack_5;
  byte *pbStack_4;
  byte *pbVar33;
  undefined2 *puVar17;
  
  bVar8 = bStack_9;
  bVar11 = bStack_a;
  puVar17 = (undefined2 *)CONCAT11(uStack_f,bStack_10);
  pbVar28 = (byte *)(uint)uStack_20._1_1_;
  pbVar24 = (byte *)CONCAT11(uStack_7,bStack_8);
  ppbVar15 = (byte **)CONCAT11(uStack_5,bStack_6);
  bVar6 = (byte)in_AX;
  if (in_OF) {
    in_BX[(int)unaff_SI] = in_BX[(int)unaff_SI] + bVar6;
    pbVar12 = unaff_DI + 1;
    pbVar18 = in_BX;
code_r0x10107756:
    puVar2 = (uint *)(pbVar12 + 0x3a);
    *puVar2 = *puVar2 + (uint)(0 < (int)-(*puVar2 & 3)) * -(*puVar2 & 3);
    pbVar18[(int)unaff_SI] = pbVar18[(int)unaff_SI] & (byte)in_AX;
    pbVar18[0x52] = pbVar18[0x52] + (byte)in_AX;
    unaff_DI = pbVar12 + -1;
    bStack_a = (byte)unaff_BP;
    bStack_9 = (byte)((uint)unaff_BP >> 8);
    pbVar12 = in_CX;
    in_BX = pbVar18;
    pbVar18 = unaff_BP;
    pbVar32 = in_AX;
    puVar16 = puVar17;
s_S_1010_775c_5:
    pbStack_4 = &stack0xfffe;
    cVar7 = (char)in_AX;
    in_BX[(int)unaff_SI] = in_BX[(int)unaff_SI] + cVar7;
    in_BX[(int)(unaff_SI + 1)] = in_BX[(int)(unaff_SI + 1)] + cVar7;
    unaff_DI = unaff_DI + -1;
    in_BX[(int)(unaff_SI + 2)] = in_BX[(int)(unaff_SI + 2)] + cVar7;
    in_AX = (byte *)((uint)in_AX & 0x5c73);
    out(*(undefined2 *)(unaff_SI + 3),in_DX);
    pbVar21 = unaff_SI + 6;
    out(unaff_SI[5],in_DX);
    in_CX = pbVar12;
    pbVar13 = in_DX;
    pbVar22 = &stack0xfffe;
    pbVar33 = in_BX;
    pbVar24 = &bStack_6;
    ppbVar15 = &pbStack_4;
    if (unaff_SI + 3 == (byte *)0x0) {
code_r0x101077eb:
      pbStack_4 = pbVar22;
      pbVar18 = (byte *)(*(int *)(pbVar21 + 0x65) * 0x3d73);
      in_AX = (byte *)((uint)in_AX & 0xa64);
      pbVar1 = pbVar18 + (int)pbVar21 + 0x75;
      bVar11 = *pbVar1;
      *pbVar1 = *pbVar1 + (byte)in_AX;
      bVar29 = true;
      pbVar13 = in_DX;
      pbVar14 = in_BX;
      pbVar12 = pbVar21;
      pbVar22 = unaff_DI;
      if (CARRY1(bVar11,(byte)in_AX)) goto code_r0x1010786e;
code_r0x101077fb:
      in_DX = pbVar13;
      bVar8 = (byte)in_AX | in_BX[(int)pbVar21];
      in_AX = (byte *)CONCAT11((char)((uint)in_AX >> 8),bVar8);
      pbVar1 = pbVar21 + 0x69;
      bVar11 = *pbVar1;
      *pbVar1 = *pbVar1 + bVar8;
      if (CARRY1(bVar11,bVar8)) {
        pbVar28 = (byte *)((uint)in_AX & 0xd73);
        pbVar22 = in_CX;
        pbVar13 = in_DX;
        pbVar19 = pbVar18;
        goto code_r0x10107870;
      }
      puVar2 = (uint *)(pbVar21 + 0x58);
      iVar20 = ((uint)pbVar21 & 3) - (*puVar2 & 3);
      bVar30 = 0 < iVar20;
      *puVar2 = *puVar2 + (uint)bVar30 * iVar20;
      pbVar22 = pbVar21;
      pbVar27 = unaff_DI;
      ppbVar15 = (byte **)in_DX;
code_r0x10107809:
      bVar11 = (byte)in_AX;
      if (!bVar30) {
        pbVar1 = pbVar22 + 0x69;
        bVar29 = CARRY1(*pbVar1,bVar11);
        bVar31 = SCARRY1(*pbVar1,bVar11);
        *pbVar1 = *pbVar1 + bVar11;
        pbVar24 = in_BX;
code_r0x10107812:
        pbVar19 = pbVar18;
        pbVar21 = pbVar22;
        if (!bVar29) {
          puVar2 = (uint *)(pbVar22 + 0x58);
          iVar20 = ((uint)pbVar22 & 3) - (*puVar2 & 3);
          bVar29 = 0 < iVar20;
          *puVar2 = *puVar2 + (uint)bVar29 * iVar20;
          bStack_a = (byte)in_BX;
          bStack_9 = (byte)((uint)in_BX >> 8);
          goto code_r0x10107818;
        }
        goto code_r0x10107879;
      }
      in_BX[(int)pbVar22] = in_BX[(int)pbVar22] + bVar11;
      in_CX = in_CX + 1;
code_r0x10107881:
      pbVar24 = &bStack_8;
      in_AX = (byte *)CONCAT11((char)((uint)in_AX >> 8),(byte)in_AX | in_BX[(int)pbVar22]);
      (in_BX + (int)pbVar22)[0x41] = (in_BX + (int)pbVar22)[0x41] + (char)in_DX;
      pbVar21 = pbVar22;
code_r0x10107887:
      cVar7 = (char)(in_AX + -1);
      in_BX[(int)pbVar21] = in_BX[(int)pbVar21] + cVar7;
      in_AX = (byte *)CONCAT11((char)((uint)(in_AX + -1) >> 8),cVar7 - in_BX[(int)pbVar21]);
      unaff_DI = pbVar27;
code_r0x1010788e:
      in_BX[(int)pbVar21] = in_BX[(int)pbVar21] & (byte)in_AX;
      pbVar27 = unaff_DI;
code_r0x10107890:
      in_AX = (byte *)((uint)in_AX & 0x2563);
      pbVar1 = pbVar27;
      bVar11 = (byte)((uint)in_AX >> 8);
      bVar29 = CARRY1(*pbVar1,bVar11);
      *pbVar1 = *pbVar1 + bVar11;
      pbVar19 = pbVar18;
      pbVar22 = pbVar21;
      pbVar13 = pbVar33;
code_r0x10107897:
      pbVar18 = pbVar24;
      pbVar33 = pbVar13;
      if (!bVar29) goto code_r0x101078f5;
      (pbVar19 + (int)pbVar27)[0x45] = (pbVar19 + (int)pbVar27)[0x45] + (char)in_CX;
      bStack_a = (byte)in_DX;
      bStack_9 = (byte)((uint)in_DX >> 8);
      in_BX[(int)(pbVar22 + -1)] = in_BX[(int)(pbVar22 + -1)] + (char)in_AX;
      out(*(undefined2 *)(pbVar22 + -1),in_DX);
      pbVar14 = pbStack_4;
      if (-1 < (int)&param_1 + 1) {
        (pbVar18 + (int)pbStack_c)[0x45] = (pbVar18 + (int)pbStack_c)[0x45] + (char)pbVar32;
        pbVar9 = param_1;
        goto code_r0x101078fa;
      }
      pbVar12 = in_DX;
      if (&stack0x0000 != (undefined1 *)0xfffd) {
        out(*(undefined2 *)in_DX,pbVar13);
        pbVar19 = (byte *)(*(int *)(pbVar18 + 0x73) * 0x7265);
        pbVar22 = (byte *)((uint)(in_DX + 2) ^ *(uint *)(pbVar19 + (int)(in_DX + 2)));
        in_AX = param_1;
        in_DX = pbVar13;
        in_BX = pbStack_4;
        pbVar27 = pbStack_c;
        goto code_r0x101078f5;
      }
    }
    else {
code_r0x10107779:
      in_CX = (byte *)ppbVar15;
      in_DX = in_BX;
      pbVar1 = pbVar21;
      pbVar21 = pbVar21 + 2;
      out(*(undefined2 *)pbVar1,pbVar13);
      pbVar33 = in_DX;
      if (((uint)in_AX & 0x73) == 0) {
        in_AX = (byte *)0x0;
        in_CX = pbVar12;
        in_BX = in_DX;
        goto code_r0x101077fb;
      }
      in_BX = (byte *)CONCAT11(bStack_9,bStack_a);
      pbVar21 = (byte *)(puVar16 + 1);
      out(*puVar16,in_DX);
      in_AX = pbStack_4;
      unaff_DI = in_DX;
      pbVar22 = pbStack_4;
      pbVar24 = in_DX;
      if (CONCAT11(uStack_d,uStack_e) == 1) goto code_r0x101077eb;
      pbVar18 = (byte *)(*(int *)(CONCAT11(uStack_d,uStack_e) + 99) * 0x776f);
      in_BX[(int)pbVar21] = in_BX[(int)pbVar21] + (char)((uint)pbStack_4 >> 8);
      pbVar22 = (byte *)((int)puVar16 + 1);
      pbVar1 = (byte *)(puVar16 + 0x22);
      bVar29 = CARRY1(*pbVar1,bStack_a);
      bVar31 = SCARRY1(*pbVar1,bStack_a);
      *pbVar1 = *pbVar1 + bStack_a;
      bVar30 = *pbVar1 == 0;
      pbVar27 = in_DX;
      pbVar24 = &bStack_8;
      ppbVar15 = (byte **)in_CX;
      if (!bVar30) goto code_r0x10107812;
      if (!bVar29) {
        out(*pbVar22,in_DX);
        pbVar13 = in_DX;
        if (!bVar30) {
          unaff_BP = (byte *)(*(int *)(in_BX + 0x6e) * 0x465c);
          out(*(undefined2 *)pbVar21,in_DX);
          pbVar24 = (byte *)((int)puVar16 + 5);
          out(*(undefined1 *)(puVar16 + 2),in_DX);
          pbVar14 = in_BX;
          pbVar12 = in_DX;
          unaff_DI = &bStack_8;
          pbVar21 = in_CX;
          goto code_r0x101077b1;
        }
        goto code_r0x101077fb;
      }
      pbVar24 = &bStack_8;
      if (!bVar30) goto code_r0x10107809;
code_r0x10107861:
      pbVar18[0x69] = pbVar18[0x69] + (byte)in_AX;
      bVar11 = in(in_DX);
      *pbVar27 = bVar11;
      pbVar27[0x65] = pbVar27[0x65] & (byte)in_AX;
      pbVar12 = (byte *)(byte *)((long)*(int *)(pbVar22 + 0x3a) * 0x2520);
      bVar29 = (byte *)(long)(int)pbVar12 != (byte *)((long)*(int *)(pbVar22 + 0x3a) * 0x2520);
      pbVar14 = in_BX;
      pbVar22 = pbVar27 + 1;
code_r0x1010786e:
      unaff_DI = pbVar22;
      pbVar21 = pbVar12;
      in_BX = pbVar14;
      pbVar28 = in_AX;
      pbVar22 = in_CX;
      pbVar13 = in_DX;
      pbVar19 = pbVar18;
      if (!bVar29) {
        *unaff_DI = *unaff_DI & (byte)((uint)in_AX >> 8);
        goto code_r0x1010788e;
      }
code_r0x10107870:
      in_AX = (byte *)CONCAT11((char)((uint)pbVar28 >> 8),
                               (byte)pbVar28 | (pbVar19 + (int)pbVar21)[0x61]);
      puVar2 = (uint *)(pbVar19 + (int)unaff_DI + 0x75);
      iVar20 = ((uint)pbVar19 & 3) - (*puVar2 & 3);
      *puVar2 = *puVar2 + (uint)(0 < iVar20) * iVar20;
      bVar31 = SCARRY2((int)in_BX,1);
      in_BX = in_BX + 1;
      in_CX = pbVar22;
      in_DX = pbVar13;
      pbVar27 = unaff_DI;
code_r0x10107879:
      pbVar22 = pbVar21 + 2;
      out(*(undefined2 *)pbVar21,in_DX);
      if (!bVar31) {
        in_AX = (byte *)((uint)in_AX & 0xd73);
        pbVar18 = pbVar19;
        goto code_r0x10107881;
      }
code_r0x101078f5:
      pbVar13 = in_DX;
      bStack_a = (byte)pbVar27;
      bStack_9 = (byte)((uint)pbVar27 >> 8);
      in_BX[(int)pbVar22] = in_BX[(int)pbVar22] + (char)in_AX;
      pbVar18 = pbVar19 + 1;
      pbVar9 = in_AX;
      pbVar14 = in_BX + -1;
      in_DX = pbVar22;
      pbStack_c = pbVar27;
code_r0x101078fa:
      uVar23 = (uint)(in_DX + -1) ^ *(uint *)(pbVar18 + 1 + (int)(in_DX + -1));
      cVar7 = (char)pbVar9;
      pbVar14[uVar23] = pbVar14[uVar23] + cVar7;
      pbStack_14 = (byte *)(uVar23 ^ *(uint *)(pbVar18 + 1 + uVar23));
      pbVar14[(int)pbStack_14] = pbVar14[(int)pbStack_14] + cVar7;
      pbVar18 = pbVar18 + 2;
      pbVar28 = pbStack_c + -1;
      unaff_SI = pbStack_14 + -1;
      (pbVar14 + (int)unaff_SI)[0x41] = (pbVar14 + (int)unaff_SI)[0x41] + (char)pbVar13;
      uStack_1b = SUB21(pbVar14,0);
      uStack_1a = (undefined1)((uint)pbVar14 >> 8);
      pbVar19 = pbStack_c + -2;
      uStack_20._0_1_ = (byte)((uint)pbVar13 >> 8);
      pbVar14[(int)unaff_SI] = pbVar14[(int)unaff_SI] + cVar7;
      in_DX = pbVar13;
      uStack_1c = uStack_1a;
      pbStack_16 = pbVar13;
code_r0x1010792a:
      pbVar12 = pbVar19 + -1;
      (pbVar14 + -1)[(int)unaff_SI] = (pbVar14 + -1)[(int)unaff_SI] + (char)pbVar9;
      pbStack_c = abStack_22;
      (pbVar18 + (int)(unaff_SI + -3))[0x65] =
           (pbVar18 + (int)(unaff_SI + -3))[0x65] + (char)((uint)in_DX >> 8);
      out(unaff_SI[-3],in_DX);
      uStack_20._1_1_ = (byte)pbVar28;
      pbVar18 = (byte *)CONCAT11(uStack_20._1_1_,(byte)uStack_20);
      pbVar14 = (byte *)CONCAT11(uStack_1b,uStack_1c);
      pbVar13 = (byte *)CONCAT11(cStack_19,uStack_1a);
      param_1 = pbStack_16;
    }
    uVar5 = in(pbVar13);
    *(undefined2 *)pbStack_c = uVar5;
    pbVar14[(int)pbVar12] = pbVar14[(int)pbVar12] + (char)param_1;
    pbVar27 = pbStack_c + 3;
    bVar11 = in(pbVar13);
    pbStack_c[2] = bVar11;
    *pbVar27 = *pbVar27 & (byte)((uint)param_1 >> 8);
  }
  else {
    pbVar12 = in_CX;
    pbVar18 = unaff_BP;
    pbVar32 = in_AX;
    puVar16 = puVar17;
    if (in_ZF) goto s_S_1010_775c_5;
    pbVar1 = in_BX + (int)unaff_SI;
    bVar3 = *pbVar1;
    *pbVar1 = *pbVar1 + bVar6;
    pbVar32 = in_stack_00000000;
    if (!CARRY1(bVar3,bVar6)) goto s_S_1010_775c_5;
    bStack_a = (byte)in_BX;
    bStack_9 = (byte)((uint)in_BX >> 8);
    bVar3 = bStack_9;
    if (*pbVar1 != 0) {
      in_BX[(int)unaff_SI] = in_BX[(int)unaff_SI] + bVar6;
      pbStack_4 = &stack0xfffe;
      pbVar18 = unaff_BP + 1;
      ppbVar15 = &pbStack_4;
      (in_BX + (int)unaff_SI)[0x41] = (in_BX + (int)unaff_SI)[0x41] & (byte)in_DX;
      pbVar24 = &bStack_6;
      in_AX = (byte *)(((uint)(in_AX + -1) & 0x4150) - 1 & 0x25);
      (pbVar18 + (int)unaff_DI)[0x4f] = (pbVar18 + (int)unaff_DI)[0x4f] + (char)in_AX;
      unaff_DI = unaff_DI + 1;
      bVar11 = bStack_a;
      bVar8 = bStack_9;
    }
    bStack_9 = bVar8;
    bStack_a = bVar11;
    uStack_5 = (undefined1)((uint)ppbVar15 >> 8);
    bVar8 = (byte)in_AX;
    in_BX[(int)unaff_SI] = in_BX[(int)unaff_SI] + bVar8;
    puVar16 = (undefined2 *)&stack0xfffe;
    puVar17 = (undefined2 *)&stack0xfffe;
    unaff_BP = pbVar18 + 1;
    pbVar21 = unaff_SI + -1;
    pbVar12 = in_BX + -2;
    pbVar1 = in_BX + (int)pbVar21;
    bVar11 = *pbVar1;
    bVar31 = SCARRY1(*pbVar1,bVar8);
    *pbVar1 = *pbVar1 + bVar8;
    bVar29 = *pbVar1 == 0;
    pbVar32 = in_BX;
    pbVar33 = in_BX;
    if (bVar29 || bVar31 != (char)*pbVar1 < '\0') {
      in_CX = pbVar12;
      pbVar13 = in_DX;
      pbVar22 = pbVar21;
      pbVar27 = unaff_DI;
      if (CARRY1(bVar11,bVar8)) goto code_r0x10107779;
code_r0x10107818:
      pbVar21 = pbVar22;
      if (bVar29) goto code_r0x10107890;
      if (bVar31) goto code_r0x10107861;
      pbVar1 = pbVar22 + 0x69;
      bVar11 = *pbVar1;
      *pbVar1 = *pbVar1 + (byte)in_AX;
      if (CARRY1(bVar11,(byte)in_AX)) goto code_r0x10107887;
      puVar2 = (uint *)(pbVar22 + 0x58);
      iVar20 = ((uint)pbVar22 & 3) - (*puVar2 & 3);
      *puVar2 = *puVar2 + (uint)(0 < iVar20) * iVar20;
      bVar29 = (byte)((uint)in_AX >> 8) < in_BX[(int)pbVar22];
      in_BX = in_BX + 1;
      unaff_SI = pbVar22 + 2;
      out(*(undefined2 *)pbVar22,in_DX);
      pbVar14 = in_BX;
      pbVar19 = pbVar18;
      pbVar22 = unaff_SI;
      pbVar13 = pbVar33;
      unaff_DI = pbVar24;
      pbVar21 = (byte *)ppbVar15;
      if (in_BX == (byte *)0x0) goto code_r0x1010782b;
      goto code_r0x10107897;
    }
    in_DX = in_DX + 1;
    uVar23 = *(uint *)(in_BX + (int)pbVar21);
    in_CX = (byte *)CONCAT11((byte)((uint)pbVar12 >> 8) ^ bRam10184d54,(char)pbVar12);
    bStack_8 = (byte)((uint)in_AX >> 8);
    in_BX[(int)pbVar21] = in_BX[(int)pbVar21] + bVar8;
    pbVar12 = (byte *)((uint)unaff_DI ^ uVar23 ^ *(uint *)(in_AX + (int)pbVar21));
    out(*pbVar21,in_DX);
    unaff_DI = (byte *)((char *)s_Windows_1018_005a + 3);
    pbVar1 = unaff_SI + 0x65;
    bVar11 = *pbVar1;
    *pbVar1 = *pbVar1 + bStack_8;
    pbVar14 = in_AX;
    if (!CARRY1(bVar11,bStack_8) && *pbVar1 != 0) {
      puVar2 = (uint *)(pbVar12 + 0x3d);
      *puVar2 = *puVar2 + (uint)(0 < (int)-(*puVar2 & 3)) * -(*puVar2 & 3);
      (in_AX + (int)pbVar12)[100] = (in_AX + (int)pbVar12)[100] + bVar8;
      pbVar1 = unaff_SI + 0x65;
      *pbVar1 = *pbVar1 & bVar8;
      pbVar18 = in_AX;
      pbVar24 = unaff_DI;
      ppbVar15 = (byte **)CONCAT11(uStack_5,bVar3);
      if (*pbVar1 != 0) goto code_r0x10107756;
code_r0x101077bf:
      pbVar18 = unaff_BP + -1;
      bStack_a = (byte)in_AX;
      bStack_9 = (byte)((uint)in_AX >> 8);
      in_AX = (byte *)0x0;
      bVar31 = SBORROW2((int)in_CX,1);
      bVar29 = in_CX + -1 == (byte *)0x0;
      in_CX = in_CX + -1;
      in_BX = pbVar14;
      pbVar22 = (byte *)(((uint)unaff_SI ^ *(uint *)(pbVar18 + (int)unaff_SI)) - 1);
      pbVar27 = &bStack_10;
      pbStack_c = pbVar12;
      goto code_r0x10107818;
    }
    pbVar24 = unaff_SI + 2;
    out(*(undefined2 *)unaff_SI,in_DX);
    bStack_9 = bVar8;
    pbVar21 = (byte *)CONCAT11(uStack_5,bVar3);
code_r0x101077b1:
    pbVar1 = unaff_BP + 0x6f;
    *pbVar1 = *pbVar1 + (char)in_AX;
    unaff_SI = pbVar24 + 1;
    out(*pbVar24,in_DX);
    if (*pbVar1 != 0) {
      (unaff_BP + (int)pbVar12)[0x68] = (unaff_BP + (int)pbVar12)[0x68] + (char)((uint)in_DX >> 8);
      in_AX = (byte *)((uint)in_AX & 0x4554);
      pbVar24 = unaff_DI;
      ppbVar15 = (byte **)pbVar21;
      goto code_r0x101077bf;
    }
    pbVar27 = pbVar12 + 1;
    bVar11 = in(in_DX);
    *pbVar12 = bVar11;
    pbVar18 = unaff_BP;
code_r0x1010782b:
    in_BX = pbVar32;
    pbVar1 = pbVar18 + 0x6f;
    bVar11 = (byte)((uint)in_CX >> 8);
    *pbVar1 = *pbVar1 & bVar11;
    pbVar32 = in_BX;
    pbVar24 = unaff_DI;
    if (*pbVar1 == 0) {
      in_CX = (byte *)CONCAT11(bVar11 - (char)DAT_1018_002a,(char)in_CX);
code_r0x10107855:
      (pbVar18 + (int)pbVar27)[0x3a] = (pbVar18 + (int)pbVar27)[0x3a] + (char)in_AX;
      cRam10182500 = cRam10182500 + (char)((uint)in_CX >> 8);
      pbVar18[(int)pbVar27] = pbVar18[(int)pbVar27] ^ (byte)((uint)in_DX >> 8);
      pbVar14[(int)unaff_SI] = pbVar14[(int)unaff_SI] + (char)in_AX;
      pbVar18 = (byte *)(*(int *)(unaff_SI + 0x66) * 0x4520);
      pbVar12 = (byte *)(byte *)((long)*(int *)(unaff_SI + 0x3b) * 0x2520);
      bVar29 = (byte *)(long)(int)pbVar12 != (byte *)((long)*(int *)(unaff_SI + 0x3b) * 0x2520);
      pbVar22 = pbVar27;
      goto code_r0x1010786e;
    }
    pbVar18 = (byte *)(*(int *)(pbVar18 + 0x73) * 0x6174);
    bVar11 = in(in_DX);
    *pbVar27 = bVar11;
    pbVar19 = pbVar27 + 2;
    bVar11 = in(in_DX);
    pbVar27[1] = bVar11;
    pbVar9 = (byte *)CONCAT11((char)((uint)in_AX >> 8),(byte)in_AX - 0x20);
    if ((byte)in_AX < 0x20) goto code_r0x1010792a;
    pbVar12 = unaff_SI + 2;
    out(*(undefined2 *)unaff_SI,in_DX);
    in_AX = (byte *)((uint)pbVar9 & 0x2e64);
    pbVar1 = pbVar19;
    bVar10 = (byte)((uint)in_AX >> 8);
    bVar29 = CARRY1(*pbVar1,bVar10);
    bVar11 = *pbVar1;
    *pbVar1 = *pbVar1 + bVar10;
    bVar6 = *pbVar1;
    bVar8 = *pbVar1;
    pbVar22 = pbVar27 + 3;
    bVar3 = in(in_DX);
    *pbVar19 = bVar3;
    if (bVar8 != 0 && SCARRY1(bVar11,bVar10) == (char)bVar6 < '\0') goto code_r0x1010786e;
    pbVar27 = pbVar27 + 4;
    bVar3 = in(in_DX);
    *pbVar22 = bVar3;
    pbVar28 = param_3;
    pbVar22 = param_2;
    pbVar13 = param_1;
    pbVar19 = pbStack_4;
    if (bVar8 != 0 && SCARRY1(bVar11,bVar10) == (char)bVar6 < '\0') goto code_r0x10107870;
    if (bVar29) {
      unaff_SI[0x2c] = unaff_SI[0x2c] + (char)pbVar14;
      in_AX = (byte *)CONCAT11(bVar10,(char)in_AX - pbVar14[(int)pbVar12]);
      unaff_SI = pbVar12;
      goto code_r0x10107855;
    }
    puVar2 = (uint *)(pbVar14 + (int)pbVar27 + 100);
    *puVar2 = *puVar2 + (uint)(0 < (int)-(*puVar2 & 3)) * -(*puVar2 & 3);
    param_1 = in_AX;
  }
  *pbVar27 = *pbVar27 + (char)((uint)param_1 >> 8);
  pbVar24 = pbVar12 + -1;
  uVar23 = ((uint)param_1 | 10) & 0x5f5c;
  cStack_19 = (char)((uint)pbVar14 >> 8);
  uStack_20._0_1_ = (byte)uVar23;
  bVar11 = (byte)uStack_20;
  uStack_20._1_1_ = (byte)(uVar23 >> 8);
  uStack_20 = (char *)(CONCAT11(uStack_20._1_1_,(char)((uint)param_1 | 10)) & 0xff5c);
  pbVar1 = pbVar14 + (int)pbVar24;
  bVar29 = CARRY1(*pbVar1,bVar11);
  *pbVar1 = *pbVar1 + bVar11;
  bVar11 = (byte)pbVar27;
  if (bVar29) {
    pbVar28 = pbStack_14;
    if (*pbVar1 != 0) {
      if (!bVar29) {
        bVar29 = false;
        goto code_r0x10107a27;
      }
      pbVar28 = (byte *)(uint)((byte)pbStack_14 ^ pbVar14[(int)uStack_20]);
      pbVar18[(int)uStack_20] = pbVar18[(int)uStack_20] + cStack_19;
      pbVar18[(int)pbVar24] = pbVar18[(int)pbVar24] + cStack_19;
      *uStack_20 = *uStack_20 + cStack_19;
      *pbVar24 = *pbVar24 + cStack_19;
      pbVar1 = pbVar18 + (int)pbVar24 + 0x75;
      bVar29 = CARRY1(*pbVar1,(byte)pbVar14);
      *pbVar1 = *pbVar1 + (byte)pbVar14;
      puVar2 = (uint *)(pbVar18 + (int)pbVar24 + 0x65);
      *puVar2 = *puVar2 + (uint)(0 < (int)-(*puVar2 & 3)) * -(*puVar2 & 3);
    }
    cVar7 = (char)pbVar28;
    if (!bVar29) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    cRam10183700 = cRam10183700 + cStack_19;
    pbVar12 = pbVar14;
    pbVar28 = pbVar24;
    pbVar24 = pbStack_14;
    pbVar14 = (byte *)CONCAT11(bStack_9,bStack_a);
  }
  else {
    iVar20 = (int)((long)*(int *)(uStack_20 + 0x65) * 0x6e49);
    out(*(undefined4 *)uStack_20,pbVar14);
    if ((long)iVar20 == (long)*(int *)(uStack_20 + 0x65) * 0x6e49) {
      pcVar25 = uStack_20 + 5;
      out(uStack_20[4],pbVar14);
      pbVar28 = pbVar24;
    }
    else {
      pbVar28 = pbVar12 + -2;
      pbVar14 = pbVar14 + -1;
      iVar20 = iVar20 + 2;
      pcVar25 = uStack_20 + 3;
      pbVar12[0x4c] = pbVar12[0x4c] + bVar11;
      pbStack_4 = pbVar24;
      pbVar33 = (byte *)register0x00000010;
    }
    pcVar26 = pcVar25 + -1;
    bVar11 = bVar11 + 1;
    pbVar18 = (byte *)(iVar20 + 3);
    pcVar25[0x30] = pcVar25[0x30] + cStack_19;
    pbVar1 = pbVar14 + (int)pcVar26;
    bVar8 = (byte)&pbStack_c;
    *pbVar1 = *pbVar1 + bVar8;
    if (*pbVar1 == 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    pbVar14[(int)pcVar26] = pbVar14[(int)pcVar26] + bVar8;
    if ((CONCAT11((char)((uint)&pbStack_c >> 8),bVar8 ^ pbVar14[(int)pcVar26]) ^
        *(uint *)(pbVar14 + (int)pcVar26)) != 0x5300) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    puVar2 = (uint *)(pbVar28 + 0x74);
    *puVar2 = *puVar2 + (uint)(0 < (int)-(*puVar2 & 3)) * -(*puVar2 & 3);
    *pbVar14 = *pbVar14 + cStack_19;
    cVar7 = '\0';
    pbVar12 = pbVar14;
    pbVar28 = pbVar28 + 1;
    pbVar24 = abStack_12;
    pbVar14 = &bStack_8;
  }
  pbVar18[0x61] = pbVar18[0x61] + cVar7;
  pbVar1 = pbVar12 + (int)pbVar28 + 0x6e;
  bVar8 = *pbVar1;
  *pbVar1 = *pbVar1 + bVar11;
  bVar29 = *pbVar1 == 0;
  if (!CARRY1(bVar8,bVar11)) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
code_r0x10107a27:
  bVar11 = in(pbVar14);
  *pbVar24 = bVar11;
  bVar11 = in(pbVar14);
  pbVar24[1] = bVar11;
  if (bVar29) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  out(*(undefined2 *)pbVar33,param_3);
  out(pbVar33[2],param_3);
  pbVar33[0x68] = pbVar33[0x68] & (byte)((uint)param_3 >> 8);
  pbVar1 = param_2 + (int)pbStack_4 + 0x62;
  *pbVar1 = *pbVar1 & param_5._1_1_;
  bVar11 = *pbVar1;
  out(pbVar33[3],param_3);
  out(*(undefined2 *)(pbVar33 + 4),param_3);
  uVar4 = in(param_11);
  *param_6 = uVar4;
  uVar4 = in(param_11);
  param_6[1] = uVar4;
  if ((char)bVar11 < '\0') {
    *(char *)(param_10 + param_7) = *(char *)(param_10 + param_7) + param_13;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


