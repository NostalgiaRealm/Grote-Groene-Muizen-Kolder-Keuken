
/* ==== FUN_1000_b082 @ 1000:b082 ==== 
 * signature: undefined FUN_1000_b082(void)
 * body: 1000:b082-1000:b097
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
/* WARNING: Removing unreachable block (ram,0x1000b12d) */
/* WARNING: Removing unreachable block (ram,0x1000b131) */
/* WARNING: Removing unreachable block (ram,0x1000b133) */
/* WARNING: Removing unreachable block (ram,0x1000b13b) */
/* WARNING: Removing unreachable block (ram,0x1000b8b7) */
/* WARNING: Removing unreachable block (ram,0x1000b90d) */
/* WARNING: Removing unreachable block (ram,0x1000b768) */
/* WARNING: Removing unreachable block (ram,0x1000b1a4) */
/* WARNING: Removing unreachable block (ram,0x1000b181) */
/* WARNING: Removing unreachable block (ram,0x1000b13c) */
/* WARNING: Removing unreachable block (ram,0x1000b1cf) */
/* WARNING: Removing unreachable block (ram,0x1000b709) */
/* WARNING: Removing unreachable block (ram,0x1000b1af) */
/* WARNING: Removing unreachable block (ram,0x1000b3c9) */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_1000_b082(uint *param_1,uint *param_2,uint *param_3,uint *param_4,uint *param_5,
                  uint *param_6)

