
/* ==== FUN_0050b940 @ 0050b940 ==== 
 * signature: byte * __stdcall FUN_0050b940(int param_1, int param_2, ushort * param_3, ushort param_4, ushort param_5, byte * param_6, short param_7)
 * body: 0050b940-0050be21
 */

/* WARNING: Instruction at (ram,0x0050be6a) overlaps instruction at (ram,0x0050be69)
    */
/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Type propagation algorithm not settling */

byte * FUN_0050b940(int param_1,int param_2,ushort *param_3,ushort param_4,ushort param_5,
                   byte *param_6,short param_7)

{
  undefined4 *puVar1;
  uint *puVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  ushort uVar10;
  byte bVar18;
  short sVar11;
  ushort uVar12;
  char cVar17;
  char *pcVar13;
  byte *pbVar14;
  uint uVar15;
  byte *pbVar16;
  char cVar19;
  char cVar22;
  byte *pbVar20;
  int iVar21;
  byte bVar24;
  byte bVar25;
  byte bVar26;
  short sVar27;
  short sVar28;
  byte *pbVar29;
  ushort uVar30;
  undefined4 unaff_EBX;
  uint3 uVar32;
  int iVar31;
  undefined4 *puVar33;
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
  undefined1 *puVar75;
  undefined1 *puVar76;
  undefined1 *puVar77;
  undefined1 *puVar78;
  undefined1 *puVar79;
  undefined1 *puVar80;
  undefined1 *puVar81;
  undefined1 *puVar82;
  undefined1 *puVar83;
  undefined1 *puVar84;
  undefined1 *puVar85;
  undefined1 *puVar86;
  undefined1 *puVar87;
  undefined1 *puVar88;
  undefined1 *puVar89;
  undefined1 *puVar90;
  undefined1 *puVar91;
  undefined1 *puVar92;
  undefined1 *puVar93;
  undefined1 *puVar94;
  undefined1 *puVar95;
  undefined1 *puVar96;
  undefined1 *puVar97;
  undefined1 *puVar98;
  undefined1 *puVar99;
  undefined1 *puVar100;
  undefined1 *puVar101;
  undefined1 *puVar102;
  undefined1 *puVar103;
  undefined1 *puVar104;
  undefined1 *puVar105;
  undefined1 *puVar106;
  undefined1 *puVar107;
  ushort *puVar109;
  ushort *puVar110;
  ushort *puVar111;
  ushort *puVar112;
  int in_GS_OFFSET;
  bool bVar113;
  bool bVar114;
  bool bVar115;
  bool bVar116;
  undefined4 uStack_28;
  undefined1 auStack_24 [4];
  short local_c;
  uint local_8;
  undefined3 uVar23;
  undefined2 uVar108;
  
  puVar34 = &stack0xfffffffc;
  puVar36 = &stack0xfffffffc;
  puVar37 = &stack0xfffffffc;
  puVar39 = &stack0xfffffffc;
  puVar47 = &stack0xfffffffc;
  puVar48 = &stack0xfffffffc;
  puVar50 = &stack0xfffffffc;
  puVar51 = &stack0xfffffffc;
  puVar53 = &stack0xfffffffc;
  puVar67 = &stack0xfffffffc;
  puVar68 = &stack0xfffffffc;
  puVar69 = &stack0xfffffffc;
  puVar73 = &stack0xfffffffc;
  puVar75 = &stack0xfffffffc;
  puVar78 = &stack0xfffffffc;
  puVar79 = &stack0xfffffffc;
  puVar86 = &stack0xfffffffc;
  puVar87 = &stack0xfffffffc;
  puVar88 = &stack0xfffffffc;
  puVar89 = &stack0xfffffffc;
  puVar91 = &stack0xfffffffc;
  puVar95 = &stack0xfffffffc;
  puVar98 = &stack0xfffffffc;
  puVar99 = &stack0xfffffffc;
  puVar100 = &stack0xfffffffc;
  puVar102 = &stack0xfffffffc;
  puVar103 = &stack0xfffffffc;
  puVar33 = (undefined4 *)&stack0xfffffffc;
  puVar106 = &stack0xfffffffc;
  puVar35 = &stack0xfffffffc;
  puVar57 = &stack0xfffffffc;
  puVar59 = &stack0xfffffffc;
  puVar66 = &stack0xfffffffc;
  puVar76 = &stack0xfffffffc;
  puVar77 = &stack0xfffffffc;
  puVar82 = &stack0xfffffffc;
  puVar93 = &stack0xfffffffc;
  puVar107 = &stack0xfffffffc;
  puVar109 = (ushort *)(param_1 + param_2);
  uVar30 = (ushort)((uint)param_5 * (uint)param_5 >> 0x11);
  iVar31 = CONCAT22((short)((uint)unaff_EBX >> 0x10),uVar30);
  uVar10 = (param_4 & 0xff) * 5;
  pbVar16 = (byte *)(uint)uVar10;
  bVar113 = (byte *)0xffaf4686 < pbVar16;
  bVar116 = SCARRY4((int)pbVar16,0x50b979);
  pbVar29 = pbVar16 + 0x50b979;
  bVar115 = false;
  bVar114 = pbVar29 == (byte *)0x0;
  bVar26 = (byte)((uint)param_5 * (uint)param_5 >> 0x19);
  uVar32 = (uint3)((uint)iVar31 >> 8);
  cVar19 = (char)param_6;
  cVar22 = (char)((uint)param_6 >> 8);
  uVar23 = (undefined3)((uint)param_6 >> 8);
  bVar18 = (byte)uVar10;
  cVar17 = (char)(uVar10 >> 8);
  bVar25 = (byte)pbVar29;
  bVar24 = (byte)((uint)pbVar29 >> 8);
  pbVar20 = (byte *)((int)param_6 >> 1);
  iVar21 = (int)param_6 >> 2;
  uVar12 = (ushort)pbVar29;
  pbVar14 = pbVar16;
  puVar58 = &stack0xfffffffc;
  puVar60 = &stack0xfffffffc;
  puVar61 = &stack0xfffffffc;
  puVar62 = &stack0xfffffffc;
  puVar63 = &stack0xfffffffc;
  puVar64 = &stack0xfffffffc;
  puVar65 = &stack0xfffffffc;
  puVar70 = &stack0xfffffffc;
  puVar71 = &stack0xfffffffc;
  puVar72 = &stack0xfffffffc;
  puVar74 = &stack0xfffffffc;
  puVar80 = &stack0xfffffffc;
  puVar81 = &stack0xfffffffc;
  puVar83 = &stack0xfffffffc;
  puVar84 = &stack0xfffffffc;
  puVar3 = &stack0xfffffffc;
  puVar104 = &stack0xfffffffc;
  puVar105 = &stack0xfffffffc;
  puVar4 = &stack0xfffffffc;
  puVar101 = &stack0xfffffffc;
  puVar92 = &stack0xfffffffc;
  puVar94 = &stack0xfffffffc;
  puVar96 = &stack0xfffffffc;
  puVar97 = &stack0xfffffffc;
  puVar5 = &stack0xfffffffc;
  puVar6 = &stack0xfffffffc;
  puVar90 = &stack0xfffffffc;
  puVar85 = &stack0xfffffffc;
  puVar49 = &stack0xfffffffc;
  puVar54 = &stack0xfffffffc;
  puVar55 = &stack0xfffffffc;
  puVar56 = &stack0xfffffffc;
  puVar7 = &stack0xfffffffc;
  puVar52 = &stack0xfffffffc;
  puVar38 = &stack0xfffffffc;
  puVar40 = &stack0xfffffffc;
  puVar41 = &stack0xfffffffc;
  puVar42 = &stack0xfffffffc;
  puVar43 = &stack0xfffffffc;
  puVar44 = &stack0xfffffffc;
  puVar45 = &stack0xfffffffc;
  puVar46 = &stack0xfffffffc;
  puVar8 = &stack0xfffffffc;
  puVar9 = &stack0xfffffffc;
  switch(param_4 & 0xff) {
  case 0:
  case 0x20:
    puVar109 = (ushort *)((int)puVar109 + 1);
switchD_0050b977_caseD_21:
    goto code_r0x0050ba24;
  case 1:
    goto LAB_0050bb11;
  case 2:
    param_6 = pbVar20;
  case 0x80:
switchD_0050b977_caseD_80:
    puVar109 = (ushort *)((int)puVar109 + 1);
switchD_0050b977_caseD_81:
switchD_0050b977_caseD_82:
    puVar109 = (ushort *)((int)puVar109 + 1);
switchD_0050b977_caseD_83:
switchD_0050b977_caseD_84:
code_r0x0050bc15:
    puVar2 = (uint *)(puVar57 + 0x20);
    *puVar2 = *puVar2 & 0xffff;
    bVar114 = *puVar2 == 0;
    puVar58 = puVar57;
switchD_0050b977_caseD_87:
    puVar59 = puVar58;
    puVar60 = puVar58;
    if (bVar114) goto switchD_0050b977_caseD_8b;
code_r0x0050bc22:
    param_6 = param_6 + -1;
    puVar60 = puVar59;
    if (param_6 != (byte *)0x0) goto switchD_0050b977_caseD_8b;
    goto LAB_0050bcae;
  case 3:
    goto code_r0x0050bd18;
  case 4:
  case 0xef:
switchD_0050b977_caseD_ef:
    do {
      uVar10 = *puVar109;
      puVar109 = (ushort *)((int)puVar109 + 1);
      pbVar16 = (byte *)(uint)(byte)((byte)uVar10 ^ 0x80);
switchD_0050b977_caseD_f0:
      uVar10 = (short)(char)pbVar16 * (short)(char)bVar26 * 2 & 0xff80;
code_r0x0050be31:
      pbVar16 = (byte *)((uint)(byte)((char)(uVar10 >> 8) + ((byte)uVar10 << 1 | (byte)uVar10 >> 7))
                        << 8);
      pbVar29 = (byte *)(uint)(byte)*param_3;
switchD_0050b977_caseD_f3:
      bVar25 = (byte)pbVar29 ^ 0x80;
      bVar18 = (byte)((uint)pbVar16 >> 8);
      bVar113 = CARRY1(bVar25,bVar18);
      bVar116 = SCARRY1(bVar25,bVar18);
      pbVar29 = (byte *)(uint)(byte)(bVar25 + bVar18);
switchD_0050b977_caseD_f4:
      bVar25 = (byte)pbVar29;
      if (bVar116) {
        if (bVar113) {
code_r0x0050be49:
          bVar25 = 0x80;
        }
        else {
          bVar25 = 0x7f;
        }
      }
      bVar25 = bVar25 ^ 0x80;
code_r0x0050be52:
      *(byte *)param_3 = bVar25;
      param_3 = (ushort *)((int)param_3 + 1);
      param_6 = param_6 + -1;
      bVar114 = param_6 == (byte *)0x0;
switchD_0050b977_caseD_f9:
      puVar107 = &stack0xfffffffc;
    } while (!bVar114);
    break;
  case 5:
    do {
      pbVar16 = (byte *)(uint)(byte)*puVar109;
code_r0x0050be66:
      puVar109 = (ushort *)((int)puVar109 + 1);
      pbVar16 = (byte *)(uint)(ushort)((short)(char)((byte)pbVar16 ^ 0x80) * (short)(char)bVar26 * 2
                                      );
switchD_0050b977_caseD_fe:
      uVar10 = (ushort)CONCAT31((int3)(((uint)pbVar16 & 0xffffff80) >> 8),
                                (byte)((uint)pbVar16 & 0xffffff80) >> 7);
switchD_0050b977_caseD_ff:
      uVar10 = CONCAT11((char)(uVar10 >> 8) + (char)uVar10,(char)uVar10);
      uVar12 = uVar10 + *param_3;
      if (SCARRY2(uVar10,*param_3)) {
        if (CARRY2(uVar10,*param_3)) {
          uVar12 = 0x8000;
        }
        else {
          uVar12 = 0x7fff;
        }
      }
      *param_3 = uVar12;
      param_3 = param_3 + 1;
      param_6 = param_6 + -1;
      puVar107 = &stack0xfffffffc;
    } while (param_6 != (byte *)0x0);
    break;
  case 6:
    do {
      uVar10 = *puVar109;
      puVar109 = puVar109 + 1;
      bVar25 = (byte)*param_3 ^ 0x80;
      bVar18 = (byte)((ushort)((short)((uint)((int)(short)uVar10 * (int)(short)uVar30) >> 0x10) << 1
                              ) >> 8);
      bVar24 = bVar25 + bVar18;
      if (SCARRY1(bVar25,bVar18)) {
        if (CARRY1(bVar25,bVar18)) {
          bVar24 = 0x80;
        }
        else {
          bVar24 = 0x7f;
        }
      }
      *(byte *)param_3 = bVar24 ^ 0x80;
      param_3 = (ushort *)((int)param_3 + 1);
      param_6 = param_6 + -1;
      puVar107 = &stack0xfffffffc;
    } while (param_6 != (byte *)0x0);
    break;
  case 7:
    do {
      uVar10 = *puVar109;
      puVar109 = puVar109 + 1;
      uVar10 = (short)((uint)((int)(short)uVar10 * (int)(short)uVar30) >> 0x10) * 2;
      uVar12 = uVar10 + *param_3;
      if (SCARRY2(uVar10,*param_3)) {
        if (CARRY2(uVar10,*param_3)) {
          uVar12 = 0x8000;
        }
        else {
          uVar12 = 0x7fff;
        }
      }
      *param_3 = uVar12;
      param_3 = param_3 + 1;
      param_6 = param_6 + -1;
      puVar107 = &stack0xfffffffc;
    } while (param_6 != (byte *)0x0);
    break;
  case 8:
    do {
      uVar10 = *puVar109;
      pbVar16 = (byte *)((int)puVar109 + 1);
      puVar109 = puVar109 + 1;
      uVar15 = (ushort)((short)(char)(*pbVar16 ^ 0x80) * (short)(char)bVar26 +
                       (short)(char)((byte)uVar10 ^ 0x80) * (short)(char)bVar26) & 0xffffff80;
      bVar18 = (char)(uVar15 >> 8) - ((char)uVar15 >> 7);
      bVar25 = (byte)*param_3 ^ 0x80;
      bVar24 = bVar25 + bVar18;
      if (SCARRY1(bVar25,bVar18)) {
        if (CARRY1(bVar25,bVar18)) {
          bVar24 = 0x80;
        }
        else {
          bVar24 = 0x7f;
        }
      }
      *(byte *)param_3 = bVar24 ^ 0x80;
      param_3 = (ushort *)((int)param_3 + 1);
      pbVar20 = pbVar20 + -1;
      puVar107 = &stack0xfffffffc;
    } while (pbVar20 != (byte *)0x0);
    break;
  case 9:
    do {
      uVar10 = *puVar109;
      puVar112 = puVar109 + 1;
      puVar109 = puVar109 + 2;
      uVar15 = (ushort)((short)((uint)((int)(short)uVar10 * (int)(short)uVar30) >> 0x10) +
                       (short)((uint)((int)(short)*puVar112 * (int)(short)uVar30) >> 0x10)) &
               0xffffff80;
      bVar18 = (char)(uVar15 >> 8) - ((char)uVar15 >> 7);
      bVar25 = (byte)*param_3 ^ 0x80;
      bVar24 = bVar25 + bVar18;
      if (SCARRY1(bVar25,bVar18)) {
        if (CARRY1(bVar25,bVar18)) {
          bVar24 = 0x80;
        }
        else {
          bVar24 = 0x7f;
        }
      }
      *(byte *)param_3 = bVar24 ^ 0x80;
      param_3 = (ushort *)((int)param_3 + 1);
      pbVar20 = pbVar20 + -1;
      puVar107 = &stack0xfffffffc;
    } while (pbVar20 != (byte *)0x0);
    break;
  case 10:
    do {
      uVar10 = *puVar109;
      pbVar16 = (byte *)((int)puVar109 + 1);
      puVar112 = puVar109 + 1;
      pbVar29 = (byte *)((int)puVar109 + 3);
      puVar109 = puVar109 + 2;
      bVar25 = (byte)*param_3 ^ 0x80;
      bVar18 = (byte)((ushort)(((short)((short)(char)(*pbVar29 ^ 0x80) * (short)(char)bVar26) >> 1)
                              + ((short)((short)(char)((byte)uVar10 ^ 0x80) * (short)(char)bVar26)
                                >> 1) + ((short)((short)(char)(*pbVar16 ^ 0x80) *
                                                (short)(char)bVar26) >> 1) +
                                ((short)((short)(char)((byte)*puVar112 ^ 0x80) * (short)(char)bVar26
                                        ) >> 1)) >> 8);
      bVar24 = bVar25 + bVar18;
      if (SCARRY1(bVar25,bVar18)) {
        if (CARRY1(bVar25,bVar18)) {
          bVar24 = 0x80;
        }
        else {
          bVar24 = 0x7f;
        }
      }
      *(byte *)param_3 = bVar24 ^ 0x80;
      param_3 = (ushort *)((int)param_3 + 1);
      iVar21 = iVar21 + -1;
      puVar107 = &stack0xfffffffc;
    } while (iVar21 != 0);
    break;
  case 0xb:
    do {
      uVar10 = *puVar109;
      puVar112 = puVar109 + 1;
      puVar110 = puVar109 + 2;
      puVar111 = puVar109 + 3;
      puVar109 = puVar109 + 4;
      bVar18 = (byte)((ushort)((short)((int)(short)uVar10 * (int)(short)uVar30 >> 0x11) +
                               (short)((int)(short)*puVar112 * (int)(short)uVar30 >> 0x11) +
                               (short)((int)(short)*puVar110 * (int)(short)uVar30 >> 0x11) +
                              (short)((int)(short)*puVar111 * (int)(short)uVar30 >> 0x11)) >> 8);
      bVar25 = (byte)*param_3 ^ 0x80;
      bVar24 = bVar25 + bVar18;
      if (SCARRY1(bVar25,bVar18)) {
        if (CARRY1(bVar25,bVar18)) {
          bVar24 = 0x80;
        }
        else {
          bVar24 = 0x7f;
        }
      }
      *(byte *)param_3 = bVar24 ^ 0x80;
      param_3 = (ushort *)((int)param_3 + 1);
      iVar21 = iVar21 + -1;
      puVar107 = &stack0xfffffffc;
    } while (iVar21 != 0);
    break;
  case 0xc:
    local_8._0_2_ = (short)(char)((byte)*puVar109 ^ 0x80) * (short)(char)bVar26;
    if ((param_7 == 0) || (param_6 = param_6 + -1, param_6 != (byte *)0x0)) {
      do {
        puVar109 = (ushort *)((int)puVar109 + 1);
        uVar15 = (ushort)((ushort)local_8 << 1) & 0xffffff80;
        bVar18 = (char)(uVar15 >> 8) - ((char)uVar15 >> 7);
        bVar25 = (byte)*param_3 ^ 0x80;
        bVar24 = bVar25 + bVar18;
        if (SCARRY1(bVar25,bVar18)) {
          if (CARRY1(bVar25,bVar18)) {
            bVar24 = 0x80;
          }
          else {
            bVar24 = 0x7f;
          }
        }
        *(byte *)param_3 = bVar24 ^ 0x80;
        bVar25 = *(byte *)((int)param_3 + 1) ^ 0x80;
        bVar24 = bVar25 + bVar18;
        if (SCARRY1(bVar25,bVar18)) {
          if (CARRY1(bVar25,bVar18)) {
            bVar24 = 0x80;
          }
          else {
            bVar24 = 0x7f;
          }
        }
        *(byte *)((int)param_3 + 1) = bVar24 ^ 0x80;
        sVar11 = (short)(char)(*(byte *)puVar109 ^ 0x80) * (short)(char)bVar26;
        uVar15 = (ushort)(sVar11 + (ushort)local_8) & 0xffffff80;
        bVar18 = (char)(uVar15 >> 8) - ((char)uVar15 >> 7);
        bVar25 = (byte)param_3[1] ^ 0x80;
        bVar24 = bVar25 + bVar18;
        if (SCARRY1(bVar25,bVar18)) {
          if (CARRY1(bVar25,bVar18)) {
            bVar24 = 0x80;
          }
          else {
            bVar24 = 0x7f;
          }
        }
        *(byte *)(param_3 + 1) = bVar24 ^ 0x80;
        bVar25 = *(byte *)((int)param_3 + 3) ^ 0x80;
        bVar24 = bVar25 + bVar18;
        if (SCARRY1(bVar25,bVar18)) {
          if (CARRY1(bVar25,bVar18)) {
            bVar24 = 0x80;
          }
          else {
            bVar24 = 0x7f;
          }
        }
        *(byte *)((int)param_3 + 3) = bVar24 ^ 0x80;
        param_3 = param_3 + 2;
        uVar10 = (short)param_6 - 1;
        param_6 = (byte *)(uint)uVar10;
        local_8._0_2_ = sVar11;
      } while (uVar10 != 0);
    }
    puVar107 = &stack0xfffffffc;
    if (param_7 != 0) {
      uVar15 = (ushort)((ushort)local_8 << 1) & 0xffffff80;
      bVar18 = (char)(uVar15 >> 8) - ((char)uVar15 >> 7);
      bVar25 = (byte)*param_3 ^ 0x80;
      bVar24 = bVar25 + bVar18;
      if (SCARRY1(bVar25,bVar18)) {
        if (CARRY1(bVar25,bVar18)) {
          bVar24 = 0x80;
        }
        else {
          bVar24 = 0x7f;
        }
      }
      *(byte *)param_3 = bVar24 ^ 0x80;
      bVar25 = *(byte *)((int)param_3 + 1) ^ 0x80;
      bVar24 = bVar25 + bVar18;
      if (SCARRY1(bVar25,bVar18)) {
        if (CARRY1(bVar25,bVar18)) {
          bVar24 = 0x80;
        }
        else {
          bVar24 = 0x7f;
        }
      }
      *(byte *)((int)param_3 + 1) = bVar24 ^ 0x80;
      bVar25 = (byte)param_3[1] ^ 0x80;
      bVar24 = bVar25 + bVar18;
      if (SCARRY1(bVar25,bVar18)) {
        if (CARRY1(bVar25,bVar18)) {
          bVar24 = 0x80;
        }
        else {
          bVar24 = 0x7f;
        }
      }
      *(byte *)(param_3 + 1) = bVar24 ^ 0x80;
      bVar25 = *(byte *)((int)param_3 + 3) ^ 0x80;
      bVar24 = bVar25 + bVar18;
      if (SCARRY1(bVar25,bVar18)) {
        if (CARRY1(bVar25,bVar18)) {
          bVar24 = 0x80;
        }
        else {
          bVar24 = 0x7f;
        }
      }
      *(byte *)((int)param_3 + 3) = bVar24 ^ 0x80;
      param_3 = param_3 + 2;
      puVar107 = &stack0xfffffffc;
    }
    break;
  case 0xd:
    pbVar16 = (byte *)((int)puVar109 + 1);
    local_8._0_2_ = (short)(char)((byte)*puVar109 ^ 0x80) * (short)(char)bVar26;
    if (param_7 == 0) goto LAB_0050c230;
    while (param_6 = param_6 + -1, param_6 != (byte *)0x0) {
LAB_0050c230:
      uVar10 = (ushort)local_8 * 2;
      uVar12 = uVar10 + *param_3;
      if (SCARRY2(uVar10,*param_3)) {
        if (CARRY2(uVar10,*param_3)) {
          uVar12 = 0x8000;
        }
        else {
          uVar12 = 0x7fff;
        }
      }
      *param_3 = uVar12;
      puVar109 = param_3 + 1;
      uVar12 = uVar10 + *puVar109;
      if (SCARRY2(uVar10,*puVar109)) {
        if (CARRY2(uVar10,*puVar109)) {
          uVar12 = 0x8000;
        }
        else {
          uVar12 = 0x7fff;
        }
      }
      *puVar109 = uVar12;
      puVar109 = param_3 + 2;
      bVar18 = *pbVar16;
      pbVar16 = pbVar16 + 1;
      sVar11 = (short)(char)(bVar18 ^ 0x80) * (short)(char)bVar26;
      local_8._0_2_ = (ushort)local_8 + sVar11;
      uVar10 = (ushort)local_8 + *puVar109;
      if (SCARRY2((ushort)local_8,*puVar109)) {
        if (CARRY2((ushort)local_8,*puVar109)) {
          uVar10 = 0x8000;
        }
        else {
          uVar10 = 0x7fff;
        }
      }
      *puVar109 = uVar10;
      puVar109 = param_3 + 3;
      uVar10 = (ushort)local_8 + *puVar109;
      if (SCARRY2((ushort)local_8,*puVar109)) {
        if (CARRY2((ushort)local_8,*puVar109)) {
          uVar10 = 0x8000;
        }
        else {
          uVar10 = 0x7fff;
        }
      }
      *puVar109 = uVar10;
      param_3 = param_3 + 4;
      local_8._0_2_ = sVar11;
    }
    puVar107 = &stack0xfffffffc;
    if (param_7 != 0) {
      local_8._0_2_ = (ushort)local_8 * 2;
      uVar10 = (ushort)local_8 + *param_3;
      if (SCARRY2((ushort)local_8,*param_3)) {
        if (CARRY2((ushort)local_8,*param_3)) {
          uVar10 = 0x8000;
        }
        else {
          uVar10 = 0x7fff;
        }
      }
      *param_3 = uVar10;
      puVar109 = param_3 + 1;
      uVar10 = (ushort)local_8 + *puVar109;
      if (SCARRY2((ushort)local_8,*puVar109)) {
        if (CARRY2((ushort)local_8,*puVar109)) {
          uVar10 = 0x8000;
        }
        else {
          uVar10 = 0x7fff;
        }
      }
      *puVar109 = uVar10;
      puVar109 = param_3 + 2;
      uVar10 = (ushort)local_8 + *puVar109;
      if (SCARRY2((ushort)local_8,*puVar109)) {
        if (CARRY2((ushort)local_8,*puVar109)) {
          uVar10 = 0x8000;
        }
        else {
          uVar10 = 0x7fff;
        }
      }
      *puVar109 = uVar10;
      puVar109 = param_3 + 3;
      uVar10 = (ushort)local_8 + *puVar109;
      if (SCARRY2((ushort)local_8,*puVar109)) {
        if (CARRY2((ushort)local_8,*puVar109)) {
          uVar10 = 0x8000;
        }
        else {
          uVar10 = 0x7fff;
        }
      }
      *puVar109 = uVar10;
      param_3 = param_3 + 4;
      puVar107 = &stack0xfffffffc;
    }
    break;
  case 0xe:
    local_8._0_2_ = (ushort)((uint)((int)(short)*puVar109 * (int)(short)uVar30) >> 0x10);
    if ((param_7 == 0) || (param_6 = param_6 + -1, param_6 != (byte *)0x0)) {
      do {
        puVar109 = puVar109 + 1;
        bVar25 = (byte)*param_3 ^ 0x80;
        bVar18 = (byte)((ushort)((ushort)local_8 << 1) >> 8);
        bVar24 = bVar25 + bVar18;
        if (SCARRY1(bVar25,bVar18)) {
          if (CARRY1(bVar25,bVar18)) {
            bVar24 = 0x80;
          }
          else {
            bVar24 = 0x7f;
          }
        }
        *(byte *)param_3 = bVar24 ^ 0x80;
        bVar25 = *(byte *)((int)param_3 + 1) ^ 0x80;
        bVar24 = bVar25 + bVar18;
        if (SCARRY1(bVar25,bVar18)) {
          if (CARRY1(bVar25,bVar18)) {
            bVar24 = 0x80;
          }
          else {
            bVar24 = 0x7f;
          }
        }
        *(byte *)((int)param_3 + 1) = bVar24 ^ 0x80;
        sVar11 = (short)((uint)((int)(short)*puVar109 * (int)(short)uVar30) >> 0x10);
        bVar25 = (byte)param_3[1] ^ 0x80;
        bVar18 = (byte)((ushort)((ushort)local_8 + sVar11) >> 8);
        bVar24 = bVar25 + bVar18;
        if (SCARRY1(bVar25,bVar18)) {
          if (CARRY1(bVar25,bVar18)) {
            bVar24 = 0x80;
          }
          else {
            bVar24 = 0x7f;
          }
        }
        *(byte *)(param_3 + 1) = bVar24 ^ 0x80;
        bVar25 = *(byte *)((int)param_3 + 3) ^ 0x80;
        bVar24 = bVar25 + bVar18;
        if (SCARRY1(bVar25,bVar18)) {
          if (CARRY1(bVar25,bVar18)) {
            bVar24 = 0x80;
          }
          else {
            bVar24 = 0x7f;
          }
        }
        *(byte *)((int)param_3 + 3) = bVar24 ^ 0x80;
        param_3 = param_3 + 2;
        uVar10 = (short)param_6 - 1;
        param_6 = (byte *)(uint)uVar10;
        local_8._0_2_ = sVar11;
      } while (uVar10 != 0);
    }
    puVar107 = &stack0xfffffffc;
    if (param_7 != 0) {
      bVar25 = (byte)*param_3 ^ 0x80;
      bVar18 = (byte)((ushort)((ushort)local_8 << 1) >> 8);
      bVar24 = bVar25 + bVar18;
      if (SCARRY1(bVar25,bVar18)) {
        if (CARRY1(bVar25,bVar18)) {
          bVar24 = 0x80;
        }
        else {
          bVar24 = 0x7f;
        }
      }
      *(byte *)param_3 = bVar24 ^ 0x80;
      bVar25 = *(byte *)((int)param_3 + 1) ^ 0x80;
      bVar24 = bVar25 + bVar18;
      if (SCARRY1(bVar25,bVar18)) {
        if (CARRY1(bVar25,bVar18)) {
          bVar24 = 0x80;
        }
        else {
          bVar24 = 0x7f;
        }
      }
      *(byte *)((int)param_3 + 1) = bVar24 ^ 0x80;
      bVar25 = (byte)param_3[1] ^ 0x80;
      bVar24 = bVar25 + bVar18;
      if (SCARRY1(bVar25,bVar18)) {
        if (CARRY1(bVar25,bVar18)) {
          bVar24 = 0x80;
        }
        else {
          bVar24 = 0x7f;
        }
      }
      *(byte *)(param_3 + 1) = bVar24 ^ 0x80;
      bVar25 = *(byte *)((int)param_3 + 3) ^ 0x80;
      bVar24 = bVar25 + bVar18;
      if (SCARRY1(bVar25,bVar18)) {
        if (CARRY1(bVar25,bVar18)) {
          bVar24 = 0x80;
        }
        else {
          bVar24 = 0x7f;
        }
      }
      *(byte *)((int)param_3 + 3) = bVar24 ^ 0x80;
      param_3 = param_3 + 2;
      puVar107 = &stack0xfffffffc;
    }
    break;
  case 0xf:
    local_8._0_2_ = (ushort)((uint)((int)(short)*puVar109 * (int)(short)uVar30) >> 0x10);
    if (param_7 == 0) goto LAB_0050c510;
    while (param_6 = param_6 + -1, param_6 != (byte *)0x0) {
LAB_0050c510:
      puVar109 = puVar109 + 1;
      uVar10 = (ushort)local_8 * 2;
      uVar12 = uVar10 + *param_3;
      if (SCARRY2(uVar10,*param_3)) {
        if (CARRY2(uVar10,*param_3)) {
          uVar12 = 0x8000;
        }
        else {
          uVar12 = 0x7fff;
        }
      }
      *param_3 = uVar12;
      puVar112 = param_3 + 1;
      uVar12 = uVar10 + *puVar112;
      if (SCARRY2(uVar10,*puVar112)) {
        if (CARRY2(uVar10,*puVar112)) {
          uVar12 = 0x8000;
        }
        else {
          uVar12 = 0x7fff;
        }
      }
      *puVar112 = uVar12;
      puVar112 = param_3 + 2;
      sVar11 = (short)((uint)((int)(short)*puVar109 * (int)(short)uVar30) >> 0x10);
      local_8._0_2_ = sVar11 + (ushort)local_8;
      uVar10 = (ushort)local_8 + *puVar112;
      if (SCARRY2((ushort)local_8,*puVar112)) {
        if (CARRY2((ushort)local_8,*puVar112)) {
          uVar10 = 0x8000;
        }
        else {
          uVar10 = 0x7fff;
        }
      }
      *puVar112 = uVar10;
      puVar112 = param_3 + 3;
      uVar10 = (ushort)local_8 + *puVar112;
      if (SCARRY2((ushort)local_8,*puVar112)) {
        if (CARRY2((ushort)local_8,*puVar112)) {
          uVar10 = 0x8000;
        }
        else {
          uVar10 = 0x7fff;
        }
      }
      *puVar112 = uVar10;
      param_3 = param_3 + 4;
      local_8._0_2_ = sVar11;
    }
    puVar107 = &stack0xfffffffc;
    if (param_7 != 0) {
      local_8._0_2_ = (ushort)local_8 * 2;
      uVar10 = (ushort)local_8 + *param_3;
      if (SCARRY2((ushort)local_8,*param_3)) {
        if (CARRY2((ushort)local_8,*param_3)) {
          uVar10 = 0x8000;
        }
        else {
          uVar10 = 0x7fff;
        }
      }
      *param_3 = uVar10;
      puVar109 = param_3 + 1;
      uVar10 = (ushort)local_8 + *puVar109;
      if (SCARRY2((ushort)local_8,*puVar109)) {
        if (CARRY2((ushort)local_8,*puVar109)) {
          uVar10 = 0x8000;
        }
        else {
          uVar10 = 0x7fff;
        }
      }
      *puVar109 = uVar10;
      puVar109 = param_3 + 2;
      uVar10 = (ushort)local_8 + *puVar109;
      if (SCARRY2((ushort)local_8,*puVar109)) {
        if (CARRY2((ushort)local_8,*puVar109)) {
          uVar10 = 0x8000;
        }
        else {
          uVar10 = 0x7fff;
        }
      }
      *puVar109 = uVar10;
      puVar109 = param_3 + 3;
      uVar10 = (ushort)local_8 + *puVar109;
      if (SCARRY2((ushort)local_8,*puVar109)) {
        if (CARRY2((ushort)local_8,*puVar109)) {
          uVar10 = 0x8000;
        }
        else {
          uVar10 = 0x7fff;
        }
      }
      *puVar109 = uVar10;
      param_3 = param_3 + 4;
      puVar107 = &stack0xfffffffc;
    }
    break;
  case 0x10:
    do {
      uVar10 = *puVar109;
      puVar109 = (ushort *)((int)puVar109 + 1);
      uVar15 = (ushort)((short)(char)((byte)uVar10 ^ 0x80) * (short)(char)bVar26 * 2) & 0xffffff80;
      bVar18 = (char)(uVar15 >> 8) - ((char)uVar15 >> 7);
      bVar25 = (byte)*param_3 ^ 0x80;
      bVar24 = bVar25 + bVar18;
      if (SCARRY1(bVar25,bVar18)) {
        if (CARRY1(bVar25,bVar18)) {
          bVar24 = 0x80;
        }
        else {
          bVar24 = 0x7f;
        }
      }
      *(byte *)param_3 = bVar24 ^ 0x80;
      bVar25 = *(byte *)((int)param_3 + 1) ^ 0x80;
      bVar24 = bVar25 + bVar18;
      if (SCARRY1(bVar25,bVar18)) {
        if (CARRY1(bVar25,bVar18)) {
          bVar24 = 0x80;
        }
        else {
          bVar24 = 0x7f;
        }
      }
      *(byte *)((int)param_3 + 1) = bVar24 ^ 0x80;
      param_3 = param_3 + 1;
      param_6 = param_6 + -1;
      puVar107 = &stack0xfffffffc;
    } while (param_6 != (byte *)0x0);
    break;
  case 0x11:
    do {
      uVar10 = *puVar109;
      puVar109 = (ushort *)((int)puVar109 + 1);
      uVar15 = (ushort)((short)(char)((byte)uVar10 ^ 0x80) * (short)(char)bVar26 * 2) & 0xffffff80;
      cVar17 = -((char)uVar15 >> 7);
      uVar10 = CONCAT11((char)(uVar15 >> 8) + cVar17,cVar17);
      uVar12 = uVar10 + *param_3;
      if (SCARRY2(uVar10,*param_3)) {
        if (CARRY2(uVar10,*param_3)) {
          uVar12 = 0x8000;
        }
        else {
          uVar12 = 0x7fff;
        }
      }
      *param_3 = uVar12;
      puVar112 = param_3 + 1;
      uVar12 = uVar10 + *puVar112;
      if (SCARRY2(uVar10,*puVar112)) {
        if (CARRY2(uVar10,*puVar112)) {
          uVar12 = 0x8000;
        }
        else {
          uVar12 = 0x7fff;
        }
      }
      *puVar112 = uVar12;
      param_3 = param_3 + 2;
      param_6 = param_6 + -1;
      puVar107 = &stack0xfffffffc;
    } while (param_6 != (byte *)0x0);
    break;
  case 0x12:
    do {
      uVar10 = *puVar109;
      puVar109 = puVar109 + 1;
      bVar25 = (byte)*param_3 ^ 0x80;
      bVar18 = (byte)((ushort)((short)((uint)((int)(short)uVar10 * (int)(short)uVar30) >> 0x10) << 1
                              ) >> 8);
      bVar24 = bVar25 + bVar18;
      if (SCARRY1(bVar25,bVar18)) {
        if (CARRY1(bVar25,bVar18)) {
          bVar24 = 0x80;
        }
        else {
          bVar24 = 0x7f;
        }
      }
      *(byte *)param_3 = bVar24 ^ 0x80;
      bVar25 = *(byte *)((int)param_3 + 1) ^ 0x80;
      bVar24 = bVar25 + bVar18;
      if (SCARRY1(bVar25,bVar18)) {
        if (CARRY1(bVar25,bVar18)) {
          bVar24 = 0x80;
        }
        else {
          bVar24 = 0x7f;
        }
      }
      *(byte *)((int)param_3 + 1) = bVar24 ^ 0x80;
      param_3 = param_3 + 1;
      param_6 = param_6 + -1;
      puVar107 = &stack0xfffffffc;
    } while (param_6 != (byte *)0x0);
    break;
  case 0x13:
    do {
      uVar10 = *puVar109;
      puVar109 = puVar109 + 1;
      uVar10 = (short)((uint)((int)(short)uVar10 * (int)(short)uVar30) >> 0x10) * 2;
      uVar12 = uVar10 + *param_3;
      if (SCARRY2(uVar10,*param_3)) {
        if (CARRY2(uVar10,*param_3)) {
          uVar12 = 0x8000;
        }
        else {
          uVar12 = 0x7fff;
        }
      }
      *param_3 = uVar12;
      puVar112 = param_3 + 1;
      uVar12 = uVar10 + *puVar112;
      if (SCARRY2(uVar10,*puVar112)) {
        if (CARRY2(uVar10,*puVar112)) {
          uVar12 = 0x8000;
        }
        else {
          uVar12 = 0x7fff;
        }
      }
      *puVar112 = uVar12;
      param_3 = param_3 + 2;
      param_6 = param_6 + -1;
      puVar107 = &stack0xfffffffc;
    } while (param_6 != (byte *)0x0);
    break;
  case 0x14:
    do {
      uVar10 = *puVar109;
      pbVar16 = (byte *)((int)puVar109 + 1);
      puVar109 = puVar109 + 1;
      uVar15 = (ushort)((short)(char)(*pbVar16 ^ 0x80) * (short)(char)bVar26 +
                       (short)(char)((byte)uVar10 ^ 0x80) * (short)(char)bVar26) & 0xffffff80;
      bVar18 = (char)(uVar15 >> 8) - ((char)uVar15 >> 7);
      bVar25 = (byte)*param_3 ^ 0x80;
      bVar24 = bVar25 + bVar18;
      if (SCARRY1(bVar25,bVar18)) {
        if (CARRY1(bVar25,bVar18)) {
          bVar24 = 0x80;
        }
        else {
          bVar24 = 0x7f;
        }
      }
      *(byte *)param_3 = bVar24 ^ 0x80;
      bVar25 = *(byte *)((int)param_3 + 1) ^ 0x80;
      bVar24 = bVar25 + bVar18;
      if (SCARRY1(bVar25,bVar18)) {
        if (CARRY1(bVar25,bVar18)) {
          bVar24 = 0x80;
        }
        else {
          bVar24 = 0x7f;
        }
      }
      *(byte *)((int)param_3 + 1) = bVar24 ^ 0x80;
      param_3 = param_3 + 1;
      pbVar20 = pbVar20 + -1;
      puVar107 = &stack0xfffffffc;
    } while (pbVar20 != (byte *)0x0);
    break;
  case 0x15:
    do {
      uVar10 = *puVar109;
      puVar112 = puVar109 + 1;
      puVar109 = puVar109 + 2;
      uVar15 = (ushort)((short)((uint)((int)(short)uVar10 * (int)(short)uVar30) >> 0x10) +
                       (short)((uint)((int)(short)*puVar112 * (int)(short)uVar30) >> 0x10)) &
               0xffffff80;
      bVar18 = (char)(uVar15 >> 8) - ((char)uVar15 >> 7);
      bVar25 = (byte)*param_3 ^ 0x80;
      bVar24 = bVar25 + bVar18;
      if (SCARRY1(bVar25,bVar18)) {
        if (CARRY1(bVar25,bVar18)) {
          bVar24 = 0x80;
        }
        else {
          bVar24 = 0x7f;
        }
      }
      *(byte *)param_3 = bVar24 ^ 0x80;
      bVar25 = *(byte *)((int)param_3 + 1) ^ 0x80;
      bVar24 = bVar25 + bVar18;
      if (SCARRY1(bVar25,bVar18)) {
        if (CARRY1(bVar25,bVar18)) {
          bVar24 = 0x80;
        }
        else {
          bVar24 = 0x7f;
        }
      }
      *(byte *)((int)param_3 + 1) = bVar24 ^ 0x80;
      param_3 = param_3 + 1;
      pbVar20 = pbVar20 + -1;
      puVar107 = &stack0xfffffffc;
    } while (pbVar20 != (byte *)0x0);
    break;
  case 0x16:
    goto switchD_0050b977_caseD_16;
  case 0x17:
    goto switchD_0050b977_caseD_17;
  case 0x18:
    local_8._0_2_ = (short)(char)((byte)*puVar109 ^ 0x80) * (short)(char)bVar26;
    puVar112 = puVar109 + 1;
    local_c = (short)(char)(*(byte *)((int)puVar109 + 1) ^ 0x80) * (short)(char)bVar26;
    if ((param_7 == 0) || (pbVar20 = pbVar20 + -1, pbVar20 != (byte *)0x0)) {
      do {
        uVar15 = (ushort)((ushort)local_8 << 1) & 0xffffff80;
        bVar18 = (char)(uVar15 >> 8) - ((char)uVar15 >> 7);
        bVar25 = (byte)*param_3 ^ 0x80;
        bVar24 = bVar25 + bVar18;
        if (SCARRY1(bVar25,bVar18)) {
          if (CARRY1(bVar25,bVar18)) {
            bVar24 = 0x80;
          }
          else {
            bVar24 = 0x7f;
          }
        }
        *(byte *)param_3 = bVar24 ^ 0x80;
        uVar15 = (ushort)(local_c << 1) & 0xffffff80;
        bVar18 = (char)(uVar15 >> 8) - ((char)uVar15 >> 7);
        bVar25 = *(byte *)((int)param_3 + 1) ^ 0x80;
        bVar24 = bVar25 + bVar18;
        if (SCARRY1(bVar25,bVar18)) {
          if (CARRY1(bVar25,bVar18)) {
            bVar24 = 0x80;
          }
          else {
            bVar24 = 0x7f;
          }
        }
        *(byte *)((int)param_3 + 1) = bVar24 ^ 0x80;
        pbVar16 = (byte *)((int)puVar112 + 1);
        sVar11 = (short)(char)((byte)*puVar112 ^ 0x80) * (short)(char)bVar26;
        uVar15 = (ushort)(sVar11 + (ushort)local_8) & 0xffffff80;
        bVar18 = (char)(uVar15 >> 8) - ((char)uVar15 >> 7);
        bVar25 = (byte)param_3[1] ^ 0x80;
        bVar24 = bVar25 + bVar18;
        if (SCARRY1(bVar25,bVar18)) {
          if (CARRY1(bVar25,bVar18)) {
            bVar24 = 0x80;
          }
          else {
            bVar24 = 0x7f;
          }
        }
        *(byte *)(param_3 + 1) = bVar24 ^ 0x80;
        puVar112 = puVar112 + 1;
        sVar27 = (short)(char)(*pbVar16 ^ 0x80) * (short)(char)bVar26;
        uVar15 = (ushort)(sVar27 + local_c) & 0xffffff80;
        bVar18 = (char)(uVar15 >> 8) - ((char)uVar15 >> 7);
        bVar25 = *(byte *)((int)param_3 + 3) ^ 0x80;
        bVar24 = bVar25 + bVar18;
        if (SCARRY1(bVar25,bVar18)) {
          if (CARRY1(bVar25,bVar18)) {
            bVar24 = 0x80;
          }
          else {
            bVar24 = 0x7f;
          }
        }
        *(byte *)((int)param_3 + 3) = bVar24 ^ 0x80;
        param_3 = param_3 + 2;
        uVar10 = (short)pbVar20 - 1;
        pbVar20 = (byte *)(uint)uVar10;
        local_c = sVar27;
        local_8._0_2_ = sVar11;
      } while (uVar10 != 0);
    }
    puVar107 = &stack0xfffffffc;
    if (param_7 != 0) {
      uVar15 = (ushort)((ushort)local_8 << 1) & 0xffffff80;
      bVar18 = (char)(uVar15 >> 8) - ((char)uVar15 >> 7);
      bVar25 = (byte)*param_3 ^ 0x80;
      bVar24 = bVar25 + bVar18;
      if (SCARRY1(bVar25,bVar18)) {
        if (CARRY1(bVar25,bVar18)) {
          bVar24 = 0x80;
        }
        else {
          bVar24 = 0x7f;
        }
      }
      *(byte *)param_3 = bVar24 ^ 0x80;
      uVar15 = (ushort)(local_c << 1) & 0xffffff80;
      bVar25 = (char)(uVar15 >> 8) - ((char)uVar15 >> 7);
      bVar24 = *(byte *)((int)param_3 + 1) ^ 0x80;
      bVar26 = bVar24 + bVar25;
      if (SCARRY1(bVar24,bVar25)) {
        if (CARRY1(bVar24,bVar25)) {
          bVar26 = 0x80;
        }
        else {
          bVar26 = 0x7f;
        }
      }
      *(byte *)((int)param_3 + 1) = bVar26 ^ 0x80;
      bVar25 = (byte)param_3[1] ^ 0x80;
      bVar24 = bVar25 + bVar18;
      if (SCARRY1(bVar25,bVar18)) {
        if (CARRY1(bVar25,bVar18)) {
          bVar24 = 0x80;
        }
        else {
          bVar24 = 0x7f;
        }
      }
      bVar24 = bVar24 ^ 0x80;
      *(byte *)(param_3 + 1) = bVar24;
      bVar18 = *(byte *)((int)param_3 + 3) ^ 0x80;
      bVar25 = bVar18 + bVar24;
      if (SCARRY1(bVar18,bVar24)) {
        if (CARRY1(bVar18,bVar24)) {
          bVar25 = 0x80;
        }
        else {
          bVar25 = 0x7f;
        }
      }
      *(byte *)((int)param_3 + 3) = bVar25 ^ 0x80;
      param_3 = param_3 + 2;
      puVar107 = &stack0xfffffffc;
    }
    break;
  case 0x19:
    local_8._0_2_ = (short)(char)((byte)*puVar109 ^ 0x80) * (short)(char)bVar26;
    puVar112 = puVar109 + 1;
    local_c = (short)(char)(*(byte *)((int)puVar109 + 1) ^ 0x80) * (short)(char)bVar26;
    if ((param_7 == 0) || (pbVar20 = pbVar20 + -1, pbVar20 != (byte *)0x0)) {
      do {
        pbVar16 = (byte *)((int)puVar112 + 1);
        sVar11 = (short)(char)((byte)*puVar112 ^ 0x80) * (short)(char)bVar26;
        sVar27 = (short)(sVar11 - (ushort)local_8) >> 1;
        local_8._0_2_ = (ushort)local_8 * 2;
        uVar10 = (ushort)local_8 + *param_3;
        if (SCARRY2((ushort)local_8,*param_3)) {
          if (CARRY2((ushort)local_8,*param_3)) {
            uVar10 = 0x8000;
          }
          else {
            uVar10 = 0x7fff;
          }
        }
        *param_3 = uVar10;
        puVar109 = param_3 + 2;
        local_8._0_2_ = (ushort)local_8 + sVar27;
        uVar10 = (ushort)local_8 + *puVar109;
        if (SCARRY2((ushort)local_8,*puVar109)) {
          if (CARRY2((ushort)local_8,*puVar109)) {
            uVar10 = 0x8000;
          }
          else {
            uVar10 = 0x7fff;
          }
        }
        *puVar109 = uVar10;
        puVar109 = param_3 + 4;
        local_8._0_2_ = (ushort)local_8 + sVar27;
        uVar10 = (ushort)local_8 + *puVar109;
        if (SCARRY2((ushort)local_8,*puVar109)) {
          if (CARRY2((ushort)local_8,*puVar109)) {
            uVar10 = 0x8000;
          }
          else {
            uVar10 = 0x7fff;
          }
        }
        *puVar109 = uVar10;
        puVar109 = param_3 + 6;
        local_8._0_2_ = (ushort)local_8 + sVar27;
        uVar10 = (ushort)local_8 + *puVar109;
        if (SCARRY2((ushort)local_8,*puVar109)) {
          if (CARRY2((ushort)local_8,*puVar109)) {
            uVar10 = 0x8000;
          }
          else {
            uVar10 = 0x7fff;
          }
        }
        *puVar109 = uVar10;
        puVar109 = param_3 + 7;
        puVar110 = param_3 + 1;
        puVar112 = puVar112 + 1;
        sVar27 = (short)(char)(*pbVar16 ^ 0x80) * (short)(char)bVar26;
        sVar28 = (short)(sVar27 - local_c) >> 1;
        uVar12 = local_c * 2;
        uVar10 = uVar12 + *puVar110;
        if (SCARRY2(uVar12,*puVar110)) {
          if (CARRY2(uVar12,*puVar110)) {
            uVar10 = 0x8000;
          }
          else {
            uVar10 = 0x7fff;
          }
        }
        *puVar110 = uVar10;
        puVar110 = param_3 + 3;
        uVar12 = uVar12 + sVar28;
        uVar10 = uVar12 + *puVar110;
        if (SCARRY2(uVar12,*puVar110)) {
          if (CARRY2(uVar12,*puVar110)) {
            uVar10 = 0x8000;
          }
          else {
            uVar10 = 0x7fff;
          }
        }
        *puVar110 = uVar10;
        puVar110 = param_3 + 5;
        uVar12 = uVar12 + sVar28;
        uVar10 = uVar12 + *puVar110;
        if (SCARRY2(uVar12,*puVar110)) {
          if (CARRY2(uVar12,*puVar110)) {
            uVar10 = 0x8000;
          }
          else {
            uVar10 = 0x7fff;
          }
        }
        *puVar110 = uVar10;
        uVar12 = uVar12 + sVar28;
        uVar10 = uVar12 + *puVar109;
        if (SCARRY2(uVar12,*puVar109)) {
          if (CARRY2(uVar12,*puVar109)) {
            uVar10 = 0x8000;
          }
          else {
            uVar10 = 0x7fff;
          }
        }
        *puVar109 = uVar10;
        param_3 = param_3 + 8;
        uVar10 = (short)pbVar20 - 1;
        pbVar20 = (byte *)(uint)uVar10;
        local_c = sVar27;
        local_8._0_2_ = sVar11;
      } while (uVar10 != 0);
    }
    puVar107 = &stack0xfffffffc;
    if (param_7 != 0) {
      local_8._0_2_ = (ushort)local_8 * 2;
      uVar10 = local_c * 2;
      uVar12 = (ushort)local_8 + *param_3;
      if (SCARRY2((ushort)local_8,*param_3)) {
        if (CARRY2((ushort)local_8,*param_3)) {
          uVar12 = 0x8000;
        }
        else {
          uVar12 = 0x7fff;
        }
      }
      *param_3 = uVar12;
      puVar109 = param_3 + 1;
      uVar12 = uVar10 + *puVar109;
      if (SCARRY2(uVar10,*puVar109)) {
        if (CARRY2(uVar10,*puVar109)) {
          uVar12 = 0x8000;
        }
        else {
          uVar12 = 0x7fff;
        }
      }
      *puVar109 = uVar12;
      puVar109 = param_3 + 2;
      uVar12 = (ushort)local_8 + *puVar109;
      if (SCARRY2((ushort)local_8,*puVar109)) {
        if (CARRY2((ushort)local_8,*puVar109)) {
          uVar12 = 0x8000;
        }
        else {
          uVar12 = 0x7fff;
        }
      }
      *puVar109 = uVar12;
      puVar109 = param_3 + 3;
      uVar12 = uVar10 + *puVar109;
      if (SCARRY2(uVar10,*puVar109)) {
        if (CARRY2(uVar10,*puVar109)) {
          uVar12 = 0x8000;
        }
        else {
          uVar12 = 0x7fff;
        }
      }
      *puVar109 = uVar12;
      puVar109 = param_3 + 4;
      uVar12 = (ushort)local_8 + *puVar109;
      if (SCARRY2((ushort)local_8,*puVar109)) {
        if (CARRY2((ushort)local_8,*puVar109)) {
          uVar12 = 0x8000;
        }
        else {
          uVar12 = 0x7fff;
        }
      }
      *puVar109 = uVar12;
      puVar109 = param_3 + 5;
      uVar12 = uVar10 + *puVar109;
      if (SCARRY2(uVar10,*puVar109)) {
        if (CARRY2(uVar10,*puVar109)) {
          uVar12 = 0x8000;
        }
        else {
          uVar12 = 0x7fff;
        }
      }
      *puVar109 = uVar12;
      puVar109 = param_3 + 6;
      uVar12 = (ushort)local_8 + *puVar109;
      if (SCARRY2((ushort)local_8,*puVar109)) {
        if (CARRY2((ushort)local_8,*puVar109)) {
          uVar12 = 0x8000;
        }
        else {
          uVar12 = 0x7fff;
        }
      }
      *puVar109 = uVar12;
      puVar109 = param_3 + 7;
      uVar12 = uVar10 + *puVar109;
      if (SCARRY2(uVar10,*puVar109)) {
        if (CARRY2(uVar10,*puVar109)) {
          uVar12 = 0x8000;
        }
        else {
          uVar12 = 0x7fff;
        }
      }
      *puVar109 = uVar12;
      param_3 = param_3 + 8;
      puVar107 = &stack0xfffffffc;
    }
    break;
  case 0x1a:
    local_8._0_2_ = (short)(char)((byte)*puVar109 ^ 0x80) * (short)(char)bVar26;
    puVar112 = puVar109 + 1;
    local_c = (short)(char)(*(byte *)((int)puVar109 + 1) ^ 0x80) * (short)(char)bVar26;
    if (param_7 == 0) goto LAB_0050d2d0;
    while (pbVar20 = pbVar20 + -1, pbVar20 != (byte *)0x0) {
LAB_0050d2d0:
      uVar10 = (ushort)local_8 * 2;
      uVar12 = uVar10 + *param_3;
      if (SCARRY2(uVar10,*param_3)) {
        if (CARRY2(uVar10,*param_3)) {
          uVar12 = 0x8000;
        }
        else {
          uVar12 = 0x7fff;
        }
      }
      *param_3 = uVar12;
      puVar109 = param_3 + 1;
      uVar10 = local_c * 2;
      uVar12 = uVar10 + *puVar109;
      if (SCARRY2(uVar10,*puVar109)) {
        if (CARRY2(uVar10,*puVar109)) {
          uVar12 = 0x8000;
        }
        else {
          uVar12 = 0x7fff;
        }
      }
      *puVar109 = uVar12;
      puVar109 = param_3 + 2;
      pbVar16 = (byte *)((int)puVar112 + 1);
      sVar11 = (short)(char)((byte)*puVar112 ^ 0x80) * (short)(char)bVar26;
      local_8._0_2_ = (ushort)local_8 + sVar11;
      uVar10 = (ushort)local_8 + *puVar109;
      if (SCARRY2((ushort)local_8,*puVar109)) {
        if (CARRY2((ushort)local_8,*puVar109)) {
          uVar10 = 0x8000;
        }
        else {
          uVar10 = 0x7fff;
        }
      }
      *puVar109 = uVar10;
      puVar109 = param_3 + 3;
      puVar112 = puVar112 + 1;
      sVar27 = (short)(char)(*pbVar16 ^ 0x80) * (short)(char)bVar26;
      uVar10 = local_c + sVar27;
      uVar12 = uVar10 + *puVar109;
      if (SCARRY2(uVar10,*puVar109)) {
        if (CARRY2(uVar10,*puVar109)) {
          uVar12 = 0x8000;
        }
        else {
          uVar12 = 0x7fff;
        }
      }
      *puVar109 = uVar12;
      param_3 = param_3 + 4;
      local_8._0_2_ = sVar11;
      local_c = sVar27;
    }
    puVar107 = &stack0xfffffffc;
    if (param_7 != 0) {
      local_8._0_2_ = (ushort)local_8 * 2;
      uVar10 = (ushort)local_8 + *param_3;
      if (SCARRY2((ushort)local_8,*param_3)) {
        if (CARRY2((ushort)local_8,*param_3)) {
          uVar10 = 0x8000;
        }
        else {
          uVar10 = 0x7fff;
        }
      }
      *param_3 = uVar10;
      puVar109 = param_3 + 1;
      uVar10 = local_c * 2;
      uVar12 = uVar10 + *puVar109;
      if (SCARRY2(uVar10,*puVar109)) {
        if (CARRY2(uVar10,*puVar109)) {
          uVar12 = 0x8000;
        }
        else {
          uVar12 = 0x7fff;
        }
      }
      *puVar109 = uVar12;
      puVar109 = param_3 + 2;
      uVar12 = (ushort)local_8 + *puVar109;
      if (SCARRY2((ushort)local_8,*puVar109)) {
        if (CARRY2((ushort)local_8,*puVar109)) {
          uVar12 = 0x8000;
        }
        else {
          uVar12 = 0x7fff;
        }
      }
      *puVar109 = uVar12;
      puVar109 = param_3 + 3;
      uVar12 = uVar10 + *puVar109;
      if (SCARRY2(uVar10,*puVar109)) {
        if (CARRY2(uVar10,*puVar109)) {
          uVar12 = 0x8000;
        }
        else {
          uVar12 = 0x7fff;
        }
      }
      *puVar109 = uVar12;
      param_3 = param_3 + 4;
      puVar107 = &stack0xfffffffc;
    }
    break;
  case 0x1b:
    do {
      sVar11 = (short)(char)(*(byte *)((int)puVar109 + 1) ^ 0x80) * (short)(char)bVar26;
      uVar108 = (undefined2)((uint)puVar106 >> 0x10);
      puVar106 = (undefined1 *)CONCAT22(uVar108,sVar11);
      pbVar16 = (byte *)((int)puVar109 + 3);
      uVar15 = (ushort)((short)(char)((byte)puVar109[1] ^ 0x80) * (short)(char)bVar26 +
                       (short)(char)((byte)*puVar109 ^ 0x80) * (short)(char)bVar26) & 0xffffff80;
      bVar18 = (char)(uVar15 >> 8) - ((char)uVar15 >> 7);
      bVar25 = (byte)*param_3 ^ 0x80;
      bVar24 = bVar25 + bVar18;
      if (SCARRY1(bVar25,bVar18)) {
        if (CARRY1(bVar25,bVar18)) {
          bVar24 = 0x80;
        }
        else {
          bVar24 = 0x7f;
        }
      }
      *(byte *)param_3 = bVar24 ^ 0x80;
      puVar109 = puVar109 + 2;
      uVar15 = (ushort)((short)(char)(*pbVar16 ^ 0x80) * (short)(char)bVar26 + sVar11) & 0xffffff80;
      bVar18 = (char)(uVar15 >> 8) - ((char)uVar15 >> 7);
      bVar25 = *(byte *)((int)param_3 + 1) ^ 0x80;
      bVar24 = bVar25 + bVar18;
      if (SCARRY1(bVar25,bVar18)) {
        if (CARRY1(bVar25,bVar18)) {
          bVar24 = 0x80;
        }
        else {
          bVar24 = 0x7f;
        }
      }
      *(byte *)((int)param_3 + 1) = bVar24 ^ 0x80;
      param_3 = param_3 + 1;
      iVar21 = iVar21 + -1;
    } while (iVar21 != 0);
    puVar107 = (undefined1 *)CONCAT22(uVar108,(short)&stack0xfffffffc);
    break;
  case 0x1c:
    local_8._0_2_ = (ushort)((uint)((int)(short)*puVar109 * (int)(short)uVar30) >> 0x10);
    puVar112 = puVar109 + 2;
    local_c = (short)((uint)((int)(short)puVar109[1] * (int)(short)uVar30) >> 0x10);
    if ((param_7 == 0) || (pbVar20 = pbVar20 + -1, pbVar20 != (byte *)0x0)) {
      do {
        bVar25 = (byte)*param_3 ^ 0x80;
        bVar18 = (byte)((ushort)((ushort)local_8 << 1) >> 8);
        bVar24 = bVar25 + bVar18;
        if (SCARRY1(bVar25,bVar18)) {
          if (CARRY1(bVar25,bVar18)) {
            bVar24 = 0x80;
          }
          else {
            bVar24 = 0x7f;
          }
        }
        *(byte *)param_3 = bVar24 ^ 0x80;
        bVar25 = *(byte *)((int)param_3 + 1) ^ 0x80;
        bVar18 = (byte)((ushort)(local_c << 1) >> 8);
        bVar24 = bVar25 + bVar18;
        if (SCARRY1(bVar25,bVar18)) {
          if (CARRY1(bVar25,bVar18)) {
            bVar24 = 0x80;
          }
          else {
            bVar24 = 0x7f;
          }
        }
        *(byte *)((int)param_3 + 1) = bVar24 ^ 0x80;
        puVar109 = puVar112 + 1;
        sVar11 = (short)((uint)((int)(short)*puVar112 * (int)(short)uVar30) >> 0x10);
        bVar25 = (byte)param_3[1] ^ 0x80;
        bVar18 = (byte)((ushort)((ushort)local_8 + sVar11) >> 8);
        bVar24 = bVar25 + bVar18;
        if (SCARRY1(bVar25,bVar18)) {
          if (CARRY1(bVar25,bVar18)) {
            bVar24 = 0x80;
          }
          else {
            bVar24 = 0x7f;
          }
        }
        *(byte *)(param_3 + 1) = bVar24 ^ 0x80;
        puVar112 = puVar112 + 2;
        sVar27 = (short)((uint)((int)(short)*puVar109 * (int)(short)uVar30) >> 0x10);
        bVar25 = *(byte *)((int)param_3 + 3) ^ 0x80;
        bVar18 = (byte)((ushort)(local_c + sVar27) >> 8);
        bVar24 = bVar25 + bVar18;
        if (SCARRY1(bVar25,bVar18)) {
          if (CARRY1(bVar25,bVar18)) {
            bVar24 = 0x80;
          }
          else {
            bVar24 = 0x7f;
          }
        }
        *(byte *)((int)param_3 + 3) = bVar24 ^ 0x80;
        param_3 = param_3 + 2;
        uVar10 = (short)pbVar20 - 1;
        pbVar20 = (byte *)(uint)uVar10;
        local_c = sVar27;
        local_8._0_2_ = sVar11;
      } while (uVar10 != 0);
    }
    puVar107 = &stack0xfffffffc;
    if (param_7 != 0) {
      bVar25 = (byte)*param_3 ^ 0x80;
      bVar18 = (byte)((ushort)((ushort)local_8 << 1) >> 8);
      bVar24 = bVar25 + bVar18;
      if (SCARRY1(bVar25,bVar18)) {
        if (CARRY1(bVar25,bVar18)) {
          bVar24 = 0x80;
        }
        else {
          bVar24 = 0x7f;
        }
      }
      *(byte *)param_3 = bVar24 ^ 0x80;
      bVar24 = *(byte *)((int)param_3 + 1) ^ 0x80;
      bVar25 = (byte)((ushort)(local_c << 1) >> 8);
      bVar26 = bVar24 + bVar25;
      if (SCARRY1(bVar24,bVar25)) {
        if (CARRY1(bVar24,bVar25)) {
          bVar26 = 0x80;
        }
        else {
          bVar26 = 0x7f;
        }
      }
      *(byte *)((int)param_3 + 1) = bVar26 ^ 0x80;
      bVar25 = (byte)param_3[1] ^ 0x80;
      bVar24 = bVar25 + bVar18;
      if (SCARRY1(bVar25,bVar18)) {
        if (CARRY1(bVar25,bVar18)) {
          bVar24 = 0x80;
        }
        else {
          bVar24 = 0x7f;
        }
      }
      bVar24 = bVar24 ^ 0x80;
      *(byte *)(param_3 + 1) = bVar24;
      bVar18 = *(byte *)((int)param_3 + 3) ^ 0x80;
      bVar25 = bVar18 + bVar24;
      if (SCARRY1(bVar18,bVar24)) {
        if (CARRY1(bVar18,bVar24)) {
          bVar25 = 0x80;
        }
        else {
          bVar25 = 0x7f;
        }
      }
      *(byte *)((int)param_3 + 3) = bVar25 ^ 0x80;
      param_3 = param_3 + 2;
      puVar107 = &stack0xfffffffc;
    }
    break;
  case 0x1d:
    local_8._0_2_ = (ushort)((uint)((int)(short)*puVar109 * (int)(short)uVar30) >> 0x10);
    local_c = (short)((uint)((int)(short)puVar109[1] * (int)(short)uVar30) >> 0x10);
    if ((param_7 == 0) || (pbVar20 = pbVar20 + -1, pbVar20 != (byte *)0x0)) {
      do {
        sVar11 = (short)((uint)((int)(short)puVar109[2] * (int)(short)uVar30) >> 0x10);
        sVar27 = (short)(sVar11 - (ushort)local_8) >> 1;
        local_8._0_2_ = (ushort)local_8 * 2;
        uVar10 = (ushort)local_8 + *param_3;
        if (SCARRY2((ushort)local_8,*param_3)) {
          if (CARRY2((ushort)local_8,*param_3)) {
            uVar10 = 0x8000;
          }
          else {
            uVar10 = 0x7fff;
          }
        }
        *param_3 = uVar10;
        puVar112 = param_3 + 2;
        local_8._0_2_ = (ushort)local_8 + sVar27;
        uVar10 = (ushort)local_8 + *puVar112;
        if (SCARRY2((ushort)local_8,*puVar112)) {
          if (CARRY2((ushort)local_8,*puVar112)) {
            uVar10 = 0x8000;
          }
          else {
            uVar10 = 0x7fff;
          }
        }
        *puVar112 = uVar10;
        puVar112 = param_3 + 4;
        local_8._0_2_ = (ushort)local_8 + sVar27;
        uVar10 = (ushort)local_8 + *puVar112;
        if (SCARRY2((ushort)local_8,*puVar112)) {
          if (CARRY2((ushort)local_8,*puVar112)) {
            uVar10 = 0x8000;
          }
          else {
            uVar10 = 0x7fff;
          }
        }
        *puVar112 = uVar10;
        puVar112 = param_3 + 6;
        local_8._0_2_ = (ushort)local_8 + sVar27;
        uVar10 = (ushort)local_8 + *puVar112;
        if (SCARRY2((ushort)local_8,*puVar112)) {
          if (CARRY2((ushort)local_8,*puVar112)) {
            uVar10 = 0x8000;
          }
          else {
            uVar10 = 0x7fff;
          }
        }
        *puVar112 = uVar10;
        puVar112 = param_3 + 7;
        puVar110 = param_3 + 1;
        sVar27 = (short)((uint)((int)(short)puVar109[3] * (int)(short)uVar30) >> 0x10);
        sVar28 = (short)(sVar27 - local_c) >> 1;
        uVar12 = local_c * 2;
        uVar10 = uVar12 + *puVar110;
        if (SCARRY2(uVar12,*puVar110)) {
          if (CARRY2(uVar12,*puVar110)) {
            uVar10 = 0x8000;
          }
          else {
            uVar10 = 0x7fff;
          }
        }
        *puVar110 = uVar10;
        puVar110 = param_3 + 3;
        uVar12 = uVar12 + sVar28;
        uVar10 = uVar12 + *puVar110;
        if (SCARRY2(uVar12,*puVar110)) {
          if (CARRY2(uVar12,*puVar110)) {
            uVar10 = 0x8000;
          }
          else {
            uVar10 = 0x7fff;
          }
        }
        *puVar110 = uVar10;
        puVar110 = param_3 + 5;
        uVar12 = uVar12 + sVar28;
        uVar10 = uVar12 + *puVar110;
        if (SCARRY2(uVar12,*puVar110)) {
          if (CARRY2(uVar12,*puVar110)) {
            uVar10 = 0x8000;
          }
          else {
            uVar10 = 0x7fff;
          }
        }
        *puVar110 = uVar10;
        uVar12 = uVar12 + sVar28;
        uVar10 = uVar12 + *puVar112;
        if (SCARRY2(uVar12,*puVar112)) {
          if (CARRY2(uVar12,*puVar112)) {
            uVar10 = 0x8000;
          }
          else {
            uVar10 = 0x7fff;
          }
        }
        *puVar112 = uVar10;
        param_3 = param_3 + 8;
        uVar10 = (short)pbVar20 - 1;
        pbVar20 = (byte *)(uint)uVar10;
        puVar109 = puVar109 + 2;
        local_c = sVar27;
        local_8._0_2_ = sVar11;
      } while (uVar10 != 0);
    }
    puVar107 = &stack0xfffffffc;
    if (param_7 != 0) {
      local_8._0_2_ = (ushort)local_8 * 2;
      uVar10 = local_c * 2;
      uVar12 = (ushort)local_8 + *param_3;
      if (SCARRY2((ushort)local_8,*param_3)) {
        if (CARRY2((ushort)local_8,*param_3)) {
          uVar12 = 0x8000;
        }
        else {
          uVar12 = 0x7fff;
        }
      }
      *param_3 = uVar12;
      puVar109 = param_3 + 1;
      uVar12 = uVar10 + *puVar109;
      if (SCARRY2(uVar10,*puVar109)) {
        if (CARRY2(uVar10,*puVar109)) {
          uVar12 = 0x8000;
        }
        else {
          uVar12 = 0x7fff;
        }
      }
      *puVar109 = uVar12;
      puVar109 = param_3 + 2;
      uVar12 = (ushort)local_8 + *puVar109;
      if (SCARRY2((ushort)local_8,*puVar109)) {
        if (CARRY2((ushort)local_8,*puVar109)) {
          uVar12 = 0x8000;
        }
        else {
          uVar12 = 0x7fff;
        }
      }
      *puVar109 = uVar12;
      puVar109 = param_3 + 3;
      uVar12 = uVar10 + *puVar109;
      if (SCARRY2(uVar10,*puVar109)) {
        if (CARRY2(uVar10,*puVar109)) {
          uVar12 = 0x8000;
        }
        else {
          uVar12 = 0x7fff;
        }
      }
      *puVar109 = uVar12;
      puVar109 = param_3 + 4;
      uVar12 = (ushort)local_8 + *puVar109;
      if (SCARRY2((ushort)local_8,*puVar109)) {
        if (CARRY2((ushort)local_8,*puVar109)) {
          uVar12 = 0x8000;
        }
        else {
          uVar12 = 0x7fff;
        }
      }
      *puVar109 = uVar12;
      puVar109 = param_3 + 5;
      uVar12 = uVar10 + *puVar109;
      if (SCARRY2(uVar10,*puVar109)) {
        if (CARRY2(uVar10,*puVar109)) {
          uVar12 = 0x8000;
        }
        else {
          uVar12 = 0x7fff;
        }
      }
      *puVar109 = uVar12;
      puVar109 = param_3 + 6;
      uVar12 = (ushort)local_8 + *puVar109;
      if (SCARRY2((ushort)local_8,*puVar109)) {
        if (CARRY2((ushort)local_8,*puVar109)) {
          uVar12 = 0x8000;
        }
        else {
          uVar12 = 0x7fff;
        }
      }
      *puVar109 = uVar12;
      puVar109 = param_3 + 7;
      uVar12 = uVar10 + *puVar109;
      if (SCARRY2(uVar10,*puVar109)) {
        if (CARRY2(uVar10,*puVar109)) {
          uVar12 = 0x8000;
        }
        else {
          uVar12 = 0x7fff;
        }
      }
      *puVar109 = uVar12;
      param_3 = param_3 + 8;
      puVar107 = &stack0xfffffffc;
    }
    break;
  case 0x1e:
    local_8._0_2_ = (ushort)((uint)((int)(short)*puVar109 * (int)(short)uVar30) >> 0x10);
    puVar112 = puVar109 + 2;
    local_c = (short)((uint)((int)(short)puVar109[1] * (int)(short)uVar30) >> 0x10);
    if (param_7 == 0) goto LAB_0050d980;
    while (pbVar20 = pbVar20 + -1, pbVar20 != (byte *)0x0) {
LAB_0050d980:
      uVar10 = (ushort)local_8 * 2;
      uVar12 = uVar10 + *param_3;
      if (SCARRY2(uVar10,*param_3)) {
        if (CARRY2(uVar10,*param_3)) {
          uVar12 = 0x8000;
        }
        else {
          uVar12 = 0x7fff;
        }
      }
      *param_3 = uVar12;
      puVar109 = param_3 + 1;
      uVar10 = local_c * 2;
      uVar12 = uVar10 + *puVar109;
      if (SCARRY2(uVar10,*puVar109)) {
        if (CARRY2(uVar10,*puVar109)) {
          uVar12 = 0x8000;
        }
        else {
          uVar12 = 0x7fff;
        }
      }
      *puVar109 = uVar12;
      puVar110 = param_3 + 2;
      puVar109 = puVar112 + 1;
      sVar11 = (short)((uint)((int)(short)*puVar112 * (int)(short)uVar30) >> 0x10);
      local_8._0_2_ = sVar11 + (ushort)local_8;
      uVar10 = (ushort)local_8 + *puVar110;
      if (SCARRY2((ushort)local_8,*puVar110)) {
        if (CARRY2((ushort)local_8,*puVar110)) {
          uVar10 = 0x8000;
        }
        else {
          uVar10 = 0x7fff;
        }
      }
      *puVar110 = uVar10;
      puVar110 = param_3 + 3;
      puVar112 = puVar112 + 2;
      sVar27 = (short)((uint)((int)(short)*puVar109 * (int)(short)uVar30) >> 0x10);
      uVar10 = sVar27 + local_c;
      uVar12 = uVar10 + *puVar110;
      if (SCARRY2(uVar10,*puVar110)) {
        if (CARRY2(uVar10,*puVar110)) {
          uVar12 = 0x8000;
        }
        else {
          uVar12 = 0x7fff;
        }
      }
      *puVar110 = uVar12;
      param_3 = param_3 + 4;
      local_8._0_2_ = sVar11;
      local_c = sVar27;
    }
    puVar107 = &stack0xfffffffc;
    if (param_7 != 0) {
      local_8._0_2_ = (ushort)local_8 * 2;
      uVar10 = local_c * 2;
      uVar12 = (ushort)local_8 + *param_3;
      if (SCARRY2((ushort)local_8,*param_3)) {
        if (CARRY2((ushort)local_8,*param_3)) {
          uVar12 = 0x8000;
        }
        else {
          uVar12 = 0x7fff;
        }
      }
      *param_3 = uVar12;
      puVar109 = param_3 + 1;
      uVar12 = uVar10 + *puVar109;
      if (SCARRY2(uVar10,*puVar109)) {
        if (CARRY2(uVar10,*puVar109)) {
          uVar12 = 0x8000;
        }
        else {
          uVar12 = 0x7fff;
        }
      }
      *puVar109 = uVar12;
      puVar109 = param_3 + 2;
      uVar12 = (ushort)local_8 + *puVar109;
      if (SCARRY2((ushort)local_8,*puVar109)) {
        if (CARRY2((ushort)local_8,*puVar109)) {
          uVar12 = 0x8000;
        }
        else {
          uVar12 = 0x7fff;
        }
      }
      *puVar109 = uVar12;
      puVar109 = param_3 + 3;
      uVar12 = uVar10 + *puVar109;
      if (SCARRY2(uVar10,*puVar109)) {
        if (CARRY2(uVar10,*puVar109)) {
          uVar12 = 0x8000;
        }
        else {
          uVar12 = 0x7fff;
        }
      }
      *puVar109 = uVar12;
      param_3 = param_3 + 4;
      puVar107 = &stack0xfffffffc;
    }
    break;
  case 0x1f:
    do {
      uVar10 = puVar109[1];
      puVar112 = puVar109 + 3;
      bVar25 = (byte)*param_3 ^ 0x80;
      bVar18 = (byte)((ushort)((short)((uint)((int)(short)puVar109[2] * (int)(short)uVar30) >> 0x10)
                              + (short)((uint)((int)(short)*puVar109 * (int)(short)uVar30) >> 0x10))
                     >> 8);
      bVar24 = bVar25 + bVar18;
      if (SCARRY1(bVar25,bVar18)) {
        if (CARRY1(bVar25,bVar18)) {
          bVar24 = 0x80;
        }
        else {
          bVar24 = 0x7f;
        }
      }
      *(byte *)param_3 = bVar24 ^ 0x80;
      puVar109 = puVar109 + 4;
      bVar25 = *(byte *)((int)param_3 + 1) ^ 0x80;
      bVar18 = (byte)((ushort)((short)((uint)((int)(short)*puVar112 * (int)(short)uVar30) >> 0x10) +
                              (short)((uint)((int)(short)uVar10 * (int)(short)uVar30) >> 0x10)) >> 8
                     );
      bVar24 = bVar25 + bVar18;
      if (SCARRY1(bVar25,bVar18)) {
        if (CARRY1(bVar25,bVar18)) {
          bVar24 = 0x80;
        }
        else {
          bVar24 = 0x7f;
        }
      }
      *(byte *)((int)param_3 + 1) = bVar24 ^ 0x80;
      param_3 = param_3 + 1;
      iVar21 = iVar21 + -1;
    } while (iVar21 != 0);
    puVar107 = (undefined1 *)
               CONCAT22((short)((uint)&stack0xfffffffc >> 0x10),(short)&stack0xfffffffc);
    break;
  case 0x21:
    goto switchD_0050b977_caseD_21;
  case 0x22:
    goto code_r0x0050ba24;
  case 0x23:
    *(int *)pbVar16 = *(int *)pbVar16 + 1;
    *(char *)param_3 = (char)*param_3 + cVar19;
    goto code_r0x0050ba2f;
  case 0x24:
code_r0x0050ba2f:
    *(char *)(uint)uVar10 = *(char *)(uint)uVar10 + bVar18;
    goto code_r0x0050ba31;
  case 0x25:
    goto switchD_0050b977_caseD_25;
  case 0x26:
    param_6 = (byte *)CONCAT31(uVar23,cVar19 + cVar22);
    *pbVar16 = *pbVar16 + bVar18;
    goto LAB_0050ba40;
  case 0x27:
    puVar34 = &stack0xfffffffd;
    goto LAB_0050ba40;
  case 0x28:
    puVar34 = &stack0xfffffffc;
LAB_0050ba40:
    do {
      pbVar16 = (byte *)(uint)(ushort)(*(short *)(puVar34 + 0xfffffffc) << 1);
      puVar35 = puVar34;
code_r0x0050ba48:
      bVar18 = (char)(((uint)pbVar16 & 0xffffff80) >> 8) - ((char)((uint)pbVar16 & 0xffffff80) >> 7)
      ;
      bVar25 = (byte)*param_3 ^ 0x80;
      bVar114 = CARRY1(bVar25,bVar18);
      pbVar29 = (byte *)CONCAT31((int3)((uint)pbVar29 >> 8),bVar25 + bVar18);
      puVar36 = puVar35;
      if (SCARRY1(bVar25,bVar18)) {
code_r0x0050ba5c:
        puVar37 = puVar36;
        if (bVar114) {
code_r0x0050ba62:
          pbVar29 = (byte *)CONCAT31((int3)((uint)pbVar29 >> 8),0x80);
          puVar9 = puVar37;
switchD_0050b977_caseD_2f:
          puVar36 = puVar9;
        }
        else {
          pbVar29 = (byte *)CONCAT31((int3)((uint)pbVar29 >> 8),0x7f);
        }
      }
LAB_0050ba68:
      pbVar29 = (byte *)((uint)pbVar29 ^ 0x80);
      *(byte *)param_3 = (byte)pbVar29;
      param_3 = (ushort *)((int)param_3 + 1);
      puVar38 = puVar36;
switchD_0050b977_caseD_31:
      pbVar14 = (byte *)(uint)(byte)*puVar109;
      puVar109 = (ushort *)((int)puVar109 + 1);
      puVar39 = puVar38;
code_r0x0050ba71:
      pbVar16 = (byte *)(uint)(byte)((byte)pbVar14 ^ 0x80);
      puVar40 = puVar39;
switchD_0050b977_caseD_32:
      uVar10 = (short)(char)pbVar16 * (short)(char)((uint)iVar31 >> 8);
      pbVar29 = (byte *)CONCAT22((short)((uint)pbVar29 >> 0x10),
                                 *(undefined2 *)(puVar40 + 0xfffffffc));
      *(ushort *)(puVar40 + 0xfffffffc) = uVar10;
      puVar41 = puVar40;
switchD_0050b977_caseD_34:
      uVar10 = uVar10 + (short)pbVar29 & 0xff80;
      puVar42 = puVar41;
switchD_0050b977_caseD_35:
      pbVar16 = (byte *)((uint)(byte)((char)(uVar10 >> 8) + ((byte)uVar10 << 1 | (byte)uVar10 >> 7))
                        << 8);
      puVar43 = puVar42;
switchD_0050b977_caseD_36:
      pbVar29 = (byte *)(CONCAT31((int3)((uint)pbVar29 >> 8),(byte)*param_3) ^ 0x80);
      puVar44 = puVar43;
switchD_0050b977_caseD_37:
      bVar18 = (byte)((uint)pbVar16 >> 8);
      bVar25 = (byte)pbVar29;
      pbVar29 = (byte *)CONCAT31((int3)((uint)pbVar29 >> 8),bVar25 + bVar18);
      puVar45 = puVar44;
      if (SCARRY1(bVar25,bVar18)) {
        if (CARRY1(bVar25,bVar18)) {
code_r0x0050ba9a:
          pbVar29 = (byte *)CONCAT31((int3)((uint)pbVar29 >> 8),0x80);
        }
        else {
LAB_0050ba9e:
          pbVar29 = (byte *)CONCAT31((int3)((uint)pbVar29 >> 8),0x7f);
        }
      }
switchD_0050b977_caseD_3b:
      pbVar29 = (byte *)((uint)pbVar29 ^ 0x80);
      *(byte *)param_3 = (byte)pbVar29;
      puVar46 = puVar45;
switchD_0050b977_caseD_3c:
      param_3 = (ushort *)((int)param_3 + 1);
      param_6 = param_6 + -1;
      puVar34 = puVar46;
      puVar47 = puVar46;
    } while (param_6 != (byte *)0x0);
LAB_0050baad:
    puVar2 = (uint *)(puVar47 + 0x20);
    *puVar2 = *puVar2 & 0xffff;
    bVar114 = *puVar2 == 0;
    puVar8 = puVar47;
switchD_0050b977_caseD_3f:
    puVar107 = puVar8;
    puVar48 = puVar107;
    if (bVar114) break;
LAB_0050babf:
    pbVar14 = (byte *)(uint)*(ushort *)(puVar48 + 0xfffffffc);
    puVar49 = puVar48;
  case 0x42:
switchD_0050b977_caseD_42:
    uVar15 = (ushort)((short)pbVar14 << 1) & 0xffffff80;
    bVar18 = (char)(uVar15 >> 8) - ((char)uVar15 >> 7);
    pbVar16 = (byte *)((uint)bVar18 << 8);
    bVar25 = (byte)*param_3 ^ 0x80;
    bVar114 = CARRY1(bVar25,bVar18);
    bVar113 = SCARRY1(bVar25,bVar18);
    pbVar29 = (byte *)CONCAT31((int3)((uint)pbVar29 >> 8),bVar25 + bVar18);
    puVar50 = puVar49;
code_r0x0050bad5:
    puVar51 = puVar50;
    puVar53 = puVar50;
    if (bVar113) {
code_r0x0050badb:
      puVar52 = puVar51;
      if (bVar114) {
switchD_0050b977_caseD_48:
        pbVar29 = (byte *)CONCAT31((int3)((uint)pbVar29 >> 8),0x80);
        puVar53 = puVar52;
      }
      else {
        pbVar29 = (byte *)CONCAT31((int3)((uint)pbVar29 >> 8),0x7f);
        puVar53 = puVar51;
      }
    }
LAB_0050bae7:
    *(byte *)param_3 = (byte)pbVar29 ^ 0x80;
    param_3 = (ushort *)((int)param_3 + 1);
    pbVar29 = (byte *)CONCAT31((int3)((uint)pbVar29 >> 8),
                               (*(byte *)param_3 ^ 0x80) + (char)((uint)pbVar16 >> 8));
    puVar54 = puVar53;
switchD_0050b977_caseD_4b:
    bVar113 = 0x2b < *pbVar29;
    bVar18 = *pbVar29;
    *pbVar29 = *pbVar29 - 0x2c;
    puVar55 = puVar54;
    if (SCARRY1(bVar18,-0x2c)) {
switchD_0050b977_caseD_4d:
      puVar7 = puVar55;
      puVar54 = puVar55;
      if (bVar113) {
code_r0x0050bb00:
        pbVar29 = (byte *)0x80;
      }
      else {
switchD_0050b977_caseD_4f:
        puVar54 = puVar7;
        pbVar29 = (byte *)0x7f;
      }
    }
    pbVar29 = (byte *)(uint)(byte)((byte)pbVar29 ^ 0x80);
    puVar56 = puVar54;
switchD_0050b977_caseD_50:
    *(byte *)param_3 = (byte)pbVar29;
    param_3 = (ushort *)((int)param_3 + 1);
    puVar107 = puVar56;
    break;
  case 0x29:
    param_6 = param_6 + -1;
    if (param_6 == (byte *)0x0 || bVar114) goto code_r0x0050ba48;
    pbVar16 = (byte *)(uint)CONCAT11(cVar17,bVar18 - 0x40);
    *(byte **)pbVar29 = pbVar16 + *(int *)pbVar29;
    bVar114 = *(int *)pbVar29 == 0;
    goto code_r0x0050ba4e;
  case 0x2a:
    *param_6 = *param_6 << 2 | *param_6 >> 6;
code_r0x0050ba4e:
    param_6 = param_6 + -1;
    if (param_6 == (byte *)0x0 || bVar114) {
switchD_0050b977_caseD_2b:
      puVar35 = &stack0xfffffffc;
      goto code_r0x0050ba48;
    }
    *(char *)((uint)pbVar16 | 0xffe90000) = *(char *)((uint)pbVar16 | 0xffe90000) + (char)pbVar16;
switchD_0050b977_caseD_16:
    local_8._0_2_ = (short)(char)((byte)*puVar109 ^ 0x80) * (short)(char)bVar26;
    if ((param_7 == 0) || (param_6 = param_6 + -1, param_6 != (byte *)0x0)) {
      do {
        puVar109 = (ushort *)((int)puVar109 + 1);
        sVar11 = (short)(char)(*(byte *)puVar109 ^ 0x80) * (short)(char)bVar26;
        sVar27 = (short)(sVar11 - (ushort)local_8) >> 1;
        local_8._0_2_ = (ushort)local_8 * 2;
        uVar10 = (ushort)local_8 + *param_3;
        if (SCARRY2((ushort)local_8,*param_3)) {
          if (CARRY2((ushort)local_8,*param_3)) {
            uVar10 = 0x8000;
          }
          else {
            uVar10 = 0x7fff;
          }
        }
        *param_3 = uVar10;
        puVar112 = param_3 + 1;
        uVar10 = (ushort)local_8 + *puVar112;
        if (SCARRY2((ushort)local_8,*puVar112)) {
          if (CARRY2((ushort)local_8,*puVar112)) {
            uVar10 = 0x8000;
          }
          else {
            uVar10 = 0x7fff;
          }
        }
        *puVar112 = uVar10;
        puVar112 = param_3 + 2;
        local_8._0_2_ = (ushort)local_8 + sVar27;
        uVar10 = (ushort)local_8 + *puVar112;
        if (SCARRY2((ushort)local_8,*puVar112)) {
          if (CARRY2((ushort)local_8,*puVar112)) {
            uVar10 = 0x8000;
          }
          else {
            uVar10 = 0x7fff;
          }
        }
        *puVar112 = uVar10;
        puVar112 = param_3 + 3;
        uVar10 = (ushort)local_8 + *puVar112;
        if (SCARRY2((ushort)local_8,*puVar112)) {
          if (CARRY2((ushort)local_8,*puVar112)) {
            uVar10 = 0x8000;
          }
          else {
            uVar10 = 0x7fff;
          }
        }
        *puVar112 = uVar10;
        puVar112 = param_3 + 4;
        local_8._0_2_ = (ushort)local_8 + sVar27;
        uVar10 = (ushort)local_8 + *puVar112;
        if (SCARRY2((ushort)local_8,*puVar112)) {
          if (CARRY2((ushort)local_8,*puVar112)) {
            uVar10 = 0x8000;
          }
          else {
            uVar10 = 0x7fff;
          }
        }
        *puVar112 = uVar10;
        puVar112 = param_3 + 5;
        uVar10 = (ushort)local_8 + *puVar112;
        if (SCARRY2((ushort)local_8,*puVar112)) {
          if (CARRY2((ushort)local_8,*puVar112)) {
            uVar10 = 0x8000;
          }
          else {
            uVar10 = 0x7fff;
          }
        }
        *puVar112 = uVar10;
        puVar112 = param_3 + 6;
        local_8._0_2_ = (ushort)local_8 + sVar27;
        uVar10 = (ushort)local_8 + *puVar112;
        if (SCARRY2((ushort)local_8,*puVar112)) {
          if (CARRY2((ushort)local_8,*puVar112)) {
            uVar10 = 0x8000;
          }
          else {
            uVar10 = 0x7fff;
          }
        }
        *puVar112 = uVar10;
        puVar112 = param_3 + 7;
        uVar10 = (ushort)local_8 + *puVar112;
        if (SCARRY2((ushort)local_8,*puVar112)) {
          if (CARRY2((ushort)local_8,*puVar112)) {
            uVar10 = 0x8000;
          }
          else {
            uVar10 = 0x7fff;
          }
        }
        *puVar112 = uVar10;
        param_3 = param_3 + 8;
        uVar10 = (short)param_6 - 1;
        param_6 = (byte *)(uint)uVar10;
        local_8._0_2_ = sVar11;
      } while (uVar10 != 0);
    }
    puVar107 = &stack0xfffffffc;
    if (param_7 != 0) {
      local_8._0_2_ = (ushort)local_8 * 2;
      uVar10 = (ushort)local_8 + *param_3;
      if (SCARRY2((ushort)local_8,*param_3)) {
        if (CARRY2((ushort)local_8,*param_3)) {
          uVar10 = 0x8000;
        }
        else {
          uVar10 = 0x7fff;
        }
      }
      *param_3 = uVar10;
      puVar109 = param_3 + 1;
      uVar10 = (ushort)local_8 + *puVar109;
      if (SCARRY2((ushort)local_8,*puVar109)) {
        if (CARRY2((ushort)local_8,*puVar109)) {
          uVar10 = 0x8000;
        }
        else {
          uVar10 = 0x7fff;
        }
      }
      *puVar109 = uVar10;
      puVar109 = param_3 + 2;
      uVar10 = (ushort)local_8 + *puVar109;
      if (SCARRY2((ushort)local_8,*puVar109)) {
        if (CARRY2((ushort)local_8,*puVar109)) {
          uVar10 = 0x8000;
        }
        else {
          uVar10 = 0x7fff;
        }
      }
      *puVar109 = uVar10;
      puVar109 = param_3 + 3;
      uVar10 = (ushort)local_8 + *puVar109;
      if (SCARRY2((ushort)local_8,*puVar109)) {
        if (CARRY2((ushort)local_8,*puVar109)) {
          uVar10 = 0x8000;
        }
        else {
          uVar10 = 0x7fff;
        }
      }
      *puVar109 = uVar10;
      puVar109 = param_3 + 4;
      uVar10 = (ushort)local_8 + *puVar109;
      if (SCARRY2((ushort)local_8,*puVar109)) {
        if (CARRY2((ushort)local_8,*puVar109)) {
          uVar10 = 0x8000;
        }
        else {
          uVar10 = 0x7fff;
        }
      }
      *puVar109 = uVar10;
      puVar109 = param_3 + 5;
      uVar10 = (ushort)local_8 + *puVar109;
      if (SCARRY2((ushort)local_8,*puVar109)) {
        if (CARRY2((ushort)local_8,*puVar109)) {
          uVar10 = 0x8000;
        }
        else {
          uVar10 = 0x7fff;
        }
      }
      *puVar109 = uVar10;
      puVar109 = param_3 + 6;
      uVar10 = (ushort)local_8 + *puVar109;
      if (SCARRY2((ushort)local_8,*puVar109)) {
        if (CARRY2((ushort)local_8,*puVar109)) {
          uVar10 = 0x8000;
        }
        else {
          uVar10 = 0x7fff;
        }
      }
      *puVar109 = uVar10;
      puVar109 = param_3 + 7;
      uVar10 = (ushort)local_8 + *puVar109;
      if (SCARRY2((ushort)local_8,*puVar109)) {
        if (CARRY2((ushort)local_8,*puVar109)) {
          uVar10 = 0x8000;
        }
        else {
          uVar10 = 0x7fff;
        }
      }
      *puVar109 = uVar10;
      param_3 = param_3 + 8;
      puVar107 = &stack0xfffffffc;
    }
    break;
  case 0x2b:
    goto switchD_0050b977_caseD_2b;
  case 0x2c:
    bVar25 = bVar18 % 0xf;
    puVar2 = (uint *)((uint)CONCAT11(bVar18 / 0xf,bVar25) * 2);
    *puVar2 = *puVar2 | 0x830f0000;
    pcVar13 = (char *)(uint)CONCAT11(bVar18 / 0xf,bVar25);
    *pcVar13 = *pcVar13 + bVar25;
    goto code_r0x0050ba62;
  case 0x2d:
    bVar114 = CARRY1(*pbVar16,bVar18);
    *pbVar16 = *pbVar16 + bVar18;
    goto code_r0x0050ba5c;
  case 0x2e:
    *pbVar16 = *pbVar16 + bVar18;
    goto code_r0x0050ba59;
  case 0x2f:
    goto switchD_0050b977_caseD_2f;
  case 0x30:
    goto switchD_0050b977_caseD_30;
  case 0x31:
    goto switchD_0050b977_caseD_31;
  case 0x32:
    goto switchD_0050b977_caseD_32;
  case 0x33:
    puVar40 = &stack0xfffffffc;
    goto switchD_0050b977_caseD_32;
  case 0x34:
    goto switchD_0050b977_caseD_34;
  case 0x35:
    goto switchD_0050b977_caseD_35;
  case 0x36:
    goto switchD_0050b977_caseD_36;
  case 0x37:
    goto switchD_0050b977_caseD_37;
  case 0x38:
    *pbVar16 = *pbVar16 + bVar18;
    *(char *)param_3 = (char)*param_3 + cVar19;
    *(undefined4 *)((int)pbVar16 * 2) = *(undefined4 *)((int)pbVar16 * 2);
    pbVar20 = pbVar16 + -0x4dac5b07;
    bVar18 = *pbVar20;
    *pbVar20 = *pbVar20 + bVar24;
    if (*pbVar20 == 0 || SCARRY1(bVar18,bVar24) != (char)*pbVar20 < '\0') {
      pbVar16[0xf494717] = pbVar16[0xf494717] | 0x85;
      halt_baddata();
    }
code_r0x0050ba24:
    puVar34 = &stack0xfffffffc;
    if (param_7 == 0) goto LAB_0050ba40;
code_r0x0050ba31:
    param_6 = param_6 + -1;
    bVar114 = param_6 == (byte *)0x0;
switchD_0050b977_caseD_25:
    puVar34 = &stack0xfffffffc;
    if (!bVar114) goto LAB_0050ba40;
    goto LAB_0050baad;
  case 0x39:
    *pbVar16 = *pbVar16 + bVar18;
    puVar45 = &stack0xfffffffc;
    goto code_r0x0050ba9a;
  case 0x3a:
    iVar31 = (uint)uVar32 << 8;
    puVar45 = &stack0xfffffffc;
    goto LAB_0050ba9e;
  case 0x3b:
    goto switchD_0050b977_caseD_3b;
  case 0x3c:
    goto switchD_0050b977_caseD_3c;
  case 0x3d:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x3e:
    *(int *)pbVar16 = *(int *)pbVar16 + 1;
    *(char *)param_3 = (char)*param_3 + cVar19;
    goto code_r0x0050babb;
  case 0x3f:
    goto switchD_0050b977_caseD_3f;
  case 0x40:
code_r0x0050babb:
    *pbVar16 = *pbVar16 + bVar18;
    goto LAB_0050babf;
  case 0x41:
    *(byte *)((int)puVar109 + -0x75) = *(byte *)((int)puVar109 + -0x75) + cVar17;
    puVar49 = &stack0xfffffffd;
    goto switchD_0050b977_caseD_42;
  case 0x43:
    pbVar14 = (byte *)(uint)CONCAT11(cVar17,bVar18 - 0x40);
    *(byte **)pbVar29 = pbVar14 + *(int *)pbVar29;
    bVar114 = *(int *)pbVar29 == 0;
  case 0x44:
    param_6 = param_6 + -1;
    puVar49 = &stack0xfffffffc;
    if (param_6 != (byte *)0x0 && !bVar114) {
code_r0x0050ba59:
      *pbVar14 = *pbVar14 + (char)pbVar14;
      *(char *)param_3 = (char)*param_3 + (char)param_6;
      *(undefined4 *)((int)pbVar14 * 2) = *(undefined4 *)((int)pbVar14 * 2);
      pbVar16 = pbVar16 + -0x4dac5b07;
      bVar18 = *pbVar16;
      *pbVar16 = *pbVar16 + bVar24;
      if (*pbVar16 == 0 || SCARRY1(bVar18,bVar24) != (char)*pbVar16 < '\0') {
switchD_0050b977_caseD_30:
        pbVar14[0x68a4717] = pbVar14[0x68a4717] | 0x46;
        goto code_r0x0050ba71;
      }
      *pbVar14 = *pbVar14 + (char)pbVar14;
switchD_0050b977_caseD_17:
      local_8._0_2_ = (ushort)((uint)((int)(short)*puVar109 * (int)(short)uVar30) >> 0x10);
      if ((param_7 == 0) || (param_6 = param_6 + -1, param_6 != (byte *)0x0)) {
        do {
          puVar109 = puVar109 + 1;
          sVar11 = (short)((uint)((int)(short)*puVar109 * (int)(short)uVar30) >> 0x10);
          sVar27 = (short)(sVar11 - (ushort)local_8) >> 1;
          local_8._0_2_ = (ushort)local_8 * 2;
          uVar10 = (ushort)local_8 + *param_3;
          if (SCARRY2((ushort)local_8,*param_3)) {
            if (CARRY2((ushort)local_8,*param_3)) {
              uVar10 = 0x8000;
            }
            else {
              uVar10 = 0x7fff;
            }
          }
          *param_3 = uVar10;
          puVar112 = param_3 + 1;
          uVar10 = (ushort)local_8 + *puVar112;
          if (SCARRY2((ushort)local_8,*puVar112)) {
            if (CARRY2((ushort)local_8,*puVar112)) {
              uVar10 = 0x8000;
            }
            else {
              uVar10 = 0x7fff;
            }
          }
          *puVar112 = uVar10;
          puVar112 = param_3 + 2;
          local_8._0_2_ = (ushort)local_8 + sVar27;
          uVar10 = (ushort)local_8 + *puVar112;
          if (SCARRY2((ushort)local_8,*puVar112)) {
            if (CARRY2((ushort)local_8,*puVar112)) {
              uVar10 = 0x8000;
            }
            else {
              uVar10 = 0x7fff;
            }
          }
          *puVar112 = uVar10;
          puVar112 = param_3 + 3;
          uVar10 = (ushort)local_8 + *puVar112;
          if (SCARRY2((ushort)local_8,*puVar112)) {
            if (CARRY2((ushort)local_8,*puVar112)) {
              uVar10 = 0x8000;
            }
            else {
              uVar10 = 0x7fff;
            }
          }
          *puVar112 = uVar10;
          puVar112 = param_3 + 4;
          local_8._0_2_ = (ushort)local_8 + sVar27;
          uVar10 = (ushort)local_8 + *puVar112;
          if (SCARRY2((ushort)local_8,*puVar112)) {
            if (CARRY2((ushort)local_8,*puVar112)) {
              uVar10 = 0x8000;
            }
            else {
              uVar10 = 0x7fff;
            }
          }
          *puVar112 = uVar10;
          puVar112 = param_3 + 5;
          uVar10 = (ushort)local_8 + *puVar112;
          if (SCARRY2((ushort)local_8,*puVar112)) {
            if (CARRY2((ushort)local_8,*puVar112)) {
              uVar10 = 0x8000;
            }
            else {
              uVar10 = 0x7fff;
            }
          }
          *puVar112 = uVar10;
          puVar112 = param_3 + 6;
          local_8._0_2_ = (ushort)local_8 + sVar27;
          uVar10 = (ushort)local_8 + *puVar112;
          if (SCARRY2((ushort)local_8,*puVar112)) {
            if (CARRY2((ushort)local_8,*puVar112)) {
              uVar10 = 0x8000;
            }
            else {
              uVar10 = 0x7fff;
            }
          }
          *puVar112 = uVar10;
          puVar112 = param_3 + 7;
          uVar10 = (ushort)local_8 + *puVar112;
          if (SCARRY2((ushort)local_8,*puVar112)) {
            if (CARRY2((ushort)local_8,*puVar112)) {
              uVar10 = 0x8000;
            }
            else {
              uVar10 = 0x7fff;
            }
          }
          *puVar112 = uVar10;
          param_3 = param_3 + 8;
          uVar10 = (short)param_6 - 1;
          param_6 = (byte *)(uint)uVar10;
          local_8._0_2_ = sVar11;
        } while (uVar10 != 0);
      }
      puVar107 = &stack0xfffffffc;
      if (param_7 != 0) {
        local_8._0_2_ = (ushort)local_8 * 2;
        uVar10 = (ushort)local_8 + *param_3;
        if (SCARRY2((ushort)local_8,*param_3)) {
          if (CARRY2((ushort)local_8,*param_3)) {
            uVar10 = 0x8000;
          }
          else {
            uVar10 = 0x7fff;
          }
        }
        *param_3 = uVar10;
        puVar109 = param_3 + 1;
        uVar10 = (ushort)local_8 + *puVar109;
        if (SCARRY2((ushort)local_8,*puVar109)) {
          if (CARRY2((ushort)local_8,*puVar109)) {
            uVar10 = 0x8000;
          }
          else {
            uVar10 = 0x7fff;
          }
        }
        *puVar109 = uVar10;
        puVar109 = param_3 + 2;
        uVar10 = (ushort)local_8 + *puVar109;
        if (SCARRY2((ushort)local_8,*puVar109)) {
          if (CARRY2((ushort)local_8,*puVar109)) {
            uVar10 = 0x8000;
          }
          else {
            uVar10 = 0x7fff;
          }
        }
        *puVar109 = uVar10;
        puVar109 = param_3 + 3;
        uVar10 = (ushort)local_8 + *puVar109;
        if (SCARRY2((ushort)local_8,*puVar109)) {
          if (CARRY2((ushort)local_8,*puVar109)) {
            uVar10 = 0x8000;
          }
          else {
            uVar10 = 0x7fff;
          }
        }
        *puVar109 = uVar10;
        puVar109 = param_3 + 4;
        uVar10 = (ushort)local_8 + *puVar109;
        if (SCARRY2((ushort)local_8,*puVar109)) {
          if (CARRY2((ushort)local_8,*puVar109)) {
            uVar10 = 0x8000;
          }
          else {
            uVar10 = 0x7fff;
          }
        }
        *puVar109 = uVar10;
        puVar109 = param_3 + 5;
        uVar10 = (ushort)local_8 + *puVar109;
        if (SCARRY2((ushort)local_8,*puVar109)) {
          if (CARRY2((ushort)local_8,*puVar109)) {
            uVar10 = 0x8000;
          }
          else {
            uVar10 = 0x7fff;
          }
        }
        *puVar109 = uVar10;
        puVar109 = param_3 + 6;
        uVar10 = (ushort)local_8 + *puVar109;
        if (SCARRY2((ushort)local_8,*puVar109)) {
          if (CARRY2((ushort)local_8,*puVar109)) {
            uVar10 = 0x8000;
          }
          else {
            uVar10 = 0x7fff;
          }
        }
        *puVar109 = uVar10;
        puVar109 = param_3 + 7;
        uVar10 = (ushort)local_8 + *puVar109;
        if (SCARRY2((ushort)local_8,*puVar109)) {
          if (CARRY2((ushort)local_8,*puVar109)) {
            uVar10 = 0x8000;
          }
          else {
            uVar10 = 0x7fff;
          }
        }
        *puVar109 = uVar10;
        param_3 = param_3 + 8;
        puVar107 = &stack0xfffffffc;
      }
      break;
    }
    goto switchD_0050b977_caseD_42;
  case 0x45:
    bVar114 = 0x2b < *pbVar29;
    bVar113 = SCARRY1(*pbVar29,-0x2c);
    *pbVar29 = *pbVar29 - 0x2c;
    goto code_r0x0050bad5;
  case 0x46:
    bVar114 = CARRY1(*pbVar16,bVar18);
    *pbVar16 = *pbVar16 + bVar18;
    goto code_r0x0050badb;
  case 0x47:
    goto switchD_0050b977_caseD_47;
  case 0x48:
    goto switchD_0050b977_caseD_48;
  case 0x49:
    goto switchD_0050b977_caseD_49;
  case 0x4a:
    goto LAB_0050bae7;
  case 0x4b:
    goto switchD_0050b977_caseD_4b;
  case 0x4c:
    *(uint *)((int)pbVar16 * 2) = *(uint *)((int)pbVar16 * 2) | 0x830f0000;
    *pbVar16 = *pbVar16 + bVar18;
    puVar54 = &stack0xfffffffc;
    goto code_r0x0050bb00;
  case 0x4d:
    goto switchD_0050b977_caseD_4d;
  case 0x4e:
    pbVar20 = pbVar16 + -0x4dac5b07;
    bVar25 = *pbVar20;
    *pbVar20 = *pbVar20 + bVar24;
    puVar43 = &stack0xfffffffc;
    if (*pbVar20 != 0 && SCARRY1(bVar25,bVar24) == (char)*pbVar20 < '\0')
    goto switchD_0050b977_caseD_36;
    pbVar16[0x65e94717] = pbVar16[0x65e94717] | 0x20;
    *pbVar16 = *pbVar16 + bVar18;
LAB_0050bb11:
    uVar10 = *puVar109;
    goto code_r0x0050bb14;
  case 0x4f:
    goto switchD_0050b977_caseD_4f;
  case 0x50:
    goto switchD_0050b977_caseD_50;
  case 0x51:
    *pbVar16 = *pbVar16 & bVar18;
    goto code_r0x0050bb0d;
  case 0x52:
    goto switchD_0050b977_caseD_52;
  case 0x53:
    uVar10 = uVar10 * uVar30;
    goto code_r0x0050bb14;
  case 0x54:
    goto code_r0x0050bb14;
  case 0x55:
    *(int *)pbVar16 = *(int *)pbVar16 + 1;
    *(char *)param_3 = (char)*param_3 + cVar19;
    goto code_r0x0050bb29;
  case 0x56:
code_r0x0050bb29:
    *pbVar16 = *pbVar16 + bVar18;
    goto code_r0x0050bb2b;
  case 0x57:
    goto switchD_0050b977_caseD_57;
  case 0x58:
    param_6 = (byte *)CONCAT31(uVar23,cVar19 + cVar22);
    *pbVar16 = *pbVar16 + bVar18;
    goto LAB_0050bb38;
  case 0x59:
    pbVar16[-0x3ba749a] = pbVar16[-0x3ba749a] + bVar25;
    goto code_r0x0050bb3c;
  case 0x5a:
    goto code_r0x0050bb3c;
  case 0x5b:
    goto switchD_0050b977_caseD_5b;
  case 0x5c:
    goto switchD_0050b977_caseD_5c;
  case 0x5d:
    *pbVar16 = *pbVar16 + bVar18;
    *(char *)param_3 = (char)*param_3 + cVar19;
    *(undefined4 *)((int)pbVar16 * 2) = *(undefined4 *)((int)pbVar16 * 2);
    pbVar20 = pbVar16 + -0x4dac5b07;
    bVar18 = *pbVar20;
    *pbVar20 = *pbVar20 + bVar24;
    if (*pbVar20 == 0 || SCARRY1(bVar18,bVar24) != (char)*pbVar20 < '\0') {
      pbVar16[-0x7499b8e9] = pbVar16[-0x7499b8e9] | 6;
      goto code_r0x0050bb62;
    }
    *(char *)param_3 = (char)*param_3 + cVar19;
switchD_0050b977_caseD_47:
    *(undefined4 *)((int)pbVar16 * 2) = *(undefined4 *)((int)pbVar16 * 2);
    pbVar20 = pbVar16 + -0x4dac5b07;
    bVar116 = SCARRY1(*pbVar20,bVar24);
    *pbVar20 = *pbVar20 + bVar24;
    bVar115 = (char)*pbVar20 < '\0';
    bVar114 = *pbVar20 == 0;
switchD_0050b977_caseD_49:
    puVar36 = &stack0xfffffffc;
    if (!bVar114 && bVar116 == bVar115) goto LAB_0050ba68;
    pbVar16[0x178a4717] = pbVar16[0x178a4717] | 0x80;
    puVar54 = &stack0xfffffffc;
    goto switchD_0050b977_caseD_4b;
  case 0x5e:
    *pbVar16 = *pbVar16 + bVar18;
    goto code_r0x0050bb53;
  case 0x5f:
    iVar31 = CONCAT31(uVar32,(char)uVar30 + -2);
    goto LAB_0050bb57;
  case 0x60:
    goto switchD_0050b977_caseD_60;
  case 0x61:
    goto switchD_0050b977_caseD_61;
  case 0x62:
    *pbVar29 = 0x66;
    pbVar29 = (byte *)((ulonglong)((longlong)(int)pbVar16 * (longlong)iVar31) >> 0x20);
  case 99:
    goto switchD_0050b977_caseD_63;
  case 100:
    goto code_r0x0050bb6c;
  case 0x65:
    return pbVar16;
  case 0x66:
    bVar114 = 0x2b < *pbVar29;
    bVar113 = SCARRY1(*pbVar29,-0x2c);
    *pbVar29 = *pbVar29 - 0x2c;
    goto code_r0x0050bb7a;
  case 0x67:
    bVar114 = CARRY1(*pbVar16,bVar18);
    *pbVar16 = *pbVar16 + bVar18;
    goto code_r0x0050bb80;
  case 0x68:
    *(undefined4 *)((int)pbVar16 * 2) = *(undefined4 *)((int)pbVar16 * 2);
    pbVar29 = pbVar16 + -0x4dac5b07;
    bVar116 = SCARRY1(*pbVar29,bVar24);
    *pbVar29 = *pbVar29 + bVar24;
    bVar115 = (char)*pbVar29 < '\0';
    bVar114 = *pbVar29 == 0;
  case 0x6a:
    if (bVar114 || bVar116 != bVar115) {
      pbVar16[0xf494717] = pbVar16[0xf494717] | 0x85;
switchD_0050b977_caseD_6c:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
code_r0x0050bb0d:
    pbVar16[in_GS_OFFSET] = pbVar16[in_GS_OFFSET] & bVar18;
    *(byte *)((int)puVar109 + -0x75) = *(byte *)((int)puVar109 + -0x75) + cVar17;
switchD_0050b977_caseD_52:
code_r0x0050bb14:
    puVar109 = puVar109 + 1;
    local_8 = (uint)((int)(short)uVar10 * (int)(short)uVar30) >> 0x10;
    if (param_7 == 0) {
LAB_0050bb38:
      do {
        uVar10 = (ushort)local_8;
code_r0x0050bb3c:
        pbVar16 = (byte *)(uint)(ushort)(uVar10 << 1);
switchD_0050b977_caseD_5b:
        pbVar29 = (byte *)(uint)(byte)((byte)*param_3 ^ 0x80);
switchD_0050b977_caseD_5c:
        bVar18 = (byte)((uint)pbVar16 >> 8);
        bVar25 = (byte)pbVar29;
        bVar114 = CARRY1(bVar25,bVar18);
        pbVar29 = (byte *)(uint)(byte)(bVar25 + bVar18);
        if (SCARRY1(bVar25,bVar18)) {
code_r0x0050bb4d:
          if (bVar114) {
code_r0x0050bb53:
            pbVar29 = (byte *)0x80;
          }
          else {
LAB_0050bb57:
            pbVar29 = (byte *)0x7f;
          }
        }
switchD_0050b977_caseD_60:
        *(byte *)param_3 = (byte)pbVar29 ^ 0x80;
switchD_0050b977_caseD_61:
        param_3 = (ushort *)((int)param_3 + 1);
        uVar10 = *puVar109;
code_r0x0050bb62:
        puVar109 = puVar109 + 1;
        pbVar29 = (byte *)((uint)((int)(short)uVar10 * (int)(short)iVar31) >> 0x10);
switchD_0050b977_caseD_63:
        uVar10 = (ushort)local_8;
code_r0x0050bb6c:
        local_8 = (uint)pbVar29 & 0xffff;
        bVar25 = (byte)*param_3 ^ 0x80;
        bVar18 = (byte)((ushort)(uVar10 + (short)pbVar29) >> 8);
        bVar114 = CARRY1(bVar25,bVar18);
        bVar113 = SCARRY1(bVar25,bVar18);
        pbVar29 = (byte *)(uint)(byte)(bVar25 + bVar18);
code_r0x0050bb7a:
        if (bVar113) {
code_r0x0050bb80:
          if (bVar114) {
switchD_0050b977_caseD_69:
            pbVar29 = (byte *)0x80;
          }
          else {
            pbVar29 = (byte *)0x7f;
          }
        }
LAB_0050bb8c:
        *(byte *)param_3 = (byte)pbVar29 ^ 0x80;
        param_3 = (ushort *)((int)param_3 + 1);
        param_6 = param_6 + -1;
      } while (param_6 != (byte *)0x0);
    }
    else {
code_r0x0050bb2b:
      param_6 = param_6 + -1;
      bVar114 = param_6 == (byte *)0x0;
switchD_0050b977_caseD_57:
      if (!bVar114) goto LAB_0050bb38;
    }
    puVar107 = &stack0xfffffffc;
    if (param_7 != 0) {
LAB_0050bbab:
      pbVar16 = (byte *)(uint)(ushort)((ushort)local_8 << 1);
switchD_0050b977_caseD_72:
      pbVar29 = (byte *)(uint)(byte)((byte)*param_3 ^ 0x80);
switchD_0050b977_caseD_73:
      bVar18 = (byte)((uint)pbVar16 >> 8);
      bVar25 = (byte)pbVar29;
      pbVar29 = (byte *)(uint)(byte)(bVar25 + bVar18);
      if (SCARRY1(bVar25,bVar18)) {
        if (CARRY1(bVar25,bVar18)) {
code_r0x0050bbc6:
          pbVar29 = (byte *)0x80;
        }
        else {
LAB_0050bbca:
          pbVar29 = (byte *)0x7f;
        }
      }
switchD_0050b977_caseD_77:
      *(byte *)param_3 = (byte)pbVar29 ^ 0x80;
switchD_0050b977_caseD_78:
      param_3 = (ushort *)((int)param_3 + 1);
      bVar25 = *(byte *)param_3 ^ 0x80;
      bVar18 = (byte)((uint)pbVar16 >> 8);
      bVar114 = CARRY1(bVar25,bVar18);
      bVar113 = SCARRY1(bVar25,bVar18);
      pbVar29 = (byte *)(uint)(byte)(bVar25 + bVar18);
code_r0x0050bbd9:
      if (bVar113) {
code_r0x0050bbdf:
        if (bVar114) {
switchD_0050b977_caseD_7c:
          pbVar29 = (byte *)0x80;
        }
        else {
          pbVar29 = (byte *)0x7f;
        }
      }
LAB_0050bbeb:
      *(byte *)param_3 = (byte)pbVar29 ^ 0x80;
      param_3 = (ushort *)((int)param_3 + 1);
      puVar107 = &stack0xfffffffc;
    }
    break;
  case 0x69:
    goto switchD_0050b977_caseD_69;
  case 0x6b:
    goto LAB_0050bb8c;
  case 0x6c:
    goto switchD_0050b977_caseD_6c;
  case 0x6d:
    *(int *)pbVar16 = *(int *)pbVar16 + 1;
  case 0x6e:
    *(char *)param_3 = (char)*param_3 + cVar19;
    return pbVar16;
  case 0x6f:
    *pbVar16 = *pbVar16 + bVar18;
    break;
  case 0x70:
    *pbVar16 = *pbVar16 + bVar18;
    goto LAB_0050bbab;
  case 0x71:
    goto LAB_0050bbab;
  case 0x72:
    goto switchD_0050b977_caseD_72;
  case 0x73:
    goto switchD_0050b977_caseD_73;
  case 0x74:
    *pbVar16 = *pbVar16 + bVar18;
    *(char *)param_3 = (char)*param_3 + cVar19;
    *(undefined4 *)((int)pbVar16 * 2) = *(undefined4 *)((int)pbVar16 * 2);
    pbVar20 = pbVar16 + -0x4dac5b07;
    bVar114 = CARRY1(*pbVar20,bVar24);
    bVar18 = *pbVar20;
    *pbVar20 = *pbVar20 + bVar24;
    if (*pbVar20 != 0 && SCARRY1(bVar18,bVar24) == (char)*pbVar20 < '\0') goto code_r0x0050bb4d;
    pbVar16[0x178a4717] = pbVar16[0x178a4717] | 0x80;
    bVar114 = 0x2b < *pbVar29;
    bVar113 = SCARRY1(*pbVar29,-0x2c);
    *pbVar29 = *pbVar29 - 0x2c;
    goto code_r0x0050bbd9;
  case 0x75:
    *pbVar16 = *pbVar16 + bVar18;
    goto code_r0x0050bbc6;
  case 0x76:
    goto LAB_0050bbca;
  case 0x77:
    goto switchD_0050b977_caseD_77;
  case 0x78:
    goto switchD_0050b977_caseD_78;
  case 0x79:
    bVar114 = 0x2b < *pbVar29;
    bVar113 = SCARRY1(*pbVar29,-0x2c);
    *pbVar29 = *pbVar29 - 0x2c;
    goto code_r0x0050bbd9;
  case 0x7a:
    bVar114 = CARRY1(*pbVar16,bVar18);
    *pbVar16 = *pbVar16 + bVar18;
    goto code_r0x0050bbdf;
  case 0x7b:
    *(undefined4 *)((int)pbVar16 * 2) = *(undefined4 *)((int)pbVar16 * 2);
    pbVar14 = pbVar16 + -0x4dac5b07;
    bVar116 = SCARRY1(*pbVar14,bVar24);
    *pbVar14 = *pbVar14 + bVar24;
    bVar115 = (char)*pbVar14 < '\0';
    bVar114 = *pbVar14 == 0;
  case 0x7d:
    if (!bVar114 && bVar116 == bVar115) goto code_r0x0050bb6c;
    pbVar16[-0x7f16b8e9] = pbVar16[-0x7f16b8e9] | 0x1f;
switchD_0050b977_caseD_7f:
    *pbVar16 = *pbVar16 + bVar18;
    param_6 = pbVar20;
    goto switchD_0050b977_caseD_80;
  case 0x7c:
    goto switchD_0050b977_caseD_7c;
  case 0x7e:
    goto LAB_0050bbeb;
  case 0x7f:
    goto switchD_0050b977_caseD_7f;
  case 0x81:
    goto switchD_0050b977_caseD_81;
  case 0x82:
    goto switchD_0050b977_caseD_82;
  case 0x83:
    goto switchD_0050b977_caseD_83;
  case 0x84:
    goto switchD_0050b977_caseD_84;
  case 0x85:
    puVar57 = &stack0xfffffffc;
    goto code_r0x0050bc15;
  case 0x86:
    iVar31 = (uint)bVar26 << 8;
    *(int *)pbVar16 = *(int *)pbVar16 + 1;
    *(char *)param_3 = (char)*param_3 + cVar19;
    *pbVar16 = *pbVar16 + bVar18;
    goto code_r0x0050bc22;
  case 0x87:
    goto switchD_0050b977_caseD_87;
  case 0x88:
    param_6[0xf] = param_6[0xf] + cVar19;
    goto code_r0x0050bc2a;
  case 0x89:
    *pbVar16 = *pbVar16 + bVar18;
    param_6 = (byte *)CONCAT31(uVar23,cVar19 + cVar22);
code_r0x0050bc2a:
    *pbVar16 = *pbVar16;
code_r0x0050bc2d:
    *(char *)(iVar31 + 0x458b66ff) = *(char *)(iVar31 + 0x458b66ff) + (char)param_6;
    puVar60 = &stack0xfffffffc;
    goto switchD_0050b977_caseD_8b;
  case 0x8a:
    *pbVar16 = *pbVar16 + bVar18;
    goto code_r0x0050bc2d;
  case 0x8b:
    goto switchD_0050b977_caseD_8b;
  case 0x8c:
    puVar60 = &stack0xfffffffc;
switchD_0050b977_caseD_8b:
    do {
      uVar10 = (*(ushort *)(puVar60 + 0xfffffffc) & 0x7fc0) << 1;
      puVar61 = puVar60;
switchD_0050b977_caseD_8d:
      pbVar16 = (byte *)((uint)(byte)((char)(uVar10 >> 8) + ((byte)uVar10 << 1 | (byte)uVar10 >> 7))
                        << 8);
      puVar62 = puVar61;
switchD_0050b977_caseD_8e:
      pbVar29 = (byte *)(uint)(byte)((byte)*param_3 ^ 0x80);
      puVar63 = puVar62;
switchD_0050b977_caseD_8f:
      bVar18 = (byte)((uint)pbVar16 >> 8);
      bVar25 = (byte)pbVar29;
      pbVar29 = (byte *)(uint)(byte)(bVar25 + bVar18);
      puVar64 = puVar63;
      if (SCARRY1(bVar25,bVar18)) {
        if (CARRY1(bVar25,bVar18)) {
code_r0x0050bc52:
          pbVar29 = (byte *)0x80;
        }
        else {
LAB_0050bc56:
          pbVar29 = (byte *)0x7f;
        }
      }
switchD_0050b977_caseD_93:
      *(byte *)param_3 = (byte)pbVar29 ^ 0x80;
      puVar65 = puVar64;
switchD_0050b977_caseD_94:
      param_3 = (ushort *)((int)param_3 + 1);
      pbVar16 = (byte *)(uint)(byte)*puVar109;
      puVar109 = (ushort *)((int)puVar109 + 1);
      puVar66 = puVar65;
code_r0x0050bc61:
      pbVar14 = (byte *)(uint)(ushort)((short)(char)((byte)pbVar16 ^ 0x80) *
                                      (short)(char)((uint)iVar31 >> 8));
      puVar67 = puVar66;
code_r0x0050bc65:
      uVar10 = *puVar109;
      puVar109 = (ushort *)((int)puVar109 + 1);
      pbVar16 = (byte *)(uint)(byte)((byte)uVar10 ^ 0x80);
      pbVar29 = pbVar14;
      puVar68 = puVar67;
code_r0x0050bc6d:
      uVar12 = (ushort)pbVar29;
      uVar10 = (short)(char)pbVar16 * (short)(char)((uint)iVar31 >> 8);
      puVar69 = puVar68;
code_r0x0050bc6f:
      uVar10 = (short)(uVar10 + uVar12) >> 1;
      puVar70 = puVar69;
switchD_0050b977_caseD_99:
      sVar11 = *(short *)(puVar70 + 0xfffffffc);
      *(ushort *)(puVar70 + 0xfffffffc) = uVar10;
      uVar15 = (ushort)(uVar10 + sVar11) & 0xffffff80;
      pbVar16 = (byte *)((uint)(byte)((char)(uVar15 >> 8) - ((char)uVar15 >> 7)) << 8);
code_r0x0050bc88:
      pbVar29 = (byte *)(uint)(byte)*param_3;
      puVar71 = puVar70;
switchD_0050b977_caseD_9d:
      bVar25 = (byte)pbVar29 ^ 0x80;
      bVar18 = (byte)((uint)pbVar16 >> 8);
      bVar113 = CARRY1(bVar25,bVar18);
      bVar116 = SCARRY1(bVar25,bVar18);
      pbVar29 = (byte *)(uint)(byte)(bVar25 + bVar18);
      puVar72 = puVar71;
switchD_0050b977_caseD_9e:
      bVar25 = (byte)pbVar29;
      if (bVar116) {
        if (bVar113) {
code_r0x0050bc9b:
          bVar25 = 0x80;
        }
        else {
          bVar25 = 0x7f;
        }
      }
      bVar25 = bVar25 ^ 0x80;
      puVar73 = puVar72;
code_r0x0050bca4:
      *(byte *)param_3 = bVar25;
      param_3 = (ushort *)((int)param_3 + 1);
      param_6 = param_6 + -1;
      bVar114 = param_6 == (byte *)0x0;
      puVar74 = puVar73;
switchD_0050b977_caseD_a3:
      puVar60 = puVar74;
      puVar59 = puVar74;
    } while (!bVar114);
LAB_0050bcae:
    puVar2 = (uint *)(puVar59 + 0x20);
    *puVar2 = *puVar2 & 0xffff;
    bVar114 = *puVar2 == 0;
    puVar75 = puVar59;
code_r0x0050bcb5:
    puVar107 = puVar75;
    puVar76 = puVar75;
    if (!bVar114) {
LAB_0050bcc0:
      pbVar16 = (byte *)(uint)(ushort)(*(short *)(puVar76 + 0xfffffffc) << 1);
      puVar77 = puVar76;
code_r0x0050bcc8:
      bVar18 = (char)(((uint)pbVar16 & 0xffffff80) >> 8) - ((char)((uint)pbVar16 & 0xffffff80) >> 7)
      ;
      pbVar16 = (byte *)((uint)bVar18 << 8);
      bVar25 = (byte)*param_3 ^ 0x80;
      bVar114 = CARRY1(bVar25,bVar18);
      bVar24 = bVar25 + bVar18;
      puVar78 = puVar77;
      if (SCARRY1(bVar25,bVar18)) {
code_r0x0050bcdc:
        puVar79 = puVar78;
        if (bVar114) {
code_r0x0050bce2:
          pbVar29 = (byte *)0x80;
          puVar3 = puVar79;
switchD_0050b977_caseD_af:
          puVar78 = puVar3;
          bVar24 = (byte)pbVar29;
        }
        else {
          bVar24 = 0x7f;
        }
      }
      *(byte *)param_3 = bVar24 ^ 0x80;
      param_3 = (ushort *)((int)param_3 + 1);
      puVar80 = puVar78;
switchD_0050b977_caseD_b1:
      pbVar29 = (byte *)(uint)(byte)((byte)*param_3 ^ 0x80);
      puVar81 = puVar80;
switchD_0050b977_caseD_b2:
      bVar18 = (byte)((uint)pbVar16 >> 8);
      bVar25 = (byte)pbVar29;
      bVar114 = CARRY1(bVar25,bVar18);
      bVar113 = SCARRY1(bVar25,bVar18);
      pbVar29 = (byte *)(uint)(byte)(bVar25 + bVar18);
      puVar82 = puVar81;
code_r0x0050bcf5:
      puVar83 = puVar82;
      if (bVar113) {
        if (bVar114) {
code_r0x0050bd01:
          pbVar29 = (byte *)0x80;
        }
        else {
LAB_0050bd05:
          pbVar29 = (byte *)0x7f;
        }
      }
switchD_0050b977_caseD_b6:
      *(byte *)param_3 = (byte)pbVar29 ^ 0x80;
      puVar84 = puVar83;
switchD_0050b977_caseD_b7:
      param_3 = (ushort *)((int)param_3 + 1);
      puVar107 = puVar84;
    }
    break;
  case 0x8d:
    goto switchD_0050b977_caseD_8d;
  case 0x8e:
    goto switchD_0050b977_caseD_8e;
  case 0x8f:
    goto switchD_0050b977_caseD_8f;
  case 0x90:
    *pbVar16 = *pbVar16 + bVar18;
    *(char *)param_3 = (char)*param_3 + cVar19;
    *(undefined4 *)((int)pbVar16 * 2) = *(undefined4 *)((int)pbVar16 * 2);
    pbVar20 = pbVar16 + -0x4dac5b07;
    bVar114 = CARRY1(*pbVar20,bVar24);
    bVar113 = SCARRY1(*pbVar20,bVar24);
    *pbVar20 = *pbVar20 + bVar24;
    if (*pbVar20 == 0 || bVar113 != (char)*pbVar20 < '\0') {
      pbVar16[0x68a4717] = pbVar16[0x68a4717] | 0x46;
      goto code_r0x0050bc61;
    }
    goto code_r0x0050bbd9;
  case 0x91:
    *pbVar16 = *pbVar16 + bVar18;
    puVar64 = &stack0xfffffffc;
    goto code_r0x0050bc52;
  case 0x92:
    iVar31 = (uint)uVar32 << 8;
    puVar64 = &stack0xfffffffc;
    goto LAB_0050bc56;
  case 0x93:
    goto switchD_0050b977_caseD_93;
  case 0x94:
    goto switchD_0050b977_caseD_94;
  case 0x95:
    puVar67 = &stack0xfffffffc;
    goto code_r0x0050bc65;
  case 0x96:
    pbVar20 = pbVar16 + -0x7f7b0081;
    *pbVar20 = *pbVar20 >> 1 | *pbVar20 << 7;
    goto code_r0x0050bc6d;
  case 0x97:
    uVar12 = uVar12 ^ 0xef00;
    goto code_r0x0050bc6f;
  case 0x98:
    return pbVar16;
  case 0x99:
    goto switchD_0050b977_caseD_99;
  case 0x9a:
    puVar70 = &stack0xfffffffc;
    goto switchD_0050b977_caseD_99;
  case 0x9b:
    return pbVar16;
  case 0x9c:
    *(byte **)pbVar29 = pbVar16 + *(int *)pbVar29;
    param_6 = param_6 + -1;
    puVar71 = &stack0xfffffffc;
    if (param_6 == (byte *)0x0 || *(int *)pbVar29 == 0) goto switchD_0050b977_caseD_9d;
    puVar57 = &stack0xfffffffd;
    goto code_r0x0050bc15;
  case 0x9d:
    goto switchD_0050b977_caseD_9d;
  case 0x9e:
    goto switchD_0050b977_caseD_9e;
  case 0x9f:
    *(char *)param_3 = (char)*param_3 + cVar19;
    *(undefined4 *)((int)pbVar16 * 2) = *(undefined4 *)((int)pbVar16 * 2);
    pbVar29 = pbVar16 + -0x4dac5b07;
    bVar25 = *pbVar29;
    *pbVar29 = *pbVar29 + bVar24;
    puVar59 = &stack0xfffffffc;
    if (*pbVar29 == 0 || SCARRY1(bVar25,bVar24) != (char)*pbVar29 < '\0') {
      pbVar16[0xf494717] = pbVar16[0xf494717] | 0x85;
      goto switchD_0050b977_caseD_a4;
    }
    goto code_r0x0050bc22;
  case 0xa0:
    *pbVar16 = *pbVar16 + bVar18;
    puVar72 = &stack0xfffffffc;
    goto code_r0x0050bc9b;
  case 0xa1:
    goto code_r0x0050bca4;
  case 0xa2:
    pbVar16[0xf494717] = pbVar16[0xf494717] | 0x85;
  case 0xa4:
switchD_0050b977_caseD_a4:
    *(int *)(param_6 + -0xdf9b) = *(int *)(param_6 + -0xdf9b) + 1;
    *pbVar16 = *pbVar16 + bVar18;
    bVar114 = *pbVar16 == 0;
    goto code_r0x0050bcb5;
  case 0xa3:
    goto switchD_0050b977_caseD_a3;
  case 0xa5:
    *(int *)pbVar16 = *(int *)pbVar16 + 1;
    *(char *)param_3 = (char)*param_3 + cVar19;
  case 0xa7:
switchD_0050b977_caseD_a7:
    *pbVar16 = *pbVar16 + (char)pbVar16;
    goto LAB_0050bcc0;
  case 0xa6:
    pbVar16 = pbVar16 + -0x17000000;
    goto switchD_0050b977_caseD_a7;
  case 0xa8:
    puVar76 = &stack0xfffffffc;
    goto LAB_0050bcc0;
  case 0xa9:
    param_6 = param_6 + -1;
    if (param_6 != (byte *)0x0 && !bVar114) {
      pbVar16 = (byte *)(uint)CONCAT11(cVar17,bVar18 - 0x40);
      *(byte **)pbVar29 = pbVar16 + *(int *)pbVar29;
      bVar114 = *(int *)pbVar29 == 0;
      goto code_r0x0050bcce;
    }
    goto code_r0x0050bcc8;
  case 0xaa:
    *param_6 = *param_6 << 2 | *param_6 >> 6;
code_r0x0050bcce:
    param_6 = param_6 + -1;
    if (param_6 != (byte *)0x0 && !bVar114) {
      pbVar16[0x68a4717] = pbVar16[0x68a4717] | 0x46;
      puVar66 = &stack0xfffffffc;
      goto code_r0x0050bc61;
    }
  case 0xab:
    puVar77 = &stack0xfffffffc;
    goto code_r0x0050bcc8;
  case 0xac:
    bVar25 = bVar18 % 0xf;
    puVar2 = (uint *)((uint)CONCAT11(bVar18 / 0xf,bVar25) * 2);
    *puVar2 = *puVar2 | 0x830f0000;
    pbVar16 = (byte *)(uint)CONCAT11(bVar18 / 0xf,bVar25);
    *pbVar16 = *pbVar16 + bVar25;
    goto code_r0x0050bce2;
  case 0xad:
    bVar114 = CARRY1(*pbVar16,bVar18);
    *pbVar16 = *pbVar16 + bVar18;
    goto code_r0x0050bcdc;
  case 0xae:
    *pbVar16 = *pbVar16 + bVar18;
    pbVar20 = pbVar16 + -0x4dac5b07;
    bVar18 = *pbVar20;
    *pbVar20 = *pbVar20 + bVar24;
    if (*pbVar20 != 0 && SCARRY1(bVar18,bVar24) == (char)*pbVar20 < '\0') goto code_r0x0050bc65;
  case 0xb0:
    pbVar16[0x178a4717] = pbVar16[0x178a4717] | 0x80;
    bVar114 = 0x2b < *pbVar29;
    bVar113 = SCARRY1(*pbVar29,-0x2c);
    *pbVar29 = *pbVar29 - 0x2c;
    goto code_r0x0050bcf5;
  case 0xaf:
    goto switchD_0050b977_caseD_af;
  case 0xb1:
    goto switchD_0050b977_caseD_b1;
  case 0xb2:
    goto switchD_0050b977_caseD_b2;
  case 0xb3:
    *pbVar16 = *pbVar16 + bVar18;
    *(char *)param_3 = (char)*param_3 + cVar19;
    *(undefined4 *)((int)pbVar16 * 2) = *(undefined4 *)((int)pbVar16 * 2);
    pbVar29 = pbVar16 + -0x4dac5b07;
    bVar25 = *pbVar29;
    *pbVar29 = *pbVar29 + bVar24;
    puVar70 = &stack0xfffffffc;
    if (*pbVar29 != 0 && SCARRY1(bVar25,bVar24) == (char)*pbVar29 < '\0') goto code_r0x0050bc88;
    pbVar16[0x64e94717] = pbVar16[0x64e94717] | 0x1e;
    *pbVar16 = *pbVar16 + bVar18;
    goto code_r0x0050bd18;
  case 0xb4:
    *pbVar16 = *pbVar16 + bVar18;
    puVar83 = &stack0xfffffffc;
    goto code_r0x0050bd01;
  case 0xb5:
    puVar83 = &stack0xfffffffc;
    goto LAB_0050bd05;
  case 0xb6:
    goto switchD_0050b977_caseD_b6;
  case 0xb7:
    goto switchD_0050b977_caseD_b7;
  case 0xb8:
    pbVar20 = (byte *)CONCAT31(uVar23,cVar19 + bVar18);
    *(undefined1 **)((int)puVar109 + -0x75) = &stack0xffffffe0 + *(int *)((int)puVar109 + -0x75);
    goto code_r0x0050bd18;
  case 0xb9:
    pbVar20 = param_6;
code_r0x0050bd18:
    puVar109 = puVar109 + 1;
    param_6 = pbVar20;
switchD_0050b977_caseD_ba:
switchD_0050b977_caseD_bb:
    puVar109 = puVar109 + 1;
    puVar86 = &stack0xfffffffc;
code_r0x0050bd36:
    puVar2 = (uint *)(puVar86 + 0x20);
    *puVar2 = *puVar2 & 0xffff;
    puVar85 = puVar86;
    if (*puVar2 == 0) goto LAB_0050bd50;
switchD_0050b977_caseD_c2:
    puVar86 = puVar85;
    while (param_6 = param_6 + -1, puVar5 = puVar86, param_6 != (byte *)0x0) {
LAB_0050bd50:
      pbVar16 = (byte *)(uint)(ushort)(*(short *)(puVar86 + 0xfffffffc) << 1);
      pbVar29 = (byte *)(uint)(byte)((byte)*param_3 ^ 0x80);
      puVar87 = puVar86;
code_r0x0050bd5d:
      bVar18 = (byte)((uint)pbVar16 >> 8);
      bVar25 = (byte)pbVar29;
      bVar114 = CARRY1(bVar25,bVar18);
      bVar113 = SCARRY1(bVar25,bVar18);
      pbVar29 = (byte *)(uint)(byte)(bVar25 + bVar18);
      puVar88 = puVar87;
code_r0x0050bd5f:
      puVar89 = puVar88;
      puVar91 = puVar88;
      if (bVar113) {
code_r0x0050bd65:
        puVar90 = puVar89;
        if (bVar114) {
switchD_0050b977_caseD_ca:
          pbVar29 = (byte *)0x80;
          puVar91 = puVar90;
        }
        else {
          pbVar29 = (byte *)0x7f;
          puVar91 = puVar89;
        }
      }
LAB_0050bd71:
      *(byte *)param_3 = (byte)pbVar29 ^ 0x80;
      param_3 = (ushort *)((int)param_3 + 1);
      uVar10 = *puVar109;
      puVar92 = puVar91;
switchD_0050b977_caseD_cd:
      puVar112 = puVar109 + 1;
      puVar109 = puVar109 + 2;
      sVar11 = (short)((uint)((int)(short)uVar10 * (int)(short)uVar30) >> 0x10) +
               (short)((uint)((int)(short)*puVar112 * (int)(short)uVar30) >> 0x10);
      puVar93 = puVar92;
code_r0x0050bd90:
      uVar10 = sVar11 >> 1;
      pbVar29 = (byte *)(uint)*(ushort *)(puVar93 + 0xfffffffc);
      puVar94 = puVar93;
switchD_0050b977_caseD_d3:
      *(ushort *)(puVar94 + 0xfffffffc) = uVar10;
      bVar25 = (byte)*param_3 ^ 0x80;
      bVar18 = (byte)((ushort)(uVar10 + (short)pbVar29) >> 8);
      bVar113 = CARRY1(bVar25,bVar18);
      bVar114 = SCARRY1(bVar25,bVar18);
      pbVar29 = (byte *)(uint)(byte)(bVar25 + bVar18);
      puVar95 = puVar94;
code_r0x0050bda6:
      bVar18 = (byte)pbVar29;
      puVar96 = puVar95;
      if (bVar114) {
switchD_0050b977_caseD_d7:
        puVar6 = puVar96;
        puVar95 = puVar96;
        if (bVar113) {
code_r0x0050bdb2:
          bVar18 = 0x80;
        }
        else {
switchD_0050b977_caseD_d9:
          puVar95 = puVar6;
          bVar18 = 0x7f;
        }
      }
      pbVar29 = (byte *)(uint)(bVar18 ^ 0x80);
      puVar97 = puVar95;
switchD_0050b977_caseD_da:
      *(byte *)param_3 = (byte)pbVar29;
      param_3 = (ushort *)((int)param_3 + 1);
      puVar86 = puVar97;
    }
switchD_0050b977_caseD_dc:
    puVar98 = puVar5;
    puVar2 = (uint *)(puVar98 + 0x20);
    *puVar2 = *puVar2 & 0xffff;
    puVar107 = puVar98;
    if (*puVar2 != 0) {
LAB_0050bdd7:
      pbVar16 = (byte *)(uint)(ushort)(*(short *)(puVar98 + 0xfffffffc) << 1);
      pbVar29 = (byte *)(uint)(byte)((byte)*param_3 ^ 0x80);
code_r0x0050bde4:
      bVar18 = (byte)((uint)pbVar16 >> 8);
      bVar25 = (byte)pbVar29;
      bVar114 = CARRY1(bVar25,bVar18);
      bVar113 = SCARRY1(bVar25,bVar18);
      pbVar29 = (byte *)(uint)(byte)(bVar25 + bVar18);
      puVar99 = puVar98;
code_r0x0050bde6:
      puVar100 = puVar99;
      puVar102 = puVar99;
      if (bVar113) {
code_r0x0050bdec:
        puVar101 = puVar100;
        if (bVar114) {
switchD_0050b977_caseD_e5:
          pbVar29 = (byte *)0x80;
          puVar102 = puVar101;
        }
        else {
          pbVar29 = (byte *)0x7f;
          puVar102 = puVar100;
        }
      }
LAB_0050bdf8:
      *(byte *)param_3 = (byte)pbVar29 ^ 0x80;
      param_3 = (ushort *)((int)param_3 + 1);
      bVar25 = *(byte *)param_3 ^ 0x80;
      bVar18 = (byte)((uint)pbVar16 >> 8);
      bVar113 = CARRY1(bVar25,bVar18);
      bVar114 = SCARRY1(bVar25,bVar18);
      pbVar29 = (byte *)(uint)(byte)(bVar25 + bVar18);
      puVar103 = puVar102;
code_r0x0050be05:
      bVar18 = (byte)pbVar29;
      puVar104 = puVar103;
      if (bVar114) {
switchD_0050b977_caseD_ea:
        puVar4 = puVar104;
        puVar103 = puVar104;
        if (bVar113) {
code_r0x0050be11:
          bVar18 = 0x80;
        }
        else {
switchD_0050b977_caseD_ec:
          puVar103 = puVar4;
          bVar18 = 0x7f;
        }
      }
      pbVar29 = (byte *)(uint)(bVar18 ^ 0x80);
      puVar105 = puVar103;
switchD_0050b977_caseD_ed:
      *(byte *)param_3 = (byte)pbVar29;
      param_3 = (ushort *)((int)param_3 + 1);
      puVar107 = puVar105;
    }
    break;
  case 0xba:
    goto switchD_0050b977_caseD_ba;
  case 0xbb:
    goto switchD_0050b977_caseD_bb;
  case 0xbc:
    sVar11 = CONCAT11(cVar17 + *(byte *)((int)puVar109 + -9),bVar18);
    goto code_r0x0050bd90;
  case 0xbd:
    puVar86 = &stack0xfffffffc;
    goto code_r0x0050bd36;
  case 0xbe:
    puVar86 = &stack0xfffffffc;
    goto code_r0x0050bd36;
  case 0xbf:
    puVar86 = &stack0xfffffffd;
    goto code_r0x0050bd36;
  case 0xc0:
    goto switchD_0050b977_caseD_c0;
  case 0xc1:
    *pbVar16 = *pbVar16 + bVar18;
    puVar85 = &stack0xfffffffc;
  case 0xc2:
    goto switchD_0050b977_caseD_c2;
  case 0xc3:
    *pbVar16 = *pbVar16 + bVar18;
    puVar5 = &stack0xfffffffc;
    goto switchD_0050b977_caseD_dc;
  case 0xc4:
    *pbVar16 = *pbVar16 + bVar18;
    goto LAB_0050bd50;
  case 0xc5:
    puVar86 = &stack0xfffffffd;
    goto LAB_0050bd50;
  case 0xc6:
    *(byte **)(pbVar16 + -0x7ebcc670) = param_6 + *(int *)(pbVar16 + -0x7ebcc670);
    goto code_r0x0050bd5d;
  case 199:
    bVar114 = 0x2b < *pbVar29;
    bVar113 = SCARRY1(*pbVar29,-0x2c);
    *pbVar29 = *pbVar29 - 0x2c;
    goto code_r0x0050bd5f;
  case 200:
    bVar114 = CARRY1(*pbVar16,bVar18);
    *pbVar16 = *pbVar16 + bVar18;
    goto code_r0x0050bd65;
  case 0xc9:
    *(undefined4 *)((int)pbVar16 * 2) = *(undefined4 *)((int)pbVar16 * 2);
    pbVar20 = pbVar16 + -0x4dac5b07;
    bVar116 = SCARRY1(*pbVar20,bVar24);
    *pbVar20 = *pbVar20 + bVar24;
    bVar115 = (char)*pbVar20 < '\0';
    bVar114 = *pbVar20 == 0;
  case 0xcb:
    if (bVar114 || bVar116 != bVar115) {
      pbVar16[-0x7499b8e9] = pbVar16[-0x7499b8e9] | 6;
      puVar92 = &stack0xfffffffc;
      goto switchD_0050b977_caseD_cd;
    }
    bVar114 = 0x2b < *pbVar29;
    bVar113 = SCARRY1(*pbVar29,-0x2c);
    *pbVar29 = *pbVar29 - 0x2c;
    puVar82 = &stack0xfffffffc;
    goto code_r0x0050bcf5;
  case 0xca:
    goto switchD_0050b977_caseD_ca;
  case 0xcc:
    goto LAB_0050bd71;
  case 0xcd:
    goto switchD_0050b977_caseD_cd;
  case 0xce:
    *(uint *)((int)pbVar16 * 2) = *(uint *)((int)pbVar16 * 2) | 0x830f0000;
    *pbVar16 = *pbVar16 + bVar18;
    puVar101 = &stack0xfffffffc;
    goto switchD_0050b977_caseD_e5;
  case 0xcf:
    puVar92 = &stack0xfffffffc;
    goto switchD_0050b977_caseD_cd;
  case 0xd0:
    uVar10 = uVar10 * uVar30;
    puVar92 = &stack0xfffffffc;
    goto switchD_0050b977_caseD_cd;
  case 0xd1:
    sVar11 = uVar10 + uVar12;
    puVar93 = &stack0xfffffffc;
    goto code_r0x0050bd90;
  case 0xd2:
    *(undefined1 **)((int)puVar109 + -0x75) = &stack0xffffffe0 + *(int *)((int)puVar109 + -0x75);
    puVar94 = &stack0xfffffffc;
  case 0xd3:
    goto switchD_0050b977_caseD_d3;
  case 0xd4:
    uVar10 = uVar10 + uVar12;
    puVar94 = &stack0xfffffffc;
    goto switchD_0050b977_caseD_d3;
  case 0xd5:
    bVar113 = 0x2b < *pbVar29;
    bVar114 = SCARRY1(*pbVar29,-0x2c);
    *pbVar29 = *pbVar29 - 0x2c;
    goto code_r0x0050bda6;
  case 0xd6:
    *(uint *)((int)pbVar16 * 2) = *(uint *)((int)pbVar16 * 2) | 0x830f0000;
    *pbVar16 = *pbVar16 + bVar18;
    puVar95 = &stack0xfffffffc;
    goto code_r0x0050bdb2;
  case 0xd7:
    goto switchD_0050b977_caseD_d7;
  case 0xd8:
    pbVar29 = pbVar16 + -0x4dac5b07;
    bVar18 = *pbVar29;
    *pbVar29 = *pbVar29 + bVar24;
    if (*pbVar29 == 0 || SCARRY1(bVar18,bVar24) != (char)*pbVar29 < '\0') {
      pbVar16[0xf494717] = pbVar16[0xf494717] | 0x85;
      halt_baddata();
    }
switchD_0050b977_caseD_c0:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xd9:
    goto switchD_0050b977_caseD_d9;
  case 0xda:
    goto switchD_0050b977_caseD_da;
  case 0xdb:
    *(int *)pbVar16 = *(int *)pbVar16 + 1;
    *(char *)param_3 = (char)*param_3 + cVar19;
  case 0xdf:
switchD_0050b977_caseD_df:
switchD_0050b977_caseD_e0:
    puVar98 = &stack0xfffffffd;
    goto LAB_0050bdd7;
  case 0xdc:
    goto switchD_0050b977_caseD_dc;
  case 0xdd:
    *pbVar16 = *pbVar16 + bVar18;
    puVar5 = &stack0xfffffffc;
    goto switchD_0050b977_caseD_dc;
  case 0xde:
    *pbVar16 = *pbVar16 + bVar18;
    goto switchD_0050b977_caseD_df;
  case 0xe0:
    goto switchD_0050b977_caseD_e0;
  case 0xe1:
    *(byte **)(pbVar16 + -0x7ebcc670) = param_6 + *(int *)(pbVar16 + -0x7ebcc670);
    goto code_r0x0050bde4;
  case 0xe2:
    bVar114 = 0x2b < *pbVar29;
    bVar113 = SCARRY1(*pbVar29,-0x2c);
    *pbVar29 = *pbVar29 - 0x2c;
    goto code_r0x0050bde6;
  case 0xe3:
    bVar114 = CARRY1(*pbVar16,bVar18);
    *pbVar16 = *pbVar16 + bVar18;
    goto code_r0x0050bdec;
  case 0xe4:
    *(undefined4 *)((int)pbVar16 * 2) = *(undefined4 *)((int)pbVar16 * 2);
    pbVar20 = pbVar16 + -0x4dac5b07;
    bVar116 = SCARRY1(*pbVar20,bVar24);
    *pbVar20 = *pbVar20 + bVar24;
    bVar115 = (char)*pbVar20 < '\0';
    bVar114 = *pbVar20 == 0;
  case 0xe6:
    puVar92 = &stack0xfffffffc;
    if (!bVar114 && bVar116 == bVar115) goto switchD_0050b977_caseD_cd;
    pbVar16[0x178a4717] = pbVar16[0x178a4717] | 0x80;
switchD_0050b977_caseD_e8:
    bVar113 = 0x2b < *pbVar29;
    bVar114 = SCARRY1(*pbVar29,-0x2c);
    *pbVar29 = *pbVar29 - 0x2c;
    goto code_r0x0050be05;
  case 0xe5:
    goto switchD_0050b977_caseD_e5;
  case 0xe7:
    goto LAB_0050bdf8;
  case 0xe8:
    goto switchD_0050b977_caseD_e8;
  case 0xe9:
    *(uint *)((int)pbVar16 * 2) = *(uint *)((int)pbVar16 * 2) | 0x830f0000;
    *pbVar16 = *pbVar16 + bVar18;
    puVar103 = &stack0xfffffffc;
    goto code_r0x0050be11;
  case 0xea:
    goto switchD_0050b977_caseD_ea;
  case 0xeb:
    pbVar20 = pbVar16 + -0x4dac5b07;
    bVar25 = *pbVar20;
    *pbVar20 = *pbVar20 + bVar24;
    puVar94 = &stack0xfffffffc;
    if (*pbVar20 != 0 && SCARRY1(bVar25,bVar24) == (char)*pbVar20 < '\0')
    goto switchD_0050b977_caseD_d3;
    pbVar16[0x54e94717] = pbVar16[0x54e94717] | 0x1d;
    *pbVar16 = *pbVar16 + bVar18;
    goto switchD_0050b977_caseD_ef;
  case 0xec:
    goto switchD_0050b977_caseD_ec;
  case 0xed:
    goto switchD_0050b977_caseD_ed;
  case 0xee:
    goto switchD_0050b977_caseD_ef;
  case 0xf0:
    goto switchD_0050b977_caseD_f0;
  case 0xf1:
    *(int *)((int)pbVar16 * 5) = (int)(&stack0xffffffe0 + *(int *)((int)pbVar16 * 5));
    goto code_r0x0050be31;
  case 0xf2:
    *(byte **)pbVar29 = pbVar16 + *(int *)pbVar29;
    param_6 = param_6 + -1;
    if (param_6 == (byte *)0x0 || *(int *)pbVar29 == 0) goto switchD_0050b977_caseD_f3;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xf3:
    goto switchD_0050b977_caseD_f3;
  case 0xf4:
    goto switchD_0050b977_caseD_f4;
  case 0xf5:
    *(char *)param_3 = (char)*param_3 + cVar19;
    *(undefined4 *)((int)pbVar16 * 2) = *(undefined4 *)((int)pbVar16 * 2);
    pbVar29 = pbVar16 + -0x4dac5b07;
    bVar25 = *pbVar29;
    *pbVar29 = *pbVar29 + bVar24;
    if (*pbVar29 != 0 && SCARRY1(bVar25,bVar24) == (char)*pbVar29 < '\0') {
      *pbVar16 = *pbVar16 + bVar18;
      puVar107 = &stack0xfffffffc;
      break;
    }
    pbVar16[0xf494717] = pbVar16[0xf494717] | 0x85;
    goto code_r0x0050be58;
  case 0xf6:
    *pbVar16 = *pbVar16 + bVar18;
    goto code_r0x0050be49;
  case 0xf7:
    goto code_r0x0050be52;
  case 0xf8:
    pbVar16[0xf494717] = pbVar16[0xf494717] | 0x85;
code_r0x0050be58:
    puVar1 = (undefined4 *)auStack_24;
    cVar17 = '\x1e';
    do {
      puVar33 = puVar33 + -1;
      puVar1 = puVar1 + -1;
      *puVar1 = *puVar33;
      cVar17 = cVar17 + -1;
      puVar107 = auStack_24;
    } while ('\0' < cVar17);
    break;
  case 0xf9:
    goto switchD_0050b977_caseD_f9;
  case 0xfa:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xfb:
    goto code_r0x0050be66;
  case 0xfc:
    goto code_r0x0050be66;
  case 0xfd:
    out(uVar12,pbVar16);
    goto code_r0x0050be66;
  case 0xfe:
    goto switchD_0050b977_caseD_fe;
  case 0xff:
    goto switchD_0050b977_caseD_ff;
  }
  *(ushort **)(puVar107 + 0x10) = param_3;
  return *(byte **)(puVar107 + 0x10);
}


