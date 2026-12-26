
/* ==== FUN_1000_b1ec @ 1000:b1ec ==== 
 * signature: undefined FUN_1000_b1ec(void)
 * body: 1000:b1ec-1000:b1f3
 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x1000b8c4) overlaps instruction at (ram,0x1000b8c2)
    */
/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: Removing unreachable block (ram,0x1000b8c2) */
/* WARNING: Removing unreachable block (ram,0x1000b7a2) */
/* WARNING: Removing unreachable block (ram,0x1000b7a4) */
/* WARNING: Removing unreachable block (ram,0x1000b696) */
/* WARNING: Removing unreachable block (ram,0x1000b4e9) */
/* WARNING: Removing unreachable block (ram,0x1000b433) */
/* WARNING: Removing unreachable block (ram,0x1000b8b7) */
/* WARNING: Removing unreachable block (ram,0x1000b90d) */
/* WARNING: Removing unreachable block (ram,0x1000b768) */
/* WARNING: Removing unreachable block (ram,0x1000b709) */
/* WARNING: Removing unreachable block (ram,0x1000b3c9) */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_1000_b1ec(undefined2 param_1,undefined1 param_2,undefined2 param_3,undefined2 param_4,
                  undefined2 param_5,undefined2 param_6,undefined2 param_7,undefined2 param_8,
                  uint *param_9,undefined2 *param_10,uint *param_11,undefined2 param_12,
                  undefined2 *param_13,byte *param_14,char param_15,uint *param_16)

