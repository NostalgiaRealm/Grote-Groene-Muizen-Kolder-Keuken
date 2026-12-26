
/* ==== FUN_0050a8f0 @ 0050a8f0 ==== 
 * signature: uint * __stdcall FUN_0050a8f0(int param_1, int param_2, ushort * param_3, ushort param_4, ushort param_5, byte * param_6, short param_7)
 * body: 0050a8f0-0050ac32;0050ac34-0050b035
 */

/* WARNING: Instruction at (ram,0x0050ae1a) overlaps instruction at (ram,0x0050ae19)
    */
/* WARNING: Control flow encountered bad instruction data */

uint * FUN_0050a8f0(int param_1,int param_2,ushort *param_3,ushort param_4,ushort param_5,
                   byte *param_6,short param_7)

{
  undefined4 uVar1;
  undefined6 uVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  byte bVar7;
  byte bVar8;
  ushort uVar9;
  short sVar10;
  char cVar17;
  char cVar18;
  ushort uVar11;
  byte bVar15;
  uint *puVar12;
  uint *puVar13;
  char cVar16;
  undefined1 *puVar14;
  byte bVar19;
  short sVar20;
  ushort uVar21;
  byte bVar24;
  byte *pbVar22;
  byte *pbVar23;
  short sVar26;
  uint *puVar27;
  ushort uVar28;
  undefined4 unaff_EBX;
  byte bVar30;
  uint uVar29;
  undefined1 *puVar31;
  undefined1 *puVar32;
  undefined1 *puVar33;
  undefined1 *puVar34;
  undefined1 *puVar35;
  undefined1 *puVar36;
  undefined1 *puVar37;
  undefined1 *puVar38;
  undefined1 *puVar39;
  undefined1 *puVar40;
  undefined1 *puVar41;
  undefined1 *puVar42;
  undefined1 *puVar43;
  undefined1 *puVar44;
  undefined1 *puVar45;
  undefined1 *puVar46;
  undefined1 *puVar47;
  undefined1 *puVar48;
  undefined1 *puVar49;
  undefined1 *puVar50;
  undefined1 *puVar51;
  undefined1 *puVar52;
  undefined1 *puVar53;
  undefined1 *puVar54;
  undefined1 *puVar55;
  undefined1 *puVar56;
  undefined1 *puVar57;
  undefined1 *puVar58;
  undefined1 *puVar59;
  undefined1 *puVar60;
  undefined1 *puVar61;
  undefined1 *puVar62;
  undefined1 *puVar63;
  undefined1 *puVar64;
  undefined1 *puVar65;
  undefined1 *puVar66;
  undefined1 *puVar67;
  undefined1 *puVar68;
  undefined1 *puVar69;
  undefined1 *puVar70;
  undefined1 *puVar71;
  undefined1 *puVar72;
  undefined1 *puVar73;
  undefined1 *puVar74;
  ushort *puVar75;
  ushort *puVar76;
  undefined2 unaff_DI;
  bool bVar77;
  byte in_AF;
  bool bVar78;
  char in_stack_068a0045;
  short sStack_26;
  ushort local_c;
  undefined4 local_8;
  uint3 uVar25;
  
  puVar32 = &stack0xfffffffc;
  puVar38 = &stack0xfffffffc;
  puVar40 = &stack0xfffffffc;
  puVar14 = &stack0xfffffffc;
  puVar46 = &stack0xfffffffc;
  puVar47 = &stack0xfffffffc;
  puVar60 = &stack0xfffffffc;
  puVar68 = &stack0xfffffffc;
  puVar74 = &stack0xfffffffc;
  puVar31 = &stack0xfffffffc;
  puVar41 = &stack0xfffffffc;
  puVar75 = (ushort *)(param_1 + param_2);
  uVar28 = (ushort)((uint)param_5 * (uint)param_5 >> 0x11);
  uVar29 = CONCAT22((short)((uint)unaff_EBX >> 0x10),uVar28);
  uVar9 = (param_4 & 0xff) * 5;
  puVar13 = (uint *)(uint)uVar9;
  bVar77 = (uint *)0xffaf56d6 < puVar13;
  puVar27 = (uint *)((int)puVar13 + 0x50a929);
  uVar1 = (undefined4)(CONCAT44(puVar27,puVar13) >> 0x10);
  bVar78 = puVar27 == (uint *)0x0;
  bVar7 = (byte)uVar9;
  bVar15 = (byte)(uVar9 >> 8);
  bVar8 = (byte)((uint)param_5 * (uint)param_5 >> 0x18);
  bVar30 = bVar8 >> 1;
  bVar8 = bVar8 >> 1;
  bVar19 = (byte)param_6;
  bVar24 = (byte)((uint)param_6 >> 8);
  uVar25 = (uint3)((uint)param_6 >> 8);
  uVar11 = (ushort)puVar27;
  pbVar22 = (byte *)((int)param_6 >> 1);
  pbVar23 = (byte *)((int)param_6 >> 2);
  puVar12 = puVar13;
  puVar69 = &stack0xfffffffc;
  puVar70 = &stack0xfffffffc;
  puVar71 = &stack0xfffffffc;
  puVar72 = &stack0xfffffffc;
  puVar73 = &stack0xfffffffc;
  puVar3 = &stack0xfffffffc;
  puVar64 = &stack0xfffffffc;
  puVar65 = &stack0xfffffffc;
  puVar66 = &stack0xfffffffc;
  puVar67 = &stack0xfffffffc;
  puVar61 = &stack0xfffffffc;
  puVar62 = &stack0xfffffffc;
  puVar63 = &stack0xfffffffc;
  puVar4 = &stack0xfffffffc;
  puVar48 = &stack0xfffffffc;
  puVar49 = &stack0xfffffffc;
  puVar50 = &stack0xfffffffc;
  puVar51 = &stack0xfffffffc;
  puVar52 = &stack0xfffffffc;
  puVar53 = &stack0xfffffffc;
  puVar54 = &stack0xfffffffc;
  puVar55 = &stack0xfffffffc;
  puVar56 = &stack0xfffffffc;
  puVar57 = &stack0xfffffffc;
  puVar58 = &stack0xfffffffc;
  puVar59 = &stack0xfffffffc;
  puVar5 = &stack0xfffffffc;
  puVar42 = &stack0xfffffffc;
  puVar43 = &stack0xfffffffc;
  puVar44 = &stack0xfffffffc;
  puVar45 = &stack0xfffffffc;
  puVar33 = &stack0xfffffffc;
  puVar34 = &stack0xfffffffc;
  puVar35 = &stack0xfffffffc;
  puVar36 = &stack0xfffffffc;
  puVar37 = &stack0xfffffffc;
  puVar6 = &stack0xfffffffc;
  puVar39 = &stack0xfffffffc;
  switch(param_4 & 0xff) {
  case 0:
  case 0x20:
    uVar9 = *puVar75;
    puVar75 = (ushort *)((int)puVar75 + 1);
    puVar13 = (uint *)(CONCAT11(bVar15,(byte)uVar9) ^ 0x80);
switchD_0050a927_caseD_21:
    puVar13 = (uint *)(uint)(ushort)((short)(char)puVar13 * (short)(char)bVar8);
code_r0x0050a9cd:
    local_8 = (uint *)CONCAT22(local_8._2_2_,(short)puVar13);
    if (param_7 == 0) {
LAB_0050a9ed:
      puVar13 = (uint *)0x0;
      puVar31 = &stack0xfffffffc;
LAB_0050a9f0:
      do {
        puVar13 = (uint *)CONCAT22((short)((uint)puVar13 >> 0x10),*(short *)(puVar31 + -4) << 1);
        puVar32 = puVar31;
code_r0x0050a9f8:
        uVar29 = (uint)puVar13 & 0xffffff80;
        cVar16 = ((char)(uVar29 >> 8) - ((char)uVar29 >> 7)) + -0x80;
        puVar13 = (uint *)((uint)CONCAT21((short)(uVar29 >> 0x10),cVar16) << 8);
        *(char *)param_3 = cVar16;
        param_3 = (ushort *)((int)param_3 + 1);
        puVar33 = puVar32;
switchD_0050a927_caseD_2c:
        uVar9 = *puVar75;
        puVar75 = (ushort *)((int)puVar75 + 1);
        puVar13 = (uint *)(CONCAT31((int3)((uint)puVar13 >> 8),(byte)uVar9) ^ 0x80);
        puVar34 = puVar33;
switchD_0050a927_caseD_2d:
        sVar20 = (short)(char)puVar13 * (short)(char)bVar8;
        puVar13 = (uint *)CONCAT22((short)((uint)puVar13 >> 0x10),sVar20);
        puVar27 = (uint *)(uint)*(ushort *)(puVar34 + -4);
        *(short *)(puVar34 + -4) = sVar20;
        puVar35 = puVar34;
switchD_0050a927_caseD_2f:
        sVar20 = (short)puVar13 + (short)puVar27;
        puVar13 = (uint *)(CONCAT31((int3)(CONCAT22((short)((uint)puVar13 >> 0x10),sVar20) >> 8),
                                    (char)sVar20) & 0xffffff80);
        puVar36 = puVar35;
switchD_0050a927_caseD_30:
        bVar7 = (byte)puVar13 << 1 | (byte)puVar13 >> 7;
        puVar13 = (uint *)CONCAT22((short)((uint)puVar13 >> 0x10),
                                   CONCAT11((char)((uint)puVar13 >> 8) + bVar7,bVar7));
        puVar37 = puVar36;
switchD_0050a927_caseD_31:
        cVar16 = (char)((uint)puVar13 >> 8) + -0x80;
        puVar13 = (uint *)CONCAT22((short)((uint)puVar13 >> 0x10),CONCAT11(cVar16,(char)puVar13));
        *(char *)param_3 = cVar16;
        puVar6 = puVar37;
switchD_0050a927_caseD_32:
        puVar31 = puVar6;
        param_3 = (ushort *)((int)param_3 + 1);
        param_6 = param_6 + -1;
        puVar38 = puVar31;
      } while (param_6 != (byte *)0x0);
    }
    else {
code_r0x0050a9e1:
      param_6 = param_6 + -1;
      bVar78 = param_6 == (byte *)0x0;
switchD_0050a927_caseD_25:
      if (!bVar78) goto LAB_0050a9ed;
    }
    puVar27 = (uint *)(puVar38 + 0x20);
    *puVar27 = *puVar27 & 0xffff;
    bVar78 = *puVar27 == 0;
    puVar39 = puVar38;
switchD_0050a927_caseD_35:
    puVar40 = puVar39;
    if (bVar78) {
      return puVar13;
    }
LAB_0050aa3d:
    puVar13 = (uint *)CONCAT22((short)((uint)puVar13 >> 0x10),*(undefined2 *)(puVar40 + -4));
  case 0x38:
switchD_0050a927_caseD_38:
    sVar20 = (short)puVar13 << 1;
    uVar29 = CONCAT31((int3)(CONCAT22((short)((uint)puVar13 >> 0x10),sVar20) >> 8),(char)sVar20) &
             0xffffff80;
    cVar16 = -((char)uVar29 >> 7);
    cVar17 = (char)(uVar29 >> 8) + cVar16 + -0x80;
    puVar13 = (uint *)CONCAT22((short)(uVar29 >> 0x10),CONCAT11(cVar17,cVar16));
    *(char *)param_3 = cVar17;
code_r0x0050aa51:
    *(char *)((int)param_3 + 1) = (char)((uint)puVar13 >> 8);
switchD_0050a927_caseD_3c:
    break;
  case 1:
  case 0x3d:
    uVar9 = *puVar75;
    puVar75 = puVar75 + 1;
    puVar13 = (uint *)((int)(short)uVar9 * (int)(short)uVar28 & 0xffff);
    local_8 = (uint *)CONCAT22(local_8._2_2_,
                               (short)((uint)((int)(short)uVar9 * (int)(short)uVar28) >> 0x10));
code_r0x0050aa67:
    bVar78 = param_7 == 0;
switchD_0050a927_caseD_41:
    puVar44 = &stack0xfffffffc;
    if (bVar78) goto LAB_0050aa80;
joined_r0x0050aa75:
    while (puVar14 = puVar44, param_6 = param_6 + -1, puVar45 = puVar14, param_6 != (byte *)0x0) {
LAB_0050aa80:
      cVar16 = (char)((ushort)(*(short *)(puVar14 + -4) << 1) >> 8) + -0x80;
      puVar13 = (uint *)((uint)CONCAT21((short)((uint)puVar13 >> 0x10),cVar16) << 8);
      *(char *)param_3 = cVar16;
      puVar41 = puVar14;
code_r0x0050aa8d:
      param_3 = (ushort *)((int)param_3 + 1);
      puVar13 = (uint *)CONCAT22((short)((uint)puVar13 >> 0x10),*puVar75);
      puVar42 = puVar41;
switchD_0050a927_caseD_48:
      puVar75 = puVar75 + 1;
      puVar27 = (uint *)((uint)((int)(short)puVar13 * (int)(short)uVar29) >> 0x10);
      puVar13 = (uint *)CONCAT22((short)((uint)puVar13 >> 0x10),*(undefined2 *)(puVar42 + -4));
      puVar43 = puVar42;
switchD_0050a927_caseD_4a:
      *(short *)(puVar43 + -4) = (short)puVar27;
      sVar20 = (short)puVar13 + (short)puVar27;
      puVar13 = (uint *)CONCAT22((short)((uint)puVar13 >> 0x10),
                                 CONCAT11((char)((ushort)sVar20 >> 8) + -0x80,(char)sVar20));
      puVar44 = puVar43;
switchD_0050a927_caseD_4c:
      *(char *)param_3 = (char)((uint)puVar13 >> 8);
      param_3 = (ushort *)((int)param_3 + 1);
    }
switchD_0050a927_caseD_4e:
    puVar27 = (uint *)(puVar45 + 0x20);
    *puVar27 = *puVar27 & 0xffff;
    bVar78 = *puVar27 == 0;
code_r0x0050aab6:
    if (bVar78) {
      return puVar13;
    }
LAB_0050aac1:
    puVar13 = (uint *)CONCAT22((short)((uint)puVar13 >> 0x10),*(undefined2 *)(puVar45 + -4));
code_r0x0050aac5:
    sVar20 = (short)puVar13 << 1;
    cVar16 = (char)((ushort)sVar20 >> 8) + -0x80;
    puVar13 = (uint *)CONCAT22((short)((uint)puVar13 >> 0x10),CONCAT11(cVar16,(char)sVar20));
    *(char *)param_3 = cVar16;
    goto code_r0x0050aace;
  case 2:
  case 0x56:
    puVar13 = (uint *)(uint)CONCAT11(bVar15,(byte)*puVar75);
    param_6 = pbVar22;
switchD_0050a927_caseD_57:
    puVar75 = (ushort *)((int)puVar75 + 1);
    puVar12 = (uint *)(uint)(ushort)((short)(char)((byte)puVar13 ^ 0x80) * (short)(char)bVar30);
switchD_0050a927_caseD_58:
    puVar13 = (uint *)(uint)(byte)*puVar75;
    puVar27 = puVar12;
switchD_0050a927_caseD_59:
    puVar75 = (ushort *)((int)puVar75 + 1);
    uVar9 = (short)(char)((byte)puVar13 ^ 0x80) * (short)(char)bVar30;
switchD_0050a927_caseD_5a:
    uVar9 = (short)(uVar9 + (short)puVar27) >> 1;
    puVar13 = (uint *)(uint)uVar9;
    local_8 = (uint *)CONCAT22(local_8._2_2_,uVar9);
    puVar58 = &stack0xfffffffc;
code_r0x0050aaf6:
    puVar27 = (uint *)(puVar58 + 0x20);
    *puVar27 = *puVar27 & 0xffff;
    if (*puVar27 != 0) goto code_r0x0050ab03;
    goto LAB_0050ab10;
  case 3:
  case 0x7a:
    uVar9 = *puVar75;
code_r0x0050ab91:
    puVar75 = puVar75 + 1;
    uVar1 = (undefined4)
            (((ulonglong)((uint)((int)(short)uVar9 * (int)(short)uVar28) >> 0x10) << 0x20) >> 0x10);
code_r0x0050ab97:
    sStack_26 = (short)((uint)uVar1 >> 0x10);
    puVar13 = (uint *)CONCAT22((short)uVar1,*puVar75);
code_r0x0050ab9c:
    puVar75 = puVar75 + 1;
    param_6 = pbVar22;
switchD_0050a927_caseD_7e:
    puVar27 = (uint *)((uint)((int)(short)puVar13 * (int)(short)uVar28) >> 0x10);
    puVar13 = (uint *)CONCAT22((short)((uint)puVar13 >> 0x10),sStack_26);
switchD_0050a927_caseD_7f:
    sVar20 = (short)((short)puVar13 + (short)puVar27) >> 1;
    puVar13 = (uint *)CONCAT22((short)((uint)puVar13 >> 0x10),sVar20);
    local_8 = (uint *)CONCAT22(local_8._2_2_,sVar20);
    puVar66 = &stack0xfffffffc;
code_r0x0050abaf:
    puVar27 = (uint *)(puVar66 + 0x20);
    *puVar27 = *puVar27 & 0xffff;
    if (*puVar27 == 0) {
LAB_0050abc8:
      do {
        puVar13 = (uint *)CONCAT22((short)((uint)puVar13 >> 0x10),*(undefined2 *)(puVar66 + -4));
        puVar61 = puVar66;
switchD_0050a927_caseD_87:
        cVar16 = (char)((ushort)((short)puVar13 << 1) >> 8) + -0x80;
        puVar13 = (uint *)((uint)CONCAT21((short)((uint)puVar13 >> 0x10),cVar16) << 8);
        *(char *)param_3 = cVar16;
        param_3 = (ushort *)((int)param_3 + 1);
        puVar62 = puVar61;
switchD_0050a927_caseD_89:
        puVar76 = puVar75 + 1;
        sStack_26 = (short)((uint)((int)(short)*puVar75 * (int)(short)uVar29) >> 0x10);
        puVar75 = puVar75 + 2;
        uVar1 = (undefined4)
                (CONCAT44((uint)((int)(short)*puVar76 * (int)(short)uVar29) >> 0x10,puVar13) >> 0x10
                );
        puVar63 = puVar62;
switchD_0050a927_caseD_8d:
        puVar13 = (uint *)CONCAT22((short)uVar1,sStack_26 + (short)((uint)uVar1 >> 0x10));
        puVar64 = puVar63;
switchD_0050a927_caseD_8e:
        sVar10 = (short)puVar13 >> 1;
        sVar20 = *(short *)(puVar64 + -4);
        *(short *)(puVar64 + -4) = sVar10;
        puVar13 = (uint *)CONCAT22((short)((uint)puVar13 >> 0x10),sVar10 + sVar20);
        puVar65 = puVar64;
switchD_0050a927_caseD_91:
        cVar16 = (char)((uint)puVar13 >> 8) + -0x80;
        puVar13 = (uint *)CONCAT22((short)((uint)puVar13 >> 0x10),CONCAT11(cVar16,(char)puVar13));
        *(char *)param_3 = cVar16;
        puVar66 = puVar65;
switchD_0050a927_caseD_92:
        param_3 = (ushort *)((int)param_3 + 1);
        param_6 = param_6 + -1;
      } while (param_6 != (byte *)0x0);
    }
    else {
code_r0x0050abbc:
      param_6 = param_6 + -1;
      bVar78 = param_6 == (byte *)0x0;
      puVar4 = puVar66;
switchD_0050a927_caseD_84:
      puVar66 = puVar4;
      if (!bVar78) goto LAB_0050abc8;
    }
    puVar27 = (uint *)(puVar66 + 0x20);
    *puVar27 = *puVar27 & 0xffff;
    bVar78 = *puVar27 == 0;
    puVar67 = puVar66;
switchD_0050a927_caseD_95:
    if (bVar78) {
      return puVar13;
    }
    puVar13 = (uint *)CONCAT22((short)((uint)puVar13 >> 0x10),*(undefined2 *)(puVar67 + -4));
    goto switchD_0050a927_caseD_98;
  case 4:
    goto LAB_0050ac34;
  case 5:
  case 0xa3:
    do {
      uVar9 = *puVar75;
      puVar75 = (ushort *)((int)puVar75 + 1);
      puVar13 = (uint *)((byte)uVar9 ^ 0x80);
switchD_0050a927_caseD_a4:
      uVar9 = (short)(char)puVar13 * (short)(char)bVar30 * 2 & 0xff80;
code_r0x0050ac65:
      bVar8 = (byte)uVar9 << 1 | (byte)uVar9 >> 7;
      uVar9 = CONCAT11((char)(uVar9 >> 8) + bVar8,bVar8);
      puVar13 = (uint *)(uint)uVar9;
      *param_3 = uVar9;
code_r0x0050ac6d:
      param_3 = param_3 + 1;
      param_6 = param_6 + -1;
      bVar78 = param_6 == (byte *)0x0;
switchD_0050a927_caseD_a8:
    } while (!bVar78);
    break;
  case 6:
    goto LAB_0050ac7c;
  case 7:
    goto LAB_0050aca0;
  case 8:
    do {
      puVar13 = (uint *)(uint)(byte)*puVar75;
      param_6 = pbVar22;
switchD_0050a927_caseD_b9:
      puVar75 = (ushort *)((int)puVar75 + 1);
code_r0x0050acc7:
      puVar12 = (uint *)(uint)(ushort)((short)(char)((byte)puVar13 ^ 0x80) * (short)(char)bVar30);
switchD_0050a927_caseD_ba:
      puVar13 = (uint *)(uint)(byte)*puVar75;
      puVar27 = puVar12;
switchD_0050a927_caseD_bb:
      puVar75 = (ushort *)((int)puVar75 + 1);
code_r0x0050acd1:
      uVar9 = (short)(char)((byte)puVar13 ^ 0x80) * (short)(char)bVar30;
switchD_0050a927_caseD_bc:
      uVar9 = uVar9 + (short)puVar27 & 0xff80;
switchD_0050a927_caseD_bd:
      bVar8 = (byte)uVar9 << 1 | (byte)uVar9 >> 7;
      uVar9 = CONCAT11((char)(uVar9 >> 8) + bVar8,bVar8);
switchD_0050a927_caseD_be:
      cVar16 = (char)(uVar9 >> 8) + -0x80;
      puVar13 = (uint *)(uint)CONCAT11(cVar16,(char)uVar9);
      *(char *)param_3 = cVar16;
switchD_0050a927_caseD_bf:
      param_3 = (ushort *)((int)param_3 + 1);
      pbVar22 = param_6 + -1;
    } while (pbVar22 != (byte *)0x0);
    break;
  case 9:
    goto LAB_0050acf4;
  case 10:
    do {
      puVar13 = (uint *)(uint)(byte)*puVar75;
code_r0x0050ad2e:
      puVar75 = (ushort *)((int)puVar75 + 1);
      param_6 = pbVar23;
switchD_0050a927_caseD_ce:
      puVar13 = (uint *)((uint)puVar13 ^ 0x80);
code_r0x0050ad31:
      puVar27 = (uint *)(uint)(ushort)((short)((short)(char)puVar13 * (short)(char)bVar30) >> 1);
      uVar9 = *puVar75;
      puVar75 = (ushort *)((int)puVar75 + 1);
      puVar13 = (uint *)((byte)uVar9 ^ 0x80);
code_r0x0050ad3f:
      uVar11 = (ushort)puVar27;
      uVar9 = (short)(char)puVar13 * (short)(char)bVar30;
code_r0x0050ad41:
      puVar27 = (uint *)(uint)(ushort)(uVar11 + ((short)uVar9 >> 1));
switchD_0050a927_caseD_d3:
      uVar9 = *puVar75;
      puVar75 = (ushort *)((int)puVar75 + 1);
      puVar13 = (uint *)((byte)uVar9 ^ 0x80);
switchD_0050a927_caseD_d4:
      puVar27 = (uint *)(uint)(ushort)((short)puVar27 +
                                      ((short)((short)(char)puVar13 * (short)(char)bVar30) >> 1));
      uVar9 = *puVar75;
      puVar75 = (ushort *)((int)puVar75 + 1);
      puVar13 = (uint *)((byte)uVar9 ^ 0x80);
code_r0x0050ad5b:
      uVar9 = (short)((short)(char)puVar13 * (short)(char)bVar30) >> 1;
switchD_0050a927_caseD_d8:
      sVar20 = uVar9 + (short)puVar27;
      cVar16 = (char)((ushort)sVar20 >> 8) + -0x80;
      puVar13 = (uint *)(uint)CONCAT11(cVar16,(char)sVar20);
      *(char *)param_3 = cVar16;
      param_3 = (ushort *)((int)param_3 + 1);
      bVar78 = param_6 + -1 == (byte *)0x0;
      param_6 = param_6 + -1;
switchD_0050a927_caseD_da:
      pbVar23 = param_6;
    } while (!bVar78);
    break;
  case 0xb:
    param_6 = pbVar23;
    goto LAB_0050ad7c;
  case 0xc:
    uVar9 = *puVar75;
    puVar75 = (ushort *)((int)puVar75 + 1);
    puVar13 = (uint *)(CONCAT11(bVar15,(byte)uVar9) ^ 0x80);
    goto code_r0x0050adda;
  case 0xd:
    pbVar22 = (byte *)((int)puVar75 + 1);
    uVar9 = (short)(char)((byte)*puVar75 ^ 0x80) * (short)(char)bVar8;
    if (param_7 == 0) goto LAB_0050ae9c;
    while (param_6 = param_6 + -1, param_6 != (byte *)0x0) {
LAB_0050ae9c:
      *param_3 = uVar9 << 1;
      param_3[1] = uVar9 << 1;
      bVar7 = *pbVar22;
      pbVar22 = pbVar22 + 1;
      uVar11 = (short)(char)(bVar7 ^ 0x80) * (short)(char)bVar8;
      uVar9 = uVar9 + uVar11;
      param_3[2] = uVar9;
      param_3[3] = uVar9;
      param_3 = param_3 + 4;
      uVar9 = uVar11;
    }
    puVar13 = (uint *)(uint)uVar9;
    if (param_7 != 0) {
      uVar9 = uVar9 << 1;
      *param_3 = uVar9;
      param_3[1] = uVar9;
      param_3[2] = uVar9;
      param_3[3] = uVar9;
    }
    break;
  case 0xe:
    sVar20 = (short)((uint)((int)(short)*puVar75 * (int)(short)uVar28) >> 0x10);
    puVar13 = (uint *)((int)(short)*puVar75 * (int)(short)uVar28 & 0xffff);
    sVar10 = sVar20;
    if ((param_7 == 0) || (param_6 = param_6 + -1, param_6 != (byte *)0x0)) {
      do {
        puVar75 = puVar75 + 1;
        cVar16 = (char)((ushort)(sVar10 << 1) >> 8) + -0x80;
        *(char *)param_3 = cVar16;
        *(char *)((int)param_3 + 1) = cVar16;
        sVar20 = (short)((uint)((int)(short)*puVar75 * (int)(short)uVar28) >> 0x10);
        cVar16 = (char)((ushort)(sVar10 + sVar20) >> 8) + -0x80;
        puVar13 = (uint *)(uint)CONCAT11(cVar16,(char)(sVar10 + sVar20));
        *(char *)(param_3 + 1) = cVar16;
        *(char *)((int)param_3 + 3) = cVar16;
        param_3 = param_3 + 2;
        uVar9 = (short)param_6 - 1;
        param_6 = (byte *)(uint)uVar9;
        sVar10 = sVar20;
      } while (uVar9 != 0);
    }
    if (param_7 != 0) {
      cVar16 = (char)((ushort)(sVar20 << 1) >> 8) + -0x80;
      puVar13 = (uint *)(uint)CONCAT11(cVar16,(char)(sVar20 << 1));
      *(char *)param_3 = cVar16;
      *(char *)((int)param_3 + 1) = cVar16;
      *(char *)(param_3 + 1) = cVar16;
      *(char *)((int)param_3 + 3) = cVar16;
    }
    break;
  case 0xf:
    puVar76 = puVar75 + 1;
    uVar9 = (ushort)((uint)((int)(short)*puVar75 * (int)(short)uVar28) >> 0x10);
    puVar13 = (uint *)((int)(short)*puVar75 * (int)(short)uVar28 & 0xffff);
    if (param_7 == 0) goto LAB_0050afc4;
    while (param_6 = param_6 + -1, param_6 != (byte *)0x0) {
LAB_0050afc4:
      *param_3 = uVar9 << 1;
      param_3[1] = uVar9 << 1;
      uVar11 = *puVar76;
      puVar76 = puVar76 + 1;
      uVar11 = (ushort)((uint)((int)(short)uVar11 * (int)(short)uVar28) >> 0x10);
      puVar13 = (uint *)(uint)uVar9;
      uVar9 = uVar11 + uVar9;
      param_3[2] = uVar9;
      param_3[3] = uVar9;
      param_3 = param_3 + 4;
      uVar9 = uVar11;
    }
    if (param_7 != 0) {
      uVar9 = uVar9 << 1;
      *param_3 = uVar9;
      param_3[1] = uVar9;
      param_3[2] = uVar9;
      param_3[3] = uVar9;
    }
    break;
  case 0x10:
    do {
      uVar9 = *puVar75;
      puVar75 = (ushort *)((int)puVar75 + 1);
      uVar29 = (ushort)((short)(char)((byte)uVar9 ^ 0x80) * (short)(char)bVar30 * 2) & 0xffffff80;
      cVar16 = -((char)uVar29 >> 7);
      cVar17 = (char)(uVar29 >> 8) + cVar16 + -0x80;
      puVar13 = (uint *)(uint)CONCAT11(cVar17,cVar16);
      *(char *)param_3 = cVar17;
      *(char *)((int)param_3 + 1) = cVar17;
      param_3 = param_3 + 1;
      param_6 = param_6 + -1;
    } while (param_6 != (byte *)0x0);
    break;
  case 0x11:
    do {
      uVar9 = *puVar75;
      puVar75 = (ushort *)((int)puVar75 + 1);
      uVar29 = (ushort)((short)(char)((byte)uVar9 ^ 0x80) * (short)(char)bVar30 * 2) & 0xffffff80;
      cVar16 = -((char)uVar29 >> 7);
      uVar9 = CONCAT11((char)(uVar29 >> 8) + cVar16,cVar16);
      puVar13 = (uint *)(uint)uVar9;
      *param_3 = uVar9;
      param_3[1] = uVar9;
      param_3 = param_3 + 2;
      param_6 = param_6 + -1;
    } while (param_6 != (byte *)0x0);
    break;
  case 0x12:
    goto switchD_0050a927_caseD_12;
  case 0x13:
    do {
      uVar9 = *puVar75;
      puVar75 = puVar75 + 1;
      puVar13 = (uint *)((int)(short)uVar9 * (int)(short)uVar28 & 0xffff);
      uVar9 = (short)((uint)((int)(short)uVar9 * (int)(short)uVar28) >> 0x10) << 1;
      *param_3 = uVar9;
      param_3[1] = uVar9;
      param_3 = param_3 + 2;
      param_6 = param_6 + -1;
    } while (param_6 != (byte *)0x0);
    break;
  case 0x14:
    do {
      uVar9 = *puVar75;
      pbVar23 = (byte *)((int)puVar75 + 1);
      puVar75 = puVar75 + 1;
      uVar29 = (ushort)((short)(char)(*pbVar23 ^ 0x80) * (short)(char)bVar8 +
                       (short)(char)((byte)uVar9 ^ 0x80) * (short)(char)bVar8) & 0xffffff80;
      cVar16 = -((char)uVar29 >> 7);
      cVar17 = (char)(uVar29 >> 8) + cVar16 + -0x80;
      puVar13 = (uint *)(uint)CONCAT11(cVar17,cVar16);
      *(char *)param_3 = cVar17;
      *(char *)((int)param_3 + 1) = cVar17;
      param_3 = param_3 + 1;
      pbVar22 = pbVar22 + -1;
    } while (pbVar22 != (byte *)0x0);
    break;
  case 0x15:
    do {
      uVar9 = *puVar75;
      puVar76 = puVar75 + 1;
      puVar75 = puVar75 + 2;
      uVar29 = (ushort)((short)((uint)((int)(short)uVar9 * (int)(short)uVar28) >> 0x10) +
                       (short)((uint)((int)(short)*puVar76 * (int)(short)uVar28) >> 0x10)) &
               0xffffff80;
      cVar16 = -((char)uVar29 >> 7);
      cVar17 = (char)(uVar29 >> 8) + cVar16 + -0x80;
      puVar13 = (uint *)(uint)CONCAT11(cVar17,cVar16);
      *(char *)param_3 = cVar17;
      *(char *)((int)param_3 + 1) = cVar17;
      param_3 = param_3 + 1;
      pbVar22 = pbVar22 + -1;
    } while (pbVar22 != (byte *)0x0);
    break;
  case 0x16:
    uVar9 = (short)(char)((byte)*puVar75 ^ 0x80) * (short)(char)bVar8;
    uVar11 = uVar9;
    if ((param_7 == 0) || (param_6 = param_6 + -1, uVar28 = uVar9, param_6 != (byte *)0x0)) {
      do {
        puVar75 = (ushort *)((int)puVar75 + 1);
        uVar9 = (short)(char)(*(byte *)puVar75 ^ 0x80) * (short)(char)bVar8;
        uVar28 = (short)(uVar9 - uVar11) >> 1;
        uVar11 = uVar11 * 2;
        *param_3 = uVar11;
        param_3[1] = uVar11;
        uVar11 = uVar11 + uVar28;
        param_3[2] = uVar11;
        param_3[3] = uVar11;
        uVar11 = uVar11 + uVar28;
        param_3[4] = uVar11;
        param_3[5] = uVar11;
        param_3[6] = uVar11 + uVar28;
        param_3[7] = uVar11 + uVar28;
        param_3 = param_3 + 8;
        uVar21 = (short)param_6 - 1;
        param_6 = (byte *)(uint)uVar21;
        uVar11 = uVar9;
      } while (uVar21 != 0);
    }
    puVar13 = (uint *)(uint)uVar28;
    if (param_7 != 0) {
      uVar9 = uVar9 << 1;
      *param_3 = uVar9;
      param_3[1] = uVar9;
      param_3[2] = uVar9;
      param_3[3] = uVar9;
      param_3[4] = uVar9;
      param_3[5] = uVar9;
      param_3[6] = uVar9;
      param_3[7] = uVar9;
    }
    break;
  case 0x17:
    sVar20 = (short)((uint)((int)(short)*puVar75 * (int)(short)uVar28) >> 0x10);
    puVar13 = (uint *)((int)(short)*puVar75 * (int)(short)uVar28 & 0xffff);
    sVar10 = sVar20;
    if ((param_7 == 0) || (param_6 = param_6 + -1, param_6 != (byte *)0x0)) {
      do {
        puVar75 = puVar75 + 1;
        sVar20 = (short)((uint)((int)(short)*puVar75 * (int)(short)uVar28) >> 0x10);
        sVar26 = (short)(sVar20 - sVar10) >> 1;
        uVar9 = sVar10 * 2;
        *param_3 = uVar9;
        param_3[1] = uVar9;
        uVar9 = uVar9 + sVar26;
        param_3[2] = uVar9;
        param_3[3] = uVar9;
        uVar9 = uVar9 + sVar26;
        param_3[4] = uVar9;
        param_3[5] = uVar9;
        uVar9 = uVar9 + sVar26;
        puVar13 = (uint *)(uint)uVar9;
        param_3[6] = uVar9;
        param_3[7] = uVar9;
        param_3 = param_3 + 8;
        uVar9 = (short)param_6 - 1;
        param_6 = (byte *)(uint)uVar9;
        sVar10 = sVar20;
      } while (uVar9 != 0);
    }
    if (param_7 != 0) {
      uVar9 = sVar20 << 1;
      *param_3 = uVar9;
      param_3[1] = uVar9;
      param_3[2] = uVar9;
      param_3[3] = uVar9;
      param_3[4] = uVar9;
      param_3[5] = uVar9;
      param_3[6] = uVar9;
      param_3[7] = uVar9;
    }
    break;
  case 0x18:
    sVar10 = (short)(char)((byte)*puVar75 ^ 0x80) * (short)(char)bVar8;
    puVar76 = puVar75 + 1;
    local_c = (short)(char)(*(byte *)((int)puVar75 + 1) ^ 0x80) * (short)(char)bVar8;
    sVar20 = sVar10;
    if ((param_7 == 0) || (pbVar22 = pbVar22 + -1, uVar9 = local_c, pbVar22 != (byte *)0x0)) {
      do {
        uVar29 = (ushort)(sVar20 << 1) & 0xffffff80;
        *(char *)param_3 = ((char)(uVar29 >> 8) - ((char)uVar29 >> 7)) + -0x80;
        uVar29 = (ushort)(local_c << 1) & 0xffffff80;
        *(char *)((int)param_3 + 1) = ((char)(uVar29 >> 8) - ((char)uVar29 >> 7)) + -0x80;
        pbVar23 = (byte *)((int)puVar76 + 1);
        sVar10 = (short)(char)((byte)*puVar76 ^ 0x80) * (short)(char)bVar8;
        uVar29 = (ushort)(sVar10 + sVar20) & 0xffffff80;
        *(char *)(param_3 + 1) = ((char)(uVar29 >> 8) - ((char)uVar29 >> 7)) + -0x80;
        puVar76 = puVar76 + 1;
        uVar9 = (short)(char)(*pbVar23 ^ 0x80) * (short)(char)bVar8;
        uVar29 = (ushort)(uVar9 + local_c) & 0xffffff80;
        cVar16 = -((char)uVar29 >> 7);
        cVar17 = (char)(uVar29 >> 8) + cVar16 + -0x80;
        *(char *)((int)param_3 + 3) = cVar17;
        param_3 = param_3 + 2;
        uVar11 = (short)pbVar22 - 1;
        pbVar22 = (byte *)(uint)uVar11;
        local_c = uVar9;
        sVar20 = sVar10;
        uVar9 = CONCAT11(cVar17,cVar16);
      } while (uVar11 != 0);
    }
    puVar13 = (uint *)(uint)uVar9;
    if (param_7 != 0) {
      uVar29 = (ushort)(sVar10 << 1) & 0xffffff80;
      cVar17 = ((char)(uVar29 >> 8) - ((char)uVar29 >> 7)) + -0x80;
      *(char *)param_3 = cVar17;
      uVar29 = (ushort)(local_c << 1) & 0xffffff80;
      cVar16 = -((char)uVar29 >> 7);
      cVar18 = (char)(uVar29 >> 8) + cVar16 + -0x80;
      *(char *)((int)param_3 + 1) = cVar18;
      *(char *)(param_3 + 1) = cVar17;
      puVar13 = (uint *)(uint)CONCAT11(cVar18,cVar16);
      *(char *)((int)param_3 + 3) = cVar18;
    }
    break;
  case 0x19:
    sVar20 = (short)(char)((byte)*puVar75 ^ 0x80) * (short)(char)bVar8;
    local_c = (short)(char)(*(byte *)((int)puVar75 + 1) ^ 0x80) * (short)(char)bVar8;
    sVar10 = sVar20;
    if ((param_7 == 0) || (pbVar22 = pbVar22 + -1, uVar9 = local_c, pbVar22 != (byte *)0x0)) {
      do {
        sVar20 = (short)(char)((byte)puVar75[1] ^ 0x80) * (short)(char)bVar8;
        sVar26 = (short)(sVar20 - sVar10) >> 1;
        *param_3 = sVar10 * 2;
        uVar9 = sVar10 * 2 + sVar26;
        param_3[2] = uVar9;
        uVar9 = uVar9 + sVar26;
        param_3[4] = uVar9;
        param_3[6] = uVar9 + sVar26;
        uVar11 = (short)(char)(*(byte *)((int)puVar75 + 3) ^ 0x80) * (short)(char)bVar8;
        uVar9 = (short)(uVar11 - local_c) >> 1;
        param_3[1] = local_c * 2;
        uVar28 = local_c * 2 + uVar9;
        param_3[3] = uVar28;
        uVar28 = uVar28 + uVar9;
        param_3[5] = uVar28;
        param_3[7] = uVar28 + uVar9;
        param_3 = param_3 + 8;
        uVar28 = (short)pbVar22 - 1;
        pbVar22 = (byte *)(uint)uVar28;
        puVar75 = puVar75 + 1;
        local_c = uVar11;
        sVar10 = sVar20;
      } while (uVar28 != 0);
    }
    puVar13 = (uint *)(uint)uVar9;
    if (param_7 != 0) {
      uVar9 = sVar20 << 1;
      local_c = local_c << 1;
      puVar13 = (uint *)(uint)local_c;
      *param_3 = uVar9;
      param_3[1] = local_c;
      param_3[2] = uVar9;
      param_3[3] = local_c;
      param_3[4] = uVar9;
      param_3[5] = local_c;
      param_3[6] = uVar9;
      param_3[7] = local_c;
    }
    break;
  case 0x1a:
    sVar20 = (short)(char)((byte)*puVar75 ^ 0x80) * (short)(char)bVar8;
    puVar76 = puVar75 + 1;
    local_c = (short)(char)(*(byte *)((int)puVar75 + 1) ^ 0x80) * (short)(char)bVar8;
    if (param_7 == 0) goto LAB_0050b530;
    while (pbVar22 = pbVar22 + -1, pbVar22 != (byte *)0x0) {
LAB_0050b530:
      *param_3 = sVar20 << 1;
      param_3[1] = local_c << 1;
      pbVar23 = (byte *)((int)puVar76 + 1);
      sVar10 = (short)(char)((byte)*puVar76 ^ 0x80) * (short)(char)bVar8;
      param_3[2] = sVar20 + sVar10;
      puVar76 = puVar76 + 1;
      uVar9 = (short)(char)(*pbVar23 ^ 0x80) * (short)(char)bVar8;
      param_3[3] = local_c + uVar9;
      param_3 = param_3 + 4;
      sVar20 = sVar10;
      local_c = uVar9;
    }
    puVar13 = (uint *)(uint)local_c;
    if (param_7 != 0) {
      *param_3 = sVar20 << 1;
      local_c = local_c << 1;
      puVar13 = (uint *)(uint)local_c;
      param_3[1] = local_c;
      param_3[2] = sVar20 << 1;
      param_3[3] = local_c;
    }
    break;
  case 0x1b:
    do {
      bVar7 = *(byte *)((int)puVar75 + 1);
      pbVar22 = (byte *)((int)puVar75 + 3);
      uVar29 = (ushort)((short)(char)((byte)puVar75[1] ^ 0x80) * (short)(char)bVar8 +
                       (short)(char)((byte)*puVar75 ^ 0x80) * (short)(char)bVar8) & 0xffffff80;
      *(char *)param_3 = ((char)(uVar29 >> 8) - ((char)uVar29 >> 7)) + -0x80;
      puVar75 = puVar75 + 2;
      uVar29 = (ushort)((short)(char)(*pbVar22 ^ 0x80) * (short)(char)bVar8 +
                       (short)(char)(bVar7 ^ 0x80) * (short)(char)bVar8) & 0xffffff80;
      cVar16 = -((char)uVar29 >> 7);
      cVar17 = (char)(uVar29 >> 8) + cVar16 + -0x80;
      puVar13 = (uint *)(uint)CONCAT11(cVar17,cVar16);
      *(char *)((int)param_3 + 1) = cVar17;
      param_3 = param_3 + 1;
      pbVar23 = pbVar23 + -1;
    } while (pbVar23 != (byte *)0x0);
    break;
  case 0x1c:
    sVar20 = (short)((uint)((int)(short)*puVar75 * (int)(short)uVar28) >> 0x10);
    local_c = (ushort)((uint)((int)(short)puVar75[1] * (int)(short)uVar28) >> 0x10);
    puVar13 = (uint *)((int)(short)puVar75[1] * (int)(short)uVar28 & 0xffff);
    sVar10 = sVar20;
    if ((param_7 == 0) || (pbVar22 = pbVar22 + -1, pbVar22 != (byte *)0x0)) {
      do {
        *(char *)param_3 = (char)((ushort)(sVar10 << 1) >> 8) + -0x80;
        *(char *)((int)param_3 + 1) = (char)((ushort)(local_c << 1) >> 8) + -0x80;
        sVar20 = (short)((uint)((int)(short)puVar75[2] * (int)(short)uVar28) >> 0x10);
        *(char *)(param_3 + 1) = (char)((ushort)(sVar10 + sVar20) >> 8) + -0x80;
        sVar10 = (short)((uint)((int)(short)puVar75[3] * (int)(short)uVar28) >> 0x10);
        cVar16 = (char)((ushort)(local_c + sVar10) >> 8) + -0x80;
        puVar13 = (uint *)(uint)CONCAT11(cVar16,(char)(local_c + sVar10));
        *(char *)((int)param_3 + 3) = cVar16;
        param_3 = param_3 + 2;
        uVar9 = (short)pbVar22 - 1;
        pbVar22 = (byte *)(uint)uVar9;
        puVar75 = puVar75 + 2;
        local_c = sVar10;
        sVar10 = sVar20;
      } while (uVar9 != 0);
    }
    if (param_7 != 0) {
      cVar16 = (char)((ushort)(sVar20 << 1) >> 8) + -0x80;
      *(char *)param_3 = cVar16;
      cVar17 = (char)((ushort)(local_c << 1) >> 8) + -0x80;
      *(char *)((int)param_3 + 1) = cVar17;
      *(char *)(param_3 + 1) = cVar16;
      puVar13 = (uint *)(uint)CONCAT11(cVar17,(char)(local_c << 1));
      *(char *)((int)param_3 + 3) = cVar17;
    }
    break;
  case 0x1d:
    sVar20 = (short)((uint)((int)(short)*puVar75 * (int)(short)uVar28) >> 0x10);
    puVar76 = puVar75 + 2;
    local_c = (ushort)((uint)((int)(short)puVar75[1] * (int)(short)uVar28) >> 0x10);
    puVar13 = (uint *)((int)(short)puVar75[1] * (int)(short)uVar28 & 0xffff);
    sVar10 = sVar20;
    if ((param_7 == 0) || (pbVar22 = pbVar22 + -1, pbVar22 != (byte *)0x0)) {
      do {
        puVar75 = puVar76 + 1;
        sVar20 = (short)((uint)((int)(short)*puVar76 * (int)(short)uVar28) >> 0x10);
        sVar26 = (short)(sVar20 - sVar10) >> 1;
        *param_3 = sVar10 * 2;
        uVar9 = sVar10 * 2 + sVar26;
        param_3[2] = uVar9;
        uVar9 = uVar9 + sVar26;
        param_3[4] = uVar9;
        param_3[6] = uVar9 + sVar26;
        puVar76 = puVar76 + 2;
        sVar10 = (short)((uint)((int)(short)*puVar75 * (int)(short)uVar28) >> 0x10);
        sVar26 = (short)(sVar10 - local_c) >> 1;
        param_3[1] = local_c * 2;
        uVar9 = local_c * 2 + sVar26;
        param_3[3] = uVar9;
        uVar9 = uVar9 + sVar26;
        param_3[5] = uVar9;
        uVar9 = uVar9 + sVar26;
        puVar13 = (uint *)(uint)uVar9;
        param_3[7] = uVar9;
        param_3 = param_3 + 8;
        uVar9 = (short)pbVar22 - 1;
        pbVar22 = (byte *)(uint)uVar9;
        local_c = sVar10;
        sVar10 = sVar20;
      } while (uVar9 != 0);
    }
    if (param_7 != 0) {
      uVar9 = sVar20 << 1;
      local_c = local_c << 1;
      puVar13 = (uint *)(uint)local_c;
      *param_3 = uVar9;
      param_3[1] = local_c;
      param_3[2] = uVar9;
      param_3[3] = local_c;
      param_3[4] = uVar9;
      param_3[5] = local_c;
      param_3[6] = uVar9;
      param_3[7] = local_c;
    }
    break;
  case 0x1e:
    sVar20 = (short)((uint)((int)(short)*puVar75 * (int)(short)uVar28) >> 0x10);
    puVar76 = puVar75 + 2;
    local_c = (ushort)((uint)((int)(short)puVar75[1] * (int)(short)uVar28) >> 0x10);
    puVar13 = (uint *)((int)(short)puVar75[1] * (int)(short)uVar28 & 0xffff);
    if (param_7 == 0) goto LAB_0050b83c;
    while (pbVar22 = pbVar22 + -1, pbVar22 != (byte *)0x0) {
LAB_0050b83c:
      *param_3 = sVar20 << 1;
      param_3[1] = local_c << 1;
      puVar75 = puVar76 + 1;
      sVar10 = (short)((uint)((int)(short)*puVar76 * (int)(short)uVar28) >> 0x10);
      param_3[2] = sVar10 + sVar20;
      puVar76 = puVar76 + 2;
      uVar9 = (ushort)((uint)((int)(short)*puVar75 * (int)(short)uVar28) >> 0x10);
      puVar13 = (uint *)(uint)local_c;
      param_3[3] = uVar9 + local_c;
      param_3 = param_3 + 4;
      sVar20 = sVar10;
      local_c = uVar9;
    }
    if (param_7 != 0) {
      local_c = local_c << 1;
      puVar13 = (uint *)(uint)local_c;
      *param_3 = sVar20 << 1;
      param_3[1] = local_c;
      param_3[2] = sVar20 << 1;
      param_3[3] = local_c;
    }
    break;
  case 0x1f:
    do {
      uVar9 = puVar75[1];
      puVar76 = puVar75 + 3;
      *(char *)param_3 =
           (char)((ushort)((short)((uint)((int)(short)puVar75[2] * (int)(short)uVar28) >> 0x10) +
                          (short)((uint)((int)(short)*puVar75 * (int)(short)uVar28) >> 0x10)) >> 8)
           + -0x80;
      puVar75 = puVar75 + 4;
      sVar20 = (short)((uint)((int)(short)*puVar76 * (int)(short)uVar28) >> 0x10) +
               (short)((uint)((int)(short)uVar9 * (int)(short)uVar28) >> 0x10);
      cVar16 = (char)((ushort)sVar20 >> 8) + -0x80;
      puVar13 = (uint *)(uint)CONCAT11(cVar16,(char)sVar20);
      *(char *)((int)param_3 + 1) = cVar16;
      param_3 = param_3 + 1;
      pbVar23 = pbVar23 + -1;
    } while (pbVar23 != (byte *)0x0);
    break;
  case 0x21:
    goto switchD_0050a927_caseD_21;
  case 0x22:
    goto code_r0x0050a9cd;
  case 0x23:
    *puVar13 = *puVar13 + 1;
    *(byte *)param_3 = (char)*param_3 + bVar19;
    goto code_r0x0050a9df;
  case 0x24:
code_r0x0050a9df:
    *(byte *)puVar13 = (char)*puVar13 + bVar7;
    goto code_r0x0050a9e1;
  case 0x25:
    goto switchD_0050a927_caseD_25;
  case 0x26:
    param_6 = (byte *)CONCAT31(uVar25,bVar19 + bVar24);
    *(byte *)puVar13 = (char)*puVar13 + bVar7;
  case 0x27:
    puVar31 = &stack0xfffffffd;
    goto LAB_0050a9f0;
  case 0x28:
    puVar13 = local_8;
    goto LAB_0050a9f0;
  case 0x29:
    param_6 = param_6 + -1;
    if (param_6 == (byte *)0x0 || bVar78) goto code_r0x0050a9f8;
    puVar13 = (uint *)(uint)CONCAT11(bVar15,bVar7 - 0x40);
    *puVar27 = (uint)(*puVar27 + (int)puVar13);
    bVar78 = *puVar27 == 0;
    goto code_r0x0050a9fe;
  case 0x2a:
    *param_6 = *param_6 << 2 | *param_6 >> 6;
code_r0x0050a9fe:
    param_6 = param_6 + -1;
    if (param_6 == (byte *)0x0 || bVar78) {
switchD_0050a927_caseD_2b:
      puVar13 = (uint *)*(undefined6 *)(puVar13 + -0x1d6e361e);
      puVar33 = &stack0xfffffffc;
      goto switchD_0050a927_caseD_2c;
    }
    *(char *)puVar13 = (char)*puVar13 + (char)puVar13;
switchD_0050a927_caseD_12:
    do {
      uVar9 = *puVar75;
      puVar75 = puVar75 + 1;
      sVar20 = (short)((uint)((int)(short)uVar9 * (int)(short)uVar28) >> 0x10) << 1;
      cVar16 = (char)((ushort)sVar20 >> 8) + -0x80;
      puVar13 = (uint *)(uint)CONCAT11(cVar16,(char)sVar20);
      *(char *)param_3 = cVar16;
      *(char *)((int)param_3 + 1) = cVar16;
      param_3 = param_3 + 1;
      param_6 = param_6 + -1;
    } while (param_6 != (byte *)0x0);
    break;
  case 0x2b:
    goto switchD_0050a927_caseD_2b;
  case 0x2c:
    goto switchD_0050a927_caseD_2c;
  case 0x2d:
    goto switchD_0050a927_caseD_2d;
  case 0x2e:
    puVar34 = &stack0xfffffffc;
    goto switchD_0050a927_caseD_2d;
  case 0x2f:
    goto switchD_0050a927_caseD_2f;
  case 0x30:
    goto switchD_0050a927_caseD_30;
  case 0x31:
    goto switchD_0050a927_caseD_31;
  case 0x32:
    goto switchD_0050a927_caseD_32;
  case 0x33:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x34:
    *puVar13 = *puVar13 + 1;
    *(byte *)param_3 = (char)*param_3 + bVar19;
    goto code_r0x0050aa39;
  case 0x35:
    goto switchD_0050a927_caseD_35;
  case 0x36:
code_r0x0050aa39:
    out(uVar11,puVar13);
    *(byte *)puVar13 = (char)*puVar13 + bVar7;
    goto LAB_0050aa3d;
  case 0x37:
    *(byte *)((int)puVar75 + -0x75) = *(byte *)((int)puVar75 + -0x75) + bVar15;
    goto switchD_0050a927_caseD_38;
  case 0x39:
    puVar13 = (uint *)(uint)CONCAT11(bVar15,bVar7 - 0x40);
    bVar77 = CARRY4(*puVar27,(uint)puVar13);
    *puVar27 = *puVar27 + (int)puVar13;
    bVar78 = *puVar27 == 0;
  case 0x3a:
    param_6 = param_6 + -1;
    if (param_6 != (byte *)0x0 && !bVar78) goto code_r0x0050a9cd;
    bVar8 = (byte)*(undefined6 *)(puVar13 + -0x1dee361e);
    puVar13 = (uint *)CONCAT31((int3)((uint6)*(undefined6 *)(puVar13 + -0x1dee361e) >> 8),
                               bVar8 + (9 < (bVar8 & 0xf) | in_AF) * '\x06' +
                               (0x99 < bVar8 | bVar77) * '`');
    goto code_r0x0050aa51;
  case 0x3b:
    puVar13 = (uint *)(uint)CONCAT11(bVar15,bVar7 + (9 < (bVar7 & 0xf) | in_AF) * '\x06' +
                                            (0x99 < bVar7 || bVar77) * '`');
    goto code_r0x0050aa51;
  case 0x3c:
    goto switchD_0050a927_caseD_3c;
  case 0x3e:
    uVar2 = *(undefined6 *)(CONCAT11(bVar15 + *(byte *)((int)puVar75 + -9),bVar7) + 0x88472788);
    bVar8 = (byte)uVar2;
    puVar13 = (uint *)CONCAT31((int3)((uint6)uVar2 >> 8),
                               bVar8 + (9 < (bVar8 & 0xf) | in_AF) * '\x06' +
                               (0x99 < bVar8 || CARRY1(bVar15,*(byte *)((int)puVar75 + -9))) * '`');
    goto code_r0x0050aace;
  case 0x3f:
    local_8 = puVar27;
    goto code_r0x0050aa67;
  case 0x40:
    uVar29 = (uint)CONCAT11(bVar8,(char)uVar28);
    *puVar13 = *puVar13 + 1;
    *(byte *)param_3 = (char)*param_3 + bVar19;
    *(byte *)puVar13 = (char)*puVar13 + bVar7;
    puVar44 = &stack0xfffffffc;
    goto joined_r0x0050aa75;
  case 0x41:
    goto switchD_0050a927_caseD_41;
  case 0x42:
    param_6[0xf] = param_6[0xf] + bVar19;
    bVar78 = false;
    goto code_r0x0050aa7c;
  case 0x43:
    *(byte *)puVar13 = (char)*puVar13 + bVar7;
    bVar78 = CARRY1(bVar19,bVar24);
    param_6 = (byte *)CONCAT31(uVar25,bVar19 + bVar24);
code_r0x0050aa7c:
    puVar13 = (uint *)(uint)CONCAT11(bVar15,bVar7 + (9 < (bVar7 & 0xf) | in_AF) * -6 +
                                            (0x99 < bVar7 | bVar78) * -0x60);
switchD_0050a927_caseD_44:
    *(char *)puVar13 = (char)*puVar13 + (char)puVar13;
    *(byte *)((int)puVar75 + -0x75) = *(byte *)((int)puVar75 + -0x75) + (char)((uint)puVar13 >> 8);
switchD_0050a927_caseD_45:
    puVar13 = (uint *)0x0;
    puVar14 = &stack0xfffffffd;
    goto LAB_0050aa80;
  case 0x44:
    goto switchD_0050a927_caseD_44;
  case 0x45:
    goto switchD_0050a927_caseD_45;
  case 0x46:
    puVar13[0x9e22031] = puVar13[0x9e22031] + (int)puVar13;
    goto code_r0x0050aa8d;
  case 0x47:
    puVar13 = (uint *)0x0;
    puVar41 = &stack0xfffffffc;
    goto code_r0x0050aa8d;
  case 0x48:
    goto switchD_0050a927_caseD_48;
  case 0x49:
    goto code_r0x0050aafe;
  case 0x4a:
    goto switchD_0050a927_caseD_4a;
  case 0x4b:
    puVar13 = (uint *)((int)puVar13 + (int)puVar27);
    puVar43 = &stack0xfffffffc;
    goto switchD_0050a927_caseD_4a;
  case 0x4c:
    goto switchD_0050a927_caseD_4c;
  case 0x4d:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x4e:
    goto switchD_0050a927_caseD_4e;
  case 0x4f:
    *(byte *)puVar13 = (char)*puVar13 + bVar7;
    bVar78 = (char)*puVar13 == '\0';
    puVar45 = &stack0xfffffffc;
    goto code_r0x0050aab6;
  case 0x50:
    *(byte *)puVar13 = (char)*puVar13 + bVar7;
    *(byte *)((int)puVar75 + -0x75) = *(byte *)((int)puVar75 + -0x75) + bVar15;
  case 0x52:
    goto code_r0x0050aac5;
  case 0x51:
    *(byte *)puVar13 = (char)*puVar13 + bVar7;
    puVar45 = &stack0xfffffffc;
    goto LAB_0050aac1;
  case 0x53:
    puVar13[0x9e22031] = puVar13[0x9e22031] + (int)puVar13;
    goto code_r0x0050aace;
  case 0x54:
    puVar13 = (uint *)(uint)CONCAT11(bVar15,bVar7 + (9 < (bVar7 & 0xf) | in_AF) * '\x06' +
                                            (0x99 < bVar7 || bVar77) * '`');
code_r0x0050aace:
    *(char *)((int)param_3 + 1) = (char)((uint)puVar13 >> 8);
switchD_0050a927_caseD_55:
    break;
  case 0x55:
    goto switchD_0050a927_caseD_55;
  case 0x57:
    goto switchD_0050a927_caseD_57;
  case 0x58:
    goto switchD_0050a927_caseD_58;
  case 0x59:
    goto switchD_0050a927_caseD_59;
  case 0x5a:
    goto switchD_0050a927_caseD_5a;
  case 0x5b:
    *(undefined1 **)((int)puVar75 + -0x77) = &stack0xffffffe0 + *(int *)((int)puVar75 + -0x77);
    puVar46 = &stack0xfffffffd;
  case 0x5c:
    puVar58 = puVar46;
    goto code_r0x0050aaf6;
  case 0x5d:
    *puVar13 = *puVar13 + 1;
    *(byte *)param_3 = (char)*param_3 + bVar19;
    goto code_r0x0050aafe;
  case 0x5e:
code_r0x0050aafe:
    *(char *)puVar13 = (char)*puVar13 + (char)puVar13;
    puVar58 = &stack0xfffffffc;
code_r0x0050ab03:
    param_6 = param_6 + -1;
    bVar78 = param_6 == (byte *)0x0;
    puVar5 = puVar58;
switchD_0050a927_caseD_5f:
    puVar58 = puVar5;
    if (!bVar78) {
LAB_0050ab10:
      do {
        uVar9 = *(ushort *)(puVar58 + -4);
        puVar47 = puVar58;
code_r0x0050ab14:
        puVar13 = (uint *)(uint)(ushort)(uVar9 << 1);
        puVar48 = puVar47;
switchD_0050a927_caseD_63:
        uVar9 = (ushort)CONCAT31((int3)(((uint)puVar13 & 0xffffff80) >> 8),
                                 (byte)((uint)puVar13 & 0xffffff80) >> 7);
        puVar49 = puVar48;
switchD_0050a927_caseD_64:
        puVar13 = (uint *)((uint)(byte)((char)(uVar9 >> 8) + (char)uVar9 + 0x80) << 8);
        puVar50 = puVar49;
switchD_0050a927_caseD_65:
        *(char *)param_3 = (char)((uint)puVar13 >> 8);
        param_3 = (ushort *)((int)param_3 + 1);
        puVar13 = (uint *)(uint)(byte)*puVar75;
        puVar51 = puVar50;
switchD_0050a927_caseD_66:
        puVar75 = (ushort *)((int)puVar75 + 1);
        puVar12 = (uint *)(uint)(ushort)((short)(char)((byte)puVar13 ^ 0x80) * (short)(char)bVar30);
        puVar52 = puVar51;
switchD_0050a927_caseD_67:
        puVar13 = (uint *)(uint)(byte)*puVar75;
        puVar27 = puVar12;
        puVar53 = puVar52;
switchD_0050a927_caseD_68:
        puVar75 = (ushort *)((int)puVar75 + 1);
        uVar9 = (short)(char)((byte)puVar13 ^ 0x80) * (short)(char)bVar30;
        puVar54 = puVar53;
switchD_0050a927_caseD_69:
        uVar9 = (short)(uVar9 + (short)puVar27) >> 1;
        puVar27 = (uint *)(uint)*(ushort *)(puVar54 + -4);
        *(ushort *)(puVar54 + -4) = uVar9;
        puVar55 = puVar54;
switchD_0050a927_caseD_6c:
        uVar9 = uVar9 + (short)puVar27 & 0xff80;
        puVar56 = puVar55;
switchD_0050a927_caseD_6d:
        bVar8 = (byte)uVar9 << 1 | (byte)uVar9 >> 7;
        uVar9 = CONCAT11((char)(uVar9 >> 8) + bVar8,bVar8);
        puVar57 = puVar56;
switchD_0050a927_caseD_6e:
        cVar16 = (char)(uVar9 >> 8) + -0x80;
        puVar13 = (uint *)(uint)CONCAT11(cVar16,(char)uVar9);
        *(char *)param_3 = cVar16;
        puVar58 = puVar57;
switchD_0050a927_caseD_6f:
        param_3 = (ushort *)((int)param_3 + 1);
        param_6 = param_6 + -1;
      } while (param_6 != (byte *)0x0);
    }
    puVar27 = (uint *)(puVar58 + 0x20);
    *puVar27 = *puVar27 & 0xffff;
    bVar78 = *puVar27 == 0;
    puVar59 = puVar58;
switchD_0050a927_caseD_72:
    if (bVar78) {
      return puVar13;
    }
    puVar13 = (uint *)(uint)*(ushort *)(puVar59 + -4);
  case 0x75:
switchD_0050a927_caseD_75:
    sVar20 = (short)puVar13 << 1;
    uVar29 = CONCAT31((int3)(CONCAT22((short)((uint)puVar13 >> 0x10),sVar20) >> 8),(char)sVar20) &
             0xffffff80;
    cVar16 = -((char)uVar29 >> 7);
    cVar17 = (char)(uVar29 >> 8) + cVar16 + -0x80;
    puVar13 = (uint *)CONCAT22((short)(uVar29 >> 0x10),CONCAT11(cVar17,cVar16));
    *(char *)param_3 = cVar17;
code_r0x0050ab82:
    *(char *)((int)param_3 + 1) = (char)((uint)puVar13 >> 8);
switchD_0050a927_caseD_79:
    break;
  case 0x5f:
    goto switchD_0050a927_caseD_5f;
  case 0x60:
    param_6 = (byte *)CONCAT31(uVar25,bVar19 + bVar24);
    puVar47 = (undefined1 *)((int)&local_8 + 3);
    *(byte *)puVar13 = (char)*puVar13 + bVar7;
  case 0x61:
    *(char *)((int)puVar13 + -0x3ba749a) = *(char *)((int)puVar13 + -0x3ba749a) + (char)puVar27;
    goto code_r0x0050ab14;
  case 0x62:
    puVar47 = &stack0xfffffffc;
    goto code_r0x0050ab14;
  case 99:
    goto switchD_0050a927_caseD_63;
  case 100:
    goto switchD_0050a927_caseD_64;
  case 0x65:
    goto switchD_0050a927_caseD_65;
  case 0x66:
    goto switchD_0050a927_caseD_66;
  case 0x67:
    goto switchD_0050a927_caseD_67;
  case 0x68:
    goto switchD_0050a927_caseD_68;
  case 0x69:
    goto switchD_0050a927_caseD_69;
  case 0x6a:
    *(undefined1 **)((int)puVar75 + -0x75) = &stack0xffffffe0 + *(int *)((int)puVar75 + -0x75);
  case 0x6b:
    puVar54 = &stack0xfffffffc;
    goto switchD_0050a927_caseD_69;
  case 0x6c:
    goto switchD_0050a927_caseD_6c;
  case 0x6d:
    goto switchD_0050a927_caseD_6d;
  case 0x6e:
    goto switchD_0050a927_caseD_6e;
  case 0x6f:
    goto switchD_0050a927_caseD_6f;
  case 0x70:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x71:
    *puVar13 = *puVar13 + 1;
    *(byte *)param_3 = (char)*param_3 + bVar19;
    puVar13 = local_8;
    goto switchD_0050a927_caseD_75;
  case 0x72:
    goto switchD_0050a927_caseD_72;
  case 0x73:
    puVar13 = local_8;
    goto switchD_0050a927_caseD_75;
  case 0x74:
    *(byte *)((int)puVar75 + -0x75) = *(byte *)((int)puVar75 + -0x75) + bVar15;
    goto switchD_0050a927_caseD_75;
  case 0x76:
    puVar13 = (uint *)(uint)CONCAT11(bVar15,bVar7 - 0x40);
    bVar77 = CARRY4(*puVar27,(uint)puVar13);
    *puVar27 = (uint)(*puVar27 + (int)puVar13);
    bVar78 = *puVar27 == 0;
  case 0x77:
    param_6 = param_6 + -1;
    if (param_6 != (byte *)0x0 && !bVar78) goto code_r0x0050aafe;
    bVar8 = (byte)*(undefined6 *)(puVar13 + -0x1dee361e);
    puVar13 = (uint *)CONCAT31((int3)((uint6)*(undefined6 *)(puVar13 + -0x1dee361e) >> 8),
                               bVar8 + (9 < (bVar8 & 0xf) | in_AF) * '\x06' +
                               (0x99 < bVar8 | bVar77) * '`');
    goto code_r0x0050ab82;
  case 0x78:
    puVar13 = (uint *)(uint)CONCAT11(bVar15,bVar7 + (9 < (bVar7 & 0xf) | in_AF) * '\x06' +
                                            (0x99 < bVar7 || bVar77) * '`');
    goto code_r0x0050ab82;
  case 0x79:
    goto switchD_0050a927_caseD_79;
  case 0x7b:
    pbVar22 = param_6;
    goto code_r0x0050ab91;
  case 0x7c:
    uVar1 = (undefined4)((ulonglong)((longlong)(int)puVar13 * (longlong)(int)uVar29) >> 0x10);
    pbVar22 = param_6;
    goto code_r0x0050ab97;
  case 0x7d:
    puVar13 = *(uint **)puVar75;
    pbVar22 = param_6;
    goto code_r0x0050ab9c;
  case 0x7e:
    goto switchD_0050a927_caseD_7e;
  case 0x7f:
    goto switchD_0050a927_caseD_7f;
  case 0x80:
    *(undefined1 **)((int)puVar75 + -0x77) = &stack0xffffffe0 + *(int *)((int)puVar75 + -0x77);
    puVar60 = &stack0xfffffffd;
  case 0x81:
    puVar66 = puVar60;
    goto code_r0x0050abaf;
  case 0x82:
    *puVar13 = *puVar13 + 1;
    *(byte *)param_3 = (char)*param_3 + bVar19;
    goto code_r0x0050abba;
  case 0x83:
code_r0x0050abba:
    *(byte *)puVar13 = (char)*puVar13 + bVar7;
    puVar66 = &stack0xfffffffc;
    goto code_r0x0050abbc;
  case 0x84:
    goto switchD_0050a927_caseD_84;
  case 0x85:
    param_6 = (byte *)CONCAT31(uVar25,bVar19 + bVar24);
    uVar29 = uVar29 + 1;
    *(byte *)puVar13 = (char)*puVar13 + bVar7;
  case 0x86:
    *(byte *)((int)puVar75 + -0x75) = *(byte *)((int)puVar75 + -0x75) + bVar15;
    puVar61 = &stack0xfffffffd;
  case 0x87:
    goto switchD_0050a927_caseD_87;
  case 0x88:
    puVar13 = *(uint **)puVar75;
    puVar62 = &stack0xfffffffc;
  case 0x89:
    goto switchD_0050a927_caseD_89;
  case 0x8a:
    cVar16 = bVar15 + *(byte *)((int)puVar75 + -9);
    goto code_r0x0050ac46;
  case 0x8b:
    puVar62 = &stack0xfffffffc;
    goto switchD_0050a927_caseD_89;
  case 0x8c:
    *(undefined1 *)puVar27 = 0x66;
    uVar1 = (undefined4)((ulonglong)((longlong)(int)puVar13 * (longlong)(int)uVar29) >> 0x10);
    puVar63 = &stack0xfffffffc;
  case 0x8d:
    goto switchD_0050a927_caseD_8d;
  case 0x8e:
    goto switchD_0050a927_caseD_8e;
  case 0x8f:
    puVar64 = &stack0xfffffffc;
    goto switchD_0050a927_caseD_8e;
  case 0x90:
    puVar64 = &stack0xfffffffd;
    goto switchD_0050a927_caseD_8e;
  case 0x91:
    goto switchD_0050a927_caseD_91;
  case 0x92:
    goto switchD_0050a927_caseD_92;
  case 0x93:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x94:
    *puVar13 = *puVar13 + 1;
    *(byte *)param_3 = (char)*param_3 + bVar19;
  case 0x97:
switchD_0050a927_caseD_97:
    *(byte *)((int)puVar75 + -0x75) = *(byte *)((int)puVar75 + -0x75) + bVar15;
switchD_0050a927_caseD_98:
    sVar20 = (short)puVar13 << 1;
    cVar16 = (char)((ushort)sVar20 >> 8) + -0x80;
    puVar13 = (uint *)CONCAT22((short)((uint)puVar13 >> 0x10),CONCAT11(cVar16,(char)sVar20));
    *(char *)param_3 = cVar16;
    param_3 = (ushort *)((int)param_3 + 1);
switchD_0050a927_caseD_9a:
    *(char *)param_3 = (char)((uint)puVar13 >> 8);
    break;
  case 0x95:
    goto switchD_0050a927_caseD_95;
  case 0x96:
    goto switchD_0050a927_caseD_97;
  case 0x98:
    goto switchD_0050a927_caseD_98;
  case 0x99:
    bVar8 = (byte)*(undefined6 *)(puVar13 + -0x1dee361e);
    puVar13 = (uint *)CONCAT31((int3)((uint6)*(undefined6 *)(puVar13 + -0x1dee361e) >> 8),
                               bVar8 + (9 < (bVar8 & 0xf) | in_AF) * '\x06' +
                               (0x99 < bVar8 || bVar77) * '`');
  case 0x9a:
    goto switchD_0050a927_caseD_9a;
  case 0x9b:
    *(char *)((int)puVar13 + 0x3446068a) = *(char *)((int)puVar13 + 0x3446068a) + (char)puVar27;
    goto code_r0x0050ac3b;
  case 0x9c:
LAB_0050ac34:
    do {
      uVar9 = *puVar75;
      puVar75 = (ushort *)((int)puVar75 + 1);
      uVar9 = (short)(char)((byte)uVar9 ^ 0x80) * (short)(char)bVar30;
code_r0x0050ac3b:
      puVar13 = (uint *)(uint)(ushort)(uVar9 << 1);
switchD_0050a927_caseD_9e:
      uVar9 = (ushort)CONCAT31((int3)(((uint)puVar13 & 0xffffff80) >> 8),
                               (byte)((uint)puVar13 & 0xffffff80) >> 7);
switchD_0050a927_caseD_9f:
      bVar7 = (byte)uVar9;
      cVar16 = (char)(uVar9 >> 8) + bVar7;
code_r0x0050ac46:
      puVar13 = (uint *)(uint)CONCAT11(cVar16 + -0x80,bVar7);
switchD_0050a927_caseD_a0:
      *(char *)param_3 = (char)((uint)puVar13 >> 8);
      param_3 = (ushort *)((int)param_3 + 1);
      param_6 = param_6 + -1;
    } while (param_6 != (byte *)0x0);
switchD_0050a927_caseD_a2:
    break;
  case 0x9d:
    out(uVar11,puVar13);
    goto code_r0x0050ac3b;
  case 0x9e:
    goto switchD_0050a927_caseD_9e;
  case 0x9f:
    goto switchD_0050a927_caseD_9f;
  case 0xa0:
    goto switchD_0050a927_caseD_a0;
  case 0xa1:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xa2:
    goto switchD_0050a927_caseD_a2;
  case 0xa4:
    goto switchD_0050a927_caseD_a4;
  case 0xa5:
    *(int *)((int)puVar13 * 5) = (int)(&stack0xffffffe0 + *(int *)((int)puVar13 * 5));
    goto code_r0x0050ac65;
  case 0xa6:
    *puVar27 = *puVar27 + (int)puVar13;
    param_6 = param_6 + -1;
    if (param_6 != (byte *)0x0 && *puVar27 != 0) goto code_r0x0050acd1;
    *(uint **)param_3 = puVar13;
    goto code_r0x0050ac6d;
  case 0xa7:
    goto code_r0x0050ac6d;
  case 0xa8:
    goto switchD_0050a927_caseD_a8;
  case 0xa9:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xaa:
    *(byte *)((int)puVar75 + -0x75) = *(byte *)((int)puVar75 + -0x75) + bVar15;
LAB_0050ac7c:
    do {
      uVar9 = *puVar75;
      puVar75 = puVar75 + 1;
      uVar1 = (undefined4)
              (CONCAT44((uint)((int)(short)uVar9 * (int)(short)uVar28) >> 0x10,puVar13) >> 0x10);
switchD_0050a927_caseD_ac:
      sVar20 = (short)((uint)uVar1 >> 0x10) << 1;
      puVar13 = (uint *)CONCAT22((short)uVar1,
                                 CONCAT11((char)((ushort)sVar20 >> 8) + -0x80,(char)sVar20));
switchD_0050a927_caseD_ae:
      *(char *)param_3 = (char)((uint)puVar13 >> 8);
      param_3 = (ushort *)((int)param_3 + 1);
      param_6 = param_6 + -1;
    } while (param_6 != (byte *)0x0);
switchD_0050a927_caseD_b0:
    break;
  case 0xab:
    *(undefined1 *)puVar27 = 0x66;
    uVar1 = (undefined4)((ulonglong)((longlong)(int)puVar13 * (longlong)(int)uVar29) >> 0x10);
  case 0xac:
    goto switchD_0050a927_caseD_ac;
  case 0xad:
    uVar1 = (undefined4)(CONCAT44(puVar27,puVar27) >> 0x10);
    goto switchD_0050a927_caseD_ac;
  case 0xae:
    goto switchD_0050a927_caseD_ae;
  case 0xaf:
    halt_baddata();
  case 0xb0:
    goto switchD_0050a927_caseD_b0;
  case 0xb1:
LAB_0050aca0:
    do {
      uVar9 = *puVar75;
switchD_0050a927_caseD_b2:
      puVar75 = puVar75 + 1;
      puVar13 = (uint *)((int)(short)uVar9 * (int)(short)uVar28 & 0xffff);
      puVar27 = (uint *)(uint)(ushort)((short)((uint)((int)(short)uVar9 * (int)(short)uVar28) >>
                                              0x10) << 1);
switchD_0050a927_caseD_b4:
      *param_3 = (ushort)puVar27;
      param_3 = param_3 + 1;
      param_6 = param_6 + -1;
    } while (param_6 != (byte *)0x0);
    break;
  case 0xb2:
    goto switchD_0050a927_caseD_b2;
  case 0xb3:
    *param_6 = *param_6 << 2 | *param_6 >> 6;
    goto code_r0x0050ad13;
  case 0xb4:
    goto switchD_0050a927_caseD_b4;
  case 0xb5:
  case 0xb6:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xb7:
    param_6 = (byte *)CONCAT31(uVar25,bVar19 + bVar7);
  case 0xb8:
    *(int *)(uVar29 + 0x46068aff) = (int)(param_6 + *(int *)(uVar29 + 0x46068aff));
    goto code_r0x0050acc7;
  case 0xb9:
    goto switchD_0050a927_caseD_b9;
  case 0xba:
    goto switchD_0050a927_caseD_ba;
  case 0xbb:
    goto switchD_0050a927_caseD_bb;
  case 0xbc:
    goto switchD_0050a927_caseD_bc;
  case 0xbd:
    goto switchD_0050a927_caseD_bd;
  case 0xbe:
    goto switchD_0050a927_caseD_be;
  case 0xbf:
    goto switchD_0050a927_caseD_bf;
  case 0xc0:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xc1:
    param_6 = (byte *)CONCAT31(uVar25,bVar19 + bVar7);
  case 0xc2:
    pbVar22 = param_6;
    *(undefined1 **)((int)puVar75 + -0x75) = &stack0xffffffe0 + *(int *)((int)puVar75 + -0x75);
LAB_0050acf4:
    do {
      uVar9 = *puVar75;
      puVar75 = puVar75 + 1;
      uVar1 = (undefined4)
              (CONCAT44((uint)((int)(short)uVar9 * (int)(short)uVar28) >> 0x10,puVar13) >> 0x10);
      param_6 = pbVar22;
switchD_0050a927_caseD_c4:
      sStack_26 = (short)((uint)uVar1 >> 0x10);
      puVar13 = (uint *)CONCAT22((short)uVar1,*puVar75);
switchD_0050a927_caseD_c5:
      puVar75 = puVar75 + 1;
      sVar20 = sStack_26 + (short)((uint)((int)(short)puVar13 * (int)(short)uVar28) >> 0x10);
      uVar29 = CONCAT31((int3)(CONCAT22((short)((uint)puVar13 >> 0x10),sVar20) >> 8),(char)sVar20) &
               0xffffff80;
      cVar16 = -((char)uVar29 >> 7);
      cVar17 = (char)(uVar29 >> 8) + cVar16 + -0x80;
      puVar13 = (uint *)CONCAT22((short)(uVar29 >> 0x10),CONCAT11(cVar17,cVar16));
      *(char *)param_3 = cVar17;
      param_3 = (ushort *)((int)param_3 + 1);
      bVar78 = param_6 + -1 == (byte *)0x0;
      param_6 = param_6 + -1;
switchD_0050a927_caseD_ca:
      pbVar22 = param_6;
    } while (!bVar78);
    break;
  case 0xc3:
    *(undefined1 *)puVar27 = 0x66;
    uVar1 = (undefined4)((ulonglong)((longlong)(int)puVar13 * (longlong)(int)uVar29) >> 0x10);
  case 0xc4:
    goto switchD_0050a927_caseD_c4;
  case 0xc5:
    goto switchD_0050a927_caseD_c5;
  case 0xc6:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 199:
    return puVar13;
  case 200:
    *puVar27 = *puVar27 + (int)puVar13;
    bVar78 = *puVar27 == 0;
code_r0x0050ad13:
    param_6 = param_6 + -1;
    if (param_6 == (byte *)0x0 || bVar78) {
      puVar13 = (uint *)*(undefined6 *)(puVar13 + 0x1251c9e2);
      goto switchD_0050a927_caseD_ca;
    }
    if (param_6 == (byte *)0x0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xc9:
    *(byte *)((int)puVar13 + 0xf494727) = *(byte *)((int)puVar13 + 0xf494727) | 0x85;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xca:
    goto switchD_0050a927_caseD_ca;
  case 0xcb:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xcc:
    pbVar23 = (byte *)CONCAT31(uVar25,bVar19 + bVar7 + in_stack_068a0045);
    goto code_r0x0050ad2e;
  case 0xcd:
    param_6 = param_6 + -1;
    *(char *)((int)puVar13 + -0x7f7b10d1) = *(char *)((int)puVar13 + -0x7f7b10d1) + (char)param_6;
    goto code_r0x0050ad31;
  case 0xce:
    goto switchD_0050a927_caseD_ce;
  case 0xcf:
    puVar13 = (uint *)((int)puVar13 >> 1);
    goto code_r0x0050ad31;
  case 0xd0:
    pbVar22 = (byte *)((int)puVar13 + -0x7f7b10d1);
    *pbVar22 = *pbVar22 >> 1 | *pbVar22 << 7;
    goto code_r0x0050ad3f;
  case 0xd1:
    uVar11 = uVar11 ^ 0xef00;
    goto code_r0x0050ad41;
  case 0xd2:
    *(undefined1 **)((int)puVar75 + 3) = &stack0xffffffe0 + *(int *)((int)puVar75 + 3);
    pbVar22 = (byte *)((int)puVar13 + -0x7f7b10d1);
    *pbVar22 = *pbVar22 >> 1 | *pbVar22 << 7;
    goto switchD_0050a927_caseD_d4;
  case 0xd3:
    goto switchD_0050a927_caseD_d3;
  case 0xd4:
    goto switchD_0050a927_caseD_d4;
  case 0xd5:
    *(undefined1 **)((int)puVar75 + 3) = &stack0xffffffe0 + *(int *)((int)puVar75 + 3);
    pbVar22 = (byte *)((int)puVar13 + -0x7f7b10d1);
    *pbVar22 = *pbVar22 >> 1 | *pbVar22 << 7;
    goto code_r0x0050ad5b;
  case 0xd6:
    goto switchD_0050a927_caseD_d4;
  case 0xd7:
    out(uVar11,puVar13);
    goto code_r0x0050ad5b;
  case 0xd8:
    goto switchD_0050a927_caseD_d8;
  case 0xd9:
    *(byte *)((int)puVar13 + 0xf494727) = *(byte *)((int)puVar13 + 0xf494727) | 0x85;
    uVar29 = 0xe9ffffff;
    *(byte *)puVar13 = (char)*puVar13 + bVar7;
    param_6 = pbVar23;
LAB_0050ad7c:
    do {
      unaff_DI = SUB42(param_6,0);
code_r0x0050ad7e:
      puVar13 = (uint *)CONCAT22((short)((uint)puVar13 >> 0x10),*puVar75);
      puVar75 = puVar75 + 1;
switchD_0050a927_caseD_df:
      sVar20 = (short)puVar13;
      puVar13 = (uint *)((uint)puVar13 & 0xffff0000);
      param_6 = (byte *)CONCAT22((short)((uint)param_6 >> 0x10),
                                 (short)((int)sVar20 * (int)(short)uVar29 >> 0x11));
switchD_0050a927_caseD_e1:
      puVar76 = puVar75 + 1;
      param_6 = (byte *)CONCAT22((short)((uint)param_6 >> 0x10),
                                 (short)param_6 +
                                 (short)((int)(short)*puVar75 * (int)(short)uVar29 >> 0x11));
      puVar75 = puVar75 + 2;
      uVar1 = (undefined4)
              (CONCAT44((uint)((int)(short)*puVar76 * (int)(short)uVar29) >> 0x10,puVar13) >> 0x10);
switchD_0050a927_caseD_e6:
      param_6 = (byte *)CONCAT22((short)((uint)param_6 >> 0x10),
                                 (short)param_6 + (short)((int)uVar1 >> 0x11));
      puVar13 = (uint *)CONCAT22((short)uVar1,*puVar75);
switchD_0050a927_caseD_e8:
      puVar75 = puVar75 + 1;
      sVar20 = (short)puVar13;
      puVar13 = (uint *)((uint)puVar13 & 0xffff0000);
      puVar27 = (uint *)(uint)(ushort)((int)sVar20 * (int)(short)uVar29 >> 0x11);
switchD_0050a927_caseD_ea:
      sVar20 = (short)param_6 + (short)puVar27;
      param_6 = (byte *)CONCAT22((short)((uint)param_6 >> 0x10),sVar20);
      cVar16 = (char)((ushort)sVar20 >> 8) + -0x80;
      puVar13 = (uint *)CONCAT22((short)((uint)puVar13 >> 0x10),CONCAT11(cVar16,(char)sVar20));
      *(char *)param_3 = cVar16;
      param_3 = (ushort *)((int)param_3 + 1);
code_r0x0050adc7:
      param_6 = (byte *)(CONCAT22((short)((uint)param_6 >> 0x10),unaff_DI) + -1);
      bVar78 = param_6 == (byte *)0x0;
switchD_0050a927_caseD_ed:
    } while (!bVar78);
    break;
  case 0xda:
    goto switchD_0050a927_caseD_da;
  case 0xdb:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xdc:
    param_6 = (byte *)((uint)uVar25 << 8);
    goto code_r0x0050ad7e;
  case 0xdd:
    param_6 = param_6 + -1;
    *(byte *)((int)puVar75 + 0x51) = *(byte *)((int)puVar75 + 0x51) + bVar15;
    goto code_r0x0050ad7e;
  case 0xde:
    puVar13 = *(uint **)puVar75;
    goto code_r0x0050ad7e;
  case 0xdf:
    goto switchD_0050a927_caseD_df;
  case 0xe0:
    *(undefined1 **)((int)puVar75 + -0x75) = &stack0xffffffe0 + *(int *)((int)puVar75 + -0x75);
    return puVar13;
  case 0xe1:
    goto switchD_0050a927_caseD_e1;
  case 0xe2:
    puVar13 = (uint *)0x0;
    puVar69 = &stack0xfffffffd;
    goto switchD_0050a927_caseD_f7;
  case 0xe3:
    goto switchD_0050a927_caseD_e1;
  case 0xe4:
    return puVar13;
  case 0xe5:
    *(undefined1 *)puVar27 = 0x66;
    uVar1 = (undefined4)((ulonglong)((longlong)(int)puVar13 * (longlong)(int)uVar29) >> 0x10);
  case 0xe6:
    goto switchD_0050a927_caseD_e6;
  case 0xe7:
    param_6 = param_6 + (int)puVar27;
    goto switchD_0050a927_caseD_e6;
  case 0xe8:
    goto switchD_0050a927_caseD_e8;
  case 0xe9:
    puVar73 = &stack0xfffffffc;
    goto switchD_0050a927_caseD_fe;
  case 0xea:
    goto switchD_0050a927_caseD_ea;
  case 0xeb:
    puVar27 = puVar13 + 0x9e22031;
    *puVar27 = *puVar27 << 7 | *puVar27 >> 0x19;
    goto code_r0x0050adc7;
  case 0xec:
    puVar13 = (uint *)0x0;
    goto switchD_0050a927_caseD_ea;
  case 0xed:
    goto switchD_0050a927_caseD_ed;
  case 0xee:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xef:
    *(char *)((int)puVar13 + -0x7f7b10d1) = *(char *)((int)puVar13 + -0x7f7b10d1) + bVar19;
code_r0x0050adda:
    puVar13 = (uint *)(uint)(ushort)((short)(char)puVar13 * (short)(char)bVar30);
switchD_0050a927_caseD_f0:
    local_8 = (uint *)CONCAT22(local_8._2_2_,(short)puVar13);
code_r0x0050ade0:
    puVar27 = (uint *)(puVar68 + 0x20);
    *puVar27 = *puVar27 & 0xffff;
    puVar3 = puVar68;
    puVar69 = puVar68;
    if (*puVar27 != 0) goto switchD_0050a927_caseD_f4;
    goto LAB_0050adf9;
  case 0xf0:
    goto switchD_0050a927_caseD_f0;
  case 0xf1:
    puVar68 = &stack0xfffffffd;
    goto code_r0x0050ade0;
  case 0xf2:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xf3:
    *(byte *)puVar13 = (char)*puVar13 + bVar7;
    puVar3 = &stack0xfffffffc;
  case 0xf4:
switchD_0050a927_caseD_f4:
    puVar74 = puVar3;
    param_6 = param_6 + -1;
    puVar69 = puVar74;
    if (param_6 != (byte *)0x0) {
LAB_0050adf9:
      puVar13 = (uint *)0x0;
      goto switchD_0050a927_caseD_f7;
    }
    goto LAB_0050ae43;
  case 0xf5:
    *(byte *)puVar13 = (char)*puVar13 + bVar7;
    goto LAB_0050ae43;
  case 0xf6:
    *(byte *)puVar13 = (char)*puVar13 + bVar7;
    puVar69 = &stack0xfffffffc;
    goto LAB_0050adf9;
  case 0xf7:
    goto switchD_0050a927_caseD_f7;
  case 0xf8:
    puVar13 = (uint *)0x0;
    puVar69 = &stack0xfffffffc;
switchD_0050a927_caseD_f7:
    do {
      puVar13 = (uint *)(CONCAT31((int3)(CONCAT22((short)((uint)puVar13 >> 0x10),
                                                  *(short *)(puVar69 + -4) << 1) >> 8),
                                  (char)(*(short *)(puVar69 + -4) << 1)) & 0xffffff80);
      puVar70 = puVar69;
switchD_0050a927_caseD_f9:
      puVar13 = (uint *)((uint)CONCAT21((short)((uint)puVar13 >> 0x10),
                                        (char)((uint)puVar13 >> 8) +
                                        ((byte)puVar13 << 1 | (byte)puVar13 >> 7)) << 8);
      puVar71 = puVar70;
switchD_0050a927_caseD_fa:
      cVar16 = (char)((uint)puVar13 >> 8) + -0x80;
      puVar13 = (uint *)((uint)CONCAT21((short)((uint)puVar13 >> 0x10),cVar16) << 8);
      *(char *)param_3 = cVar16;
      puVar72 = puVar71;
switchD_0050a927_caseD_fb:
      *(char *)((int)param_3 + 1) = (char)((uint)puVar13 >> 8);
      param_3 = param_3 + 1;
      uVar9 = *puVar75;
      puVar75 = (ushort *)((int)puVar75 + 1);
      puVar13 = (uint *)CONCAT22((short)((uint)puVar13 >> 0x10),
                                 (short)(char)((byte)uVar9 ^ 0x80) * (short)(char)bVar30);
      puVar27 = (uint *)(uint)*(ushort *)(puVar72 + -4);
      puVar73 = puVar72;
switchD_0050a927_caseD_fe:
      *(short *)(puVar73 + -4) = (short)puVar13;
      puVar14 = (undefined1 *)
                CONCAT22((short)((uint)puVar13 >> 0x10),(short)puVar13 + (short)puVar27);
      puVar69 = puVar73;
code_r0x0050ae26:
      uVar29 = (uint)puVar14 & 0xffffff80;
      cVar16 = -((char)uVar29 >> 7);
      cVar17 = (char)(uVar29 >> 8) + cVar16 + -0x80;
      puVar13 = (uint *)CONCAT22((short)(uVar29 >> 0x10),CONCAT11(cVar17,cVar16));
      *(char *)param_3 = cVar17;
      *(char *)((int)param_3 + 1) = cVar17;
      param_3 = param_3 + 1;
      uVar9 = (short)param_6 - 1;
      param_6 = (byte *)(uint)uVar9;
      puVar74 = puVar69;
    } while (uVar9 != 0);
LAB_0050ae43:
    puVar27 = (uint *)(puVar74 + 0x20);
    *puVar27 = *puVar27 & 0xffff;
    if (*puVar27 != 0) {
      uVar29 = CONCAT31((int3)(CONCAT22((short)((uint)puVar13 >> 0x10),*(short *)(puVar74 + -4) << 1
                                       ) >> 8),(char)(*(short *)(puVar74 + -4) << 1)) & 0xffffff80;
      cVar16 = -((char)uVar29 >> 7);
      cVar17 = (char)(uVar29 >> 8) + cVar16 + -0x80;
      puVar13 = (uint *)CONCAT22((short)(uVar29 >> 0x10),CONCAT11(cVar17,cVar16));
      *(char *)param_3 = cVar17;
      *(char *)((int)param_3 + 1) = cVar17;
      *(char *)(param_3 + 1) = cVar17;
      *(char *)((int)param_3 + 3) = cVar17;
    }
    break;
  case 0xf9:
    goto switchD_0050a927_caseD_f9;
  case 0xfa:
    goto switchD_0050a927_caseD_fa;
  case 0xfb:
    goto switchD_0050a927_caseD_fb;
  case 0xfc:
    puVar72 = &stack0xfffffffc;
    goto switchD_0050a927_caseD_fb;
  case 0xfd:
    out(uVar11,puVar13);
    puVar72 = &stack0xfffffffc;
    goto switchD_0050a927_caseD_fb;
  case 0xfe:
    goto switchD_0050a927_caseD_fe;
  case 0xff:
    puVar14 = (undefined1 *)((int)puVar13 + (int)puVar27);
    puVar69 = &stack0xfffffffc;
    goto code_r0x0050ae26;
  }
  return puVar13;
}


