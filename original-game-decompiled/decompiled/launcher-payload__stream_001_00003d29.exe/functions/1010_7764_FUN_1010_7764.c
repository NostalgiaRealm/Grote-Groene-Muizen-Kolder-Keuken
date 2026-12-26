
/* ==== FUN_1010_7764 @ 1010:7764 ==== 
 * signature: undefined FUN_1010_7764(void)
 * body: 1010:7764-1010:776f
 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x10107a36) overlaps instruction at (ram,0x10107a33)
    */
/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: Removing unreachable block (ram,0x10107aad) */
/* WARNING: Removing unreachable block (ram,0x10107956) */
/* WARNING: Removing unreachable block (ram,0x101077d7) */
/* WARNING: Removing unreachable block (ram,0x101077e2) */
/* WARNING: Removing unreachable block (ram,0x101077e9) */
/* WARNING: Removing unreachable block (ram,0x1010782d) */
/* WARNING: Removing unreachable block (ram,0x1010785c) */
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
/* WARNING: Removing unreachable block (ram,0x1010794b) */
/* WARNING: Heritage AFTER dead removal. Example location: s0x0000 : 0x101078b4 */
/* WARNING: Removing unreachable block (ram,0x101078b4) */
/* WARNING: Removing unreachable block (ram,0x101078c4) */
/* WARNING: Removing unreachable block (ram,0x1010791c) */
/* WARNING: Removing unreachable block (ram,0x101078cc) */
/* WARNING: Removing unreachable block (ram,0x1010793d) */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_1010_7764(byte *param_1,byte *param_2,int param_3,byte *param_4,undefined2 param_5,
                  undefined2 param_6,undefined1 *param_7,int param_8,undefined2 param_9,
                  undefined2 param_10,int param_11,undefined2 param_12,undefined2 param_13,
                  char param_14)