{
  byte *pbVar1;
  char *pcVar2;
  uint *puVar3;
  undefined1 uVar4;
  byte bVar5;
  undefined1 *puVar6;
  int *piVar7;
  char cVar8;
  int iVar9;
  undefined2 uVar10;
  uint uVar11;
  byte bVar16;
  uint uVar12;
  uint uVar13;
  byte bVar17;
  undefined4 in_EAX;
  ulong uVar15;
  undefined2 uVar18;
  char in_CL;
  byte bVar19;
  undefined2 uVar20;
  byte bVar21;
  uint *in_DX;
  byte bVar26;
  uint *puVar22;
  uint *puVar23;
  uint *puVar24;
  char *pcVar25;
  uint *puVar27;
  uint *puVar28;
  byte bVar33;
  uint *puVar29;
  byte *pbVar30;
  char *pcVar31;
  char *pcVar32;
  undefined2 *in_EBX;
  uint *puVar34;
  int unaff_BP;
  uint *puVar35;
  uint *puVar36;
  int iVar37;
  uint *puVar38;
  uint *puVar39;
  undefined2 *unaff_SI;
  undefined1 *puVar40;
  undefined2 *puVar41;
  uint *puVar42;
  undefined2 *puVar43;
  uint *puVar44;
  byte *pbVar45;
  byte *pbVar46;
  undefined1 *puVar47;
  uint *puVar48;
  int iVar49;
  uint *puVar50;
  uint **ppuVar51;
  byte *pbVar52;
  byte *pbVar53;
  undefined2 unaff_ES;
  undefined2 unaff_SS;
  undefined2 in_FS;
  undefined2 in_GS;
  long in_GS_OFFSET;
  bool bVar54;
  byte in_AF;
  bool bVar55;
  uint *in_stack_00000000;
  undefined1 uStack_e2;
  undefined1 uStack_e1;
  byte bStack_df;
  byte bStack_de;
  byte abStack_d3 [30];
  byte bStack_b5;
  byte bStack_b4;
  byte bStack_b3;
  byte bStack_b2;
  undefined1 uStack_6d;
  undefined1 auStack_6c [5];
  undefined1 uStack_67;
  char acStack_66 [10];
  byte abStack_5c [39];
  char cStack_35;
  uint *puStack_25;
  undefined1 uStack_23;
  undefined1 uStack_22;
  byte abStack_21 [4];
  undefined2 uStack_1d;
  byte bStack_1b;
  undefined1 auStack_1a [2];
  byte abStack_18 [3];
  undefined2 uStack_15;
  byte abStack_13 [4];
  byte bStack_f;
  undefined1 uStack_e;
  undefined1 uStack_d;
  byte bStack_c;
  byte bStack_b;
  byte bStack_a;
  byte abStack_9 [8];
  undefined1 uStack_1;
  uint *puVar14;
  
  puVar34 = (uint *)CONCAT11(uStack_1d._1_1_,(undefined1)uStack_1d);
  pbVar53 = (byte *)((uint)bStack_b5 << 8);
  uVar11 = (uint)((ulong)in_EAX >> 0x10);
  iVar9 = (int)in_EAX + -1;
  abStack_9[6] = (byte)iVar9;
  bVar26 = abStack_9[6];
  abStack_9[7] = (byte)((uint)iVar9 >> 8);
  puVar43 = (undefined2 *)in_EBX;
  *(char *)((int)puVar43 + (int)unaff_SI) = *(char *)((int)puVar43 + (int)unaff_SI) + abStack_9[6];
  *(char *)((int)puVar43 + (int)unaff_SI) = *(char *)((int)puVar43 + (int)unaff_SI) + abStack_9[6];
  abStack_9[5] = (byte)(abStack_9 + 7);
  abStack_9[6] = (byte)((uint)(abStack_9 + 7) >> 8);
  abStack_9[3] = (byte)in_EBX;
  abStack_9[4] = (byte)((ulong)in_EBX >> 8);
  bStack_b = abStack_9[4];
  pbVar1 = (byte *)((int)puVar43 + (int)((int)unaff_SI + 1));
  bVar19 = *pbVar1;
  *pbVar1 = *pbVar1 + bVar26;
  bVar5 = 9 < (bVar26 & 0xf) | in_AF;
  cVar8 = bVar26 + bVar5 * -6 + (0x99 < bVar26 || CARRY1(bVar19,bVar26)) * -0x60;
  puVar14 = (uint *)CONCAT31((int3)(CONCAT22(uVar11,iVar9) >> 8),cVar8);
  abStack_9[1] = (byte)unaff_BP;
  abStack_9[2] = (byte)((uint)unaff_BP >> 8);
  bStack_a = (byte)in_DX;
  puVar29 = (uint *)CONCAT11(bStack_a,abStack_9[4]);
  puVar39 = (uint *)CONCAT11(bStack_a,abStack_9[4]);
  abStack_9[0] = (byte)((uint)in_DX >> 8);
  abStack_13[3] = (byte)unaff_SI;
  bStack_f = (byte)((uint)unaff_SI >> 8);
  *(char *)((int)puVar43 + (int)unaff_SI) = *(char *)((int)puVar43 + (int)unaff_SI) + cVar8;
  puVar35 = (uint *)(unaff_BP + 4);
  puVar40 = (undefined1 *)((uint)unaff_SI ^ *(uint *)((int)puVar35 + (int)unaff_SI));
  *(char *)(puVar43 + 0x36) = *(char *)(puVar43 + 0x36) + in_CL + -1;
  bVar19 = in_CL - 2;
  out(*puVar40,in_DX);
  puVar40 = (undefined1 *)
            (*(int *)(byte *)((int)puVar35 + *(int *)(puVar40 + 0x6a) * 0x6c61 + 0x65) * 0x4400);
  uVar4 = in(in_DX);
  *puVar40 = uVar4;
  uVar4 = in(in_DX);
  puVar40[1] = uVar4;
  puVar6 = (undefined1 *)((long)*(int *)((long)in_EBX + in_GS_OFFSET + 0x74) * 0x7265);
  bVar54 = (undefined1 *)(long)(int)(undefined1 *)puVar6 != puVar6;
  uStack_15._0_1_ = abStack_9[0];
  bStack_c = abStack_9[3];
  if (!bVar54) {
    bVar55 = &stack0x0000 == (undefined1 *)((int)(undefined2 *)&DAT_1008_0016 + 1);
    uVar4 = in(in_DX);
    puVar40[2] = uVar4;
    puVar48 = (uint *)(puVar40 + 4);
    uVar4 = in(in_DX);
    puVar40[3] = uVar4;
    out(*(undefined1 *)puVar6,in_DX);
    puVar41 = (undefined2 *)(undefined2 *)((long)(int)in_EBX[0x3a] * 0x7265);
    bVar54 = true;
    puVar22 = in_DX;
    bStack_1b = abStack_9[3];
    auStack_1a[0] = abStack_9[4];
    puVar44 = puVar35;
    if ((undefined2 *)(long)(int)puVar41 != (undefined2 *)((long)(int)in_EBX[0x3a] * 0x7265))
    goto code_r0x1000b157;
    uVar4 = in(in_DX);
    puVar40[3] = uVar4;
    out(*(undefined1 *)puVar41,in_DX);
    puVar14 = (uint *)CONCAT22(uVar11,(uint *)CONCAT11(bStack_a,bStack_f));
    bVar19 = in(CONCAT11(bStack_a,abStack_13[0]));
    *(byte *)puVar35 = bVar19;
    iVar9 = *(int *)((byte *)((int)puVar35 + (int)puVar43) + 0x65);
    puVar36 = (uint *)(unaff_BP + 5);
    pcVar2 = (char *)(CONCAT11(uStack_15._1_1_,abStack_9[0]) + (int)puVar43);
    *pcVar2 = *pcVar2 + bStack_f;
    puVar48 = (uint *)(iVar9 * 0x4f00 + -1);
    puVar27 = (uint *)(CONCAT11(uStack_15._1_1_,abStack_9[0]) + 1);
    bVar26 = bStack_a ^ (byte)*puVar48;
    pbVar1 = (byte *)((int)puVar27 + (int)puVar43);
    bVar19 = *pbVar1;
    *pbVar1 = *pbVar1 + bStack_f;
    out(*puVar43,CONCAT11(bVar26,abStack_13[0]));
    if (*pbVar1 == 0) {
      pbVar1 = (byte *)((int)puVar27 + (int)(puVar43 + 1));
      bVar19 = *pbVar1;
      *pbVar1 = *pbVar1 + bStack_f;
      puVar42 = (uint *)((int)puVar43 + 3);
      if (!CARRY1(bVar19,bStack_f)) {
        puVar22 = (uint *)CONCAT11(bVar26,abStack_13[0] ^ (byte)*puVar27);
        *(char *)(unaff_BP + 0x77) = *(char *)(unaff_BP + 0x77) + bStack_f;
        bVar19 = abStack_9[0];
        puVar28 = puVar27;
        puVar23 = puVar35;
        if ((int)(abStack_21 + 3) < 0) goto code_r0x1000b192;
        goto code_r0x1000b1c5;
      }
      goto code_r0x1000b1ee;
    }
    uVar15 = (ulong)uVar11 << 0x10;
    puVar34 = puVar35;
    if (CARRY1(bVar19,bStack_f)) goto code_r0x1000b175;
    iVar9 = CONCAT11(uStack_1,abStack_9[7]);
    out(*unaff_SI,unaff_BP + 1);
    out(*(undefined1 *)*(undefined2 *)(iVar9 + 2),*(undefined2 *)(iVar9 + 10));
    iVar9 = *(int *)(iVar9 + 0x10);
    puVar42 = (uint *)*(undefined2 *)(iVar9 + 3);
    param_1 = (uint *)*(undefined2 *)(iVar9 + 5);
    puVar28 = (uint *)*(undefined2 *)(iVar9 + 9);
    puVar22 = (uint *)*(undefined2 *)(iVar9 + 0xb);
    bVar19 = (byte)*(undefined2 *)(iVar9 + 0xd);
    puVar14 = (uint *)CONCAT22(uVar11,(uint *)*(undefined2 *)(iVar9 + 0xf));
    puVar48 = param_6._1_2_;
    if (&stack0x0000 == (undefined1 *)0xfff3) goto code_r0x1000b17e;
    *(byte *)(param_6._1_2_ + 0x37) =
         (byte)param_6._1_2_[0x37] & (byte)(uint *)*(undefined2 *)(iVar9 + 0xf);
    puVar36 = (uint *)0x0;
    abStack_9[4] = 0;
    abStack_9[5] = 0;
code_r0x1000b192:
    puVar43 = (undefined2 *)CONCAT11(abStack_9[5],abStack_9[4]);
    puVar23 = (uint *)CONCAT11((char)((uint)puVar22 >> 8),(byte)puVar22 ^ (byte)*puVar28);
    pbVar1 = (byte *)((int)puVar28 + 0x65);
    bVar26 = *pbVar1;
    bVar17 = (byte)puVar14;
    *pbVar1 = *pbVar1 + bVar17;
    if (*pbVar1 != 0) {
      pbVar46 = (byte *)puVar43;
      if (!CARRY1(bVar26,bVar17)) {
        puVar3 = (uint *)((byte *)((int)puVar28 + (int)puVar48) + 100);
        iVar9 = ((uint)(uint *)puVar14 & 3) - (*puVar3 & 3);
        *puVar3 = *puVar3 + (uint)(0 < iVar9) * iVar9;
        pbVar46 = abStack_9 + 4;
        if (CARRY1(bVar26,bVar17)) goto code_r0x1000b207;
        puVar36 = (uint *)((int)puVar36 + -1);
      }
      goto code_r0x1000b20b;
    }
    pbVar1 = (byte *)((int)puVar28 + (int)puVar42);
    bVar26 = *pbVar1;
    *pbVar1 = *pbVar1 + bVar17;
    puVar36 = (uint *)((int)puVar36 + -1);
    if (CARRY1(bVar26,bVar17)) {
      puVar14 = (uint *)((ulong)puVar14 & 0xffff0064);
      goto code_r0x1000b1ee;
    }
code_r0x1000b259:
    abStack_9[2] = bVar19;
    abStack_13[0] = (byte)puVar28;
code_r0x1000b25d:
    *(byte *)((int)puVar48 + 0x73) = *(byte *)((int)puVar48 + 0x73) + abStack_9[2];
    *puVar14 = *puVar14 ^ (uint)puVar42;
    uStack_15._1_1_ = (byte)((uint)puVar23 >> 8);
    *(byte *)((int)puVar28 + (int)puVar42) =
         *(byte *)((int)puVar28 + (int)puVar42) ^ uStack_15._1_1_;
    uStack_15._0_1_ = (byte)puVar23;
    ((byte *)((int)puVar36 + (int)puVar48))[0x54] =
         ((byte *)((int)puVar36 + (int)puVar48))[0x54] + (byte)uStack_15;
    abStack_9[7] = abStack_9[2] + 1;
    puVar29 = (uint *)(abStack_21 + 0xc);
    ((byte *)((int)puVar36 + (int)puVar48))[0x4f] =
         ((byte *)((int)puVar36 + (int)puVar48))[0x4f] & (byte)puVar14;
    puVar36 = (uint *)((int)puVar36 + -1);
    goto code_r0x1000b26f;
  }
  puVar44 = (uint *)CONCAT11(abStack_9[3],auStack_1a[1]);
  puVar28 = (uint *)CONCAT11(bStack_a,abStack_13[0]);
  puVar23 = (uint *)CONCAT11(abStack_13[3],abStack_9[0]);
  puVar22 = (uint *)CONCAT11(abStack_9[3],abStack_9[0]);
  puVar14 = (uint *)CONCAT22(uVar11,puVar22);
  if (bVar54) {
    puVar34 = (uint *)(uint)bStack_1b;
    uVar4 = in(puVar23);
    *(undefined1 *)CONCAT11(auStack_1a[0],bStack_1b) = uVar4;
    puVar36 = (uint *)CONCAT11(bStack_a,abStack_9[4]);
    puVar50 = (uint *)((undefined1 *)CONCAT11(auStack_1a[0],bStack_1b) + 1);
    abStack_9[2] = bStack_f;
    puVar35 = puVar44;
code_r0x1000b289:
    puVar24 = puVar50;
    puVar38 = puVar36;
    pbVar45 = (byte *)((int)puVar44 + -1);
    bVar19 = *(byte *)((int)puVar24 + -1);
    puVar27 = (uint *)CONCAT11((byte)((ulong)puVar14 >> 8) | *(byte *)((int)puVar28 + (int)pbVar45),
                               (byte)puVar14);
    pbVar1 = (byte *)((int)puVar38 + (int)puVar24 + -1) + 0x54;
    bStack_c = (byte)puVar23;
    *pbVar1 = *pbVar1 & bStack_c;
    bStack_1b = (abStack_9[2] - 1 & bVar19) + 1;
    bStack_b = (byte)((uint)puVar23 >> 8);
    *(byte *)(puVar28 + 0x29) = (byte)puVar28[0x29] & (byte)puVar14;
    bStack_f = (byte)((uint)puVar38 >> 8);
    puVar48 = (uint *)((uint)puVar27 | 0x200a);
    puVar14 = (uint *)ZEXT24(puVar48);
    bVar19 = (byte)((uint)puVar48 >> 8);
    *(byte *)((int)puVar28 + (int)pbVar45) = *(byte *)((int)puVar28 + (int)pbVar45) & bVar19;
    *(byte *)((int)puVar38 + 0x41) = *(byte *)((int)puVar38 + 0x41) & bStack_1b;
    puVar3 = puVar24 + -1;
    *(byte *)puVar3 = (byte)*puVar3 & (byte)((uint)puVar28 >> 8);
    *(byte *)((int)puVar38 + (int)pbVar45) = *(byte *)((int)puVar38 + (int)pbVar45) & bVar19;
    bVar55 = SCARRY2((int)puVar28,1);
    puVar28 = (uint *)((int)puVar28 + 1);
    bVar54 = puVar28 == (uint *)0x0;
    pbVar46 = (byte *)((int)puVar44 + 1);
    out(*(undefined2 *)pbVar45,puVar23);
    uVar11 = in(puVar23);
    puVar24[-1] = uVar11;
    bVar19 = bStack_1b;
    puVar39 = puVar29;
    in_DX = (uint *)&bStack_c;
    if (bVar55) goto code_r0x1000b31e;
code_r0x1000b2af:
    puVar48 = (uint *)puVar14;
    out(*pbVar46,puVar23);
    puStack_25 = (uint *)(pbVar46 + 2);
    out(pbVar46[1],puVar23);
    if (!bVar54) goto code_r0x1000b2b5;
    bVar19 = (byte)((ulong)puVar14 >> 8);
    *(byte *)((int)puVar28 + (int)puStack_25) = *(byte *)((int)puVar28 + (int)puStack_25) & bVar19;
    *(byte *)((int)puVar28 + (int)puStack_25) = *(byte *)((int)puVar28 + (int)puStack_25) & bVar19;
    *(byte *)((int)puVar28 + (int)puStack_25) = *(byte *)((int)puVar28 + (int)puStack_25) & bVar19;
    pbVar46 = pbVar46 + 1;
    bVar19 = bStack_1b + 1;
code_r0x1000b2e3:
    abStack_9[0] = (byte)((uint)puVar22 >> 8);
    uStack_d = (undefined1)((uint)in_DX >> 8);
    uStack_e = SUB21(in_DX,0);
    abStack_13[1] = (byte)puVar27;
    abStack_18[0] = (byte)((uint)puVar35 >> 8);
    bStack_1b = (byte)puVar34;
    *(byte *)((int)puVar38 + (int)pbVar46) =
         *(byte *)((int)puVar38 + (int)pbVar46) ^ (byte)((uint)puVar48 >> 8);
    bVar26 = (byte)(((uint)puVar48 | 0x200a) >> 8);
    *(byte *)((int)puVar28 + (int)pbVar46) = *(byte *)((int)puVar28 + (int)pbVar46) & bVar26;
    ((byte *)((int)puVar38 + (int)puVar24))[0x54] =
         ((byte *)((int)puVar38 + (int)puVar24))[0x54] & (byte)puVar23;
    puVar29 = (uint *)(abStack_21 + 4);
    ((byte *)((int)puVar28 + (int)puVar24))[0x54] =
         ((byte *)((int)puVar28 + (int)puVar24))[0x54] & (byte)((uint)puVar48 | 0x200a);
    ppuVar51 = &puStack_25;
    bVar26 = bVar26 | 0x20;
    *(byte *)((int)puVar28 + (int)pbVar46) = *(byte *)((int)puVar28 + (int)pbVar46) & bVar26;
    *(byte *)((int)puVar28 + (int)pbVar46) = *(byte *)((int)puVar28 + (int)pbVar46) & bVar26;
    *(byte *)(puVar38 + 0x21) = (byte)puVar38[0x21] & bVar19;
    *(byte *)puVar24 = (byte)*puVar24 & (byte)((uint)puVar28 >> 8);
    pbVar1 = (byte *)((int)puVar38 + 1) + (int)pbVar46;
    *pbVar1 = *pbVar1 & bVar26;
    pbVar46 = (byte *)((int)puVar38 + 1);
    out((byte)*puVar38,puVar23);
    if ((byte *)((int)puVar38 + 1) == (byte *)0x1) {
      pbVar46 = (byte *)CONCAT11(uStack_15._1_1_,(byte)uStack_15);
      puVar38 = (uint *)CONCAT11(abStack_13[1],abStack_13[0]);
      puVar28 = (uint *)CONCAT11(uStack_e,bStack_f);
      puVar23 = (uint *)CONCAT11(bStack_c,uStack_d);
      puVar48 = (uint *)CONCAT11(abStack_9[1],abStack_9[0]);
      puVar14 = (uint *)(pbVar46 + 0x75);
      iVar9 = ((byte)uStack_15 & 3) - (*puVar14 & 3);
      *puVar14 = *puVar14 + (uint)(0 < iVar9) * iVar9;
      puVar24 = puVar39;
      bVar19 = bStack_b;
      goto code_r0x1000b318;
    }
    (abStack_21 + 4)[(int)pbVar46] = (abStack_21 + 4)[(int)pbVar46] & abStack_18[0];
    (abStack_21 + 4)[(int)pbVar46] = (abStack_21 + 4)[(int)pbVar46] & abStack_18[0];
    (abStack_21 + 4)[(int)pbVar46] = (abStack_21 + 4)[(int)pbVar46] & abStack_18[0];
    bVar19 = bStack_1b + 1;
    puVar38 = puVar23;
  }
  else {
    puVar43 = (undefined2 *)CONCAT11(bStack_a,abStack_9[4]);
    out(*puVar44,(byte *)((int)puVar23 + 1));
    puVar48 = (uint *)*puVar43;
    puVar35 = (uint *)puVar43[2];
    iVar9 = puVar43[4];
    bVar19 = (byte)puVar43[6];
    puVar36 = (uint *)puVar43[7];
    puVar14 = (uint *)CONCAT22(uVar11,puVar36);
    puVar40 = (undefined1 *)puVar43[1] + 1;
    out(*(undefined1 *)puVar43[1],puVar43[5]);
    puVar22 = (uint *)(puVar43[5] + 1);
    *(undefined2 *)(puVar43[8] + -3) = puVar48;
    puVar41 = (undefined2 *)((uint)puVar40 ^ *(uint *)((int)puVar35 + (int)puVar40));
    pbVar1 = (byte *)(iVar9 + (int)puVar41);
    bVar26 = (byte)puVar36;
    bVar54 = CARRY1(*pbVar1,bVar26);
    *pbVar1 = *pbVar1 + bVar26;
    bVar55 = *pbVar1 == 0;
    uStack_22 = (undefined1)iVar9;
    abStack_21[0] = (byte)((uint)iVar9 >> 8);
code_r0x1000b157:
    abStack_18[0] = (byte)((uint)puVar44 >> 8);
    auStack_1a[1] = SUB21(puVar44,0);
    puVar43 = puVar41 + 1;
    out(*puVar41,puVar22);
    puVar23 = puVar34;
    if (!bVar55) {
      puVar48 = (uint *)CONCAT11(abStack_21[0],uStack_22);
      puVar42 = (uint *)CONCAT11(abStack_21[2],abStack_21[1]);
      puVar27 = (uint *)CONCAT11(auStack_1a[1],auStack_1a[0]);
      puVar22 = (uint *)CONCAT11(abStack_9[4],abStack_18[0]);
      uVar18 = (undefined2)((ulong)puVar14 >> 0x10);
      puVar14 = (uint *)CONCAT22(uVar18,(uint *)CONCAT11(abStack_13[0],uStack_15._1_1_));
      puVar36 = (uint *)CONCAT11((undefined1)uStack_1d,abStack_21[3]);
      bVar19 = bStack_a;
      puVar23 = puVar42;
      if (!bVar54) {
        piVar7 = (int *)CONCAT11(bStack_1b,uStack_1d._1_1_);
        out(*puVar42,(byte *)((int)puVar22 + 1));
        iVar49 = *piVar7;
        unaff_SI = (undefined2 *)piVar7[1];
        iVar37 = piVar7[2];
        iVar9 = piVar7[4];
        unaff_BP = piVar7[5];
        uVar20 = piVar7[6];
        uVar10 = piVar7[7];
        out(*(undefined1 *)unaff_SI,unaff_BP);
        pcVar2 = (char *)((int)unaff_SI + iVar9 + 1);
        *pcVar2 = *pcVar2 + (char)uVar10;
        uVar15 = CONCAT22(uVar18,uVar10) & 0xffff0064;
        pcVar2 = (char *)(iVar37 + iVar49 + 0x45);
        *pcVar2 = *pcVar2 + (char)uVar20;
        piVar7[7] = unaff_BP;
        pcVar2 = (char *)(iVar9 + (int)unaff_SI);
        *pcVar2 = *pcVar2 + (char)uVar15;
code_r0x1000b175:
        out(*unaff_SI,unaff_BP);
        puVar48 = (uint *)CONCAT11(uStack_1,abStack_9[7]);
        bVar19 = (byte)param_5;
        puVar14 = (uint *)CONCAT22((int)(uVar15 >> 0x10),(uint *)param_6);
        puVar22 = param_4;
        puVar28 = param_3;
        puVar42 = in_stack_00000000;
code_r0x1000b17e:
        puVar27 = puVar28;
        puVar36 = param_1;
        puVar23 = puVar34;
        if ((int)&param_6 + 1 < 0) {
          abStack_18[0] = (byte)((uint)puVar44 >> 8);
          auStack_1a[1] = (undefined1)((uint)puVar22 >> 8);
          puVar44 = (uint *)CONCAT11(abStack_18[0],auStack_1a[1]);
          puVar42 = (uint *)((uint)((int)puVar42 + -1) ^
                            *(uint *)((int)(param_1 + 1) + (int)puVar42 + -1));
          *(byte *)((int)puVar27 + (int)puVar42) =
               *(byte *)((int)puVar27 + (int)puVar42) + (char)puVar14;
          bVar19 = bVar19 + 1;
          puVar36 = param_1 + 1;
          puVar23 = puVar42;
        }
      }
code_r0x1000b1c5:
      puVar35 = puVar36;
      abStack_21[2] = (byte)puVar14;
      abStack_21[3] = (byte)((ulong)puVar14 >> 8);
      puVar43 = (undefined2 *)((uint)puVar42 ^ *(uint *)((int)puVar35 + (int)puVar42));
      *(byte *)((int)puVar27 + (int)puVar43) =
           *(byte *)((int)puVar27 + (int)puVar43) + abStack_21[2];
      uStack_22 = SUB21(puVar27,0);
      puVar14 = (uint *)((ulong)puVar14 & 0xffff0000);
    }
    uVar11 = *(uint *)((byte *)((int)puVar35 + 1) + (int)puVar43);
    pbVar1 = (byte *)((int)puVar35 + 1) + (int)puVar48 + 0x48;
    bVar54 = CARRY1(*pbVar1,(byte)puVar22);
    *pbVar1 = *pbVar1 + (byte)puVar22;
    puVar27 = (uint *)0x6e61;
    puVar43 = (undefined2 *)(((uint)puVar43 ^ uVar11) - 1);
    out(*puVar43,puVar22);
    if (puVar43 != (undefined2 *)0x0) {
      *(byte *)((int)puVar48 + 0x73) = *(byte *)((int)puVar48 + 0x73) + bVar19;
      puVar35 = puVar44;
code_r0x1000b1ee:
      abStack_13[2] = (byte)((uint)puVar27 >> 8);
      abStack_13[1] = (byte)puVar27;
      uVar18 = (undefined2)((ulong)puVar14 >> 0x10);
      puVar48 = (uint *)CONCAT11(abStack_13[1],abStack_13[0]);
      puVar40 = (undefined1 *)CONCAT11(abStack_13[3],abStack_13[2]);
      puVar36 = (uint *)CONCAT11(bStack_a,bStack_f);
      puVar28 = (uint *)CONCAT11(bStack_a,bStack_b);
      puVar23 = (uint *)CONCAT11(abStack_9[1],abStack_9[0]);
      puVar14 = (uint *)CONCAT22(uVar18,(uint *)CONCAT11(abStack_9[5],abStack_9[4]));
      puVar42 = (uint *)(puVar40 + 1);
      out(*puVar40,puVar23);
      if (&stack0x0000 != (undefined1 *)((int)(undefined2 *)&DAT_1008_0012 + 1))
      goto code_r0x1000b25d;
      *(byte *)(in_GS_OFFSET + (long)puVar14) =
           *(byte *)(in_GS_OFFSET + (long)puVar14) + abStack_9[4];
      puVar14 = (uint *)((ulong)CONCAT22(uVar18,(uint *)CONCAT11(abStack_9[5],abStack_9[4])) | 10);
      puVar40[0x54] = puVar40[0x54] + bStack_b;
      puVar43 = (undefined2 *)&DAT_1008_0010;
      abStack_9[6] = bStack_b;
      abStack_9[7] = bStack_a;
      bVar19 = 0;
code_r0x1000b207:
      bVar19 = bVar19 - 1;
      pbVar46 = (byte *)puVar43;
code_r0x1000b20b:
      puVar34 = (uint *)(uint)bStack_1b;
      puVar44 = (uint *)((int)puVar42 + -1);
      abStack_9[2] = bVar19 - 1;
      *(byte *)((int)puVar36 + 0x47) = *(byte *)((int)puVar36 + 0x47) + (char)((uint)puVar28 >> 8);
      puVar24 = (uint *)((int)puVar23 + 1);
      abStack_9[1] = (byte)puVar28;
      puVar50 = (uint *)((uint)puVar48 ^ *(uint *)((int)puVar28 + (int)puVar44));
      puVar36 = (uint *)((uint)puVar36 ^ uRam10084d54);
      bStack_a = (byte)puVar14;
      puVar38 = (uint *)puVar14;
      pbVar1 = (byte *)((int)puVar28 + (int)puVar44);
      bVar19 = *pbVar1;
      *pbVar1 = *pbVar1 + bStack_a;
      puVar23 = puVar24;
      puVar29 = puVar39;
      puVar22 = puVar38;
      if (CARRY1(bVar19,bStack_a) || *pbVar1 == 0) goto code_r0x1000b289;
      puVar34 = (uint *)(uint)bStack_1b;
      abStack_9[5] = (byte)((uint)pbVar46 >> 8);
      abStack_9[4] = (byte)pbVar46;
      puVar3 = (uint *)((int)puVar50 + 0x3d);
      iVar9 = ((uint)&bStack_a & 3) - (*puVar3 & 3);
      *puVar3 = *puVar3 + (uint)(0 < iVar9) * iVar9;
      ((byte *)((int)puVar36 + (int)puVar50))[0x33] =
           ((byte *)((int)puVar36 + (int)puVar50))[0x33] + abStack_9[1];
      abStack_18[1] = 0x5d;
      abStack_18[2] = 0;
      puVar39 = (uint *)&uRam1008005d;
      puVar29 = (uint *)&uRam1008005d;
      puVar3 = puVar42 + 0x34;
      bVar19 = (byte)puVar24;
      bVar54 = CARRY1((byte)*puVar3,bVar19);
      *(byte *)puVar3 = (byte)*puVar3 + bVar19;
      puVar48 = puVar50 + 1;
      uVar11 = in(puVar24);
      *puVar50 = uVar11;
      if (!bVar54) {
code_r0x1000b254:
        puVar42 = puVar44;
        puVar3 = (uint *)((int)puVar42 + 0x65);
        iVar9 = ((uint)puVar42 & 3) - (*puVar3 & 3);
        *puVar3 = *puVar3 + (uint)(0 < iVar9) * iVar9;
        bVar19 = abStack_9[2];
        if (!bVar54) goto code_r0x1000b259;
        puVar29 = (uint *)CONCAT11(abStack_18[2],abStack_18[1]);
        puVar42 = (uint *)((int)puVar42 + -1);
        abStack_9[7] = abStack_9[2] + 1;
code_r0x1000b26f:
        puVar35 = (uint *)puVar14;
        puVar34 = (uint *)(abStack_21 + 8);
        puVar44 = puVar42 + -1;
        uVar11 = (uint)puVar35 | 0x200a;
        puVar14 = (uint *)(ulong)uVar11;
        *(byte *)(puVar36 + 0x21) = (byte)puVar36[0x21] & abStack_9[7];
        *(byte *)((int)puVar48 + -1) = *(byte *)((int)puVar48 + -1) & (byte)((uint)puVar28 >> 8);
        pbVar1 = (byte *)((int)puVar36 + 1 + (int)puVar44);
        *pbVar1 = *pbVar1 & (byte)(uVar11 >> 8);
        puVar28 = (uint *)((int)puVar28 + -1);
        puVar22 = (uint *)&uStack_23;
        puVar36 = (uint *)((int)puVar36 + 1);
        puVar50 = puVar48 + -1;
        abStack_9[2] = abStack_9[7] + 1;
        goto code_r0x1000b289;
      }
      puVar42 = puVar42 + -1;
      if (!bVar54 && puVar42 != (uint *)0x0) {
        ((byte *)((int)puVar36 + (int)puVar48))[0x65] =
             ((byte *)((int)puVar36 + (int)puVar48))[0x65] & bVar19;
        goto code_r0x1000b25d;
      }
      out(*puVar42,puVar24);
      uVar11 = in(puVar24);
      *puVar48 = uVar11;
      puVar28 = (uint *)CONCAT11(abStack_9[4],abStack_9[3]);
      puVar23 = (uint *)CONCAT11(abStack_9[6],abStack_9[5]);
      uVar18 = (undefined2)((ulong)puVar14 >> 0x10);
      puVar14 = (uint *)CONCAT22(uVar18,in_stack_00000000);
      out(uRam1008005d,puVar23);
      cRam100800c7 = cRam100800c7 + abStack_9[5];
      if (cRam100800c7 != '\0') {
        bVar19 = (byte)in_stack_00000000;
        *(byte *)((int)puVar38 + 0x6f) = *(byte *)((int)puVar38 + 0x6f) & bVar19;
        out((undefined1)uRam1008005e,puVar23);
        pbVar1 = (byte *)((int)puVar38 + 0x6f);
        bVar54 = CARRY1(*pbVar1,bVar19);
        *pbVar1 = *pbVar1 + bVar19;
        puVar42 = (uint *)0x60;
        out(uRam1008005e._1_1_,puVar23);
        puVar36 = puVar38;
        puVar48 = puVar24;
        if (*pbVar1 != 0) {
          puVar48 = (uint *)0x7261;
          abStack_9[2] = (byte)param_6;
          puVar14 = (uint *)CONCAT22(uVar18,param_6._2_2_);
          puVar23 = param_5;
          puVar36 = param_2;
          puVar28 = param_4;
          puVar44 = (uint *)&uRam1008005d;
          goto code_r0x1000b254;
        }
        goto code_r0x1000b26f;
      }
      pbVar46 = (byte *)0x60;
      out(uRam1008005e,puVar23);
      bVar54 = true;
      bStack_1b = abStack_9[7];
      in_DX = puVar24;
      goto code_r0x1000b2af;
    }
    puVar48 = (uint *)0x6e61;
    puVar36 = (uint *)CONCAT11(uStack_22,uStack_23);
    puVar28 = (uint *)CONCAT11(abStack_21[3],abStack_21[2]);
    puVar14 = (uint *)CONCAT22((int)((ulong)puVar14 >> 0x10),puVar44);
    puVar38 = puVar36;
    puVar24 = puVar48;
    puVar44 = puStack_25;
    abStack_9[2] = bStack_1b;
    abStack_18[1] = abStack_9[4];
    abStack_18[2] = bStack_a;
    puVar39 = puVar29;
    puVar22 = in_DX;
    if (!bVar54) goto code_r0x1000b254;
code_r0x1000b2b5:
    bVar19 = bStack_1b & (byte)*puVar24;
    bVar26 = (byte)((ulong)puVar14 >> 8) | *(byte *)((int)puVar28 + (int)puStack_25);
    *(byte *)((int)puVar28 + (int)puStack_25) = *(byte *)((int)puVar28 + (int)puStack_25) & bVar26;
    ((byte *)((int)puVar28 + (int)puVar24))[0x44] =
         ((byte *)((int)puVar28 + (int)puVar24))[0x44] & bVar19;
    bVar17 = (byte)((uint)puVar28 >> 8);
    *(byte *)puVar24 = (byte)*puVar24 & bVar17;
    *(byte *)((int)puVar28 + (int)puVar24) =
         *(byte *)((int)puVar28 + (int)puVar24) & (byte)((uint)puVar23 >> 8);
    puVar48 = (uint *)(CONCAT11(bVar26,(char)puVar14) | 0x200a);
    bVar26 = (byte)((uint)puVar48 >> 8);
    *(byte *)((int)puVar28 + (int)puStack_25) = *(byte *)((int)puVar28 + (int)puStack_25) & bVar26;
    ((byte *)((int)puVar38 + (int)puVar24))[0x4c] =
         ((byte *)((int)puVar38 + (int)puVar24))[0x4c] & (byte)puVar48;
    bVar19 = bVar19 + 1;
    *(byte *)puVar24 = (byte)*puVar24 & bVar17;
    *(byte *)((int)puVar38 + (int)puStack_25) = *(byte *)((int)puVar38 + (int)puStack_25) & bVar26;
    puVar27 = (uint *)(abStack_21 + 7);
    puVar38 = (uint *)((int)puVar38 + -1);
    pbVar46 = (byte *)((int)puStack_25 + 1);
    bVar54 = pbVar46 != (byte *)0x0;
    if ((int)puStack_25 < -1) {
      *(byte *)((int)puVar28 + (int)pbVar46) = *(byte *)((int)puVar28 + (int)pbVar46) & bVar26;
      *(byte *)((int)puVar28 + (int)pbVar46) = *(byte *)((int)puVar28 + (int)pbVar46) & bVar26;
code_r0x1000b31e:
      *(byte *)((int)puVar28 + (int)pbVar46) =
           *(byte *)((int)puVar28 + (int)pbVar46) & (byte)((uint)puVar48 >> 8);
      bVar19 = bVar19 - 1;
code_r0x1000b318:
      bVar26 = (byte)((uint)puVar48 >> 8) | 0x20;
      *(byte *)((int)puVar28 + (int)pbVar46) = *(byte *)((int)puVar28 + (int)pbVar46) & bVar26;
      *(byte *)((int)puVar28 + (int)pbVar46) = *(byte *)((int)puVar28 + (int)pbVar46) & bVar26;
      ((byte *)((int)puVar28 + (int)puVar24))[0x44] =
           ((byte *)((int)puVar28 + (int)puVar24))[0x44] & bVar19;
      *(byte *)puVar24 = (byte)*puVar24 & (byte)((uint)puVar28 >> 8);
      *(byte *)((int)puVar28 + (int)puVar24) =
           *(byte *)((int)puVar28 + (int)puVar24) & (byte)((uint)puVar23 >> 8);
      puVar48 = (uint *)((uint)puVar48 | 0x200a);
code_r0x1000b329:
      bVar19 = (byte)((uint)puVar48 >> 8);
      *(byte *)((int)puVar28 + (int)pbVar46) = *(byte *)((int)puVar28 + (int)pbVar46) & bVar19;
      *(byte *)((int)puVar28 + (int)pbVar46) = *(byte *)((int)puVar28 + (int)pbVar46) & bVar19;
      ((byte *)((int)puVar28 + (int)puVar24))[0x43] =
           ((byte *)((int)puVar28 + (int)puVar24))[0x43] & (byte)puVar48;
      puVar28 = (uint *)((int)puVar28 + 1);
      puVar38 = (uint *)((int)puVar38 + 1);
      abStack_13[0] = (byte)puVar28;
      abStack_13[1] = (byte)((uint)puVar28 >> 8);
      *(byte *)puVar24 = (byte)*puVar24 & abStack_13[1];
      ((byte *)((int)puVar38 + (int)pbVar46))[0x45] =
           ((byte *)((int)puVar38 + (int)pbVar46))[0x45] & (byte)puVar23;
      puVar48 = (uint *)((uint)((int)puVar48 + -0x4e4f) | 0x200a);
      bVar19 = (byte)((uint)puVar48 >> 8);
      *(byte *)((int)puVar28 + (int)pbVar46) = *(byte *)((int)puVar28 + (int)pbVar46) & bVar19;
      *(byte *)((int)puVar28 + (int)pbVar46) = *(byte *)((int)puVar28 + (int)pbVar46) & bVar19;
      ((byte *)((int)puVar38 + (int)puVar24))[0x54] =
           ((byte *)((int)puVar38 + (int)puVar24))[0x54] & (byte)puVar23;
      bVar19 = abStack_13[0];
    }
    else {
      pbVar1 = pbVar46;
      pbVar46 = (byte *)((int)puStack_25 + 3);
      out(*(undefined2 *)pbVar1,puVar23);
      puVar14 = puVar24;
      puVar24 = puVar24 + 1;
      uVar11 = in(puVar23);
      *puVar14 = uVar11;
      if (!SCARRY2((int)puStack_25,1)) {
        out(*pbVar46,puVar23);
        pbVar46 = (byte *)((int)puStack_25 + 5);
        out((byte)puStack_25[2],puVar23);
        if (bVar54) {
          puVar34 = puVar28;
          puVar35 = puVar28;
          if (-2 < (int)(abStack_13 + 1)) goto code_r0x1000b2e3;
          goto code_r0x1000b318;
        }
        goto code_r0x1000b329;
      }
    }
    uStack_15._0_1_ = (byte)puVar23;
    uStack_15._1_1_ = (byte)((uint)puVar23 >> 8);
    *(byte *)puVar24 = (byte)*puVar24 & (byte)((uint)puVar28 >> 8);
    ((byte *)((int)puVar38 + (int)puVar24))[0x51] =
         ((byte *)((int)puVar38 + (int)puVar24))[0x51] & (byte)uStack_15;
    puVar29 = puVar28 + 1;
    pbVar1 = (byte *)((int)puVar29 + (int)(pbVar46 + 1));
    bVar26 = (byte)(((uint)puVar48 | 0x200a) >> 8);
    *pbVar1 = *pbVar1 & bVar26;
    pbVar1 = (byte *)((int)puVar29 + (int)(pbVar46 + 1));
    *pbVar1 = *pbVar1 & bVar26;
    pbVar46[0x5a] = pbVar46[0x5a] & (byte)uStack_15;
    puVar38 = (uint *)((int)puVar38 + 3);
    *(byte *)puVar24 = (byte)*puVar24 & (byte)((uint)puVar29 >> 8);
    ((byte *)((int)puVar38 + (int)puVar24))[0x54] =
         ((byte *)((int)puVar38 + (int)puVar24))[0x54] & (byte)uStack_15;
    bVar19 = bVar19 - 2;
    ppuVar51 = (uint **)((int)puVar24 + 1);
    *(byte *)((int)puVar38 + (int)pbVar46) =
         *(byte *)((int)puVar38 + (int)pbVar46) - uStack_15._1_1_;
    puVar35 = (uint *)(((uint)puVar48 | 0x200a) ^ 0x2935 | 0x200a);
    bVar26 = (byte)((uint)puVar35 >> 8);
    *(byte *)((int)puVar29 + (int)pbVar46) = *(byte *)((int)puVar29 + (int)pbVar46) & bVar26;
    *(byte *)((int)puVar29 + (int)pbVar46) = *(byte *)((int)puVar29 + (int)pbVar46) & bVar26;
  }
  bVar21 = (byte)puVar23;
  *(byte *)((int)puVar38 + 0x41) = *(byte *)((int)puVar38 + 0x41) & bVar21;
  bVar33 = (byte)((uint)puVar29 >> 8);
  *(byte *)ppuVar51 = *(byte *)ppuVar51 & bVar33;
  ((byte *)((int)puVar38 + 1))[(int)pbVar46] =
       ((byte *)((int)puVar38 + 1))[(int)pbVar46] & (byte)((uint)puVar35 >> 8);
  bVar26 = *(byte *)ppuVar51;
  bVar17 = (byte)((uint)puVar35 & 0x2531);
  bVar16 = (byte)(((uint)puVar35 & 0x2531) >> 8) | *(byte *)((int)puVar29 + (int)pbVar46);
  uVar11 = CONCAT11(bVar16,bVar17);
  *(byte *)((int)puVar29 + (int)pbVar46) = *(byte *)((int)puVar29 + (int)pbVar46) & bVar16;
  *(byte *)((int)ppuVar51 + 0x4e) = *(byte *)((int)ppuVar51 + 0x4e) & bVar17;
  ((byte *)((int)puVar29 + (int)ppuVar51))[0x54] =
       ((byte *)((int)puVar29 + (int)ppuVar51))[0x54] & bVar17;
  *(byte *)((int)puVar29 + (int)pbVar46) =
       *(byte *)((int)puVar29 + (int)pbVar46) & (byte)((uVar11 | 0x200a) >> 8);
  ((byte *)((int)puVar38 + (int)ppuVar51))[0x56] =
       ((byte *)((int)puVar38 + (int)ppuVar51))[0x56] & bVar21 + 1;
  ((byte *)((int)puVar29 + (int)ppuVar51))[0x54] =
       ((byte *)((int)puVar29 + (int)ppuVar51))[0x54] & (byte)(uVar11 | 0x200a);
  bVar26 = (bVar19 & bVar26) - 1;
  uVar12 = uVar11 | 0x200a;
  bVar19 = (byte)(uVar12 >> 8);
  *(byte *)((int)puVar29 + (int)pbVar46) = *(byte *)((int)puVar29 + (int)pbVar46) & bVar19;
  *(byte *)((int)puVar29 + (int)pbVar46) = *(byte *)((int)puVar29 + (int)pbVar46) & bVar19;
  *(byte *)(puVar38 + 0x22) = (byte)puVar38[0x22] & bVar26;
  puVar39 = (uint *)((int)puVar38 + 3);
  *(byte *)ppuVar51 = *(byte *)ppuVar51 & bVar33;
  pbVar1 = (byte *)((int)puVar39 + (int)pbVar46);
  *pbVar1 = *pbVar1 & bVar19;
  bVar19 = (byte)(puVar23 + 1);
  if (*pbVar1 == 0) {
    uVar11 = (uVar11 | 0x200a) + 0xb1b1;
    bVar26 = (byte)(uVar11 >> 8) | 0x20;
    *(byte *)((int)puVar29 + (int)pbVar46) = *(byte *)((int)puVar29 + (int)pbVar46) & bVar26;
    *(byte *)((int)puVar29 + (int)pbVar46) = *(byte *)((int)puVar29 + (int)pbVar46) & bVar26;
    ((byte *)((int)puVar39 + (int)ppuVar51))[0x54] =
         ((byte *)((int)puVar39 + (int)ppuVar51))[0x54] & bVar19;
    *(byte *)ppuVar51 = *(byte *)ppuVar51 & bVar33;
    ((byte *)((int)puVar39 + (int)ppuVar51))[0x51] =
         ((byte *)((int)puVar39 + (int)ppuVar51))[0x51] & bVar19;
    puVar29 = puVar29 + 1;
    uVar11 = uVar11 | 0x200a;
    pbVar1 = (byte *)((int)puVar29 + (int)(pbVar46 + 1));
    bVar26 = (byte)(uVar11 >> 8);
    *pbVar1 = *pbVar1 & bVar26;
    pbVar1 = (byte *)((int)puVar29 + (int)(pbVar46 + 1));
    *pbVar1 = *pbVar1 & bVar26;
    pbVar46[0x5a] = pbVar46[0x5a] & bVar19;
    puVar39 = puVar38 + 3;
    *(byte *)ppuVar51 = *(byte *)ppuVar51 & (byte)((uint)puVar29 >> 8);
    ((byte *)((int)puVar39 + (int)ppuVar51))[0x54] =
         ((byte *)((int)puVar39 + (int)ppuVar51))[0x54] & bVar19;
    bVar26 = cStack_35 - 2;
    ppuVar51 = (uint **)((int)ppuVar51 + 1);
    *(byte *)((int)puVar39 + (int)pbVar46) =
         *(byte *)((int)puVar39 + (int)pbVar46) - (char)((uint)(puVar23 + 1) >> 8);
    uVar12 = uVar11 ^ 0x2935 | 0x200a;
    *(byte *)((int)puVar29 + (int)pbVar46) =
         *(byte *)((int)puVar29 + (int)pbVar46) & (byte)(uVar12 >> 8);
  }
  bVar17 = (byte)(uVar12 >> 8);
  *(byte *)((int)puVar29 + (int)pbVar46) = *(byte *)((int)puVar29 + (int)pbVar46) & bVar17;
  *(byte *)((int)puVar39 + 0x41) = *(byte *)((int)puVar39 + 0x41) & bVar19;
  bVar33 = (byte)((uint)puVar29 >> 8);
  *(byte *)ppuVar51 = *(byte *)ppuVar51 & bVar33;
  ((byte *)((int)puVar39 + 1))[(int)pbVar46] = ((byte *)((int)puVar39 + 1))[(int)pbVar46] & bVar17;
  bVar19 = *(byte *)ppuVar51;
  bVar17 = (byte)(uVar12 & 0x2532);
  bVar16 = (byte)((uVar12 & 0x2532) >> 8) | *(byte *)((int)puVar29 + (int)pbVar46);
  uVar13 = CONCAT11(bVar16,bVar17);
  *(byte *)((int)puVar29 + (int)pbVar46) = *(byte *)((int)puVar29 + (int)pbVar46) & bVar16;
  *(byte *)((int)ppuVar51 + 0x4e) = *(byte *)((int)ppuVar51 + 0x4e) & bVar17;
  ((byte *)((int)puVar29 + (int)ppuVar51))[0x54] =
       ((byte *)((int)puVar29 + (int)ppuVar51))[0x54] & bVar17;
  uVar11 = uVar13 | 0x200a;
  *(byte *)((int)puVar29 + (int)pbVar46) =
       *(byte *)((int)puVar29 + (int)pbVar46) & (byte)(uVar11 >> 8);
  ((byte *)((int)puVar39 + (int)ppuVar51))[0x56] =
       ((byte *)((int)puVar39 + (int)ppuVar51))[0x56] & bVar21 + 3;
  ((byte *)((int)puVar29 + (int)ppuVar51))[0x54] =
       ((byte *)((int)puVar29 + (int)ppuVar51))[0x54] & (byte)uVar11;
  bVar26 = (bVar26 & bVar19) - 1;
  uVar13 = uVar13 | 0x200a;
  bVar19 = (byte)(uVar13 >> 8);
  *(byte *)((int)puVar29 + (int)pbVar46) = *(byte *)((int)puVar29 + (int)pbVar46) & bVar19;
  *(byte *)((int)puVar29 + (int)pbVar46) = *(byte *)((int)puVar29 + (int)pbVar46) & bVar19;
  *(byte *)(puVar39 + 0x22) = (byte)puVar39[0x22] & bVar26;
  *(byte *)ppuVar51 = *(byte *)ppuVar51 & bVar33;
  ((byte *)((int)puVar39 + 3))[(int)pbVar46] = ((byte *)((int)puVar39 + 3))[(int)pbVar46] & bVar19;
  uVar12 = puVar29[0x37];
  iVar9 = uVar12 * 0xd22;
  bVar19 = bVar19 | *(byte *)((int)puVar29 + (int)pbVar46);
  *(byte *)((int)puVar29 + (int)pbVar46) = *(byte *)((int)puVar29 + (int)pbVar46) & bVar19;
  *(byte *)((int)puVar29 + (int)pbVar46) = *(byte *)((int)puVar29 + (int)pbVar46) & bVar19;
  ((byte *)((int)puVar29 + (int)ppuVar51))[0x44] =
       ((byte *)((int)puVar29 + (int)ppuVar51))[0x44] & bVar26;
  *(byte *)ppuVar51 = *(byte *)ppuVar51 & bVar33;
  bVar17 = (byte)((uint)(puVar23 + 2) >> 8);
  *(byte *)((int)ppuVar51 + iVar9) = *(byte *)((int)ppuVar51 + iVar9) & bVar17;
  uVar11 = CONCAT11(bVar19,(char)uVar13) | 0x200a;
  bVar19 = (byte)(uVar11 >> 8);
  *(byte *)((int)puVar29 + (int)pbVar46) = *(byte *)((int)puVar29 + (int)pbVar46) & bVar19;
  *(byte *)((int)puVar29 + (int)pbVar46) = *(byte *)((int)puVar29 + (int)pbVar46) & bVar19;
  ((byte *)((int)puVar29 + (int)ppuVar51))[0x43] =
       ((byte *)((int)puVar29 + (int)ppuVar51))[0x43] & (byte)uVar11;
  pbVar45 = (byte *)((int)puVar29 + 1);
  bVar16 = (byte)((uint)pbVar45 >> 8);
  *(byte *)ppuVar51 = *(byte *)ppuVar51 & bVar16;
  bVar26 = (byte)(puVar23 + 2);
  pbVar46[iVar9 + 0x46] = pbVar46[iVar9 + 0x46] & bVar26;
  bVar19 = (byte)(uVar11 + 0xb1b1 >> 8) | 0x20;
  pbVar45[(int)pbVar46] = pbVar45[(int)pbVar46] & bVar19;
  pbVar45[(int)pbVar46] = pbVar45[(int)pbVar46] & bVar19;
  *(byte *)((int)ppuVar51 + iVar9 + 0x55) = *(byte *)((int)ppuVar51 + iVar9 + 0x55) & bVar26;
  *(byte *)ppuVar51 = *(byte *)ppuVar51 & bVar16;
  *(byte *)((int)ppuVar51 + iVar9 + 0x52) = *(byte *)((int)ppuVar51 + iVar9 + 0x52) & bVar26;
  pbVar30 = (byte *)((int)puVar29 + 3);
  uVar11 = uVar11 + 0xb1b1 | 0x200a;
  bVar19 = (byte)(uVar11 >> 8);
  pbVar30[(int)(pbVar46 + 1)] = pbVar30[(int)(pbVar46 + 1)] & bVar19;
  pbVar30[(int)(pbVar46 + 1)] = pbVar30[(int)(pbVar46 + 1)] & bVar19;
  pbVar46[0x5a] = pbVar46[0x5a] & bVar26;
  bVar16 = (byte)((uint)pbVar30 >> 8);
  *(byte *)ppuVar51 = *(byte *)ppuVar51 & bVar16;
  *(byte *)((int)ppuVar51 + iVar9 + 0x58) = *(byte *)((int)ppuVar51 + iVar9 + 0x58) & bVar26;
  pbVar52 = (byte *)((int)ppuVar51 + 1);
  pbVar46[iVar9 + 4] = pbVar46[iVar9 + 4] - bVar17;
  uVar11 = uVar11 ^ 0x2935 | 0x200a;
  bVar19 = (byte)(uVar11 >> 8);
  pbVar30[(int)pbVar46] = pbVar30[(int)pbVar46] & bVar19;
  pbVar30[(int)pbVar46] = pbVar30[(int)pbVar46] & bVar19;
  *(byte *)(iVar9 + 0x45) = *(byte *)(iVar9 + 0x45) & bVar26;
  *pbVar52 = *pbVar52 & bVar16;
  pbVar46[iVar9 + 5] = pbVar46[iVar9 + 5] & bVar19;
  uVar11 = uVar11 & 0x2533;
  bVar19 = *pbVar52;
  bVar26 = (byte)uVar11;
  bVar17 = (byte)(uVar11 >> 8) | pbVar30[(int)pbVar46];
  pbVar30[(int)pbVar46] = pbVar30[(int)pbVar46] & bVar17;
  *(byte *)((int)ppuVar51 + 0x4f) = *(byte *)((int)ppuVar51 + 0x4f) & bVar26;
  (pbVar30 + (int)pbVar52)[0x54] = (pbVar30 + (int)pbVar52)[0x54] & bVar26;
  uVar11 = CONCAT11(bVar17,bVar26) | 0x200a;
  pbVar30[(int)pbVar46] = pbVar30[(int)pbVar46] & (byte)(uVar11 >> 8);
  bVar26 = (byte)(byte *)((int)puVar23 + 5);
  pbVar52[iVar9 + 0x5a] = pbVar52[iVar9 + 0x5a] & bVar26;
  (pbVar30 + (int)pbVar52)[0x54] = (pbVar30 + (int)pbVar52)[0x54] & (byte)uVar11;
  bVar17 = bVar17 | 0x20;
  pbVar30[(int)pbVar46] = pbVar30[(int)pbVar46] & bVar17;
  pbVar30[(int)pbVar46] = pbVar30[(int)pbVar46] & bVar17;
  *(byte *)(iVar9 + 0x48) = *(byte *)(iVar9 + 0x48) & ((char)pbVar45 - 2U & bVar19) - 1;
  *pbVar52 = *pbVar52 & bVar16;
  pbVar46[iVar9 + 7] = pbVar46[iVar9 + 7] & bVar17;
  bVar19 = in(acStack_66 + 1);
  *pbVar30 = bVar19;
  *(byte *)(iVar9 + 0x7b) = *(byte *)(iVar9 + 0x7b) & bVar26;
  puVar39 = puVar29 + 3;
  uVar11 = in(acStack_66 + 1);
  puVar29[2] = uVar11;
  uVar11 = *puVar39;
  bVar19 = (byte)((uint)(acStack_66 + 5) >> 8) | *(byte *)((int)&stack0x0000 * 2 + -0xd4);
  pbVar1 = (byte *)((int)&stack0x0000 * 2 + -0xd4);
  *pbVar1 = *pbVar1 & bVar19;
  pbVar1 = (byte *)((int)&stack0x0000 * 2 + -0xd4);
  *pbVar1 = *pbVar1 & bVar19;
  (&uStack_23)[(int)puVar39] = (&uStack_23)[(int)puVar39] & bVar26 & (byte)uVar11;
  *(byte *)puVar39 = (byte)*puVar39 & (byte)((uint)&uStack_67 >> 8);
  uVar11 = CONCAT11(bVar19,(char)(acStack_66 + 5)) | 0x200a;
  pbVar1 = (byte *)((int)&stack0x0000 * 2 + -0xd4);
  bVar19 = (byte)(uVar11 >> 8);
  *pbVar1 = *pbVar1 & bVar19;
  pbVar1 = (byte *)((int)&stack0x0000 * 2 + -0xd4);
  *pbVar1 = *pbVar1 & bVar19;
  pbVar1 = (byte *)((int)&puStack_25 + 1 + (int)puVar39);
  *pbVar1 = *pbVar1 & (byte)uVar11;
  bVar17 = (byte)((uint)acStack_66 >> 8);
  *(byte *)puVar39 = (byte)*puVar39 & bVar17;
  bVar26 = (byte)(acStack_66 + 1);
  abStack_21[iVar9] = abStack_21[iVar9] & bVar26;
  bVar19 = (byte)(uVar11 + 0xb1b1 >> 8) | 0x20;
  pbVar1 = (byte *)(acStack_66 + (int)&uStack_6d);
  *pbVar1 = *pbVar1 & bVar19;
  pbVar1 = (byte *)(acStack_66 + (int)&uStack_6d);
  *pbVar1 = *pbVar1 & bVar19;
  pbVar1 = (byte *)((int)puVar39 + iVar9 + 0x5b);
  *pbVar1 = *pbVar1 & bVar26;
  *(byte *)puVar39 = (byte)*puVar39 & bVar17;
  *(byte *)(puVar39 + uVar12 * 0x691 + 0x2c) = (byte)puVar39[uVar12 * 0x691 + 0x2c] & bVar26;
  pcVar25 = acStack_66 + 2;
  uVar11 = uVar11 + 0xb1b1 | 0x200a;
  bVar19 = (byte)(uVar11 >> 8);
  pcVar25[(int)auStack_6c] = pcVar25[(int)auStack_6c] & bVar19;
  pcVar25[(int)auStack_6c] = pcVar25[(int)auStack_6c] & bVar19;
  bVar16 = (byte)((uint)pcVar25 >> 8);
  *(byte *)puVar39 = (byte)*puVar39 & bVar16;
  *(byte *)(puVar39 + uVar12 * 0x691 + 0x2f) = (byte)puVar39[uVar12 * 0x691 + 0x2f] & bVar26;
  pbVar46 = (byte *)((int)puVar29 + 7);
  acStack_66[iVar9 + 3] = acStack_66[iVar9 + 3] - (char)((uint)(acStack_66 + 1) >> 8);
  uVar11 = uVar11 ^ 0x2935 | 0x200a;
  bVar19 = (byte)(uVar11 >> 8);
  pcVar25[(int)&uStack_6d] = pcVar25[(int)&uStack_6d] & bVar19;
  pcVar25[(int)&uStack_6d] = pcVar25[(int)&uStack_6d] & bVar19;
  *(byte *)(iVar9 + 0x4b) = *(byte *)(iVar9 + 0x4b) & bVar26;
  *pbVar46 = *pbVar46 & bVar16;
  acStack_66[iVar9 + 4] = acStack_66[iVar9 + 4] & bVar19;
  uVar11 = uVar11 & 0x2534;
  bVar19 = *pbVar46;
  bVar26 = (byte)uVar11;
  bVar17 = (byte)(uVar11 >> 8) | pcVar25[(int)&uStack_6d];
  uVar12 = CONCAT11(bVar17,bVar26);
  pcVar25[(int)&uStack_6d] = pcVar25[(int)&uStack_6d] & bVar17;
  *(byte *)((int)puVar29 + 0x55) = *(byte *)((int)puVar29 + 0x55) & bVar26;
  (abStack_13 + 3)[(int)pbVar46] = (abStack_13 + 3)[(int)pbVar46] & bVar26;
  uVar11 = uVar12 | 0x200a;
  pcVar25[(int)&uStack_6d] = pcVar25[(int)&uStack_6d] & (byte)(uVar11 >> 8);
  pbVar46[iVar9 + 0x60] = pbVar46[iVar9 + 0x60] & (char)acStack_66 + 2U;
  (abStack_13 + 3)[(int)pbVar46] = (abStack_13 + 3)[(int)pbVar46] & (byte)uVar11;
  bVar17 = ((char)acStack_66 - 2U & bVar19) - 1;
  uVar12 = uVar12 | 0x200a;
  bVar19 = (byte)(uVar12 >> 8);
  pcVar25[(int)&uStack_6d] = pcVar25[(int)&uStack_6d] & bVar19;
  pcVar25[(int)&uStack_6d] = pcVar25[(int)&uStack_6d] & bVar19;
  *(byte *)(iVar9 + 0x4e) = *(byte *)(iVar9 + 0x4e) & bVar17;
  *pbVar46 = *pbVar46 & bVar16;
  acStack_66[iVar9 + 6] = acStack_66[iVar9 + 6] & bVar19;
  uVar12 = uVar12 & 0x2535;
  bVar19 = *pbVar46;
  bVar26 = (byte)(uVar12 >> 8) | pcVar25[(int)&uStack_6d];
  pcVar25[(int)&uStack_6d] = pcVar25[(int)&uStack_6d] & bVar26;
  pcVar25[(int)&uStack_6d] = pcVar25[(int)&uStack_6d] & bVar26;
  (abStack_21 + 1)[(int)pbVar46] = (abStack_21 + 1)[(int)pbVar46] & bVar17 & bVar19;
  *pbVar46 = *pbVar46 & bVar16;
  bVar17 = (byte)((uint)(acStack_66 + 3) >> 8);
  *pbVar46 = *pbVar46 & bVar17;
  uVar11 = CONCAT11(bVar26,(char)uVar12) | 0x200a;
  bVar19 = (byte)(uVar11 >> 8);
  pcVar25[(int)&uStack_6d] = pcVar25[(int)&uStack_6d] & bVar19;
  pcVar25[(int)&uStack_6d] = pcVar25[(int)&uStack_6d] & bVar19;
  abStack_21[(int)pbVar46] = abStack_21[(int)pbVar46] & (byte)uVar11;
  pcVar25 = acStack_66 + 3;
  bVar16 = (byte)((uint)pcVar25 >> 8);
  *pbVar46 = *pbVar46 & bVar16;
  bVar26 = (byte)(acStack_66 + 3);
  abStack_21[iVar9 + 7] = abStack_21[iVar9 + 7] & bVar26;
  bVar19 = (byte)(uVar11 + 0xb1b1 >> 8) | 0x20;
  pcVar25[(int)&uStack_6d] = pcVar25[(int)&uStack_6d] & bVar19;
  pcVar25[(int)&uStack_6d] = pcVar25[(int)&uStack_6d] & bVar19;
  pbVar46[iVar9 + 0x62] = pbVar46[iVar9 + 0x62] & bVar26;
  *pbVar46 = *pbVar46 & bVar16;
  pbVar46[iVar9 + 0x5f] = pbVar46[iVar9 + 0x5f] & bVar26;
  puVar47 = auStack_6c;
  pcVar31 = acStack_66 + 5;
  uVar11 = uVar11 + 0xb1b1 | 0x200a;
  bVar19 = (byte)(uVar11 >> 8);
  pcVar31[(int)puVar47] = pcVar31[(int)puVar47] & bVar19;
  pcVar31[(int)puVar47] = pcVar31[(int)puVar47] & bVar19;
  bVar16 = (byte)((uint)pcVar31 >> 8);
  *pbVar46 = *pbVar46 & bVar16;
  pbVar46[iVar9 + 0x65] = pbVar46[iVar9 + 0x65] & bVar26;
  puVar39 = puVar29 + 4;
  abStack_5c[iVar9] = abStack_5c[iVar9] - bVar17;
  uVar11 = uVar11 ^ 0x2935 | 0x200a;
  bVar19 = (byte)(uVar11 >> 8);
  pcVar31[(int)&uStack_6d] = pcVar31[(int)&uStack_6d] & bVar19;
  pcVar31[(int)&uStack_6d] = pcVar31[(int)&uStack_6d] & bVar19;
  *(byte *)(iVar9 + 0x52) = *(byte *)(iVar9 + 0x52) & bVar26;
  *(byte *)puVar39 = (byte)*puVar39 & bVar16;
  abStack_5c[iVar9 + 1] = abStack_5c[iVar9 + 1] & bVar19;
  uVar11 = uVar11 & 0x2536;
  bVar17 = (byte)(acStack_66 + 1) & (byte)*puVar39;
  bVar19 = (byte)uVar11;
  bVar26 = (byte)(uVar11 >> 8) | pcVar31[(int)&uStack_6d];
  pcVar31[(int)&uStack_6d] = pcVar31[(int)&uStack_6d] & bVar26;
  *(byte *)(puVar29 + 0x2b) = (byte)puVar29[0x2b] & bVar19;
  (&uStack_d)[(int)puVar39] = (&uStack_d)[(int)puVar39] & bVar19;
  pcVar25 = acStack_66 + 4;
  iVar37 = iVar9 + 0x13;
  *(byte *)(puVar29 + 0x2b) = (byte)puVar29[0x2b] & (bVar19 | 10);
  pbVar46[iVar9 + 0x67] = pbVar46[iVar9 + 0x67] & (byte)pcVar25;
  puVar39 = puVar29 + 3;
  uVar11 = CONCAT11(bVar26,bVar19) | 0x200a;
  bVar19 = (byte)(uVar11 >> 8);
  pcVar31[(int)&uStack_6d] = pcVar31[(int)&uStack_6d] & bVar19;
  *(byte *)(iVar9 + 0x54) = *(byte *)(iVar9 + 0x54) & bVar17;
  *(byte *)puVar39 = (byte)*puVar39 & bVar16;
  abStack_5c[iVar9 + 2] = abStack_5c[iVar9 + 2] & bVar19;
  uVar11 = uVar11 & 0x2535;
  puVar40 = &uStack_6d;
  if (uVar11 == 0) {
code_r0x1000b6f3:
    bStack_b5 = (byte)((uint)pbVar53 >> 8);
    puVar47 = puVar40;
    pcVar32 = (char *)((uint)bStack_b4 << 8);
  }
  else {
    bVar19 = (byte)(uVar11 >> 8);
    if (-2 < (int)&uStack_6d) {
      puVar39 = (uint *)((int)puVar29 + 5);
      pcVar25 = acStack_66 + 5;
      bStack_b3 = (byte)((uint)pcVar25 >> 8);
      if (-2 < CONCAT11((char)((uint)(acStack_66 + 1) >> 8),bVar17)) {
        puVar47[iVar37] = puVar47[iVar37] ^ bVar19;
        pcVar31[(int)puVar47] = pcVar31[(int)puVar47] & (byte)((uVar11 | 0x200a) >> 8);
        pbVar1 = (byte *)((int)puVar39 + iVar9 + 0x67);
        bStack_b4 = (byte)pcVar25;
        pcVar32 = (char *)CONCAT11(bStack_b4,bStack_b3);
        *pbVar1 = *pbVar1 & bStack_b4;
        pbVar53 = &bStack_b4;
        bStack_b5 = (byte)((uint)&bStack_b4 >> 8);
        (&uStack_d)[(int)puVar39] = (&uStack_d)[(int)puVar39] & (byte)(uVar11 | 0x200a);
        pcVar25 = acStack_66 + 6;
        uVar11 = uVar11 | 0x200a;
        bVar19 = (byte)(uVar11 >> 8);
        pcVar31[(int)puVar47] = pcVar31[(int)puVar47] & bVar19;
        pcVar31[(int)puVar47] = pcVar31[(int)puVar47] & bVar19;
        *(byte *)(iVar9 + 0x55) = *(byte *)(iVar9 + 0x55) & bVar17 + 1;
        iVar37 = iVar9 + 0x14;
        *(byte *)puVar39 = (byte)*puVar39 & bVar16;
        pbVar1 = puVar47 + iVar37;
        *pbVar1 = *pbVar1 & bVar19;
        puVar40 = puVar47;
        if (*pbVar1 == 0) {
          uVar11 = CONCAT11(bVar19 | pcVar31[(int)puVar47],(char)uVar11);
          goto code_r0x1000b717;
        }
        goto code_r0x1000b6f3;
      }
      pcVar31[(int)puVar47] = pcVar31[(int)puVar47] & bVar19;
      pcVar31[(int)puVar47] = pcVar31[(int)puVar47] & bVar19;
      pcVar31[(int)puVar47] = pcVar31[(int)puVar47] & bVar19;
      pcVar31[(int)puVar47] = pcVar31[(int)puVar47] & (bVar19 | 0x20);
      pcVar31[(int)puVar47] = pcVar31[(int)puVar47] & (bVar19 | 0x20);
      (abStack_21 + 4)[(int)puVar39] = (abStack_21 + 4)[(int)puVar39] & bVar17;
      *(byte *)puVar39 = (byte)*puVar39 & bVar16;
      pcVar31[(int)puVar39] = pcVar31[(int)puVar39] & bStack_b3;
      uVar11 = uVar11 | 0x200a;
    }
    bVar19 = (byte)(uVar11 >> 8);
    pcVar31[(int)puVar47] = pcVar31[(int)puVar47] & bVar19;
    pcVar31[(int)puVar47] = pcVar31[(int)puVar47] & bVar19;
    (abStack_21 + 3)[(int)puVar39] = (abStack_21 + 3)[(int)puVar39] & (byte)uVar11;
    pcVar31 = acStack_66 + 6;
    iVar37 = iVar9 + 0x14;
    bStack_b3 = (byte)pcVar31;
    bStack_b2 = (byte)((uint)pcVar31 >> 8);
    *(byte *)puVar39 = (byte)*puVar39 & bStack_b2;
    abStack_13[iVar9] = abStack_13[iVar9] & (byte)pcVar25;
    bStack_b5 = bStack_b3;
    pcVar32 = pcVar31;
  }
code_r0x1000b717:
  bStack_b4 = (byte)((uint)pcVar32 >> 8);
  iVar9 = CONCAT11(bStack_b4,bStack_b5);
  bVar19 = (byte)(uVar11 + 0xb1b1 >> 8) | 0x20;
  pcVar31[(int)puVar47] = pcVar31[(int)puVar47] & bVar19;
  pcVar31[(int)puVar47] = pcVar31[(int)puVar47] & bVar19;
  pbVar1 = (byte *)((int)puVar39 + iVar37 + 0x54);
  bVar16 = (byte)pcVar25;
  *pbVar1 = *pbVar1 & bVar16;
  bStack_b4 = (byte)((uint)pcVar25 >> 8);
  *(byte *)puVar39 = (byte)*puVar39 & (byte)((uint)pcVar31 >> 8);
  pbVar1 = (byte *)((int)puVar39 + iVar37 + 0x51);
  *pbVar1 = *pbVar1 & bVar16;
  puVar40 = puVar47 + 1;
  pcVar32 = pcVar31 + 2;
  uVar11 = uVar11 + 0xb1b1 | 0x200a;
  bVar19 = (byte)(uVar11 >> 8);
  pcVar32[(int)puVar40] = pcVar32[(int)puVar40] & bVar19;
  pcVar32[(int)puVar40] = pcVar32[(int)puVar40] & bVar19;
  puVar47[0x5a] = puVar47[0x5a] & bVar16;
  bVar21 = (byte)((uint)pcVar32 >> 8);
  *(byte *)puVar39 = (byte)*puVar39 & bVar21;
  pbVar1 = (byte *)((int)puVar39 + iVar37 + 0x57);
  *pbVar1 = *pbVar1 & bVar16;
  iVar9 = iVar9 + -2;
  pbVar53 = (byte *)((int)puVar39 + 1);
  puVar47[iVar37 + 3] = puVar47[iVar37 + 3] - bStack_b4;
  uVar11 = uVar11 ^ 0x2935 | 0x200a;
  bVar19 = (byte)(uVar11 >> 8);
  pcVar32[(int)puVar47] = pcVar32[(int)puVar47] & bVar19;
  pcVar32[(int)puVar47] = pcVar32[(int)puVar47] & bVar19;
  *(byte *)(iVar37 + 0x44) = *(byte *)(iVar37 + 0x44) & bVar16;
  *pbVar53 = *pbVar53 & bVar21;
  puVar47[iVar37 + 4] = puVar47[iVar37 + 4] & bVar19;
  uVar11 = uVar11 & 0x2537;
  bVar19 = *pbVar53;
  bVar26 = (byte)uVar11;
  bVar17 = (byte)(uVar11 >> 8) | pcVar32[(int)puVar47];
  uVar12 = CONCAT11(bVar17,bVar26);
  pcVar32[(int)puVar47] = pcVar32[(int)puVar47] & bVar17;
  *(byte *)((int)puVar39 + 0x4f) = *(byte *)((int)puVar39 + 0x4f) & bVar26;
  (pcVar32 + (int)pbVar53)[0x54] = (pcVar32 + (int)pbVar53)[0x54] & bVar26;
  uVar11 = uVar12 | 0x200a;
  pcVar32[(int)puVar47] = pcVar32[(int)puVar47] & (byte)(uVar11 >> 8);
  pbVar53[iVar37 + 0x59] = pbVar53[iVar37 + 0x59] & bVar16 + 1;
  (pcVar32 + (int)pbVar53)[0x54] = (pcVar32 + (int)pbVar53)[0x54] & (byte)uVar11;
  iVar9 = CONCAT11((char)((uint)iVar9 >> 8),(byte)iVar9 & bVar19) + -1;
  uVar12 = uVar12 | 0x200a;
  bVar19 = (byte)(uVar12 >> 8);
  pcVar32[(int)puVar47] = pcVar32[(int)puVar47] & bVar19;
  pcVar32[(int)puVar47] = pcVar32[(int)puVar47] & bVar19;
  bVar26 = (byte)iVar9;
  *(byte *)(iVar37 + 0x47) = *(byte *)(iVar37 + 0x47) & bVar26;
  *pbVar53 = *pbVar53 & bVar21;
  puVar47[iVar37 + 6] = puVar47[iVar37 + 6] & bVar19;
  bVar17 = (byte)(pcVar25 + 2);
  *(int *)pbVar53 = *(int *)pbVar53 - iVar9;
  iVar9 = *(int *)(pcVar31 + 0x70) * 0xd22;
  bVar19 = bVar19 | pcVar32[(int)puVar47] | pcVar32[(int)puVar47];
  pcVar32[(int)puVar47] = pcVar32[(int)puVar47] & bVar19;
  pcVar32[(int)puVar47] = pcVar32[(int)puVar47] & bVar19;
  (pcVar32 + (int)pbVar53)[0x44] = (pcVar32 + (int)pbVar53)[0x44] & bVar26;
  *pbVar53 = *pbVar53 & bVar21;
  bVar26 = (byte)((uint)(pcVar25 + 2) >> 8);
  puVar47[iVar9] = puVar47[iVar9] & bVar26;
  uVar11 = CONCAT11(bVar19,(char)uVar12) | 0x200a;
  bVar19 = (byte)(uVar11 >> 8);
  pcVar32[(int)puVar47] = pcVar32[(int)puVar47] & bVar19;
  pcVar32[(int)puVar47] = pcVar32[(int)puVar47] & bVar19;
  (pcVar32 + (int)pbVar53)[0x43] = (pcVar32 + (int)pbVar53)[0x43] & (byte)uVar11;
  pcVar32 = pcVar31 + 3;
  abStack_d3[4] = (byte)((uint)pcVar32 >> 8);
  *pbVar53 = *pbVar53 & abStack_d3[4];
  puVar47[iVar9 + 0x46] = puVar47[iVar9 + 0x46] & bVar17;
  bVar19 = (byte)(uVar11 + 0xb1b1 >> 8) | 0x20;
  pcVar32[(int)puVar47] = pcVar32[(int)puVar47] & bVar19;
  pcVar32[(int)puVar47] = pcVar32[(int)puVar47] & bVar19;
  pbVar53[iVar9 + 0x55] = pbVar53[iVar9 + 0x55] & bVar17;
  *pbVar53 = *pbVar53 & abStack_d3[4];
  pbVar53[iVar9 + 0x52] = pbVar53[iVar9 + 0x52] & bVar17;
  pcVar32 = pcVar31 + 5;
  uVar11 = uVar11 + 0xb1b1 | 0x200a;
  bVar19 = (byte)(uVar11 >> 8);
  pcVar32[(int)puVar40] = pcVar32[(int)puVar40] & bVar19;
  pcVar32[(int)puVar40] = pcVar32[(int)puVar40] & bVar19;
  puVar47[0x5a] = puVar47[0x5a] & bVar17;
  bVar16 = (byte)((uint)pcVar32 >> 8);
  *pbVar53 = *pbVar53 & bVar16;
  pbVar53[iVar9 + 0x58] = pbVar53[iVar9 + 0x58] & bVar17;
  puVar29 = puVar39 + 1;
  puVar47[iVar9 + 4] = puVar47[iVar9 + 4] - bVar26;
  uVar11 = uVar11 ^ 0x2935 | 0x200a;
  bVar19 = (byte)(uVar11 >> 8);
  pcVar32[(int)puVar47] = pcVar32[(int)puVar47] & bVar19;
  pcVar32[(int)puVar47] = pcVar32[(int)puVar47] & bVar19;
  *(byte *)(iVar9 + 0x45) = *(byte *)(iVar9 + 0x45) & bVar17;
  *(byte *)puVar29 = (byte)*puVar29 & bVar16;
  puVar47[iVar9 + 5] = puVar47[iVar9 + 5] & bVar19;
  uVar11 = uVar11 & 0x2538;
  bVar19 = (byte)uVar11;
  bVar26 = (byte)(uVar11 >> 8) | pcVar32[(int)puVar47];
  uVar12 = CONCAT11(bVar26,bVar19);
  pcVar32[(int)puVar47] = pcVar32[(int)puVar47] & bVar26;
  *(byte *)(puVar39 + 0x28) = (byte)puVar39[0x28] & bVar19;
  (pcVar32 + (int)puVar29)[0x54] = (pcVar32 + (int)puVar29)[0x54] & bVar19;
  pcVar25 = pcVar25 + 3;
  bStack_de = (byte)(iVar9 + 5);
  uVar11 = uVar12 | 0x200a;
  bVar19 = (byte)uVar11;
  *(byte *)(puVar39 + 0x28) = (byte)puVar39[0x28] & bVar19;
  pcVar31[0x57] = pcVar31[0x57] & bVar19;
  uStack_e1 = (undefined1)(iVar9 + 6);
  uStack_e2 = (undefined1)(uVar11 >> 8);
  uVar12 = uVar12 | 0x650a;
  pbVar1 = (byte *)((int)puVar39 + 1) + iVar9 + 0x55;
  *pbVar1 = *pbVar1 & (byte)uVar12;
  pcVar2 = puVar47 + -3 + iVar9 + 0x75;
  bVar26 = (byte)pcVar25;
  *pcVar2 = *pcVar2 + bVar26;
  bVar19 = in(pcVar25);
  *(byte *)puVar39 = bVar19;
  bVar19 = in(pcVar25);
  *(byte *)((int)puVar39 + 1) = bVar19;
  out(puVar47[-3],pcVar25);
  iVar9 = *(int *)(iVar9 + 0x79);
  bVar19 = in(pcVar25);
  *(byte *)puVar29 = bVar19;
  puVar29 = puVar39 + 2;
  bVar19 = in(pcVar25);
  *(byte *)((int)puVar39 + 3) = bVar19;
  puVar6 = (undefined1 *)(iVar9 * 0x6174 + 0x61);
  *puVar6 = *puVar6;
  iVar9 = *(int *)(puVar47 + 99) * 100;
  pbVar1 = (byte *)((int)puVar29 + iVar9 + 0x75);
  bVar19 = *pbVar1;
  *pbVar1 = *pbVar1 + bVar26;
  puVar14 = (uint *)((int)puVar29 + iVar9 + 0x65);
  *puVar14 = *puVar14 + (uint)(0 < (int)-(*puVar14 & 3)) * -(*puVar14 & 3);
  if (CARRY1(bVar19,bVar26)) {
    pbVar1 = (byte *)((int)puVar29 + iVar9 + 0x61);
    *pbVar1 = *pbVar1;
    puVar40 = puVar47 + -1;
    out(puVar47[-2],pcVar25);
    puVar14 = puVar39 + 0x38;
    *puVar14 = *puVar14 + (uint)(0 < (int)-(*puVar14 & 3)) * -(*puVar14 & 3);
    puVar40[iVar9 + 0x79] = 0;
    bVar26 = (byte)((uint)pcVar25 >> 8);
    *(byte *)((int)puVar39 + 0x77) = *(byte *)((int)puVar39 + 0x77) & bVar26;
    *(byte *)puVar29 = (byte)*puVar29;
    puVar40[iVar9] = puVar40[iVar9] ^ bVar26;
    bVar19 = bVar5 * -6 & 0x30;
    *(byte *)puVar29 = 0;
    puVar40[iVar9] = puVar40[iVar9] ^ bVar26;
    pcVar32[(int)puVar40] =
         pcVar32[(int)puVar40] + (bVar19 + bVar5 * -6 + (0x99 < bVar19) * -0x60 & 0x30);
    pcVar2 = puVar47 + -4 + iVar9 + 0x65;
    *pcVar2 = *pcVar2 + bVar26;
    out(puVar47[-4],pcVar25);
    in(CONCAT11(uStack_e1,uStack_e2));
    *(byte *)(uVar12 + (int)puVar29) = *(byte *)(uVar12 + (int)puVar29) + bStack_de;
    in(CONCAT11(uStack_e1,uStack_e2));
    *(char *)(uVar12 + 0x4d) = *(char *)(uVar12 + 0x4d) + (byte)uVar12;
    pbVar1 = (byte *)(uVar12 + (int)puVar29);
    bVar19 = *pbVar1;
    *pbVar1 = *pbVar1 + (bStack_de | 10);
    if (*pbVar1 == 0 || SCARRY1(bVar19,bStack_de | 10) != (char)*pbVar1 < '\0') {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    bStack_df = bStack_de & 0x30;
    *(byte *)(uVar12 + (int)puVar29) = *(byte *)(uVar12 + (int)puVar29) + bStack_df;
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