{
  char *pcVar1;
  undefined1 *puVar2;
  byte *pbVar3;
  uint *puVar4;
  undefined2 *puVar5;
  undefined1 uVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  uint uVar9;
  byte bVar11;
  byte bVar12;
  uint uVar10;
  byte bVar13;
  uint *in_EAX;
  char in_CL;
  byte bVar14;
  byte bVar15;
  byte *in_DX;
  char *pcVar16;
  undefined2 *in_BX;
  byte bVar21;
  undefined1 *puVar17;
  undefined1 *puVar18;
  char *pcVar19;
  char *pcVar20;
  byte *pbVar22;
  int unaff_BP;
  uint *puVar23;
  uint *puVar24;
  byte *pbVar25;
  int iVar26;
  int iVar27;
  undefined2 *unaff_SI;
  undefined2 *puVar28;
  undefined2 *puVar29;
  undefined2 *puVar30;
  byte *unaff_DI;
  byte *pbVar31;
  byte *pbVar32;
  byte *pbVar33;
  byte *pbVar34;
  undefined2 unaff_ES;
  undefined2 unaff_SS;
  undefined2 in_FS;
  undefined2 in_GS;
  long in_GS_OFFSET;
  bool in_CF;
  bool bVar35;
  char in_AF;
  bool bVar36;
  undefined1 in_stack_00000000;
  undefined1 in_stack_00000001;
  undefined1 uStack_e6;
  undefined1 uStack_e5;
  byte bStack_e3;
  byte bStack_e2;
  byte abStack_db [34];
  byte bStack_b9;
  byte bStack_b8;
  byte bStack_b7;
  byte bStack_b6;
  undefined1 uStack_71;
  undefined1 auStack_70 [5];
  undefined1 uStack_6b;
  char acStack_6a [10];
  byte abStack_60 [39];
  char cStack_39;
  byte abStack_29 [4];
  byte abStack_25 [8];
  undefined2 uStack_1d;
  byte *pbStack_1b;
  undefined2 uStack_19;
  undefined1 auStack_17 [4];
  undefined1 uStack_13;
  undefined1 uStack_12;
  undefined1 uStack_11;
  byte bStack_10;
  byte bStack_f;
  byte abStack_d [12];
  undefined1 uStack_1;
  
  bVar14 = (byte)param_4;
  pbVar25 = (byte *)CONCAT11(uStack_11,uStack_12);
  pbVar22 = (byte *)((uint)bStack_b9 << 8);
  pbVar33 = (byte *)((uint)abStack_d[0] << 8);
  pbVar34 = (byte *)(uint)abStack_d[1];
  puVar23 = (uint *)(unaff_BP + -1);
  if (in_CF) {
    uVar8 = (undefined2)((ulong)in_EAX >> 0x10);
    puVar29 = (undefined2 *)CONCAT11((undefined1)param_1,in_stack_00000001);
    puVar23 = (uint *)CONCAT11(param_2,param_1._1_1_);
    in_BX = (undefined2 *)CONCAT11((byte)param_4,param_3._1_1_);
    in_DX = (byte *)CONCAT11((undefined1)param_5,param_4._1_1_);
    in_EAX = (uint *)CONCAT22(uVar8,(uint *)CONCAT11((undefined1)param_7,param_6._1_1_));
    unaff_SI = (undefined2 *)((int)puVar29 + 1);
    out(*(undefined1 *)puVar29,in_DX);
    unaff_DI = (byte *)CONCAT11(in_stack_00000000,uStack_1);
    if (&stack0x0000 != (undefined1 *)0x1) goto code_r0x1000b25d;
    *(char *)(in_GS_OFFSET + (long)in_EAX) = *(char *)(in_GS_OFFSET + (long)in_EAX) + param_6._1_1_;
    in_EAX = (uint *)((ulong)CONCAT22(uVar8,(uint *)CONCAT11((undefined1)param_7,param_6._1_1_)) |
                     10);
    *(byte *)(puVar29 + 0x2a) = *(char *)(puVar29 + 0x2a) + param_3._1_1_;
    param_5._1_1_ = param_7._1_1_ + -2;
    *(char *)((int)puVar23 + 0x47) = *(char *)((int)puVar23 + 0x47) + (byte)param_4;
    unaff_DI = in_DX + 1;
    pbVar31 = (byte *)(CONCAT11(in_stack_00000000,uStack_1) ^ *(uint *)((int)in_BX + (int)puVar29));
    puVar24 = (uint *)((uint)puVar23 ^ uRam10084d54);
    puVar23 = (uint *)in_EAX;
    param_4._0_1_ = (byte)in_EAX;
    pbVar3 = (byte *)((int)in_BX + (int)puVar29);
    bVar11 = *pbVar3;
    *pbVar3 = *pbVar3 + (byte)param_4;
    in_DX = unaff_DI;
    if (CARRY1(bVar11,(byte)param_4) || *pbVar3 == 0) goto code_r0x1000b289;
    puVar4 = (uint *)(pbVar31 + 0x3d);
    *puVar4 = *puVar4 + (uint)(0 < (int)-(*puVar4 & 3)) * -(*puVar4 & 3);
    ((byte *)((int)puVar24 + (int)pbVar31))[0x33] =
         ((byte *)((int)puVar24 + (int)pbVar31))[0x33] + param_3._1_1_;
    pbVar3 = (byte *)((int)puVar29 + 0x69);
    bVar11 = (byte)unaff_DI;
    bVar35 = CARRY1(*pbVar3,bVar11);
    *pbVar3 = *pbVar3 + bVar11;
    pbVar32 = pbVar31 + 2;
    uVar7 = in(unaff_DI);
    *(undefined2 *)pbVar31 = uVar7;
    unaff_SI = puVar29;
    in_CL = param_5._1_1_;
    if (!bVar35) {
code_r0x1000b254:
      puVar4 = (uint *)((int)unaff_SI + 0x65);
      iVar27 = ((uint)unaff_SI & 3) - (*puVar4 & 3);
      *puVar4 = *puVar4 + (uint)(0 < iVar27) * iVar27;
      puVar23 = puVar24;
      unaff_DI = pbVar32;
      param_5._1_1_ = in_CL;
      if (bVar35) goto code_r0x1000b279;
code_r0x1000b25d:
      unaff_DI[0x73] = unaff_DI[0x73] + param_5._1_1_;
      *in_EAX = *in_EAX ^ (uint)unaff_SI;
      *(byte *)((int)in_BX + (int)unaff_SI) =
           *(byte *)((int)in_BX + (int)unaff_SI) ^ (byte)((uint)in_DX >> 8);
      ((byte *)((int)puVar23 + (int)unaff_DI))[0x54] =
           ((byte *)((int)puVar23 + (int)unaff_DI))[0x54] + (char)in_DX;
      bVar14 = param_5._1_1_ + 1;
      ((byte *)((int)puVar23 + (int)unaff_DI))[0x4f] =
           ((byte *)((int)puVar23 + (int)unaff_DI))[0x4f] & (byte)in_EAX;
      puVar23 = (uint *)((int)puVar23 + -1);
      goto code_r0x1000b26f;
    }
    unaff_SI = (undefined2 *)((int)puVar29 + -1);
    if (!bVar35 && unaff_SI != (undefined2 *)0x0) {
      ((byte *)((int)puVar24 + (int)pbVar32))[0x65] =
           ((byte *)((int)puVar24 + (int)pbVar32))[0x65] & bVar11;
      puVar23 = puVar24;
      unaff_DI = pbVar32;
      goto code_r0x1000b25d;
    }
    out(*unaff_SI,unaff_DI);
    uVar7 = in(unaff_DI);
    *(undefined2 *)pbVar32 = uVar7;
    in_BX = (undefined2 *)CONCAT11(0x10,(undefined1)param_6);
    in_DX = (byte *)((uint)param_3._1_1_ << 8);
    in_EAX = (uint *)CONCAT22(uVar8,param_9);
    out(uRam1008005d,in_DX);
    if (cRam100800c7 != '\0') {
      bVar11 = (byte)param_9;
      *(byte *)((int)puVar23 + 0x6f) = *(byte *)((int)puVar23 + 0x6f) & bVar11;
      out((undefined1)uRam1008005e,in_DX);
      pbVar3 = (byte *)((int)puVar23 + 0x6f);
      bVar35 = CARRY1(*pbVar3,bVar11);
      *pbVar3 = *pbVar3 + bVar11;
      unaff_SI = (undefined2 *)0x60;
      out(uRam1008005e._1_1_,in_DX);
      if (*pbVar3 != 0) {
        pbVar32 = (byte *)0x7261;
        in_EAX = (uint *)CONCAT22(uVar8,param_16);
        in_DX = param_14;
        in_BX = param_13;
        puVar24 = param_11;
        unaff_SI = param_10;
        in_CL = param_15;
        goto code_r0x1000b254;
      }
      goto code_r0x1000b26f;
    }
    puVar29 = (undefined2 *)0x60;
    out(uRam1008005e,in_DX);
    bVar35 = true;
code_r0x1000b2af:
    uStack_11 = (undefined1)((uint)pbVar25 >> 8);
    uStack_12 = SUB21(pbVar25,0);
    abStack_d[1] = (byte)pbVar34;
    abStack_d[0] = (byte)((uint)pbVar33 >> 8);
    out(*(undefined1 *)puVar29,in_DX);
    puVar5 = puVar29 + 1;
    out(*(undefined1 *)((int)puVar29 + 1),in_DX);
    bVar11 = (byte)((uint)param_9 >> 8);
    bVar13 = (byte)((uint)in_BX >> 8);
    if (!bVar35) {
      bVar12 = *unaff_DI;
      bVar11 = bVar11 | *(byte *)((int)in_BX + (int)puVar5);
      *(byte *)((int)in_BX + (int)puVar5) = *(byte *)((int)in_BX + (int)puVar5) & bVar11;
      ((byte *)((int)in_BX + (int)unaff_DI))[0x44] =
           ((byte *)((int)in_BX + (int)unaff_DI))[0x44] & bVar14 & bVar12;
      *unaff_DI = *unaff_DI & bVar13;
      *(byte *)((int)in_BX + (int)unaff_DI) =
           *(byte *)((int)in_BX + (int)unaff_DI) & (byte)((uint)in_DX >> 8);
      param_9 = (uint *)(CONCAT11(bVar11,(char)param_9) | 0x200a);
      bVar11 = (byte)((uint)param_9 >> 8);
      *(byte *)((int)in_BX + (int)puVar5) = *(byte *)((int)in_BX + (int)puVar5) & bVar11;
      ((byte *)((int)puVar23 + (int)unaff_DI))[0x4c] =
           ((byte *)((int)puVar23 + (int)unaff_DI))[0x4c] & (byte)param_9;
      bVar14 = (bVar14 & bVar12) + 1;
      *unaff_DI = *unaff_DI & bVar13;
      *(byte *)((int)puVar23 + (int)puVar5) = *(byte *)((int)puVar23 + (int)puVar5) & bVar11;
      puVar23 = (uint *)((int)puVar23 + -1);
      auStack_17[0] = SUB21(in_BX,0);
      auStack_17._1_2_ = (int)&uStack_19 + 1;
      puVar28 = (undefined2 *)((int)puVar29 + 3);
      if ((int)puVar5 < -1) {
        *(byte *)((int)in_BX + (int)puVar28) = *(byte *)((int)in_BX + (int)puVar28) & bVar11;
        *(byte *)((int)in_BX + (int)puVar28) = *(byte *)((int)in_BX + (int)puVar28) & bVar11;
        goto code_r0x1000b31e;
      }
      puVar30 = (undefined2 *)((int)puVar29 + 5);
      out(*puVar28,in_DX);
      pbVar3 = unaff_DI;
      unaff_DI = unaff_DI + 2;
      uVar8 = in(in_DX);
      *(undefined2 *)pbVar3 = uVar8;
      if (!SCARRY2((int)puVar5,1)) {
        out(*(undefined1 *)puVar30,in_DX);
        puVar30 = (undefined2 *)((int)puVar29 + 7);
        out(*(undefined1 *)(puVar29 + 3),in_DX);
        if (puVar28 != (undefined2 *)0x0) {
          uStack_19 = in_BX;
          if (-2 < (int)(auStack_17 + 1)) goto code_r0x1000b2e3;
          goto code_r0x1000b318;
        }
        goto code_r0x1000b329;
      }
      goto code_r0x1000b34a;
    }
    *(byte *)((int)in_BX + (int)puVar5) = *(byte *)((int)in_BX + (int)puVar5) & bVar11;
    *(byte *)((int)in_BX + (int)puVar5) = *(byte *)((int)in_BX + (int)puVar5) & bVar11;
    *(byte *)((int)in_BX + (int)puVar5) = *(byte *)((int)in_BX + (int)puVar5) & bVar11;
    puVar30 = (undefined2 *)((int)puVar29 + 1);
    bVar14 = bVar14 + 1;
code_r0x1000b2e3:
    *(byte *)((int)puVar23 + (int)puVar30) =
         *(byte *)((int)puVar23 + (int)puVar30) ^ (byte)((uint)param_9 >> 8);
    bVar11 = (byte)(((uint)param_9 | 0x200a) >> 8);
    *(byte *)((int)in_BX + (int)puVar30) = *(byte *)((int)in_BX + (int)puVar30) & bVar11;
    ((byte *)((int)puVar23 + (int)unaff_DI))[0x54] =
         ((byte *)((int)puVar23 + (int)unaff_DI))[0x54] & (byte)in_DX;
    pbVar34 = abStack_25 + 4;
    ((byte *)((int)in_BX + (int)unaff_DI))[0x54] =
         ((byte *)((int)in_BX + (int)unaff_DI))[0x54] & (byte)((uint)param_9 | 0x200a);
    pbVar33 = abStack_29;
    bVar11 = bVar11 | 0x20;
    *(byte *)((int)in_BX + (int)puVar30) = *(byte *)((int)in_BX + (int)puVar30) & bVar11;
    *(byte *)((int)in_BX + (int)puVar30) = *(byte *)((int)in_BX + (int)puVar30) & bVar11;
    *(byte *)(puVar23 + 0x21) = (byte)puVar23[0x21] & bVar14;
    *unaff_DI = *unaff_DI & bVar13;
    pbVar3 = (byte *)((int)puVar23 + 1 + (int)puVar30);
    *pbVar3 = *pbVar3 & bVar11;
    puVar30 = (undefined2 *)((int)puVar23 + 1);
    out((char)*puVar23,in_DX);
    if ((int)puVar23 + 1 == 1) {
      in_BX = (undefined2 *)CONCAT11(uStack_12,uStack_13);
      in_DX = (byte *)CONCAT11(bStack_10,uStack_11);
      param_9 = (uint *)CONCAT11(abStack_d[1],abStack_d[0]);
      puVar4 = (uint *)((int)uStack_19 + 0x75);
      iVar27 = ((uint)uStack_19 & 3) - (*puVar4 & 3);
      *puVar4 = *puVar4 + (uint)(0 < iVar27) * iVar27;
      puVar23 = (uint *)auStack_17._0_2_;
      puVar30 = uStack_19;
      unaff_DI = pbStack_1b;
      bVar14 = bStack_f;
      goto code_r0x1000b318;
    }
    bVar14 = (byte)(uStack_1d >> 8);
    (abStack_25 + 4)[(int)puVar30] = (abStack_25 + 4)[(int)puVar30] & bVar14;
    (abStack_25 + 4)[(int)puVar30] = (abStack_25 + 4)[(int)puVar30] & bVar14;
    (abStack_25 + 4)[(int)puVar30] = (abStack_25 + 4)[(int)puVar30] & bVar14;
    bVar14 = SUB41(abStack_25._4_4_,2) + 1;
    pbVar25 = in_DX;
  }
  else {
    param_5._1_1_ = in_CL;
    if (!in_CF) goto code_r0x1000b25d;
code_r0x1000b279:
    unaff_SI = (undefined2 *)((int)unaff_SI + -1);
    bVar14 = in_CL + 1;
code_r0x1000b26f:
    puVar29 = unaff_SI + -1;
    uVar9 = (uint)(uint *)in_EAX | 0x200a;
    in_EAX = (uint *)(ulong)uVar9;
    *(byte *)(puVar23 + 0x21) = (byte)puVar23[0x21] & bVar14;
    unaff_DI[-1] = unaff_DI[-1] & (byte)((uint)in_BX >> 8);
    pbVar3 = (byte *)((int)puVar23 + 1 + (int)puVar29);
    *pbVar3 = *pbVar3 & (byte)(uVar9 >> 8);
    in_BX = (undefined2 *)((int)in_BX + -1);
    pbVar34 = abStack_d + 3;
    pbVar33 = abStack_d + 1;
    param_5._1_1_ = bVar14 + 1;
    puVar24 = (uint *)((int)puVar23 + 1);
    pbVar31 = unaff_DI + -2;
code_r0x1000b289:
    unaff_DI = pbVar31;
    puVar23 = puVar24;
    puVar28 = (undefined2 *)((int)puVar29 + -1);
    bVar14 = unaff_DI[-1];
    uVar9 = CONCAT11((byte)((ulong)in_EAX >> 8) | *(byte *)((int)in_BX + (int)puVar28),(byte)in_EAX)
    ;
    pbVar3 = (byte *)((int)puVar23 + (int)(unaff_DI + -1)) + 0x54;
    bStack_10 = (byte)in_DX;
    *pbVar3 = *pbVar3 & bStack_10;
    bVar14 = (param_5._1_1_ - 1U & bVar14) + 1;
    pbVar25 = &bStack_10;
    bStack_f = (byte)((uint)in_DX >> 8);
    *(byte *)(in_BX + 0x29) = *(byte *)(in_BX + 0x29) & (byte)in_EAX;
    uStack_13 = (undefined1)((uint)puVar23 >> 8);
    auStack_17._1_2_ = uVar9;
    param_9 = (uint *)(uVar9 | 0x200a);
    bVar11 = (byte)((uint)param_9 >> 8);
    *(byte *)((int)in_BX + (int)puVar28) = *(byte *)((int)in_BX + (int)puVar28) & bVar11;
    *(byte *)((int)puVar23 + 0x41) = *(byte *)((int)puVar23 + 0x41) & bVar14;
    pbVar3 = unaff_DI + -2;
    *pbVar3 = *pbVar3 & (byte)((uint)in_BX >> 8);
    *(byte *)((int)puVar23 + (int)puVar28) = *(byte *)((int)puVar23 + (int)puVar28) & bVar11;
    bVar36 = SCARRY2((int)in_BX,1);
    in_BX = (undefined2 *)((int)in_BX + 1);
    bVar35 = in_BX == (undefined2 *)0x0;
    puVar29 = (undefined2 *)((int)puVar29 + 1);
    out(*puVar28,in_DX);
    uVar8 = in(in_DX);
    *(undefined2 *)(unaff_DI + -2) = uVar8;
    puVar28 = puVar29;
    if (!bVar36) goto code_r0x1000b2af;
code_r0x1000b31e:
    *(byte *)((int)in_BX + (int)puVar28) =
         *(byte *)((int)in_BX + (int)puVar28) & (byte)((uint)param_9 >> 8);
    puVar30 = puVar28;
    bVar14 = bVar14 - 1;
code_r0x1000b318:
    bVar11 = (byte)((uint)param_9 >> 8) | 0x20;
    *(byte *)((int)in_BX + (int)puVar30) = *(byte *)((int)in_BX + (int)puVar30) & bVar11;
    *(byte *)((int)in_BX + (int)puVar30) = *(byte *)((int)in_BX + (int)puVar30) & bVar11;
    ((byte *)((int)in_BX + (int)unaff_DI))[0x44] =
         ((byte *)((int)in_BX + (int)unaff_DI))[0x44] & bVar14;
    *unaff_DI = *unaff_DI & (byte)((uint)in_BX >> 8);
    *(byte *)((int)in_BX + (int)unaff_DI) =
         *(byte *)((int)in_BX + (int)unaff_DI) & (byte)((uint)in_DX >> 8);
    param_9 = (uint *)((uint)param_9 | 0x200a);
code_r0x1000b329:
    bVar14 = (byte)((uint)param_9 >> 8);
    *(byte *)((int)in_BX + (int)puVar30) = *(byte *)((int)in_BX + (int)puVar30) & bVar14;
    *(byte *)((int)in_BX + (int)puVar30) = *(byte *)((int)in_BX + (int)puVar30) & bVar14;
    ((byte *)((int)in_BX + (int)unaff_DI))[0x43] =
         ((byte *)((int)in_BX + (int)unaff_DI))[0x43] & (byte)param_9;
    in_BX = (undefined2 *)((int)in_BX + 1);
    puVar23 = (uint *)((int)puVar23 + 1);
    *unaff_DI = *unaff_DI & (byte)((uint)in_BX >> 8);
    ((undefined1 *)((int)puVar23 + (int)puVar30))[0x45] =
         ((undefined1 *)((int)puVar23 + (int)puVar30))[0x45] & (byte)in_DX;
    bVar14 = (byte)in_BX;
    param_9 = (uint *)((int)param_9 + 0xb1b1U | 0x200a);
    bVar11 = (byte)((uint)param_9 >> 8);
    *(byte *)((int)in_BX + (int)puVar30) = *(byte *)((int)in_BX + (int)puVar30) & bVar11;
    *(byte *)((int)in_BX + (int)puVar30) = *(byte *)((int)in_BX + (int)puVar30) & bVar11;
    ((byte *)((int)puVar23 + (int)unaff_DI))[0x54] =
         ((byte *)((int)puVar23 + (int)unaff_DI))[0x54] & (byte)in_DX;
code_r0x1000b34a:
    *unaff_DI = *unaff_DI & (byte)((uint)in_BX >> 8);
    bVar13 = (byte)in_DX;
    ((byte *)((int)puVar23 + (int)unaff_DI))[0x51] =
         ((byte *)((int)puVar23 + (int)unaff_DI))[0x51] & bVar13;
    pbVar34 = (byte *)(in_BX + 1);
    pbVar3 = (byte *)((int)pbVar34 + (int)puVar30 + 1);
    bVar11 = (byte)(((uint)param_9 | 0x200a) >> 8);
    *pbVar3 = *pbVar3 & bVar11;
    pbVar3 = (byte *)((int)pbVar34 + (int)((int)puVar30 + 1));
    *pbVar3 = *pbVar3 & bVar11;
    *(byte *)(puVar30 + 0x2d) = *(byte *)(puVar30 + 0x2d) & bVar13;
    pbVar25 = (byte *)((int)puVar23 + 3);
    *unaff_DI = *unaff_DI & (byte)((uint)pbVar34 >> 8);
    (pbVar25 + (int)unaff_DI)[0x54] = (pbVar25 + (int)unaff_DI)[0x54] & bVar13;
    bVar14 = bVar14 - 2;
    pbVar33 = unaff_DI + 1;
    pbVar25[(int)puVar30] = pbVar25[(int)puVar30] - (char)((uint)in_DX >> 8);
    uStack_1d = ((uint)param_9 | 0x200a) ^ 0x2935 | 0x200a;
    bVar11 = (byte)(uStack_1d >> 8);
    *(byte *)((int)pbVar34 + (int)puVar30) = *(byte *)((int)pbVar34 + (int)puVar30) & bVar11;
    *(byte *)((int)pbVar34 + (int)puVar30) = *(byte *)((int)pbVar34 + (int)puVar30) & bVar11;
  }
  bVar15 = (byte)in_DX;
  pbVar25[0x41] = pbVar25[0x41] & bVar15;
  bVar21 = (byte)((uint)pbVar34 >> 8);
  *pbVar33 = *pbVar33 & bVar21;
  (pbVar25 + 1)[(int)puVar30] = (pbVar25 + 1)[(int)puVar30] & (byte)(uStack_1d >> 8);
  bVar11 = *pbVar33;
  bVar13 = (byte)(uStack_1d & 0x2531);
  bVar12 = (byte)((uStack_1d & 0x2531) >> 8) | *(byte *)((int)pbVar34 + (int)puVar30);
  uVar9 = CONCAT11(bVar12,bVar13);
  *(byte *)((int)pbVar34 + (int)puVar30) = *(byte *)((int)pbVar34 + (int)puVar30) & bVar12;
  pbVar33[0x4e] = pbVar33[0x4e] & bVar13;
  ((byte *)((int)pbVar34 + (int)pbVar33))[0x54] =
       ((byte *)((int)pbVar34 + (int)pbVar33))[0x54] & bVar13;
  *(byte *)((int)pbVar34 + (int)puVar30) =
       *(byte *)((int)pbVar34 + (int)puVar30) & (byte)((uVar9 | 0x200a) >> 8);
  (pbVar25 + (int)pbVar33)[0x56] = (pbVar25 + (int)pbVar33)[0x56] & bVar15 + 1;
  ((byte *)((int)pbVar34 + (int)pbVar33))[0x54] =
       ((byte *)((int)pbVar34 + (int)pbVar33))[0x54] & (byte)(uVar9 | 0x200a);
  bVar11 = (bVar14 & bVar11) - 1;
  uVar10 = uVar9 | 0x200a;
  bVar14 = (byte)(uVar10 >> 8);
  *(byte *)((int)pbVar34 + (int)puVar30) = *(byte *)((int)pbVar34 + (int)puVar30) & bVar14;
  *(byte *)((int)pbVar34 + (int)puVar30) = *(byte *)((int)pbVar34 + (int)puVar30) & bVar14;
  pbVar25[0x44] = pbVar25[0x44] & bVar11;
  pbVar31 = pbVar25 + 3;
  *pbVar33 = *pbVar33 & bVar21;
  pbVar3 = pbVar31 + (int)puVar30;
  *pbVar3 = *pbVar3 & bVar14;
  bVar14 = (byte)(in_DX + 2);
  if (*pbVar3 == 0) {
    uVar9 = (uVar9 | 0x200a) + 0xb1b1;
    bVar11 = (byte)(uVar9 >> 8) | 0x20;
    *(byte *)((int)pbVar34 + (int)puVar30) = *(byte *)((int)pbVar34 + (int)puVar30) & bVar11;
    *(byte *)((int)pbVar34 + (int)puVar30) = *(byte *)((int)pbVar34 + (int)puVar30) & bVar11;
    (pbVar31 + (int)pbVar33)[0x54] = (pbVar31 + (int)pbVar33)[0x54] & bVar14;
    *pbVar33 = *pbVar33 & bVar21;
    (pbVar31 + (int)pbVar33)[0x51] = (pbVar31 + (int)pbVar33)[0x51] & bVar14;
    pbVar34 = (byte *)((int)pbVar34 + 2);
    uVar9 = uVar9 | 0x200a;
    pbVar3 = (byte *)((int)pbVar34 + (int)puVar30 + 1);
    bVar11 = (byte)(uVar9 >> 8);
    *pbVar3 = *pbVar3 & bVar11;
    pbVar3 = (byte *)((int)pbVar34 + (int)((int)puVar30 + 1));
    *pbVar3 = *pbVar3 & bVar11;
    *(byte *)(puVar30 + 0x2d) = *(byte *)(puVar30 + 0x2d) & bVar14;
    pbVar31 = pbVar25 + 6;
    *pbVar33 = *pbVar33 & (byte)((uint)pbVar34 >> 8);
    (pbVar31 + (int)pbVar33)[0x54] = (pbVar31 + (int)pbVar33)[0x54] & bVar14;
    bVar11 = cStack_39 - 2;
    pbVar33 = pbVar33 + 1;
    pbVar31[(int)puVar30] = pbVar31[(int)puVar30] - (char)((uint)(in_DX + 2) >> 8);
    uVar10 = uVar9 ^ 0x2935 | 0x200a;
    *(byte *)((int)pbVar34 + (int)puVar30) =
         *(byte *)((int)pbVar34 + (int)puVar30) & (byte)(uVar10 >> 8);
  }
  bVar13 = (byte)(uVar10 >> 8);
  *(byte *)((int)pbVar34 + (int)puVar30) = *(byte *)((int)pbVar34 + (int)puVar30) & bVar13;
  pbVar31[0x41] = pbVar31[0x41] & bVar14;
  bVar21 = (byte)((uint)pbVar34 >> 8);
  *pbVar33 = *pbVar33 & bVar21;
  (pbVar31 + 1)[(int)puVar30] = (pbVar31 + 1)[(int)puVar30] & bVar13;
  bVar14 = *pbVar33;
  bVar13 = (byte)(uVar10 & 0x2532);
  bVar12 = (byte)((uVar10 & 0x2532) >> 8) | *(byte *)((int)pbVar34 + (int)puVar30);
  uVar10 = CONCAT11(bVar12,bVar13);
  *(byte *)((int)pbVar34 + (int)puVar30) = *(byte *)((int)pbVar34 + (int)puVar30) & bVar12;
  pbVar33[0x4e] = pbVar33[0x4e] & bVar13;
  ((byte *)((int)pbVar34 + (int)pbVar33))[0x54] =
       ((byte *)((int)pbVar34 + (int)pbVar33))[0x54] & bVar13;
  uVar9 = uVar10 | 0x200a;
  *(byte *)((int)pbVar34 + (int)puVar30) =
       *(byte *)((int)pbVar34 + (int)puVar30) & (byte)(uVar9 >> 8);
  (pbVar31 + (int)pbVar33)[0x56] = (pbVar31 + (int)pbVar33)[0x56] & bVar15 + 3;
  ((byte *)((int)pbVar34 + (int)pbVar33))[0x54] =
       ((byte *)((int)pbVar34 + (int)pbVar33))[0x54] & (byte)uVar9;
  bVar11 = (bVar11 & bVar14) - 1;
  uVar10 = uVar10 | 0x200a;
  bVar14 = (byte)(uVar10 >> 8);
  *(byte *)((int)pbVar34 + (int)puVar30) = *(byte *)((int)pbVar34 + (int)puVar30) & bVar14;
  *(byte *)((int)pbVar34 + (int)puVar30) = *(byte *)((int)pbVar34 + (int)puVar30) & bVar14;
  pbVar31[0x44] = pbVar31[0x44] & bVar11;
  *pbVar33 = *pbVar33 & bVar21;
  (pbVar31 + 3)[(int)puVar30] = (pbVar31 + 3)[(int)puVar30] & bVar14;
  iVar27 = *(int *)((int)pbVar34 + 0x6e);
  iVar26 = iVar27 * 0xd22;
  bVar14 = bVar14 | *(byte *)((int)pbVar34 + (int)puVar30);
  *(byte *)((int)pbVar34 + (int)puVar30) = *(byte *)((int)pbVar34 + (int)puVar30) & bVar14;
  *(byte *)((int)pbVar34 + (int)puVar30) = *(byte *)((int)pbVar34 + (int)puVar30) & bVar14;
  ((byte *)((int)pbVar34 + (int)pbVar33))[0x44] =
       ((byte *)((int)pbVar34 + (int)pbVar33))[0x44] & bVar11;
  *pbVar33 = *pbVar33 & bVar21;
  bVar13 = (byte)((uint)(in_DX + 4) >> 8);
  pbVar33[iVar26] = pbVar33[iVar26] & bVar13;
  uVar9 = CONCAT11(bVar14,(char)uVar10) | 0x200a;
  bVar14 = (byte)(uVar9 >> 8);
  *(byte *)((int)pbVar34 + (int)puVar30) = *(byte *)((int)pbVar34 + (int)puVar30) & bVar14;
  *(byte *)((int)pbVar34 + (int)puVar30) = *(byte *)((int)pbVar34 + (int)puVar30) & bVar14;
  ((byte *)((int)pbVar34 + (int)pbVar33))[0x43] =
       ((byte *)((int)pbVar34 + (int)pbVar33))[0x43] & (byte)uVar9;
  puVar17 = (undefined1 *)((int)pbVar34 + 1);
  bVar12 = (byte)((uint)puVar17 >> 8);
  *pbVar33 = *pbVar33 & bVar12;
  bVar11 = (byte)(in_DX + 4);
  *(byte *)(puVar30 + iVar27 * 0x691 + 0x23) = *(byte *)(puVar30 + iVar27 * 0x691 + 0x23) & bVar11;
  bVar14 = (byte)(uVar9 + 0xb1b1 >> 8) | 0x20;
  puVar17[(int)puVar30] = puVar17[(int)puVar30] & bVar14;
  puVar17[(int)puVar30] = puVar17[(int)puVar30] & bVar14;
  pbVar33[iVar26 + 0x55] = pbVar33[iVar26 + 0x55] & bVar11;
  *pbVar33 = *pbVar33 & bVar12;
  pbVar33[iVar26 + 0x52] = pbVar33[iVar26 + 0x52] & bVar11;
  puVar18 = (undefined1 *)((int)pbVar34 + 3);
  uVar9 = uVar9 + 0xb1b1 | 0x200a;
  bVar14 = (byte)(uVar9 >> 8);
  puVar18[(int)puVar30 + 1] = puVar18[(int)puVar30 + 1] & bVar14;
  puVar18[(int)((int)puVar30 + 1)] = puVar18[(int)((int)puVar30 + 1)] & bVar14;
  *(byte *)(puVar30 + 0x2d) = *(byte *)(puVar30 + 0x2d) & bVar11;
  bVar15 = (byte)((uint)puVar18 >> 8);
  *pbVar33 = *pbVar33 & bVar15;
  pbVar33[iVar26 + 0x58] = pbVar33[iVar26 + 0x58] & bVar11;
  pbVar25 = pbVar33 + 1;
  *(byte *)(puVar30 + iVar27 * 0x691 + 2) = *(char *)(puVar30 + iVar27 * 0x691 + 2) - bVar13;
  uVar9 = uVar9 ^ 0x2935 | 0x200a;
  bVar14 = (byte)(uVar9 >> 8);
  puVar18[(int)puVar30] = puVar18[(int)puVar30] & bVar14;
  puVar18[(int)puVar30] = puVar18[(int)puVar30] & bVar14;
  *(byte *)(iVar26 + 0x45) = *(byte *)(iVar26 + 0x45) & bVar11;
  *pbVar25 = *pbVar25 & bVar15;
  pbVar3 = (byte *)(iVar26 + 5 + (int)puVar30);
  *pbVar3 = *pbVar3 & bVar14;
  uVar9 = uVar9 & 0x2533;
  bVar14 = *pbVar25;
  bVar11 = (byte)uVar9;
  bVar13 = (byte)(uVar9 >> 8) | puVar18[(int)puVar30];
  puVar18[(int)puVar30] = puVar18[(int)puVar30] & bVar13;
  pbVar33[0x4f] = pbVar33[0x4f] & bVar11;
  (puVar18 + (int)pbVar25)[0x54] = (puVar18 + (int)pbVar25)[0x54] & bVar11;
  uVar9 = CONCAT11(bVar13,bVar11) | 0x200a;
  puVar18[(int)puVar30] = puVar18[(int)puVar30] & (byte)(uVar9 >> 8);
  bVar12 = (byte)(in_DX + 5);
  pbVar25[iVar26 + 0x5a] = pbVar25[iVar26 + 0x5a] & bVar12;
  (puVar18 + (int)pbVar25)[0x54] = (puVar18 + (int)pbVar25)[0x54] & (byte)uVar9;
  bVar13 = bVar13 | 0x20;
  puVar18[(int)puVar30] = puVar18[(int)puVar30] & bVar13;
  puVar18[(int)puVar30] = puVar18[(int)puVar30] & bVar13;
  *(byte *)(iVar26 + 0x48) = *(byte *)(iVar26 + 0x48) & ((char)puVar17 - 2U & bVar14) - 1;
  *pbVar25 = *pbVar25 & bVar15;
  pbVar3 = (byte *)(iVar26 + 7 + (int)puVar30);
  *pbVar3 = *pbVar3 & bVar13;
  uVar6 = in(acStack_6a + 1);
  *puVar18 = uVar6;
  *(byte *)(iVar26 + 0x7b) = *(byte *)(iVar26 + 0x7b) & bVar12;
  pbVar33 = (byte *)((int)pbVar34 + 6);
  uVar8 = in(acStack_6a + 1);
  *(undefined2 *)((int)pbVar34 + 4) = uVar8;
  bVar14 = *pbVar33;
  bVar11 = (byte)((uint)(acStack_6a + 5) >> 8) | *(byte *)((int)&stack0x0000 * 2 + -0xdc);
  pbVar3 = (byte *)((int)&stack0x0000 * 2 + -0xdc);
  *pbVar3 = *pbVar3 & bVar11;
  pbVar3 = (byte *)((int)&stack0x0000 * 2 + -0xdc);
  *pbVar3 = *pbVar3 & bVar11;
  (abStack_29 + 2)[(int)pbVar33] = (abStack_29 + 2)[(int)pbVar33] & bVar12 & bVar14;
  *pbVar33 = *pbVar33 & (byte)((uint)&uStack_6b >> 8);
  uVar9 = CONCAT11(bVar11,(char)(acStack_6a + 5)) | 0x200a;
  pbVar3 = (byte *)((int)&stack0x0000 * 2 + -0xdc);
  bVar14 = (byte)(uVar9 >> 8);
  *pbVar3 = *pbVar3 & bVar14;
  pbVar3 = (byte *)((int)&stack0x0000 * 2 + -0xdc);
  *pbVar3 = *pbVar3 & bVar14;
  (abStack_29 + 1)[(int)pbVar33] = (abStack_29 + 1)[(int)pbVar33] & (byte)uVar9;
  bVar13 = (byte)((uint)acStack_6a >> 8);
  *pbVar33 = *pbVar33 & bVar13;
  bVar11 = (byte)(acStack_6a + 1);
  abStack_25[iVar26] = abStack_25[iVar26] & bVar11;
  bVar14 = (byte)(uVar9 + 0xb1b1 >> 8) | 0x20;
  pbVar3 = (byte *)(acStack_6a + (int)&uStack_71);
  *pbVar3 = *pbVar3 & bVar14;
  pbVar3 = (byte *)(acStack_6a + (int)&uStack_71);
  *pbVar3 = *pbVar3 & bVar14;
  pbVar33[iVar26 + 0x5b] = pbVar33[iVar26 + 0x5b] & bVar11;
  *pbVar33 = *pbVar33 & bVar13;
  pbVar33[iVar26 + 0x58] = pbVar33[iVar26 + 0x58] & bVar11;
  pcVar16 = acStack_6a + 2;
  uVar9 = uVar9 + 0xb1b1 | 0x200a;
  bVar14 = (byte)(uVar9 >> 8);
  pcVar16[(int)auStack_70] = pcVar16[(int)auStack_70] & bVar14;
  pcVar16[(int)auStack_70] = pcVar16[(int)auStack_70] & bVar14;
  bVar12 = (byte)((uint)pcVar16 >> 8);
  *pbVar33 = *pbVar33 & bVar12;
  pbVar33[iVar26 + 0x5e] = pbVar33[iVar26 + 0x5e] & bVar11;
  pbVar33 = (byte *)((int)pbVar34 + 7);
  acStack_6a[iVar26 + 3] = acStack_6a[iVar26 + 3] - (char)((uint)(acStack_6a + 1) >> 8);
  uVar9 = uVar9 ^ 0x2935 | 0x200a;
  bVar14 = (byte)(uVar9 >> 8);
  pcVar16[(int)&uStack_71] = pcVar16[(int)&uStack_71] & bVar14;
  pcVar16[(int)&uStack_71] = pcVar16[(int)&uStack_71] & bVar14;
  *(byte *)(iVar26 + 0x4b) = *(byte *)(iVar26 + 0x4b) & bVar11;
  *pbVar33 = *pbVar33 & bVar12;
  acStack_6a[iVar26 + 4] = acStack_6a[iVar26 + 4] & bVar14;
  uVar9 = uVar9 & 0x2534;
  bVar14 = *pbVar33;
  bVar11 = (byte)uVar9;
  bVar13 = (byte)(uVar9 >> 8) | pcVar16[(int)&uStack_71];
  uVar10 = CONCAT11(bVar13,bVar11);
  pcVar16[(int)&uStack_71] = pcVar16[(int)&uStack_71] & bVar13;
  *(byte *)((int)pbVar34 + 0x55) = *(byte *)((int)pbVar34 + 0x55) & bVar11;
  (auStack_17 + 3)[(int)pbVar33] = (auStack_17 + 3)[(int)pbVar33] & bVar11;
  uVar9 = uVar10 | 0x200a;
  pcVar16[(int)&uStack_71] = pcVar16[(int)&uStack_71] & (byte)(uVar9 >> 8);
  pbVar33[iVar26 + 0x60] = pbVar33[iVar26 + 0x60] & (char)acStack_6a + 2U;
  (auStack_17 + 3)[(int)pbVar33] = (auStack_17 + 3)[(int)pbVar33] & (byte)uVar9;
  bVar13 = ((char)acStack_6a - 2U & bVar14) - 1;
  uVar10 = uVar10 | 0x200a;
  bVar14 = (byte)(uVar10 >> 8);
  pcVar16[(int)&uStack_71] = pcVar16[(int)&uStack_71] & bVar14;
  pcVar16[(int)&uStack_71] = pcVar16[(int)&uStack_71] & bVar14;
  *(byte *)(iVar26 + 0x4e) = *(byte *)(iVar26 + 0x4e) & bVar13;
  *pbVar33 = *pbVar33 & bVar12;
  acStack_6a[iVar26 + 6] = acStack_6a[iVar26 + 6] & bVar14;
  uVar10 = uVar10 & 0x2535;
  bVar14 = *pbVar33;
  bVar11 = (byte)(uVar10 >> 8) | pcVar16[(int)&uStack_71];
  pcVar16[(int)&uStack_71] = pcVar16[(int)&uStack_71] & bVar11;
  pcVar16[(int)&uStack_71] = pcVar16[(int)&uStack_71] & bVar11;
  (abStack_25 + 1)[(int)pbVar33] = (abStack_25 + 1)[(int)pbVar33] & bVar13 & bVar14;
  *pbVar33 = *pbVar33 & bVar12;
  bVar13 = (byte)((uint)(acStack_6a + 3) >> 8);
  *pbVar33 = *pbVar33 & bVar13;
  uVar9 = CONCAT11(bVar11,(char)uVar10) | 0x200a;
  bVar14 = (byte)(uVar9 >> 8);
  pcVar16[(int)&uStack_71] = pcVar16[(int)&uStack_71] & bVar14;
  pcVar16[(int)&uStack_71] = pcVar16[(int)&uStack_71] & bVar14;
  abStack_25[(int)pbVar33] = abStack_25[(int)pbVar33] & (byte)uVar9;
  pcVar16 = acStack_6a + 3;
  bVar12 = (byte)((uint)pcVar16 >> 8);
  *pbVar33 = *pbVar33 & bVar12;
  bVar11 = (byte)(acStack_6a + 3);
  abStack_25[iVar26 + 7] = abStack_25[iVar26 + 7] & bVar11;
  bVar14 = (byte)(uVar9 + 0xb1b1 >> 8) | 0x20;
  pcVar16[(int)&uStack_71] = pcVar16[(int)&uStack_71] & bVar14;
  pcVar16[(int)&uStack_71] = pcVar16[(int)&uStack_71] & bVar14;
  pbVar33[iVar26 + 0x62] = pbVar33[iVar26 + 0x62] & bVar11;
  *pbVar33 = *pbVar33 & bVar12;
  pbVar33[iVar26 + 0x5f] = pbVar33[iVar26 + 0x5f] & bVar11;
  puVar18 = auStack_70;
  pcVar19 = acStack_6a + 5;
  uVar9 = uVar9 + 0xb1b1 | 0x200a;
  bVar14 = (byte)(uVar9 >> 8);
  pcVar19[(int)puVar18] = pcVar19[(int)puVar18] & bVar14;
  pcVar19[(int)puVar18] = pcVar19[(int)puVar18] & bVar14;
  bVar12 = (byte)((uint)pcVar19 >> 8);
  *pbVar33 = *pbVar33 & bVar12;
  pbVar33[iVar26 + 0x65] = pbVar33[iVar26 + 0x65] & bVar11;
  pbVar25 = (byte *)((int)pbVar34 + 8);
  abStack_60[iVar26] = abStack_60[iVar26] - bVar13;
  uVar9 = uVar9 ^ 0x2935 | 0x200a;
  bVar14 = (byte)(uVar9 >> 8);
  pcVar19[(int)&uStack_71] = pcVar19[(int)&uStack_71] & bVar14;
  pcVar19[(int)&uStack_71] = pcVar19[(int)&uStack_71] & bVar14;
  *(byte *)(iVar26 + 0x52) = *(byte *)(iVar26 + 0x52) & bVar11;
  *pbVar25 = *pbVar25 & bVar12;
  abStack_60[iVar26 + 1] = abStack_60[iVar26 + 1] & bVar14;
  uVar9 = uVar9 & 0x2536;
  bVar13 = (byte)(acStack_6a + 1) & *pbVar25;
  bVar14 = (byte)uVar9;
  bVar11 = (byte)(uVar9 >> 8) | pcVar19[(int)&uStack_71];
  pcVar19[(int)&uStack_71] = pcVar19[(int)&uStack_71] & bVar11;
  *(byte *)((int)pbVar34 + 0x56) = *(byte *)((int)pbVar34 + 0x56) & bVar14;
  (&uStack_11)[(int)pbVar25] = (&uStack_11)[(int)pbVar25] & bVar14;
  pcVar16 = acStack_6a + 4;
  iVar27 = iVar26 + 0x13;
  *(byte *)((int)pbVar34 + 0x56) = *(byte *)((int)pbVar34 + 0x56) & (bVar14 | 10);
  pbVar33[iVar26 + 0x67] = pbVar33[iVar26 + 0x67] & (byte)pcVar16;
  pbVar33 = (byte *)((int)pbVar34 + 6);
  uVar9 = CONCAT11(bVar11,bVar14) | 0x200a;
  bVar14 = (byte)(uVar9 >> 8);
  pcVar19[(int)&uStack_71] = pcVar19[(int)&uStack_71] & bVar14;
  *(byte *)(iVar26 + 0x54) = *(byte *)(iVar26 + 0x54) & bVar13;
  *pbVar33 = *pbVar33 & bVar12;
  abStack_60[iVar26 + 2] = abStack_60[iVar26 + 2] & bVar14;
  uVar9 = uVar9 & 0x2535;
  puVar17 = &uStack_71;
  if (uVar9 == 0) {
code_r0x1000b6f3:
    puVar18 = puVar17;
    bStack_b9 = (byte)((uint)pbVar22 >> 8);
    pcVar20 = (char *)((uint)bStack_b8 << 8);
  }
  else {
    bVar14 = (byte)(uVar9 >> 8);
    if (-2 < (int)&uStack_71) {
      pbVar33 = (byte *)((int)pbVar34 + 5);
      pcVar16 = acStack_6a + 5;
      bStack_b7 = (byte)((uint)pcVar16 >> 8);
      if (-2 < CONCAT11((char)((uint)(acStack_6a + 1) >> 8),bVar13)) {
        puVar18[iVar27] = puVar18[iVar27] ^ bVar14;
        pcVar19[(int)puVar18] = pcVar19[(int)puVar18] & (byte)((uVar9 | 0x200a) >> 8);
        bStack_b8 = (byte)pcVar16;
        pcVar20 = (char *)CONCAT11(bStack_b8,bStack_b7);
        pbVar33[iVar26 + 0x67] = pbVar33[iVar26 + 0x67] & bStack_b8;
        pbVar22 = &bStack_b8;
        bStack_b9 = (byte)((uint)&bStack_b8 >> 8);
        (&uStack_11)[(int)pbVar33] = (&uStack_11)[(int)pbVar33] & (byte)(uVar9 | 0x200a);
        pcVar16 = acStack_6a + 6;
        uVar9 = uVar9 | 0x200a;
        bVar14 = (byte)(uVar9 >> 8);
        pcVar19[(int)puVar18] = pcVar19[(int)puVar18] & bVar14;
        pcVar19[(int)puVar18] = pcVar19[(int)puVar18] & bVar14;
        *(byte *)(iVar26 + 0x55) = *(byte *)(iVar26 + 0x55) & bVar13 + 1;
        iVar27 = iVar26 + 0x14;
        *pbVar33 = *pbVar33 & bVar12;
        pbVar3 = puVar18 + iVar27;
        *pbVar3 = *pbVar3 & bVar14;
        puVar17 = puVar18;
        if (*pbVar3 == 0) {
          uVar9 = CONCAT11(bVar14 | pcVar19[(int)puVar18],(char)uVar9);
          goto code_r0x1000b717;
        }
        goto code_r0x1000b6f3;
      }
      pcVar19[(int)puVar18] = pcVar19[(int)puVar18] & bVar14;
      pcVar19[(int)puVar18] = pcVar19[(int)puVar18] & bVar14;
      pcVar19[(int)puVar18] = pcVar19[(int)puVar18] & bVar14;
      pcVar19[(int)puVar18] = pcVar19[(int)puVar18] & (bVar14 | 0x20);
      pcVar19[(int)puVar18] = pcVar19[(int)puVar18] & (bVar14 | 0x20);
      (abStack_25 + 4)[(int)pbVar33] = (abStack_25 + 4)[(int)pbVar33] & bVar13;
      *pbVar33 = *pbVar33 & bVar12;
      pcVar19[(int)pbVar33] = pcVar19[(int)pbVar33] & bStack_b7;
      uVar9 = uVar9 | 0x200a;
    }
    bVar14 = (byte)(uVar9 >> 8);
    pcVar19[(int)puVar18] = pcVar19[(int)puVar18] & bVar14;
    pcVar19[(int)puVar18] = pcVar19[(int)puVar18] & bVar14;
    (abStack_25 + 3)[(int)pbVar33] = (abStack_25 + 3)[(int)pbVar33] & (byte)uVar9;
    pcVar19 = acStack_6a + 6;
    iVar27 = iVar26 + 0x14;
    bStack_b7 = (byte)pcVar19;
    bStack_b6 = (byte)((uint)pcVar19 >> 8);
    *pbVar33 = *pbVar33 & bStack_b6;
    auStack_17[iVar26] = auStack_17[iVar26] & (byte)pcVar16;
    bStack_b9 = bStack_b7;
    pcVar20 = pcVar19;
  }
code_r0x1000b717:
  bStack_b8 = (byte)((uint)pcVar20 >> 8);
  iVar26 = CONCAT11(bStack_b8,bStack_b9);
  bVar14 = (byte)(uVar9 + 0xb1b1 >> 8) | 0x20;
  pcVar19[(int)puVar18] = pcVar19[(int)puVar18] & bVar14;
  pcVar19[(int)puVar18] = pcVar19[(int)puVar18] & bVar14;
  bVar12 = (byte)pcVar16;
  pbVar33[iVar27 + 0x54] = pbVar33[iVar27 + 0x54] & bVar12;
  bStack_b8 = (byte)((uint)pcVar16 >> 8);
  *pbVar33 = *pbVar33 & (byte)((uint)pcVar19 >> 8);
  pbVar33[iVar27 + 0x51] = pbVar33[iVar27 + 0x51] & bVar12;
  puVar17 = puVar18 + 1;
  pcVar20 = pcVar19 + 2;
  uVar9 = uVar9 + 0xb1b1 | 0x200a;
  bVar14 = (byte)(uVar9 >> 8);
  pcVar20[(int)puVar17] = pcVar20[(int)puVar17] & bVar14;
  pcVar20[(int)puVar17] = pcVar20[(int)puVar17] & bVar14;
  puVar18[0x5a] = puVar18[0x5a] & bVar12;
  bVar15 = (byte)((uint)pcVar20 >> 8);
  *pbVar33 = *pbVar33 & bVar15;
  pbVar33[iVar27 + 0x57] = pbVar33[iVar27 + 0x57] & bVar12;
  iVar26 = iVar26 + -2;
  pbVar34 = pbVar33 + 1;
  puVar18[iVar27 + 3] = puVar18[iVar27 + 3] - bStack_b8;
  uVar9 = uVar9 ^ 0x2935 | 0x200a;
  bVar14 = (byte)(uVar9 >> 8);
  pcVar20[(int)puVar18] = pcVar20[(int)puVar18] & bVar14;
  pcVar20[(int)puVar18] = pcVar20[(int)puVar18] & bVar14;
  *(byte *)(iVar27 + 0x44) = *(byte *)(iVar27 + 0x44) & bVar12;
  *pbVar34 = *pbVar34 & bVar15;
  puVar18[iVar27 + 4] = puVar18[iVar27 + 4] & bVar14;
  uVar9 = uVar9 & 0x2537;
  bVar14 = *pbVar34;
  bVar11 = (byte)uVar9;
  bVar13 = (byte)(uVar9 >> 8) | pcVar20[(int)puVar18];
  uVar10 = CONCAT11(bVar13,bVar11);
  pcVar20[(int)puVar18] = pcVar20[(int)puVar18] & bVar13;
  pbVar33[0x4f] = pbVar33[0x4f] & bVar11;
  (pcVar20 + (int)pbVar34)[0x54] = (pcVar20 + (int)pbVar34)[0x54] & bVar11;
  uVar9 = uVar10 | 0x200a;
  pcVar20[(int)puVar18] = pcVar20[(int)puVar18] & (byte)(uVar9 >> 8);
  pbVar34[iVar27 + 0x59] = pbVar34[iVar27 + 0x59] & bVar12 + 1;
  (pcVar20 + (int)pbVar34)[0x54] = (pcVar20 + (int)pbVar34)[0x54] & (byte)uVar9;
  iVar26 = CONCAT11((char)((uint)iVar26 >> 8),(byte)iVar26 & bVar14) + -1;
  uVar10 = uVar10 | 0x200a;
  bVar14 = (byte)(uVar10 >> 8);
  pcVar20[(int)puVar18] = pcVar20[(int)puVar18] & bVar14;
  pcVar20[(int)puVar18] = pcVar20[(int)puVar18] & bVar14;
  bVar11 = (byte)iVar26;
  *(byte *)(iVar27 + 0x47) = *(byte *)(iVar27 + 0x47) & bVar11;
  *pbVar34 = *pbVar34 & bVar15;
  puVar18[iVar27 + 6] = puVar18[iVar27 + 6] & bVar14;
  bVar13 = (byte)(pcVar16 + 2);
  *(int *)pbVar34 = *(int *)pbVar34 - iVar26;
  iVar27 = *(int *)(pcVar19 + 0x70) * 0xd22;
  bVar14 = bVar14 | pcVar20[(int)puVar18] | pcVar20[(int)puVar18];
  pcVar20[(int)puVar18] = pcVar20[(int)puVar18] & bVar14;
  pcVar20[(int)puVar18] = pcVar20[(int)puVar18] & bVar14;
  (pcVar20 + (int)pbVar34)[0x44] = (pcVar20 + (int)pbVar34)[0x44] & bVar11;
  *pbVar34 = *pbVar34 & bVar15;
  bVar11 = (byte)((uint)(pcVar16 + 2) >> 8);
  puVar18[iVar27] = puVar18[iVar27] & bVar11;
  uVar9 = CONCAT11(bVar14,(char)uVar10) | 0x200a;
  bVar14 = (byte)(uVar9 >> 8);
  pcVar20[(int)puVar18] = pcVar20[(int)puVar18] & bVar14;
  pcVar20[(int)puVar18] = pcVar20[(int)puVar18] & bVar14;
  (pcVar20 + (int)pbVar34)[0x43] = (pcVar20 + (int)pbVar34)[0x43] & (byte)uVar9;
  pcVar20 = pcVar19 + 3;
  abStack_db[8] = (byte)((uint)pcVar20 >> 8);
  *pbVar34 = *pbVar34 & abStack_db[8];
  puVar18[iVar27 + 0x46] = puVar18[iVar27 + 0x46] & bVar13;
  bVar14 = (byte)(uVar9 + 0xb1b1 >> 8) | 0x20;
  pcVar20[(int)puVar18] = pcVar20[(int)puVar18] & bVar14;
  pcVar20[(int)puVar18] = pcVar20[(int)puVar18] & bVar14;
  pbVar34[iVar27 + 0x55] = pbVar34[iVar27 + 0x55] & bVar13;
  *pbVar34 = *pbVar34 & abStack_db[8];
  pbVar34[iVar27 + 0x52] = pbVar34[iVar27 + 0x52] & bVar13;
  pcVar20 = pcVar19 + 5;
  uVar9 = uVar9 + 0xb1b1 | 0x200a;
  bVar14 = (byte)(uVar9 >> 8);
  pcVar20[(int)puVar17] = pcVar20[(int)puVar17] & bVar14;
  pcVar20[(int)puVar17] = pcVar20[(int)puVar17] & bVar14;
  puVar18[0x5a] = puVar18[0x5a] & bVar13;
  bVar12 = (byte)((uint)pcVar20 >> 8);
  *pbVar34 = *pbVar34 & bVar12;
  pbVar34[iVar27 + 0x58] = pbVar34[iVar27 + 0x58] & bVar13;
  pbVar34 = pbVar33 + 2;
  puVar18[iVar27 + 4] = puVar18[iVar27 + 4] - bVar11;
  uVar9 = uVar9 ^ 0x2935 | 0x200a;
  bVar14 = (byte)(uVar9 >> 8);
  pcVar20[(int)puVar18] = pcVar20[(int)puVar18] & bVar14;
  pcVar20[(int)puVar18] = pcVar20[(int)puVar18] & bVar14;
  *(byte *)(iVar27 + 0x45) = *(byte *)(iVar27 + 0x45) & bVar13;
  *pbVar34 = *pbVar34 & bVar12;
  puVar18[iVar27 + 5] = puVar18[iVar27 + 5] & bVar14;
  uVar9 = uVar9 & 0x2538;
  bVar14 = (byte)uVar9;
  bVar11 = (byte)(uVar9 >> 8) | pcVar20[(int)puVar18];
  uVar10 = CONCAT11(bVar11,bVar14);
  pcVar20[(int)puVar18] = pcVar20[(int)puVar18] & bVar11;
  pbVar33[0x50] = pbVar33[0x50] & bVar14;
  (pcVar20 + (int)pbVar34)[0x54] = (pcVar20 + (int)pbVar34)[0x54] & bVar14;
  pcVar16 = pcVar16 + 3;
  bStack_e2 = (byte)(iVar27 + 5);
  uVar9 = uVar10 | 0x200a;
  bVar14 = (byte)uVar9;
  pbVar33[0x50] = pbVar33[0x50] & bVar14;
  pcVar19[0x57] = pcVar19[0x57] & bVar14;
  uStack_e5 = (undefined1)(iVar27 + 6);
  uStack_e6 = (undefined1)(uVar9 >> 8);
  uVar10 = uVar10 | 0x650a;
  pbVar3 = pbVar33 + 1 + iVar27 + 0x55;
  *pbVar3 = *pbVar3 & (byte)uVar10;
  pcVar1 = puVar18 + -3 + iVar27 + 0x75;
  bVar11 = (byte)pcVar16;
  *pcVar1 = *pcVar1 + bVar11;
  bVar14 = in(pcVar16);
  *pbVar33 = bVar14;
  bVar14 = in(pcVar16);
  pbVar33[1] = bVar14;
  out(puVar18[-3],pcVar16);
  iVar27 = *(int *)(iVar27 + 0x79);
  bVar14 = in(pcVar16);
  *pbVar34 = bVar14;
  pbVar34 = pbVar33 + 4;
  bVar14 = in(pcVar16);
  pbVar33[3] = bVar14;
  puVar2 = (undefined1 *)(iVar27 * 0x6174 + 0x61);
  *puVar2 = *puVar2;
  iVar27 = *(int *)(puVar18 + 99) * 100;
  pbVar3 = pbVar34 + iVar27 + 0x75;
  bVar14 = *pbVar3;
  *pbVar3 = *pbVar3 + bVar11;
  puVar4 = (uint *)(pbVar34 + iVar27 + 0x65);
  *puVar4 = *puVar4 + (uint)(0 < (int)-(*puVar4 & 3)) * -(*puVar4 & 3);
  if (CARRY1(bVar14,bVar11)) {
    pbVar34[iVar27 + 0x61] = pbVar34[iVar27 + 0x61];
    puVar17 = puVar18 + -1;
    out(puVar18[-2],pcVar16);
    puVar4 = (uint *)(pbVar33 + 0x70);
    *puVar4 = *puVar4 + (uint)(0 < (int)-(*puVar4 & 3)) * -(*puVar4 & 3);
    puVar17[iVar27 + 0x79] = 0;
    bVar11 = (byte)((uint)pcVar16 >> 8);
    pbVar33[0x77] = pbVar33[0x77] & bVar11;
    *pbVar34 = *pbVar34;
    puVar17[iVar27] = puVar17[iVar27] ^ bVar11;
    bVar14 = in_AF * -6 & 0x30;
    *pbVar34 = 0;
    puVar17[iVar27] = puVar17[iVar27] ^ bVar11;
    pcVar20[(int)puVar17] =
         pcVar20[(int)puVar17] + (bVar14 + in_AF * -6 + (0x99 < bVar14) * -0x60 & 0x30);
    pcVar1 = puVar18 + -4 + iVar27 + 0x65;
    *pcVar1 = *pcVar1 + bVar11;
    out(puVar18[-4],pcVar16);
    in(CONCAT11(uStack_e5,uStack_e6));
    pbVar34[uVar10] = pbVar34[uVar10] + bStack_e2;
    in(CONCAT11(uStack_e5,uStack_e6));
    *(char *)(uVar10 + 0x4d) = *(char *)(uVar10 + 0x4d) + (byte)uVar10;
    pbVar3 = pbVar34 + uVar10;
    bVar14 = *pbVar3;
    *pbVar3 = *pbVar3 + (bStack_e2 | 10);
    if (*pbVar3 == 0 || SCARRY1(bVar14,bStack_e2 | 10) != (char)*pbVar3 < '\0') {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    bStack_e3 = bStack_e2 & 0x30;
    pbVar34[uVar10] = pbVar34[uVar10] + bStack_e3;
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