{
  uint *puVar1;
  byte bVar2;
  byte *pbVar3;
  byte bVar4;
  undefined1 uVar5;
  undefined2 uVar6;
  int iVar7;
  byte bVar8;
  char cVar9;
  byte bVar10;
  uint in_AX;
  byte bVar12;
  byte *pbVar11;
  byte bVar13;
  byte bVar14;
  int in_CX;
  byte *in_DX;
  byte **in_BX;
  byte *pbVar15;
  byte *unaff_BP;
  byte *pbVar16;
  int iVar17;
  int unaff_SI;
  byte *pbVar18;
  byte *pbVar19;
  uint uVar20;
  byte *pbVar21;
  char *pcVar22;
  char *pcVar23;
  int unaff_DI;
  byte *pbVar24;
  byte *pbVar25;
  byte *pbVar26;
  undefined2 unaff_ES;
  undefined2 unaff_SS;
  undefined2 in_FS;
  undefined2 in_GS;
  bool bVar27;
  bool bVar28;
  bool bVar29;
  byte *in_stack_00000000;
  byte in_stack_00000042;
  undefined4 in_stack_00000062;
  byte abStack_20 [2];
  undefined2 uStack_1e;
  undefined1 uStack_1a;
  undefined1 uStack_19;
  undefined1 uStack_18;
  char cStack_17;
  byte *pbStack_14;
  byte abStack_12 [8];
  byte *apbStack_a [4];
  undefined2 in_stack_0000fffe;
  
  pbVar25 = (byte *)(uint)uStack_1e._1_1_;
  pbVar21 = (byte *)CONCAT11(abStack_12[1],abStack_12[0]);
  apbStack_a[2] = (byte *)(apbStack_a + 3);
  *(byte *)((int)in_BX + unaff_SI + 1) = *(byte *)((int)in_BX + unaff_SI + 1) + (char)in_AX;
  pbVar24 = (byte *)(unaff_DI + -1);
  *(byte *)((int)in_BX + unaff_SI + 2) = *(byte *)((int)in_BX + unaff_SI + 2) + (char)in_AX;
  out(*(undefined2 *)(unaff_SI + 3),in_DX);
  apbStack_a[3] = (byte *)(unaff_SI + 6);
  out(*(undefined1 *)(unaff_SI + 5),in_DX);
  bVar14 = (byte)param_1;
  bVar12 = (byte)((uint)param_4 >> 8);
  pbVar11 = (byte *)(in_AX & 0x5c73);
  pbVar15 = (byte *)in_BX;
  if ((undefined2 *)(unaff_SI + 3) == (undefined2 *)0x0) {
code_r0x101077eb:
    unaff_BP = (byte *)(*(int *)(apbStack_a[3] + 0x65) * 0x3d73);
    pbVar11 = (byte *)((uint)pbVar11 & 0xa64);
    pbVar3 = unaff_BP + (int)apbStack_a[3] + 0x75;
    bVar10 = *pbVar3;
    *pbVar3 = *pbVar3 + (byte)pbVar11;
    bVar27 = true;
    pbVar19 = apbStack_a[3];
    if (CARRY1(bVar10,(byte)pbVar11)) goto code_r0x1010786e;
code_r0x101077fb:
    bVar8 = (byte)pbVar11 | pbVar15[(int)apbStack_a[3]];
    pbVar11 = (byte *)CONCAT11((char)((uint)pbVar11 >> 8),bVar8);
    pbVar3 = apbStack_a[3] + 0x69;
    bVar10 = *pbVar3;
    *pbVar3 = *pbVar3 + bVar8;
    if (CARRY1(bVar10,bVar8)) {
      pbVar25 = (byte *)((uint)pbVar11 & 0xd73);
      iVar17 = in_CX;
      pbVar26 = in_DX;
      param_1 = pbVar15;
      pbVar16 = unaff_BP;
code_r0x10107870:
      pbVar11 = (byte *)CONCAT11((char)((uint)pbVar25 >> 8),
                                 (byte)pbVar25 | (pbVar16 + (int)apbStack_a[3])[0x61]);
      puVar1 = (uint *)(pbVar16 + (int)pbVar24 + 0x75);
      iVar7 = ((uint)pbVar16 & 3) - (*puVar1 & 3);
      *puVar1 = *puVar1 + (uint)(0 < iVar7) * iVar7;
      bVar29 = SCARRY2((int)param_1,1);
      pbVar15 = param_1 + 1;
      in_CX = iVar17;
      in_DX = pbVar26;
      unaff_BP = pbVar16;
      pbVar19 = apbStack_a[3];
      in_BX = (byte **)pbVar24;
code_r0x10107879:
      pbVar18 = pbVar19 + 2;
      out(*(undefined2 *)pbVar19,in_DX);
      if (!bVar29) {
        pbVar11 = (byte *)((uint)pbVar11 & 0xd73);
code_r0x10107881:
        apbStack_a[2] = (byte *)(apbStack_a + 2);
        pbVar11 = (byte *)CONCAT11((char)((uint)pbVar11 >> 8),(byte)pbVar11 | pbVar15[(int)pbVar18])
        ;
        (pbVar15 + (int)pbVar18)[0x41] = (pbVar15 + (int)pbVar18)[0x41] + (char)in_DX;
code_r0x10107887:
        apbStack_a[3] = pbVar18;
        cVar9 = (char)(pbVar11 + -1);
        pbVar15[(int)apbStack_a[3]] = pbVar15[(int)apbStack_a[3]] + cVar9;
        pbVar11 = (byte *)CONCAT11((char)((uint)(pbVar11 + -1) >> 8),
                                   cVar9 - pbVar15[(int)apbStack_a[3]]);
        pbVar24 = (byte *)in_BX;
code_r0x1010788e:
        pbVar15[(int)apbStack_a[3]] = pbVar15[(int)apbStack_a[3]] & (byte)pbVar11;
        pbVar18 = apbStack_a[3];
        in_BX = (byte **)pbVar24;
code_r0x10107890:
        pbVar11 = (byte *)((uint)pbVar11 & 0x2563);
        pbVar3 = (byte *)in_BX;
        bVar10 = (byte)((uint)pbVar11 >> 8);
        bVar27 = CARRY1(*pbVar3,bVar10);
        *pbVar3 = *pbVar3 + bVar10;
        goto code_r0x10107897;
      }
code_r0x101078f5:
      pbVar15[(int)pbVar18] = pbVar15[(int)pbVar18] + (char)pbVar11;
      apbStack_a[2] = unaff_BP + 1;
      pbVar24 = pbVar11;
      pbStack_14 = in_DX;
      pbVar15 = pbVar15 + -1;
      in_DX = pbVar18;
      apbStack_a[1] = (byte *)in_BX;
code_r0x101078fa:
      uVar20 = (uint)(in_DX + -1) ^ *(uint *)(apbStack_a[2] + 1 + (int)(in_DX + -1));
      cVar9 = (char)pbVar24;
      pbVar15[uVar20] = pbVar15[uVar20] + cVar9;
      pbVar21 = (byte *)(uVar20 ^ *(uint *)(apbStack_a[2] + 1 + uVar20));
      pbVar15[(int)pbVar21] = pbVar15[(int)pbVar21] + cVar9;
      unaff_BP = apbStack_a[2] + 2;
      pbVar25 = (byte *)((int)in_BX + -1);
      pbVar18 = pbVar21 + -1;
      (pbVar15 + (int)pbVar18)[0x41] = (pbVar15 + (int)pbVar18)[0x41] + (char)pbStack_14;
      uStack_19 = SUB21(pbVar15,0);
      uStack_18 = (undefined1)((uint)pbVar15 >> 8);
      pbVar26 = (byte *)((int)in_BX + -2);
      uStack_1e._0_1_ = (byte)((uint)pbStack_14 >> 8);
      pbVar15[(int)pbVar18] = pbVar15[(int)pbVar18] + cVar9;
      in_DX = pbStack_14;
      uStack_1a = uStack_18;
code_r0x1010792a:
      pbVar19 = pbVar26 + -1;
      (pbVar15 + -1)[(int)pbVar18] = (pbVar15 + -1)[(int)pbVar18] + (char)pbVar24;
      apbStack_a[0] = abStack_20;
      (unaff_BP + (int)(pbVar18 + -3))[0x65] =
           (unaff_BP + (int)(pbVar18 + -3))[0x65] + (char)((uint)in_DX >> 8);
      out(pbVar18[-3],in_DX);
      uStack_1e._1_1_ = (byte)pbVar25;
      unaff_BP = (byte *)CONCAT11(uStack_1e._1_1_,(byte)uStack_1e);
      pbVar15 = (byte *)CONCAT11(uStack_19,uStack_1a);
      pbVar24 = (byte *)CONCAT11(cStack_17,uStack_18);
      param_2 = pbStack_14;
    }
    else {
      puVar1 = (uint *)(apbStack_a[3] + 0x58);
      iVar17 = ((uint)apbStack_a[3] & 3) - (*puVar1 & 3);
      bVar28 = 0 < iVar17;
      *puVar1 = *puVar1 + (uint)bVar28 * iVar17;
      pbVar18 = apbStack_a[3];
      in_BX = (byte **)pbVar24;
      apbStack_a[3] = in_DX;
code_r0x10107809:
      bVar10 = (byte)pbVar11;
      if (bVar28) {
        pbVar15[(int)pbVar18] = pbVar15[(int)pbVar18] + bVar10;
        in_CX = in_CX + 1;
        goto code_r0x10107881;
      }
      pbVar3 = pbVar18 + 0x69;
      bVar27 = CARRY1(*pbVar3,bVar10);
      bVar29 = SCARRY1(*pbVar3,bVar10);
      *pbVar3 = *pbVar3 + bVar10;
      apbStack_a[2] = pbVar15;
code_r0x10107812:
      pbVar19 = pbVar18;
      if (bVar27) goto code_r0x10107879;
      puVar1 = (uint *)(pbVar18 + 0x58);
      iVar17 = ((uint)pbVar18 & 3) - (*puVar1 & 3);
      bVar27 = 0 < iVar17;
      *puVar1 = *puVar1 + (uint)bVar27 * iVar17;
      apbStack_a[1] = pbVar15;
code_r0x10107818:
      if (bVar27) goto code_r0x10107890;
      if (bVar29) goto code_r0x10107861;
      pbVar3 = pbVar18 + 0x69;
      bVar10 = *pbVar3;
      *pbVar3 = *pbVar3 + (byte)pbVar11;
      if (CARRY1(bVar10,(byte)pbVar11)) goto code_r0x10107887;
      puVar1 = (uint *)(pbVar18 + 0x58);
      iVar17 = ((uint)pbVar18 & 3) - (*puVar1 & 3);
      *puVar1 = *puVar1 + (uint)(0 < iVar17) * iVar17;
      bVar27 = (byte)((uint)pbVar11 >> 8) < pbVar15[(int)pbVar18];
      pbVar15 = pbVar15 + 1;
      pbVar3 = pbVar18;
      pbVar18 = pbVar18 + 2;
      out(*(undefined2 *)pbVar3,in_DX);
      if (pbVar15 == (byte *)0x0) goto code_r0x1010782b;
code_r0x10107897:
      if (!bVar27) goto code_r0x101078f5;
      (unaff_BP + (int)in_BX)[0x45] = (unaff_BP + (int)in_BX)[0x45] + (char)in_CX;
      pbVar15[(int)(pbVar18 + -1)] = pbVar15[(int)(pbVar18 + -1)] + (char)pbVar11;
      out(*(undefined2 *)(pbVar18 + -1),in_DX);
      apbStack_a[1] = in_DX;
      pbVar15 = (byte *)register0x00000010;
      in_BX = (byte **)apbStack_a[0];
      if (-1 < (int)&param_2 + 1) {
        (apbStack_a[2] + (int)apbStack_a[0])[0x45] =
             (apbStack_a[2] + (int)apbStack_a[0])[0x45] + bVar14;
        pbVar24 = param_2;
        pbStack_14 = in_stack_00000000;
        goto code_r0x101078fa;
      }
      pbVar24 = in_stack_00000000;
      unaff_BP = apbStack_a[2];
      pbVar19 = in_DX;
      if (&stack0x0000 != (undefined1 *)0xfffb) {
        out(*(undefined2 *)in_DX,in_stack_00000000);
        unaff_BP = (byte *)(*(int *)(apbStack_a[2] + 0x73) * 0x7265);
        pbVar18 = (byte *)((uint)(in_DX + 2) ^ *(uint *)(unaff_BP + (int)(in_DX + 2)));
        pbVar11 = param_2;
        in_DX = in_stack_00000000;
        goto code_r0x101078f5;
      }
    }
    uVar6 = in(pbVar24);
    *(undefined2 *)apbStack_a[0] = uVar6;
    pbVar15[(int)pbVar19] = pbVar15[(int)pbVar19] + (char)param_2;
    in_BX = (byte **)(apbStack_a[0] + 3);
    bVar14 = in(pbVar24);
    apbStack_a[0][2] = bVar14;
    *(byte *)in_BX = *(byte *)in_BX & (byte)((uint)param_2 >> 8);
  }
  else {
    pbVar3 = apbStack_a[3];
    apbStack_a[3] = (byte *)(unaff_SI + 8);
    out(*(undefined2 *)pbVar3,in_DX);
    if ((in_AX & 0x73) == 0) {
      pbVar11 = (byte *)0x0;
      goto code_r0x101077fb;
    }
    out(in_stack_0000fffe,param_2);
    pbVar11 = param_4;
    in_CX = param_3;
    in_DX = param_2;
    pbVar15 = param_1;
    apbStack_a[3] = (byte *)register0x00000010;
    pbVar24 = (byte *)in_BX;
    apbStack_a[2] = (byte *)in_BX;
    if (&stack0x0000 == (undefined1 *)0x1) goto code_r0x101077eb;
    unaff_BP = (byte *)(in_stack_00000062._1_2_ * 0x776f);
    param_1[(int)register0x00000010] = param_1[(int)register0x00000010] + bVar12;
    pbVar18 = &stack0xffff;
    bVar27 = CARRY1(in_stack_00000042,bVar14);
    bVar29 = SCARRY1(in_stack_00000042,bVar14);
    bVar28 = (byte)(in_stack_00000042 + bVar14) == '\0';
    apbStack_a[2] = (byte *)(apbStack_a + 2);
    apbStack_a[3] = &stack0xfffe;
    if (!bVar28) goto code_r0x10107812;
    if (bVar27) {
      apbStack_a[2] = (byte *)(apbStack_a + 2);
      apbStack_a[3] = &stack0xfffe;
      if (!bVar28) goto code_r0x10107809;
code_r0x10107861:
      unaff_BP[0x69] = unaff_BP[0x69] + (byte)pbVar11;
      pbVar24 = (byte *)((int)in_BX + 1);
      bVar10 = in(in_DX);
      *(byte *)in_BX = bVar10;
      *(byte *)((int)in_BX + 0x65) = *(byte *)((int)in_BX + 0x65) & (byte)pbVar11;
      pbVar19 = (byte *)(byte *)((long)*(int *)(pbVar18 + 0x3a) * 0x2520);
      bVar27 = (byte *)(long)(int)pbVar19 != (byte *)((long)*(int *)(pbVar18 + 0x3a) * 0x2520);
code_r0x1010786e:
      apbStack_a[3] = pbVar19;
      pbVar25 = pbVar11;
      iVar17 = in_CX;
      pbVar26 = in_DX;
      param_1 = pbVar15;
      pbVar16 = unaff_BP;
      if (bVar27) goto code_r0x10107870;
      *pbVar24 = *pbVar24 & (byte)((uint)pbVar11 >> 8);
      goto code_r0x1010788e;
    }
    out((byte)((uint)in_stack_0000fffe >> 8),param_2);
    apbStack_a[3] = (byte *)register0x00000010;
    if (bVar28) goto code_r0x101077fb;
    unaff_BP = (byte *)(*(int *)(param_1 + 0x6e) * 0x465c);
    out(in_stack_00000000,param_2);
    out(bVar14,param_2);
    pbVar3 = unaff_BP + 0x6f;
    *pbVar3 = *pbVar3 + (char)param_4;
    pbVar18 = (byte *)&param_2;
    out(param_1._1_1_,param_2);
    if (*pbVar3 != 0) {
      (unaff_BP + (int)in_BX)[0x68] = (unaff_BP + (int)in_BX)[0x68] + (char)((uint)param_2 >> 8);
      unaff_BP = unaff_BP + -1;
      apbStack_a[2] = (byte *)((uint)param_4 & 0x554);
      pbVar18 = (byte *)(((uint)pbVar18 ^ *(uint *)(unaff_BP + (int)pbVar18)) - 1);
      pbVar21 = abStack_12 + 2;
      in_BX = apbStack_a + 2;
      pbStack_14 = (byte *)(apbStack_a + 2);
      pbVar11 = (byte *)0x0;
      bVar29 = SBORROW2(param_3,1);
      in_CX = param_3 + -1;
      bVar27 = in_CX == 0;
      apbStack_a[3] = &stack0xfffe;
      goto code_r0x10107818;
    }
    pbVar3 = (byte *)in_BX;
    in_BX = (byte **)((int)in_BX + 1);
    bVar10 = in(param_2);
    *pbVar3 = bVar10;
    apbStack_a[2] = (byte *)(apbStack_a + 2);
    apbStack_a[3] = &stack0xfffe;
code_r0x1010782b:
    pbVar3 = unaff_BP + 0x6f;
    bVar10 = (byte)((uint)in_CX >> 8);
    *pbVar3 = *pbVar3 & bVar10;
    if (*pbVar3 == 0) {
      in_CX = CONCAT11(bVar10 - (char)DAT_1018_002a,(char)in_CX);
code_r0x10107855:
      (unaff_BP + (int)in_BX)[0x3a] = (unaff_BP + (int)in_BX)[0x3a] + (char)pbVar11;
      cRam10182500 = cRam10182500 + (char)((uint)in_CX >> 8);
      unaff_BP[(int)in_BX] = unaff_BP[(int)in_BX] ^ (byte)((uint)in_DX >> 8);
      pbVar15[(int)pbVar18] = pbVar15[(int)pbVar18] + (char)pbVar11;
      unaff_BP = (byte *)(*(int *)(pbVar18 + 0x66) * 0x4520);
      pbVar19 = (byte *)(byte *)((long)*(int *)(pbVar18 + 0x3b) * 0x2520);
      bVar27 = (byte *)(long)(int)pbVar19 != (byte *)((long)*(int *)(pbVar18 + 0x3b) * 0x2520);
      pbVar24 = (byte *)in_BX;
      goto code_r0x1010786e;
    }
    unaff_BP = (byte *)(*(int *)(unaff_BP + 0x73) * 0x6174);
    bVar10 = in(in_DX);
    *(byte *)in_BX = bVar10;
    pbVar26 = (byte *)((int)in_BX + 2);
    bVar10 = in(in_DX);
    *(byte *)((int)in_BX + 1) = bVar10;
    pbVar24 = (byte *)CONCAT11((char)((uint)pbVar11 >> 8),(byte)pbVar11 - 0x20);
    if ((byte)pbVar11 < 0x20) goto code_r0x1010792a;
    pbVar19 = pbVar18 + 2;
    out(*(undefined2 *)pbVar18,in_DX);
    pbVar11 = (byte *)((uint)pbVar24 & 0x2e64);
    pbVar3 = pbVar26;
    bVar13 = (byte)((uint)pbVar11 >> 8);
    bVar27 = CARRY1(*pbVar3,bVar13);
    bVar10 = *pbVar3;
    *pbVar3 = *pbVar3 + bVar13;
    bVar8 = *pbVar3;
    bVar2 = *pbVar3;
    pbVar24 = (byte *)((int)in_BX + 3);
    bVar4 = in(in_DX);
    *pbVar26 = bVar4;
    if (bVar2 != 0 && SCARRY1(bVar10,bVar13) == (char)bVar8 < '\0') goto code_r0x1010786e;
    in_BX = (byte **)((int)in_BX + 4);
    bVar4 = in(in_DX);
    *pbVar24 = bVar4;
    pbVar25 = param_4;
    iVar17 = param_3;
    pbVar26 = param_2;
    pbVar16 = (byte *)register0x00000010;
    pbVar24 = apbStack_a[2];
    if (bVar2 != 0 && SCARRY1(bVar10,bVar13) == (char)bVar8 < '\0') goto code_r0x10107870;
    if (bVar27) {
      pbVar18[0x2c] = pbVar18[0x2c] + (char)pbVar15;
      pbVar11 = (byte *)CONCAT11(bVar13,(char)pbVar11 - pbVar15[(int)pbVar19]);
      pbVar18 = pbVar19;
      goto code_r0x10107855;
    }
    puVar1 = (uint *)(pbVar15 + (int)in_BX + 100);
    *puVar1 = *puVar1 + (uint)(0 < (int)-(*puVar1 & 3)) * -(*puVar1 & 3);
    param_2 = pbVar11;
  }
  *(byte *)in_BX = *(byte *)in_BX + (char)((uint)param_2 >> 8);
  pbVar24 = pbVar19 + -1;
  uVar20 = ((uint)param_2 | 10) & 0x5f5c;
  cStack_17 = (char)((uint)pbVar15 >> 8);
  uStack_1e._0_1_ = (byte)uVar20;
  bVar14 = (byte)uStack_1e;
  uStack_1e._1_1_ = (byte)(uVar20 >> 8);
  uStack_1e = (char *)(CONCAT11(uStack_1e._1_1_,(char)((uint)param_2 | 10)) & 0xff5c);
  pbVar3 = pbVar15 + (int)pbVar24;
  bVar27 = CARRY1(*pbVar3,bVar14);
  *pbVar3 = *pbVar3 + bVar14;
  bVar14 = (byte)in_BX;
  if (bVar27) {
    pbVar25 = pbVar21;
    if (*pbVar3 != 0) {
      if (!bVar27) {
        bVar27 = false;
        apbStack_a[1] = pbVar15;
        goto code_r0x10107a27;
      }
      pbVar25 = (byte *)(uint)(byte)((byte)pbVar21 ^ pbVar15[(int)uStack_1e]);
      unaff_BP[(int)uStack_1e] = unaff_BP[(int)uStack_1e] + cStack_17;
      unaff_BP[(int)pbVar24] = unaff_BP[(int)pbVar24] + cStack_17;
      *uStack_1e = *uStack_1e + cStack_17;
      *pbVar24 = *pbVar24 + cStack_17;
      pbVar3 = unaff_BP + (int)pbVar24 + 0x75;
      bVar27 = CARRY1(*pbVar3,(byte)pbVar15);
      *pbVar3 = *pbVar3 + (byte)pbVar15;
      puVar1 = (uint *)(unaff_BP + (int)pbVar24 + 0x65);
      iVar17 = ((uint)abStack_12 & 3) - (*puVar1 & 3);
      *puVar1 = *puVar1 + (uint)(0 < iVar17) * iVar17;
    }
    cVar9 = (char)pbVar25;
    if (!bVar27) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    cRam10183700 = cRam10183700 + cStack_17;
    pbVar11 = pbVar24;
    pbVar24 = pbVar21;
  }
  else {
    iVar17 = (int)((long)*(int *)(uStack_1e + 0x65) * 0x6e49);
    out(*(undefined4 *)uStack_1e,pbVar15);
    if ((long)iVar17 == (long)*(int *)(uStack_1e + 0x65) * 0x6e49) {
      pcVar22 = uStack_1e + 5;
      out(uStack_1e[4],pbVar15);
      pbVar21 = pbVar24;
      pbVar24 = (byte *)register0x00000010;
    }
    else {
      in_stack_00000000 = (byte *)&param_1;
      pbVar21 = pbVar19 + -2;
      pbVar15 = pbVar15 + -1;
      iVar17 = iVar17 + 2;
      pcVar22 = uStack_1e + 3;
      pbVar19[0x4c] = pbVar19[0x4c] + bVar14;
    }
    apbStack_a[1] = (byte *)(apbStack_a + 2);
    pcVar23 = pcVar22 + -1;
    bVar14 = bVar14 + 1;
    pbVar25 = abStack_12;
    unaff_BP = (byte *)(iVar17 + 3);
    pcVar22[0x30] = pcVar22[0x30] + cStack_17;
    pbVar3 = pbVar15 + (int)pcVar23;
    bVar10 = (byte)apbStack_a;
    *pbVar3 = *pbVar3 + bVar10;
    if (*pbVar3 == 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    pbVar15[(int)pcVar23] = pbVar15[(int)pcVar23] + bVar10;
    if ((CONCAT11((char)((uint)apbStack_a >> 8),bVar10 ^ pbVar15[(int)pcVar23]) ^
        *(uint *)(pbVar15 + (int)pcVar23)) != 0x5300) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    puVar1 = (uint *)(pbVar21 + 0x74);
    iVar17 = ((uint)abStack_12 & 3) - (*puVar1 & 3);
    *puVar1 = *puVar1 + (uint)(0 < iVar17) * iVar17;
    *pbVar15 = *pbVar15 + cStack_17;
    cVar9 = '\0';
    pbVar11 = pbVar21 + 1;
    register0x00000010 = (BADSPACEBASE *)pbVar24;
    pbVar24 = pbVar25 + 2;
  }
  unaff_BP[0x61] = unaff_BP[0x61] + cVar9;
  pbVar3 = pbVar15 + (int)pbVar11 + 0x6e;
  bVar10 = *pbVar3;
  *pbVar3 = *pbVar3 + bVar14;
  bVar27 = *pbVar3 == 0;
  if (!CARRY1(bVar10,bVar14)) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
code_r0x10107a27:
  bVar14 = in(apbStack_a[1]);
  *pbVar24 = bVar14;
  bVar14 = in(apbStack_a[1]);
  pbVar24[1] = bVar14;
  if (bVar27) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  out(*(undefined2 *)in_stack_00000000,param_4);
  out(in_stack_00000000[2],param_4);
  in_stack_00000000[0x68] = in_stack_00000000[0x68] & bVar12;
  pbVar3 = (byte *)((int)register0x00000010 + param_3 + 0x62);
  *pbVar3 = *pbVar3 & param_6._1_1_;
  bVar12 = *pbVar3;
  out(in_stack_00000000[3],param_4);
  out(*(undefined2 *)(in_stack_00000000 + 4),param_4);
  uVar5 = in(param_12);
  *param_7 = uVar5;
  uVar5 = in(param_12);
  param_7[1] = uVar5;
  if ((char)bVar12 < '\0') {
    *(char *)(param_11 + param_8) = *(char *)(param_11 + param_8) + param_14;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


