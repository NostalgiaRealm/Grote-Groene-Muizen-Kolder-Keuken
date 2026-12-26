/* Ghidra 12.1.4 generated C-like pseudocode for SMACKX24.X24.
 * Not original source. Names and types are inferred unless a header says otherwise. Not verified to compile. */

/* ==== switchD_1000:4e0c::caseD_1a @ 1000:0000 ==== 
 * signature: undefined4 __stdcall16near caseD_1a(void)
 * body: 1000:0000-1000:001f
 * note: Title:  smackx24                                                                         Format: New Executable (NE) Windows CRC:    00000000  Program Entry Point (CS:IP):   0001:08b6 Initial Stack Pointer (SS:SP): 0000:0000 Auto Data Segment Index:       0002 Initial Heap Size:             2000 Initial Stack Size:            2000 Minimum Code Swap Size:        0000  Linker Version:  5.1 Target OS:       Windows Windows Version: 3.0  Program Flags:     05         Global Init         Single Data Application Flags: 82         Windows P.M. API Compatible         Library Module Other Flags:       04         Gangload Area 
 */

/* Title:  smackx24                                                                        
   Format: New Executable (NE) Windows
   CRC:    00000000
   
   Program Entry Point (CS:IP):   0001:08b6
   Initial Stack Pointer (SS:SP): 0000:0000
   Auto Data Segment Index:       0002
   Initial Heap Size:             2000
   Initial Stack Size:            2000
   Minimum Code Swap Size:        0000
   
   Linker Version:  5.1
   Target OS:       Windows
   Windows Version: 3.0
   
   Program Flags:     05
           Global Init
           Single Data
   Application Flags: 82
           Windows P.M. API Compatible
           Library Module
   Other Flags:       04
           Gangload Area
    */

undefined4 switchD_1000:4e0c::caseD_1a(void)

{
  code *pcVar1;
  int iVar2;
  char cVar3;
  int in_CX;
  char *in_BX;
  long lVar4;
  int iStack_a;
  
                    /* Segment:    1
                       Offset:     00000a30
                       Length:     5a00
                       Min Alloc:  5a00
                       Flags:      0d70
                           Code
                           Moveable
                           Preload
                           Pure (Shareable)
                        */
  *(int *)(in_BX + -0x169b) = *(int *)(in_BX + -0x169b) + in_CX;
  in_BX[0x4d64] = in_BX[0x4d64] | (byte)((uint)in_BX >> 8);
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  cVar3 = (char)DAT_1008_0164;
  *in_BX = *in_BX + cVar3;
  *in_BX = *in_BX + cVar3;
  *in_BX = *in_BX + cVar3;
  *in_BX = *in_BX + cVar3;
  iStack_a = 0xf;
  DAT_1008_130f = 0;
  iVar2 = iStack_a;
  do {
    iStack_a = iVar2;
    cVar3 = '\n';
    FUN_1000_5261();
    *(char *)(iStack_a + 0x12ff) = cVar3 + '0';
    lVar4 = FUN_1000_5261();
    iVar2 = iStack_a + -1;
  } while (lVar4 != 0);
  return CONCAT22(0x1008,iStack_a + 0x12ff);
}



/* ==== FUN_1000_0020 @ 1000:0020 ==== 
 * signature: undefined4 __cdecl16near FUN_1000_0020(void)
 * body: 1000:0020-1000:0078
 */

undefined4 __cdecl16near FUN_1000_0020(void)

{
  int iVar1;
  char cVar2;
  long lVar3;
  undefined2 local_c;
  
  local_c = 0xf;
  DAT_1008_130f = 0;
  iVar1 = local_c;
  do {
    local_c = iVar1;
    cVar2 = '\n';
    FUN_1000_5261();
    *(char *)(local_c + 0x12ff) = cVar2 + '0';
    lVar3 = FUN_1000_5261();
    iVar1 = local_c + -1;
  } while (lVar3 != 0);
  return CONCAT22(0x1008,local_c + 0x12ff);
}



/* ==== FUN_1000_0079 @ 1000:0079 ==== 
 * signature: undefined2 __stdcall16near FUN_1000_0079(uint param_1)
 * body: 1000:0079-1000:0079
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2 FUN_1000_0079(uint param_1)

{
  undefined2 uVar1;
  code *pcVar2;
  uint uVar3;
  uint in_AX;
  uint uVar4;
  undefined2 uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint in_DX;
  uint uVar9;
  uint uVar10;
  uint in_BX;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  int iVar17;
  undefined2 unaff_SS;
  char cVar18;
  bool bVar19;
  undefined4 uVar20;
  undefined1 auStack_ec [2];
  undefined2 uStack_ea;
  undefined2 uStack_e8;
  undefined2 uStack_e6;
  undefined2 uStack_e4;
  uint uStack_e2;
  undefined1 auStack_e0 [4];
  undefined4 uStack_dc;
  undefined2 uStack_d8;
  uint uStack_d2;
  char cStack_6c;
  char cStack_6b;
  uint uStack_6a;
  uint uStack_68;
  uint uStack_66;
  uint uStack_64;
  uint uStack_62;
  uint uStack_60;
  uint uStack_5e;
  int iStack_5c;
  uint uStack_58;
  int iStack_56;
  uint uStack_54;
  int iStack_50;
  undefined2 uStack_4e;
  int iStack_4c;
  undefined2 uStack_4a;
  undefined2 uStack_48;
  uint uStack_42;
  int iStack_40;
  uint *puStack_36;
  undefined2 uStack_34;
  undefined4 uStack_2e;
  uint uStack_2a;
  uint uStack_26;
  uint uStack_22;
  uint uStack_10;
  int iStack_e;
  uint uStack_a;
  
  uVar11 = in_BX;
  uVar4 = GETWINFLAGS();
  pcVar2 = (code *)swi(0x31);
  (*pcVar2)();
  if ((uVar11 & 1) == 0) {
    MESSAGEBOX(0x1010,0x2010,0x150,0x1008,0x10,0x1008);
    uVar5 = 0;
  }
  else {
    GETMODULEFILENAME(0x1010,0x80,auStack_ec,unaff_SS);
    cVar18 = '\0';
    pcVar2 = (code *)swi(0x21);
    iVar6 = (*pcVar2)();
    if ((cVar18 == '\x01') && (iVar6 == -1)) {
      uVar5 = FUN_1000_08a0();
      return uVar5;
    }
    pcVar2 = (code *)swi(0x21);
    (*pcVar2)();
    pcVar2 = (code *)swi(0x21);
    (*pcVar2)();
    pcVar2 = (code *)swi(0x21);
    (*pcVar2)();
    if ((switchD_1000:4e0c::caseD_1a == -0x4111) && (_caseD_1a == -0x2153)) {
      *(undefined2 *)&DAT_1008_0135 = 0;
    }
    else {
      *(undefined2 *)&DAT_1008_0135 = 1;
    }
    *(undefined2 *)&DAT_1008_1902 = 0;
    uStack_e6 = uStack_ea;
    pcVar2 = (code *)swi(0x21);
    (*pcVar2)();
    uVar11 = uStack_e2;
    if ((cStack_6c != 'M') || (cStack_6b != 'Q')) {
      uStack_e4 = 0x4e;
      uStack_e6 = 1;
      uStack_e8 = 0x1be;
      uVar5 = FUN_1000_08a0();
      return uVar5;
    }
    uVar15 = uStack_64 * 0x10;
    iVar6 = ((uVar15 | uStack_64 >> 0xc) ^ uVar15) + (iStack_50 + -1) * 0x10;
    pcVar2 = (code *)swi(0x21);
    (*pcVar2)();
    auStack_e0._2_2_ = uVar11;
    pcVar2 = (code *)swi(0x21);
    (*pcVar2)();
    uVar11 = uStack_dc._2_2_;
    uStack_26 = uStack_68 * 0x200;
    uStack_22 = (uStack_26 | uStack_68 >> 7) ^ uStack_26;
    if (uStack_6a != 0) {
      bVar19 = CARRY2(uStack_26,uStack_6a - 0x200);
      uStack_26 = uStack_26 + (uStack_6a - 0x200);
      uStack_22 = uStack_22 + ((0x1ff < uStack_6a) - 1) + (uint)bVar19;
    }
    uVar9 = uStack_42 + 0xf & 0xfff0;
    uVar12 = uStack_5e - uVar9;
    iVar7 = ((iStack_5c - (iStack_40 + (uint)(0xfff0 < uStack_42))) - (uint)(uStack_5e < uVar9)) +
            (uint)(0xf000 < uVar12);
    *(int *)((int)(undefined4 *)&DAT_1008_0178 + 2) = iVar7;
    uVar9 = uVar12 + 0xfff & 0xf000;
    *(uint *)&DAT_1008_0178 = uVar9;
    if ((iVar7 == 0) && (uVar9 < 0x1000)) {
      *(undefined2 *)(undefined4 *)&DAT_1008_0178 = 0x1000;
      *(undefined2 *)((int)(undefined4 *)&DAT_1008_0178 + 2) = 0;
    }
    uVar9 = uStack_62 * 0x1000;
    if (uStack_60 == 0xffff) {
      uVar12 = 0x1000;
      uVar13 = 0;
    }
    else {
      uVar12 = uStack_60 << 0xc;
      uVar13 = (uVar12 | uStack_60 >> 4) ^ uVar12;
    }
    uVar8 = ((uVar9 | uStack_62 >> 4) ^ uVar9) + uStack_22 + (uint)CARRY2(uVar9,uStack_26) + 1 +
            (uint)(0xf000 < uVar9 + uStack_26);
    uVar10 = uVar9 + uStack_26 + 0xfff & 0xf000;
    uVar9 = uStack_22 + uVar13 + (uint)CARRY2(uVar12,uStack_26) + 1 +
            (uint)(0xf000 < uVar12 + uStack_26);
    uVar12 = uVar12 + uStack_26 + 0xfff & 0xf000;
    if ((uVar9 < uVar8) || ((uVar8 == uVar9 && (uVar12 < uVar10)))) {
      uVar9 = uVar8;
      uVar12 = uVar10;
    }
    bVar19 = false;
    uVar13 = uVar9;
    uVar3 = uVar12;
    while( true ) {
      uVar16 = uVar3;
      uVar14 = uVar13;
      uStack_dc._2_2_ = 0x335;
      iVar7 = FUN_1000_1046();
      if (iVar7 != 5) break;
      if ((uVar14 == uVar8) && (uVar16 == uVar10)) {
        if (bVar19) {
          uStack_dc._0_2_ = 0x86;
          auStack_e0._2_2_ = 0x357;
          auStack_e0 = (undefined1  [4])FUN_1000_0020();
          uStack_e2 = uVar11;
          uStack_e4 = 0x5a;
          uStack_e6 = 3;
          uStack_e8 = 0x362;
          uVar5 = FUN_1000_08a0();
          return uVar5;
        }
        uStack_dc._2_2_ = 0;
        uStack_dc._0_2_ = 0;
        auStack_e0._2_2_ = 0x1010;
        auStack_e0._0_2_ = 0x37a;
        join_0x00000008_0x00000000_ = GLOBALCOMPACT();
        bVar19 = true;
        auStack_e0._0_2_ = 0x1010;
        uStack_e2 = 0x389;
        GLOBALCOMPACT();
        uVar13 = uVar9;
        uVar3 = uVar12;
      }
      else {
        uVar13 = uVar8;
        uVar3 = uVar10;
        if (uVar14 != 0) {
          uVar13 = uVar14 - 1;
          if ((uVar13 < uVar8) || ((uVar3 = uVar16, uVar13 == uVar8 && (uVar16 < uVar10)))) {
            uVar13 = uVar8;
            uVar3 = uVar10;
          }
        }
      }
    }
    *(undefined2 *)&DAT_1008_0174 = uStack_4a;
    *(undefined2 *)&DAT_1008_0176 = uStack_48;
    *(undefined2 *)0x184 = uStack_4e;
    *(int *)0x186 = iStack_4c + 1;
    uStack_dc._2_2_ = 0x3e4;
    iVar7 = FUN_1000_10a6();
    *(undefined2 *)0x184 = 0;
    *(undefined2 *)0x186 = 0;
    if (iVar7 != 0) {
      pcVar2 = (code *)swi(0x31);
      (*pcVar2)();
      uVar20 = FUN_1000_0020();
      uStack_d8 = (undefined2)uVar20;
      uStack_dc._0_2_ = 0x92;
      auStack_e0._2_2_ = 2;
      auStack_e0._0_2_ = 0x419;
      uVar5 = FUN_1000_08a0();
      return uVar5;
    }
    uVar1 = *(undefined2 *)(undefined4 *)&DAT_1008_0178;
    uVar5 = *(undefined2 *)((int)(undefined4 *)&DAT_1008_0178 + 2);
    *(undefined2 *)(undefined4 *)&DAT_1008_0160 = uVar1;
    *(undefined2 *)((int)(undefined4 *)&DAT_1008_0160 + 2) = uVar5;
    *(undefined2 *)&DAT_1008_018a = uVar5;
    uVar5 = *(undefined2 *)&DAT_1008_0164;
    *(undefined2 *)&DAT_1008_0188 = uVar1;
    *(undefined2 *)&DAT_1008_016a = uVar5;
    uStack_dc._2_2_ = 0x443;
    FUN_1000_1370();
    uVar9 = *(uint *)&DAT_1008_0188;
    uVar12 = uStack_58 + *(uint *)&DAT_1008_0188;
    iVar7 = *(int *)&DAT_1008_018a;
    *(int *)0x198 = uVar12 + 8;
    *(int *)0x19a = iStack_56 + iVar7 + (uint)CARRY2(uStack_58,uVar9) + (uint)(0xfff7 < uVar12);
    uStack_dc._2_2_ = 0x461;
    uVar20 = FUN_1000_1388();
    if ((int)uVar20 != 0) {
      uStack_dc._0_2_ = 0x110;
      auStack_e0._2_2_ = 1;
      auStack_e0._0_2_ = 0x46e;
      uVar5 = FUN_1000_08a0();
      return uVar5;
    }
    uStack_a = uStack_26 + uStack_64 * -0x10;
    iVar17 = (uStack_22 - iVar6) - (uint)(uStack_26 < uVar15);
    pcVar2 = (code *)swi(0x21);
    (*pcVar2)();
    iVar7 = FUN_1000_0d3e();
    if (iVar7 != 0) {
      uStack_d8 = 0xac;
      uStack_dc._2_2_ = 0x4c0;
      uVar20 = FUN_1000_0020();
      auStack_e0._2_2_ = uVar11;
      auStack_e0._0_2_ = 0xa4;
      uStack_e2 = 3;
      uStack_e4 = 0x4cb;
      uStack_dc = uVar20;
      uVar5 = FUN_1000_08a0();
      return uVar5;
    }
    uStack_10 = *(uint *)&DAT_1008_0188;
    iStack_e = *(int *)&DAT_1008_018a;
    uStack_2e = (uint *)CONCAT22(uStack_34,puStack_36);
    if (uStack_a != 0 || iVar17 != 0) {
      do {
        if ((iVar17 != 0) || (uVar11 = uStack_a, 0x7fff < uStack_a)) {
          uVar11 = 0x8000;
        }
        pcVar2 = (code *)swi(0x21);
        uVar9 = (*pcVar2)();
        if (uVar9 != uVar11) {
          uStack_d8 = 0x52f;
          uVar5 = FUN_1000_08a0();
          return uVar5;
        }
        bVar19 = uStack_a < uVar11;
        uStack_a = uStack_a - uVar11;
        iVar17 = iVar17 - (uint)bVar19;
        bVar19 = CARRY2(uStack_10,uVar11);
        uStack_10 = uStack_10 + uVar11;
        iStack_e = iStack_e + (uint)bVar19;
        pcVar2 = (code *)swi(0x31);
        (*pcVar2)();
      } while ((iVar17 != 0) || (uVar11 = uStack_d2, uStack_a != 0));
    }
    *(uint *)&DAT_1008_0194 = uStack_10;
    *(int *)((int)(undefined4 *)&DAT_1008_0194 + 2) = iStack_e;
    pcVar2 = (code *)swi(0x31);
    (*pcVar2)();
    uStack_2a = uStack_66 * 4;
    iVar6 = (uint)CARRY2(uStack_66,uStack_66) * 2 + (uint)CARRY2(uStack_66 * 2,uStack_66 * 2) +
            (iVar6 - (uint)(uVar15 < uStack_54) & 0xfffc);
    if (uStack_2a != 0 || iVar6 != 0) {
      pcVar2 = (code *)swi(0x21);
      (*pcVar2)();
      if ((*(int *)((int)(undefined4 *)&DAT_1008_0178 + 2) == 0) &&
         (*(uint *)&DAT_1008_0178 < 0x8000)) {
        uVar15 = *(uint *)&DAT_1008_0178;
      }
      else {
        uVar15 = 0x8000;
      }
      for (; (iVar6 != 0 || (uStack_2a != 0)); uStack_2a = uStack_2a - uVar15) {
        if ((iVar6 == 0) && (uStack_2a < uVar15)) {
          uVar15 = uStack_2a;
        }
        pcVar2 = (code *)swi(0x21);
        uVar9 = (*pcVar2)();
        if (uVar9 != uVar15) {
          uStack_d8 = 0x629;
          uVar5 = FUN_1000_08a0();
          return uVar5;
        }
        FUN_1000_07e6();
        iVar6 = iVar6 - (uint)(uStack_2a < uVar15);
      }
    }
    pcVar2 = (code *)swi(0x21);
    (*pcVar2)();
    FUN_1000_52ef();
    puStack_36[0x20] = 0x33f;
    puStack_36[0x24] = 0xffff;
    pcVar2 = (code *)swi(0x31);
    (*pcVar2)();
    puStack_36[6] = 0x998;
    puStack_36[7] = 0x9a8;
    puStack_36[8] = 0x9ac;
    puStack_36[9] = 0x9d8;
    puStack_36[10] = 0x9a4;
    puStack_36[0xb] = 0x9c8;
    puStack_36[0xc] = 0x9d4;
    puStack_36[0xd] = 0x16c;
    puStack_36[0xe] = 0;
    puStack_36[0x10] = 0x170;
    puStack_36[0x11] = 0;
    puStack_36[0x13] = 0x1a0;
    puStack_36[0x14] = 0;
    puStack_36[0x16] = 0x18c;
    puStack_36[0x17] = 0;
    puStack_36[0x19] = 400;
    puStack_36[0x1a] = 0;
    puStack_36[0x1c] = 0x1d16;
    *uStack_2e = in_BX;
    puStack_36[0xf] = uVar11;
    puStack_36[0x12] = uVar11;
    puStack_36[0x15] = uVar11;
    puStack_36[0x18] = uVar11;
    puStack_36[0x1b] = uVar11;
    puStack_36[0x1d] = 0x1010;
    puStack_36[1] = in_DX;
    puStack_36[2] = in_BX;
    puStack_36[3] = in_AX;
    puStack_36[4] = param_1;
    puStack_36[5] = *(uint *)0x12c;
    uVar15 = 0;
    if (*(int *)0x1cc != 0) {
      iVar6 = 0;
      do {
        puStack_36[0x20] = *(uint *)(iVar6 + 0x1aa);
        uVar9 = *(uint *)(iVar6 + 0x1a8);
        puStack_36[0x1f] = 0;
        uVar15 = uVar15 + 1;
        puStack_36[0x1e] = uVar9;
        puStack_36 = puStack_36 + 3;
        iVar6 = iVar6 + 4;
      } while (uVar15 < *(uint *)0x1cc);
    }
    FUN_1000_0ed2();
    if ((uVar4 & 0x400) == 0) {
      *(undefined2 *)&DAT_1008_1900 = 0;
    }
    else {
      *(undefined2 *)&DAT_1008_1900 = 1;
    }
    pcVar2 = (code *)swi(0x2f);
    iVar6 = (*pcVar2)();
    if (iVar6 == 0x666) {
      *(undefined2 *)&DAT_1008_1904 = 1;
      if (*(int *)&DAT_1008_1900 == 0) {
        pcVar2 = (code *)swi(0x2f);
        (*pcVar2)();
        pcVar2 = (code *)swi(0x2f);
        (*pcVar2)();
      }
    }
    else {
      *(undefined2 *)&DAT_1008_1904 = 0;
    }
    uVar5 = 1;
  }
  return uVar5;
}



/* ==== FUN_1000_007a @ 1000:007a ==== 
 * signature: undefined2 __stdcall16near FUN_1000_007a(uint param_1)
 * body: 1000:007a-1000:07e4
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2 FUN_1000_007a(uint param_1)

{
  undefined2 uVar1;
  code *pcVar2;
  uint uVar3;
  uint in_AX;
  uint uVar4;
  undefined2 uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint in_DX;
  uint uVar9;
  uint uVar10;
  uint in_BX;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  int iVar17;
  undefined2 unaff_SS;
  char cVar18;
  bool bVar19;
  undefined4 uVar20;
  undefined1 local_ec [2];
  undefined2 uStack_ea;
  undefined2 uStack_e8;
  undefined2 uStack_e6;
  undefined2 uStack_e4;
  uint uStack_e2;
  undefined1 auStack_e0 [4];
  undefined4 uStack_dc;
  undefined2 uStack_d8;
  uint uStack_d2;
  char local_6c;
  char local_6b;
  uint local_6a;
  uint local_68;
  uint local_66;
  uint local_64;
  uint local_62;
  uint local_60;
  uint local_5e;
  int local_5c;
  uint local_58;
  int local_56;
  uint local_54;
  int local_50;
  undefined2 local_4e;
  int local_4c;
  undefined2 local_4a;
  undefined2 local_48;
  uint local_42;
  int local_40;
  uint *local_36;
  undefined2 local_34;
  undefined4 local_2e;
  uint local_2a;
  uint local_26;
  uint local_22;
  uint local_10;
  int local_e;
  uint local_a;
  
  uVar11 = in_BX;
  uVar4 = GETWINFLAGS();
  pcVar2 = (code *)swi(0x31);
  (*pcVar2)();
  if ((uVar11 & 1) == 0) {
    MESSAGEBOX(0x1010,0x2010,0x150,0x1008,0x10,0x1008);
    uVar5 = 0;
  }
  else {
    GETMODULEFILENAME(0x1010,0x80,local_ec,unaff_SS);
    cVar18 = '\0';
    pcVar2 = (code *)swi(0x21);
    iVar6 = (*pcVar2)();
    if ((cVar18 == '\x01') && (iVar6 == -1)) {
      uVar5 = FUN_1000_08a0();
      return uVar5;
    }
    pcVar2 = (code *)swi(0x21);
    (*pcVar2)();
    pcVar2 = (code *)swi(0x21);
    (*pcVar2)();
    pcVar2 = (code *)swi(0x21);
    (*pcVar2)();
    if ((switchD_1000:4e0c::caseD_1a == -0x4111) && (_caseD_1a == -0x2153)) {
      *(undefined2 *)&DAT_1008_0135 = 0;
    }
    else {
      *(undefined2 *)&DAT_1008_0135 = 1;
    }
    *(undefined2 *)&DAT_1008_1902 = 0;
    uStack_e6 = uStack_ea;
    pcVar2 = (code *)swi(0x21);
    (*pcVar2)();
    uVar11 = uStack_e2;
    if ((local_6c != 'M') || (local_6b != 'Q')) {
      uStack_e4 = 0x4e;
      uStack_e6 = 1;
      uStack_e8 = 0x1be;
      uVar5 = FUN_1000_08a0();
      return uVar5;
    }
    uVar15 = local_64 * 0x10;
    iVar6 = ((uVar15 | local_64 >> 0xc) ^ uVar15) + (local_50 + -1) * 0x10;
    pcVar2 = (code *)swi(0x21);
    (*pcVar2)();
    auStack_e0._2_2_ = uVar11;
    pcVar2 = (code *)swi(0x21);
    (*pcVar2)();
    uVar11 = uStack_dc._2_2_;
    local_26 = local_68 * 0x200;
    local_22 = (local_26 | local_68 >> 7) ^ local_26;
    if (local_6a != 0) {
      bVar19 = CARRY2(local_26,local_6a - 0x200);
      local_26 = local_26 + (local_6a - 0x200);
      local_22 = local_22 + ((0x1ff < local_6a) - 1) + (uint)bVar19;
    }
    uVar9 = local_42 + 0xf & 0xfff0;
    uVar12 = local_5e - uVar9;
    iVar7 = ((local_5c - (local_40 + (uint)(0xfff0 < local_42))) - (uint)(local_5e < uVar9)) +
            (uint)(0xf000 < uVar12);
    *(int *)((int)(undefined4 *)&DAT_1008_0178 + 2) = iVar7;
    uVar9 = uVar12 + 0xfff & 0xf000;
    *(uint *)&DAT_1008_0178 = uVar9;
    if ((iVar7 == 0) && (uVar9 < 0x1000)) {
      *(undefined2 *)(undefined4 *)&DAT_1008_0178 = 0x1000;
      *(undefined2 *)((int)(undefined4 *)&DAT_1008_0178 + 2) = 0;
    }
    uVar9 = local_62 * 0x1000;
    if (local_60 == 0xffff) {
      uVar12 = 0x1000;
      uVar13 = 0;
    }
    else {
      uVar12 = local_60 << 0xc;
      uVar13 = (uVar12 | local_60 >> 4) ^ uVar12;
    }
    uVar8 = ((uVar9 | local_62 >> 4) ^ uVar9) + local_22 + (uint)CARRY2(uVar9,local_26) + 1 +
            (uint)(0xf000 < uVar9 + local_26);
    uVar10 = uVar9 + local_26 + 0xfff & 0xf000;
    uVar9 = local_22 + uVar13 + (uint)CARRY2(uVar12,local_26) + 1 +
            (uint)(0xf000 < uVar12 + local_26);
    uVar12 = uVar12 + local_26 + 0xfff & 0xf000;
    if ((uVar9 < uVar8) || ((uVar8 == uVar9 && (uVar12 < uVar10)))) {
      uVar9 = uVar8;
      uVar12 = uVar10;
    }
    bVar19 = false;
    uVar13 = uVar9;
    uVar3 = uVar12;
    while( true ) {
      uVar16 = uVar3;
      uVar14 = uVar13;
      uStack_dc._2_2_ = 0x335;
      iVar7 = FUN_1000_1046();
      if (iVar7 != 5) break;
      if ((uVar14 == uVar8) && (uVar16 == uVar10)) {
        if (bVar19) {
          uStack_dc._0_2_ = 0x86;
          auStack_e0._2_2_ = 0x357;
          auStack_e0 = (undefined1  [4])FUN_1000_0020();
          uStack_e2 = uVar11;
          uStack_e4 = 0x5a;
          uStack_e6 = 3;
          uStack_e8 = 0x362;
          uVar5 = FUN_1000_08a0();
          return uVar5;
        }
        uStack_dc._2_2_ = 0;
        uStack_dc._0_2_ = 0;
        auStack_e0._2_2_ = 0x1010;
        auStack_e0._0_2_ = 0x37a;
        join_0x00000008_0x00000000_ = GLOBALCOMPACT();
        bVar19 = true;
        auStack_e0._0_2_ = 0x1010;
        uStack_e2 = 0x389;
        GLOBALCOMPACT();
        uVar13 = uVar9;
        uVar3 = uVar12;
      }
      else {
        uVar13 = uVar8;
        uVar3 = uVar10;
        if (uVar14 != 0) {
          uVar13 = uVar14 - 1;
          if ((uVar13 < uVar8) || ((uVar3 = uVar16, uVar13 == uVar8 && (uVar16 < uVar10)))) {
            uVar13 = uVar8;
            uVar3 = uVar10;
          }
        }
      }
    }
    *(undefined2 *)&DAT_1008_0174 = local_4a;
    *(undefined2 *)&DAT_1008_0176 = local_48;
    *(undefined2 *)0x184 = local_4e;
    *(int *)0x186 = local_4c + 1;
    uStack_dc._2_2_ = 0x3e4;
    iVar7 = FUN_1000_10a6();
    *(undefined2 *)0x184 = 0;
    *(undefined2 *)0x186 = 0;
    if (iVar7 != 0) {
      pcVar2 = (code *)swi(0x31);
      (*pcVar2)();
      uVar20 = FUN_1000_0020();
      uStack_d8 = (undefined2)uVar20;
      uStack_dc._0_2_ = 0x92;
      auStack_e0._2_2_ = 2;
      auStack_e0._0_2_ = 0x419;
      uVar5 = FUN_1000_08a0();
      return uVar5;
    }
    uVar1 = *(undefined2 *)(undefined4 *)&DAT_1008_0178;
    uVar5 = *(undefined2 *)((int)(undefined4 *)&DAT_1008_0178 + 2);
    *(undefined2 *)(undefined4 *)&DAT_1008_0160 = uVar1;
    *(undefined2 *)((int)(undefined4 *)&DAT_1008_0160 + 2) = uVar5;
    *(undefined2 *)&DAT_1008_018a = uVar5;
    uVar5 = *(undefined2 *)&DAT_1008_0164;
    *(undefined2 *)&DAT_1008_0188 = uVar1;
    *(undefined2 *)&DAT_1008_016a = uVar5;
    uStack_dc._2_2_ = 0x443;
    FUN_1000_1370();
    uVar9 = *(uint *)&DAT_1008_0188;
    uVar12 = local_58 + *(uint *)&DAT_1008_0188;
    iVar7 = *(int *)&DAT_1008_018a;
    *(int *)0x198 = uVar12 + 8;
    *(int *)0x19a = local_56 + iVar7 + (uint)CARRY2(local_58,uVar9) + (uint)(0xfff7 < uVar12);
    uStack_dc._2_2_ = 0x461;
    uVar20 = FUN_1000_1388();
    if ((int)uVar20 != 0) {
      uStack_dc._0_2_ = 0x110;
      auStack_e0._2_2_ = 1;
      auStack_e0._0_2_ = 0x46e;
      uVar5 = FUN_1000_08a0();
      return uVar5;
    }
    local_a = local_26 + local_64 * -0x10;
    iVar17 = (local_22 - iVar6) - (uint)(local_26 < uVar15);
    pcVar2 = (code *)swi(0x21);
    (*pcVar2)();
    iVar7 = FUN_1000_0d3e();
    if (iVar7 != 0) {
      uStack_d8 = 0xac;
      uStack_dc._2_2_ = 0x4c0;
      uVar20 = FUN_1000_0020();
      auStack_e0._2_2_ = uVar11;
      auStack_e0._0_2_ = 0xa4;
      uStack_e2 = 3;
      uStack_e4 = 0x4cb;
      uStack_dc = uVar20;
      uVar5 = FUN_1000_08a0();
      return uVar5;
    }
    local_10 = *(uint *)&DAT_1008_0188;
    local_e = *(int *)&DAT_1008_018a;
    local_2e = (uint *)CONCAT22(local_34,local_36);
    if (local_a != 0 || iVar17 != 0) {
      do {
        if ((iVar17 != 0) || (uVar11 = local_a, 0x7fff < local_a)) {
          uVar11 = 0x8000;
        }
        pcVar2 = (code *)swi(0x21);
        uVar9 = (*pcVar2)();
        if (uVar9 != uVar11) {
          uStack_d8 = 0x52f;
          uVar5 = FUN_1000_08a0();
          return uVar5;
        }
        bVar19 = local_a < uVar11;
        local_a = local_a - uVar11;
        iVar17 = iVar17 - (uint)bVar19;
        bVar19 = CARRY2(local_10,uVar11);
        local_10 = local_10 + uVar11;
        local_e = local_e + (uint)bVar19;
        pcVar2 = (code *)swi(0x31);
        (*pcVar2)();
      } while ((iVar17 != 0) || (uVar11 = uStack_d2, local_a != 0));
    }
    *(uint *)&DAT_1008_0194 = local_10;
    *(int *)((int)(undefined4 *)&DAT_1008_0194 + 2) = local_e;
    pcVar2 = (code *)swi(0x31);
    (*pcVar2)();
    local_2a = local_66 * 4;
    iVar6 = (uint)CARRY2(local_66,local_66) * 2 + (uint)CARRY2(local_66 * 2,local_66 * 2) +
            (iVar6 - (uint)(uVar15 < local_54) & 0xfffc);
    if (local_2a != 0 || iVar6 != 0) {
      pcVar2 = (code *)swi(0x21);
      (*pcVar2)();
      if ((*(int *)((int)(undefined4 *)&DAT_1008_0178 + 2) == 0) &&
         (*(uint *)&DAT_1008_0178 < 0x8000)) {
        uVar15 = *(uint *)&DAT_1008_0178;
      }
      else {
        uVar15 = 0x8000;
      }
      for (; (iVar6 != 0 || (local_2a != 0)); local_2a = local_2a - uVar15) {
        if ((iVar6 == 0) && (local_2a < uVar15)) {
          uVar15 = local_2a;
        }
        pcVar2 = (code *)swi(0x21);
        uVar9 = (*pcVar2)();
        if (uVar9 != uVar15) {
          uStack_d8 = 0x629;
          uVar5 = FUN_1000_08a0();
          return uVar5;
        }
        FUN_1000_07e6();
        iVar6 = iVar6 - (uint)(local_2a < uVar15);
      }
    }
    pcVar2 = (code *)swi(0x21);
    (*pcVar2)();
    FUN_1000_52ef();
    local_36[0x20] = 0x33f;
    local_36[0x24] = 0xffff;
    pcVar2 = (code *)swi(0x31);
    (*pcVar2)();
    local_36[6] = 0x998;
    local_36[7] = 0x9a8;
    local_36[8] = 0x9ac;
    local_36[9] = 0x9d8;
    local_36[10] = 0x9a4;
    local_36[0xb] = 0x9c8;
    local_36[0xc] = 0x9d4;
    local_36[0xd] = 0x16c;
    local_36[0xe] = 0;
    local_36[0x10] = 0x170;
    local_36[0x11] = 0;
    local_36[0x13] = 0x1a0;
    local_36[0x14] = 0;
    local_36[0x16] = 0x18c;
    local_36[0x17] = 0;
    local_36[0x19] = 400;
    local_36[0x1a] = 0;
    local_36[0x1c] = 0x1d16;
    *local_2e = in_BX;
    local_36[0xf] = uVar11;
    local_36[0x12] = uVar11;
    local_36[0x15] = uVar11;
    local_36[0x18] = uVar11;
    local_36[0x1b] = uVar11;
    local_36[0x1d] = 0x1010;
    local_36[1] = in_DX;
    local_36[2] = in_BX;
    local_36[3] = in_AX;
    local_36[4] = param_1;
    local_36[5] = *(uint *)0x12c;
    uVar15 = 0;
    if (*(int *)0x1cc != 0) {
      iVar6 = 0;
      do {
        local_36[0x20] = *(uint *)(iVar6 + 0x1aa);
        uVar9 = *(uint *)(iVar6 + 0x1a8);
        local_36[0x1f] = 0;
        uVar15 = uVar15 + 1;
        local_36[0x1e] = uVar9;
        local_36 = local_36 + 3;
        iVar6 = iVar6 + 4;
      } while (uVar15 < *(uint *)0x1cc);
    }
    FUN_1000_0ed2();
    if ((uVar4 & 0x400) == 0) {
      *(undefined2 *)&DAT_1008_1900 = 0;
    }
    else {
      *(undefined2 *)&DAT_1008_1900 = 1;
    }
    pcVar2 = (code *)swi(0x2f);
    iVar6 = (*pcVar2)();
    if (iVar6 == 0x666) {
      *(undefined2 *)&DAT_1008_1904 = 1;
      if (*(int *)&DAT_1008_1900 == 0) {
        pcVar2 = (code *)swi(0x2f);
        (*pcVar2)();
        pcVar2 = (code *)swi(0x2f);
        (*pcVar2)();
      }
    }
    else {
      *(undefined2 *)&DAT_1008_1904 = 0;
    }
    uVar5 = 1;
  }
  return uVar5;
}



/* ==== FUN_1000_07e5 @ 1000:07e5 ==== 
 * signature: undefined __stdcall16near FUN_1000_07e5(void)
 * body: 1000:07e5-1000:07e5
 */

void FUN_1000_07e5(void)

{
  uint *in_AX;
  long *plVar1;
  undefined2 in_DX;
  int iVar2;
  long *plVar3;
  uint in_BX;
  uint uStack_c;
  
  uStack_c = 0;
  if (in_BX != 0) {
    do {
      plVar1 = (long *)(*in_AX + DAT_1008_0188);
      iVar2 = (in_AX[1] & 0x7fff) + DAT_1008_018a + (uint)CARRY2(*in_AX,DAT_1008_0188);
      if ((*(byte *)((int)in_AX + 3) & 0x80) == 0) {
        plVar3 = (long *)CONCAT22(iVar2,plVar1);
        *(uint *)plVar3 = (int)*plVar3 + DAT_1008_0188;
      }
      else {
        plVar3 = (long *)CONCAT22(iVar2,plVar1);
        *plVar3 = *plVar3 + CONCAT22(DAT_1008_018a,DAT_1008_0188);
      }
      uStack_c = uStack_c + 1;
      in_AX = in_AX + 2;
    } while (uStack_c < in_BX);
  }
  return;
}



/* ==== FUN_1000_07e6 @ 1000:07e6 ==== 
 * signature: undefined __cdecl16near FUN_1000_07e6(void)
 * body: 1000:07e6-1000:0861
 */

void __cdecl16near FUN_1000_07e6(void)

{
  uint *in_AX;
  long *plVar1;
  undefined2 in_DX;
  int iVar2;
  long *plVar3;
  uint in_BX;
  uint local_c;
  
  local_c = 0;
  if (in_BX != 0) {
    do {
      plVar1 = (long *)(*in_AX + DAT_1008_0188);
      iVar2 = (in_AX[1] & 0x7fff) + DAT_1008_018a + (uint)CARRY2(*in_AX,DAT_1008_0188);
      if ((*(byte *)((int)in_AX + 3) & 0x80) == 0) {
        plVar3 = (long *)CONCAT22(iVar2,plVar1);
        *(uint *)plVar3 = (int)*plVar3 + DAT_1008_0188;
      }
      else {
        plVar3 = (long *)CONCAT22(iVar2,plVar1);
        *plVar3 = *plVar3 + CONCAT22(DAT_1008_018a,DAT_1008_0188);
      }
      local_c = local_c + 1;
      in_AX = in_AX + 2;
    } while (local_c < in_BX);
  }
  return;
}



/* ==== FUN_1000_0862 @ 1000:0862 ==== 
 * signature: undefined __cdecl16near FUN_1000_0862(void)
 * body: 1000:0862-1000:089f
 */

void __cdecl16near FUN_1000_0862(void)

{
  code *pcVar1;
  
  FUN_1000_147e();
  FUN_1000_14b0();
  FUN_1000_50f2();
  FUN_1000_1340();
  if (DAT_1008_0164 != 0) {
    FUN_1000_117e();
  }
  if ((DAT_1008_1904 != 0) && (DAT_1008_1900 == 0)) {
    pcVar1 = (code *)swi(0x2f);
    (*pcVar1)();
    pcVar1 = (code *)swi(0x2f);
    (*pcVar1)();
  }
  return;
}



/* ==== FUN_1000_08a0 @ 1000:08a0 ==== 
 * signature: undefined2 __cdecl16near FUN_1000_08a0(void)
 * body: 1000:08a0-1000:08b5
 */

undefined2 __cdecl16near FUN_1000_08a0(void)

{
  if (DAT_1008_0121 == '\0') {
    DAT_1008_0121 = '\x01';
    FUN_1000_0862();
  }
  return 0;
}



/* ==== entry @ 1000:08b6 ==== 
 * signature: undefined __cdecl16far entry(void)
 * body: 1000:08b6-1000:08e2
 */

void __cdecl16far entry(void)

{
  int iVar1;
  int in_CX;
  undefined2 unaff_CS;
  
  if ((in_CX == 0) || (iVar1 = LOCALINIT(unaff_CS,in_CX,0), iVar1 != 0)) {
    FUN_1000_0cd0();
  }
  return;
}



/* ==== FUN_1000_08e3 @ 1000:08e3 ==== 
 * signature: undefined __cdecl16far FUN_1000_08e3(void)
 * body: 1000:08e3-1000:08ed
 */

void __cdecl16far FUN_1000_08e3(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  return;
}



/* ==== WEP @ 1000:08f0 ==== 
 * signature: undefined2 __stdcall16far WEP(void)
 * body: 1000:08f0-1000:0958
 */

/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2 __stdcall16far WEP(void)

{
  ulong uVar1;
  undefined2 uVar2;
  undefined4 in_EDX;
  int iVar3;
  long lVar4;
  int unaff_BP;
  undefined2 unaff_SS;
  undefined2 uStack_4;
  int iStack_2;
  
  uVar2 = DAT_1008_0166;
  iStack_2 = unaff_BP + 1;
  uStack_4 = 0x1008;
  if (DAT_1008_0134 == '\0') {
    DAT_1008_0134 = '\x01';
    if (DAT_1008_0190 != 0) {
      _DAT_1008_0180 = (undefined2 *)CONCAT22(unaff_SS,&uStack_4);
      iVar3 = (int)DAT_1008_0160;
      uVar1 = (ulong)DAT_1008_0160 >> 0x10;
      *(undefined4 *)(iVar3 + -4) = CONCAT22((int)((ulong)in_EDX >> 0x10),DAT_1008_019c);
      *(long *)(iVar3 + -8) = DAT_1008_0190;
      lVar4 = CONCAT22((int)uVar1,iVar3 + -0xc);
      *(undefined4 *)(iVar3 + -0xc) = _DAT_1008_0180;
      *(undefined2 *)(lVar4 + -4) = 0x1000;
      *(undefined4 *)(lVar4 + -8) = 0x10000943;
      (*(code *)(lVar4 + 4))();
    }
    FUN_1000_08a0();
  }
  return 1;
}



/* ==== DLL1 @ 1000:0959 ==== 
 * signature: undefined __stdcall16near DLL1(void)
 * body: 1000:0959-1000:0b54
 */

/* WARNING: Unable to track spacebase fully for stack */

void DLL1(void)

{
  int iVar1;
  int unaff_BP;
  undefined2 unaff_SS;
  undefined2 uStack0002;
  undefined2 uStack0004;
  undefined2 uStack0006;
  undefined2 uStack0008;
  undefined2 uStack000a;
  undefined2 uStack000c;
  undefined2 uStack000e;
  undefined2 uStack0010;
  undefined2 uStack0012;
  undefined2 uStack0014;
  undefined2 uStack0016;
  undefined2 uStack0018;
  undefined2 uStack001a;
  undefined2 uStack001c;
  undefined2 uStack001e;
  undefined2 uStack0020;
  undefined2 uStack0022;
  undefined2 uStack0024;
  undefined2 uStack0026;
  undefined2 uStack0028;
  undefined2 uStack002a;
  undefined2 uStack002c;
  undefined2 uStack002e;
  undefined2 uStack0030;
  undefined2 uStack0032;
  undefined2 uStack0034;
  undefined2 uStack0036;
  undefined2 uStack0038;
  undefined2 uStack003a;
  undefined2 uStack003c;
  undefined2 uStack003e;
  undefined2 uStack0040;
  undefined2 uStack0042;
  undefined2 uStack0044;
  undefined2 uStack0046;
  undefined2 uStack0048;
  undefined2 uStack004a;
  undefined2 uStack004c;
  undefined2 uStack004e;
  undefined2 uStack0050;
  undefined2 uStack0052;
  undefined2 uStack0054;
  undefined2 uStack0056;
  undefined2 uStack0058;
  undefined2 uStack005a;
  undefined2 uStack005c;
  undefined2 uStack005e;
  undefined2 uStack0060;
  undefined2 uStack0062;
  undefined2 uStack0064;
  undefined2 uStack0066;
  undefined2 uStack0068;
  undefined2 uStack006a;
  undefined2 uStack006c;
  undefined2 uStack006e;
  undefined2 uStack0070;
  undefined2 uStack0072;
  undefined2 uStack0074;
  undefined2 uStack0076;
  undefined2 uStack0078;
  undefined2 uStack007a;
  undefined2 uStack007c;
  undefined2 uStack007e;
  undefined2 uStack0080;
  undefined2 uStack0082;
  undefined2 uStack0084;
  undefined2 uStack0086;
  undefined2 uStack0088;
  undefined2 uStack008a;
  undefined2 uStack008c;
  undefined2 uStack008e;
  undefined2 uStack0090;
  undefined2 uStack0092;
  undefined2 uStack0094;
  undefined2 uStack0096;
  undefined2 uStack0098;
  undefined2 uStack009a;
  undefined2 uStack009c;
  undefined2 uStack009e;
  undefined2 uStack00a0;
  undefined2 uStack00a2;
  undefined2 uStack00a4;
  undefined2 uStack00a6;
  undefined2 uStack00a8;
  undefined2 uStack00aa;
  undefined2 uStack00ac;
  undefined2 uStack00ae;
  undefined2 uStack00b0;
  undefined2 uStack00b2;
  undefined2 uStack00b4;
  undefined2 uStack00b6;
  undefined2 uStack00b8;
  undefined2 uStack00ba;
  undefined2 uStack00bc;
  undefined2 uStack00be;
  undefined2 uStack00c0;
  undefined2 uStack00c2;
  undefined2 uStack00c4;
  undefined2 uStack00c6;
  undefined2 uStack00c8;
  undefined2 uStack00ca;
  undefined2 uStack00cc;
  undefined2 uStack00ce;
  undefined2 uStack00d0;
  undefined2 uStack00d2;
  undefined2 uStack00d4;
  undefined2 uStack00d6;
  undefined2 uStack00d8;
  undefined2 uStack00da;
  undefined2 uStack00dc;
  undefined2 uStack00de;
  undefined2 uStack00e0;
  undefined2 uStack00e2;
  undefined2 uStack00e4;
  undefined2 uStack00e6;
  undefined2 uStack00e8;
  undefined2 uStack00ea;
  undefined2 uStack00ec;
  undefined2 uStack00ee;
  undefined2 uStack00f0;
  undefined2 uStack00f2;
  undefined2 uStack00f4;
  undefined2 uStack00f6;
  undefined2 uStack00f8;
  undefined2 uStack00fa;
  undefined2 uStack00fc;
  undefined2 uStack00fe;
  int iStack0100;
  undefined4 in_stack_00000102;
  
  FUN_1000_0b59();
  FUN_1000_0b59();
  uStack0002 = 0x964;
  FUN_1000_0b59();
  uStack0004 = 0x968;
  FUN_1000_0b59();
  uStack0006 = 0x96c;
  FUN_1000_0b59();
  uStack0008 = 0x970;
  FUN_1000_0b59();
  uStack000a = 0x974;
  FUN_1000_0b59();
  uStack000c = 0x978;
  FUN_1000_0b59();
  uStack000e = 0x97c;
  FUN_1000_0b59();
  uStack0010 = 0x980;
  FUN_1000_0b59();
  uStack0012 = 0x984;
  FUN_1000_0b59();
  uStack0014 = 0x988;
  FUN_1000_0b59();
  uStack0016 = 0x98c;
  FUN_1000_0b59();
  uStack0018 = 0x990;
  FUN_1000_0b59();
  uStack001a = 0x994;
  FUN_1000_0b59();
  uStack001c = 0x998;
  FUN_1000_0b59();
  uStack001e = 0x99c;
  FUN_1000_0b59();
  uStack0020 = 0x9a0;
  FUN_1000_0b59();
  uStack0022 = 0x9a4;
  FUN_1000_0b59();
  uStack0024 = 0x9a8;
  FUN_1000_0b59();
  uStack0026 = 0x9ac;
  FUN_1000_0b59();
  uStack0028 = 0x9b0;
  FUN_1000_0b59();
  uStack002a = 0x9b4;
  FUN_1000_0b59();
  uStack002c = 0x9b8;
  FUN_1000_0b59();
  uStack002e = 0x9bc;
  FUN_1000_0b59();
  uStack0030 = 0x9c0;
  FUN_1000_0b59();
  uStack0032 = 0x9c4;
  FUN_1000_0b59();
  uStack0034 = 0x9c8;
  FUN_1000_0b59();
  uStack0036 = 0x9cc;
  FUN_1000_0b59();
  uStack0038 = 0x9d0;
  FUN_1000_0b59();
  uStack003a = 0x9d4;
  FUN_1000_0b59();
  uStack003c = 0x9d8;
  FUN_1000_0b59();
  uStack003e = 0x9dc;
  FUN_1000_0b59();
  uStack0040 = 0x9e0;
  FUN_1000_0b59();
  uStack0042 = 0x9e4;
  FUN_1000_0b59();
  uStack0044 = 0x9e8;
  FUN_1000_0b59();
  uStack0046 = 0x9ec;
  FUN_1000_0b59();
  uStack0048 = 0x9f0;
  FUN_1000_0b59();
  uStack004a = 0x9f4;
  FUN_1000_0b59();
  uStack004c = 0x9f8;
  FUN_1000_0b59();
  uStack004e = 0x9fc;
  FUN_1000_0b59();
  uStack0050 = 0xa00;
  FUN_1000_0b59();
  uStack0052 = 0xa04;
  FUN_1000_0b59();
  uStack0054 = 0xa08;
  FUN_1000_0b59();
  uStack0056 = 0xa0c;
  FUN_1000_0b59();
  uStack0058 = 0xa10;
  FUN_1000_0b59();
  uStack005a = 0xa14;
  FUN_1000_0b59();
  uStack005c = 0xa18;
  FUN_1000_0b59();
  uStack005e = 0xa1c;
  FUN_1000_0b59();
  uStack0060 = 0xa20;
  FUN_1000_0b59();
  uStack0062 = 0xa24;
  FUN_1000_0b59();
  uStack0064 = 0xa28;
  FUN_1000_0b59();
  uStack0066 = 0xa2c;
  FUN_1000_0b59();
  uStack0068 = 0xa30;
  FUN_1000_0b59();
  uStack006a = 0xa34;
  FUN_1000_0b59();
  uStack006c = 0xa38;
  FUN_1000_0b59();
  uStack006e = 0xa3c;
  FUN_1000_0b59();
  uStack0070 = 0xa40;
  FUN_1000_0b59();
  uStack0072 = 0xa44;
  FUN_1000_0b59();
  uStack0074 = 0xa48;
  FUN_1000_0b59();
  uStack0076 = 0xa4c;
  FUN_1000_0b59();
  uStack0078 = 0xa50;
  FUN_1000_0b59();
  uStack007a = 0xa54;
  FUN_1000_0b59();
  uStack007c = 0xa58;
  FUN_1000_0b59();
  uStack007e = 0xa5c;
  FUN_1000_0b59();
  uStack0080 = 0xa60;
  FUN_1000_0b59();
  uStack0082 = 0xa64;
  FUN_1000_0b59();
  uStack0084 = 0xa68;
  FUN_1000_0b59();
  uStack0086 = 0xa6c;
  FUN_1000_0b59();
  uStack0088 = 0xa70;
  FUN_1000_0b59();
  uStack008a = 0xa74;
  FUN_1000_0b59();
  uStack008c = 0xa78;
  FUN_1000_0b59();
  uStack008e = 0xa7c;
  FUN_1000_0b59();
  uStack0090 = 0xa80;
  FUN_1000_0b59();
  uStack0092 = 0xa84;
  FUN_1000_0b59();
  uStack0094 = 0xa88;
  FUN_1000_0b59();
  uStack0096 = 0xa8c;
  FUN_1000_0b59();
  uStack0098 = 0xa90;
  FUN_1000_0b59();
  uStack009a = 0xa94;
  FUN_1000_0b59();
  uStack009c = 0xa98;
  FUN_1000_0b59();
  uStack009e = 0xa9c;
  FUN_1000_0b59();
  uStack00a0 = 0xaa0;
  FUN_1000_0b59();
  uStack00a2 = 0xaa4;
  FUN_1000_0b59();
  uStack00a4 = 0xaa8;
  FUN_1000_0b59();
  uStack00a6 = 0xaac;
  FUN_1000_0b59();
  uStack00a8 = 0xab0;
  FUN_1000_0b59();
  uStack00aa = 0xab4;
  FUN_1000_0b59();
  uStack00ac = 0xab8;
  FUN_1000_0b59();
  uStack00ae = 0xabc;
  FUN_1000_0b59();
  uStack00b0 = 0xac0;
  FUN_1000_0b59();
  uStack00b2 = 0xac4;
  FUN_1000_0b59();
  uStack00b4 = 0xac8;
  FUN_1000_0b59();
  uStack00b6 = 0xacc;
  FUN_1000_0b59();
  uStack00b8 = 0xad0;
  FUN_1000_0b59();
  uStack00ba = 0xad4;
  FUN_1000_0b59();
  uStack00bc = 0xad8;
  FUN_1000_0b59();
  uStack00be = 0xadc;
  FUN_1000_0b59();
  uStack00c0 = 0xae0;
  FUN_1000_0b59();
  uStack00c2 = 0xae4;
  FUN_1000_0b59();
  uStack00c4 = 0xae8;
  FUN_1000_0b59();
  uStack00c6 = 0xaec;
  FUN_1000_0b59();
  uStack00c8 = 0xaf0;
  FUN_1000_0b59();
  uStack00ca = 0xaf4;
  FUN_1000_0b59();
  uStack00cc = 0xaf8;
  FUN_1000_0b59();
  uStack00ce = 0xafc;
  FUN_1000_0b59();
  uStack00d0 = 0xb00;
  FUN_1000_0b59();
  uStack00d2 = 0xb04;
  FUN_1000_0b59();
  uStack00d4 = 0xb08;
  FUN_1000_0b59();
  uStack00d6 = 0xb0c;
  FUN_1000_0b59();
  uStack00d8 = 0xb10;
  FUN_1000_0b59();
  uStack00da = 0xb14;
  FUN_1000_0b59();
  uStack00dc = 0xb18;
  FUN_1000_0b59();
  uStack00de = 0xb1c;
  FUN_1000_0b59();
  uStack00e0 = 0xb20;
  FUN_1000_0b59();
  uStack00e2 = 0xb24;
  FUN_1000_0b59();
  uStack00e4 = 0xb28;
  FUN_1000_0b59();
  uStack00e6 = 0xb2c;
  FUN_1000_0b59();
  uStack00e8 = 0xb30;
  FUN_1000_0b59();
  uStack00ea = 0xb34;
  FUN_1000_0b59();
  uStack00ec = 0xb38;
  FUN_1000_0b59();
  uStack00ee = 0xb3c;
  FUN_1000_0b59();
  uStack00f0 = 0xb40;
  FUN_1000_0b59();
  uStack00f2 = 0xb44;
  FUN_1000_0b59();
  uStack00f4 = 0xb48;
  FUN_1000_0b59();
  uStack00f6 = 0xb4c;
  FUN_1000_0b59();
  uStack00f8 = 0xb50;
  FUN_1000_0b59();
  uStack00fa = 0xb54;
  FUN_1000_0b59();
  uStack00fc = 0xb58;
  FUN_1000_0b59();
  iStack0100 = unaff_BP + 1;
  iVar1 = (int)&stack0x0102 + 2;
  uStack00fe = 0xb6b;
  FUN_1000_0b93();
  *(undefined4 *)((int)&stack0x0102 + iVar1) = in_stack_00000102;
  return;
}



/* ==== DLL128 @ 1000:0b55 ==== 
 * signature: undefined __stdcall16near DLL128(undefined2 param_1, undefined4 param_2)
 * body: 1000:0b55-1000:0b58
 */

/* WARNING: Unable to track spacebase fully for stack */

void DLL128(undefined2 param_1,undefined4 param_2)

{
  int iVar1;
  undefined2 unaff_SS;
  
  FUN_1000_0b59();
  iVar1 = (int)&param_2 + 2;
  FUN_1000_0b93();
  *(undefined4 *)((int)&param_2 + iVar1) = param_2;
  return;
}



/* ==== FUN_1000_0b59 @ 1000:0b59 ==== 
 * signature: undefined __cdecl16far FUN_1000_0b59(void)
 * body: 1000:0b59-1000:0b73
 */

/* WARNING: Unable to track spacebase fully for stack */

void __cdecl16far FUN_1000_0b59(void)

{
  undefined1 *puVar1;
  undefined2 unaff_SS;
  undefined4 in_stack_00000002;
  
  puVar1 = &stack0x0004;
  FUN_1000_0b93();
  *(undefined4 *)(&stack0x0002 + (int)puVar1) = in_stack_00000002;
  return;
}



/* ==== WIN386LIBENTRY @ 1000:0b74 ==== 
 * signature: undefined __cdecl16far WIN386LIBENTRY(void)
 * body: 1000:0b74-1000:0b92
 */

/* WARNING: Unable to track spacebase fully for stack */

void __cdecl16far WIN386LIBENTRY(void)

{
  undefined1 *puVar1;
  undefined2 unaff_SS;
  undefined4 in_stack_00000000;
  
  puVar1 = &stack0x0004;
  FUN_1000_0b93();
  *(undefined4 *)(&stack0x0002 + (int)puVar1) = in_stack_00000000;
  return;
}



/* ==== FUN_1000_0b93 @ 1000:0b93 ==== 
 * signature: undefined __cdecl16near FUN_1000_0b93(void)
 * body: 1000:0b93-1000:0c53
 */

/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl16near FUN_1000_0b93(void)

{
  undefined2 uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  ulong uVar4;
  int in_CX;
  int iVar5;
  long in_EDX;
  int iVar6;
  undefined1 *puVar7;
  ulong *puVar8;
  undefined1 *puVar9;
  ulong *puVar10;
  int *piVar11;
  undefined2 unaff_SS;
  undefined2 uVar12;
  undefined4 uStack_c;
  
  uVar1 = DAT_1008_0166;
  DAT_1008_0180 = &uStack_c;
  uStack_c = DAT_1008_0160;
  iVar6 = (int)DAT_1008_0160;
  _DAT_1008_0182 = unaff_SS;
  *(undefined2 *)(iVar6 + -2) = 0x1008;
  puVar3 = *(undefined4 **)(in_EDX + DAT_1008_018c);
  DAT_1008_0137 = *puVar3;
  iVar5 = *(int *)(puVar3 + 1);
  piVar11 = (int *)(puVar3 + 2);
  puVar10 = (ulong *)(in_CX + *(int *)((long)puVar3 + 6));
  *(int *)(iVar6 + -4) = *(int *)((long)puVar3 + 6);
  puVar7 = (undefined1 *)(iVar6 + -4);
  if (*piVar11 == 4) {
    puVar10 = (ulong *)((int)puVar10 + -2);
    puVar7 = (undefined1 *)(iVar6 + -4);
  }
  for (; iVar5 != 0; iVar5 = iVar5 + -1) {
    if (*piVar11 == 2) {
      uVar4 = (ulong)(uint)*puVar10;
    }
    else {
      uVar4 = *puVar10;
    }
    puVar8 = (ulong *)(puVar7 + -4);
    puVar7 = puVar7 + -4;
    *puVar8 = uVar4;
    piVar11 = piVar11 + 1;
    puVar10 = (ulong *)((int)puVar10 - *piVar11);
  }
  *(undefined2 *)(puVar7 + -2) = 0x1000;
  puVar9 = puVar7 + -6;
  *(undefined4 *)(puVar7 + -6) = 0x10000c25;
  (*(code *)&DAT_1008_0137)();
  uVar12 = *(undefined2 *)(puVar9 + 2);
  uVar1 = *(undefined2 *)&DAT_1008_0182;
  puVar2 = (undefined4 *)*(int *)&DAT_1008_0180;
  *(undefined4 *)&DAT_1008_0160 = *puVar2;
  SegmentLimit(*(undefined2 *)(puVar2 + 1));
  SegmentLimit(*(undefined2 *)((int)puVar2 + 6));
  return;
}



/* ==== FUN_1000_0c54 @ 1000:0c54 ==== 
 * signature: undefined2 __cdecl16near FUN_1000_0c54(void)
 * body: 1000:0c54-1000:0cc2
 */

/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2 __cdecl16near FUN_1000_0c54(void)

{
  code *pcVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined2 extraout_var;
  int iVar4;
  undefined1 *puVar5;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  
  uVar3 = DAT_1008_0166;
  DAT_1008_013b = DAT_1008_019c;
  _DAT_1008_0180 = (undefined1 *)CONCAT22(unaff_SS,&stack0xfffa);
  iVar4 = (int)DAT_1008_0160;
  puVar5 = (undefined1 *)(iVar4 + -4);
  *(undefined4 *)(iVar4 + -4) = _DAT_1008_0180;
  uVar2 = DAT_1008_0164;
  if (DAT_1008_0135 == 1) {
    pcVar1 = (code *)swi(1);
    puVar5 = (undefined1 *)(iVar4 + -4);
    (*pcVar1)();
  }
  *(undefined2 *)(puVar5 + -2) = unaff_CS;
  *(undefined4 *)(puVar5 + -6) = 0x10000cae;
  uVar3 = (*(code *)0x198)();
  *(undefined4 *)&DAT_1008_017c = CONCAT22(extraout_var,uVar3);
  return 0;
}



/* ==== FUN_1000_0cd0 @ 1000:0cd0 ==== 
 * signature: undefined2 __stdcall16near FUN_1000_0cd0(void)
 * body: 1000:0cd0-1000:0cf0
 */

undefined2 FUN_1000_0cd0(void)

{
  int iVar1;
  undefined2 uVar2;
  
  iVar1 = FUN_1000_007a(0);
  uVar2 = 0;
  if (iVar1 != 0) {
    FUN_1000_0c54();
    uVar2 = DAT_1008_017c;
  }
  return uVar2;
}



/* ==== FUN_1000_0d00 @ 1000:0d00 ==== 
 * signature: undefined __cdecl16near FUN_1000_0d00(void)
 * body: 1000:0d00-1000:0d1d
 */

void __cdecl16near FUN_1000_0d00(void)

{
  uint in_AX;
  
  DAT_1008_18cc = DAT_1008_18cc + 1;
  ((undefined1 *)&DAT_1008_1310)[in_AX >> 6] =
       ((undefined1 *)&DAT_1008_1310)[in_AX >> 6] | *(byte *)((in_AX >> 3 & 7) + 0x13e);
  return;
}



/* ==== FUN_1000_0d1e @ 1000:0d1e ==== 
 * signature: undefined __cdecl16near FUN_1000_0d1e(void)
 * body: 1000:0d1e-1000:0d3d
 */

void __cdecl16near FUN_1000_0d1e(void)

{
  uint in_AX;
  
  DAT_1008_18cc = DAT_1008_18cc + -1;
  ((undefined1 *)&DAT_1008_1310)[in_AX >> 6] =
       ((undefined1 *)&DAT_1008_1310)[in_AX >> 6] & ~*(byte *)((in_AX >> 3 & 7) + 0x13e);
  return;
}



/* ==== FUN_1000_0d3e @ 1000:0d3e ==== 
 * signature: undefined2 __cdecl16near FUN_1000_0d3e(void)
 * body: 1000:0d3e-1000:0ed0
 */

undefined2 __cdecl16near FUN_1000_0d3e(void)

{
  code *pcVar1;
  uint in_AX;
  uint in_CX;
  int iVar2;
  uint in_DX;
  int *unaff_SI;
  int *piVar3;
  uint uVar4;
  undefined2 unaff_ES;
  bool bVar5;
  byte bVar6;
  uint local_14;
  uint local_a;
  
  uVar4 = DAT_1008_18c2;
  if (in_DX == 0 && in_AX == 0) {
    *unaff_SI = 0;
    unaff_SI[1] = 0;
  }
  else {
    if (in_CX == 1) {
      if (((in_DX < DAT_1008_18c6) || ((in_DX == DAT_1008_18c6 && (in_AX < DAT_1008_18c4)))) &&
         ((DAT_1008_18c2 < in_DX || ((in_DX == DAT_1008_18c2 && (DAT_1008_18c0 <= in_AX)))))) {
        iVar2 = DAT_1008_18c8 + in_DX;
        bVar5 = in_AX < DAT_1008_18c0;
        *unaff_SI = in_AX - DAT_1008_18c0;
        unaff_SI[1] = (iVar2 - uVar4) - (uint)bVar5;
        return 0;
      }
      if (DAT_1008_18ce < 0x30) {
        piVar3 = (int *)&DAT_1008_1710;
        uVar4 = 0;
        do {
          if ((char)piVar3[4] == '\0') {
            iVar2 = DAT_1008_0172 + in_DX + (uint)CARRY2(DAT_1008_0170,in_AX);
            if ((iVar2 != piVar3[3]) || (DAT_1008_0170 + in_AX != piVar3[2])) {
              piVar3[2] = DAT_1008_0170 + in_AX;
              piVar3[3] = iVar2;
              pcVar1 = (code *)swi(0x31);
              (*pcVar1)();
            }
            iVar2 = *piVar3;
            *unaff_SI = 0;
            unaff_SI[1] = iVar2;
            DAT_1008_18ce = DAT_1008_18ce + 1;
            *(undefined1 *)(piVar3 + 4) = 1;
            return 0;
          }
          uVar4 = uVar4 + 1;
          piVar3 = (int *)((int)piVar3 + 9);
        } while (uVar4 < 0x30);
      }
    }
    bVar6 = 0;
    local_14 = in_CX;
    if (in_CX == 0) {
      local_14 = 1;
    }
    *unaff_SI = 0;
    unaff_SI[1] = 0;
    pcVar1 = (code *)swi(0x31);
    iVar2 = (*pcVar1)();
    if ((int)-(uint)bVar6 < 0) {
      return 0x29a;
    }
    local_a = 0;
    unaff_SI[1] = iVar2;
    *unaff_SI = 0;
    if (local_14 != 0) {
      do {
        pcVar1 = (code *)swi(0x31);
        (*pcVar1)();
        pcVar1 = (code *)swi(0x31);
        (*pcVar1)();
        pcVar1 = (code *)swi(0x31);
        (*pcVar1)();
        FUN_1000_0d00();
        local_a = local_a + 1;
      } while (local_a < local_14);
    }
  }
  return 0;
}



/* ==== FUN_1000_0ed1 @ 1000:0ed1 ==== 
 * signature: undefined __stdcall16near FUN_1000_0ed1(void)
 * body: 1000:0ed1-1000:0ed1
 */

void FUN_1000_0ed1(void)

{
  code *pcVar1;
  int iVar2;
  uint in_AX;
  
  if ((in_AX != 0) && (in_AX != DAT_1008_18c8)) {
    if ((in_AX < DAT_1008_18d2) || (DAT_1008_18d0 < in_AX)) {
      FUN_1000_0d1e();
      pcVar1 = (code *)swi(0x31);
      (*pcVar1)();
    }
    else {
      iVar2 = ((in_AX - DAT_1008_18d2) / DAT_1008_18d4) * 9;
      if (((undefined1 *)&DAT_1008_1718)[iVar2] != '\0') {
        DAT_1008_18ce = DAT_1008_18ce + -1;
        ((undefined1 *)&DAT_1008_1718)[iVar2] = 0;
        return;
      }
    }
  }
  return;
}



/* ==== FUN_1000_0ed2 @ 1000:0ed2 ==== 
 * signature: undefined __cdecl16near FUN_1000_0ed2(void)
 * body: 1000:0ed2-1000:0f1e
 */

void __cdecl16near FUN_1000_0ed2(void)

{
  code *pcVar1;
  int iVar2;
  uint in_AX;
  
  if ((in_AX != 0) && (in_AX != DAT_1008_18c8)) {
    if ((in_AX < DAT_1008_18d2) || (DAT_1008_18d0 < in_AX)) {
      FUN_1000_0d1e();
      pcVar1 = (code *)swi(0x31);
      (*pcVar1)();
    }
    else {
      iVar2 = ((in_AX - DAT_1008_18d2) / DAT_1008_18d4) * 9;
      if (((undefined1 *)&DAT_1008_1718)[iVar2] != '\0') {
        DAT_1008_18ce = DAT_1008_18ce + -1;
        ((undefined1 *)&DAT_1008_1718)[iVar2] = 0;
        return;
      }
    }
  }
  return;
}



/* ==== FUN_1000_0f1f @ 1000:0f1f ==== 
 * signature: undefined __stdcall16near FUN_1000_0f1f(void)
 * body: 1000:0f1f-1000:0f1f
 */

void FUN_1000_0f1f(void)

{
  FUN_1000_0d3e();
  return;
}



/* ==== FUN_1000_0f20 @ 1000:0f20 ==== 
 * signature: undefined __stdcall16near FUN_1000_0f20(void)
 * body: 1000:0f20-1000:0f3e
 */

void FUN_1000_0f20(void)

{
  FUN_1000_0d3e();
  return;
}



/* ==== FUN_1000_0f3f @ 1000:0f3f ==== 
 * signature: undefined __stdcall16near FUN_1000_0f3f(void)
 * body: 1000:0f3f-1000:0f3f
 */

void FUN_1000_0f3f(void)

{
  code *pcVar1;
  int in_CX;
  uint uVar2;
  int in_DX;
  int in_BX;
  int iVar3;
  
  if (in_DX != 0) {
    iVar3 = in_CX + (uint)(in_BX != 0);
    uVar2 = 0;
    if (iVar3 != -1) {
      do {
        FUN_1000_0d1e();
        pcVar1 = (code *)swi(0x31);
        (*pcVar1)();
        uVar2 = uVar2 + 1;
      } while (uVar2 < iVar3 + 1U);
    }
  }
  return;
}



/* ==== FUN_1000_0f40 @ 1000:0f40 ==== 
 * signature: undefined __cdecl16near FUN_1000_0f40(void)
 * body: 1000:0f40-1000:0f6c
 */

void __cdecl16near FUN_1000_0f40(void)

{
  code *pcVar1;
  int in_CX;
  uint uVar2;
  int in_DX;
  int in_BX;
  int iVar3;
  
  if (in_DX != 0) {
    iVar3 = in_CX + (uint)(in_BX != 0);
    uVar2 = 0;
    if (iVar3 != -1) {
      do {
        FUN_1000_0d1e();
        pcVar1 = (code *)swi(0x31);
        (*pcVar1)();
        uVar2 = uVar2 + 1;
      } while (uVar2 < iVar3 + 1U);
    }
  }
  return;
}



/* ==== FUN_1000_0f6d @ 1000:0f6d ==== 
 * signature: undefined __stdcall16near FUN_1000_0f6d(void)
 * body: 1000:0f6d-1000:0f6d
 */

void FUN_1000_0f6d(void)

{
  FUN_1000_0d3e();
  return;
}



/* ==== FUN_1000_0f6e @ 1000:0f6e ==== 
 * signature: undefined __stdcall16far FUN_1000_0f6e(void)
 * body: 1000:0f6e-1000:0f8e
 */

void __stdcall16far FUN_1000_0f6e(void)

{
  FUN_1000_0d3e();
  return;
}



/* ==== FUN_1000_0f8f @ 1000:0f8f ==== 
 * signature: undefined __stdcall16near FUN_1000_0f8f(void)
 * body: 1000:0f8f-1000:0f8f
 */

void FUN_1000_0f8f(void)

{
  FUN_1000_0ed2();
  return;
}



/* ==== FUN_1000_0f90 @ 1000:0f90 ==== 
 * signature: undefined __stdcall16far FUN_1000_0f90(void)
 * body: 1000:0f90-1000:0f9c
 */

void __stdcall16far FUN_1000_0f90(void)

{
  FUN_1000_0ed2();
  return;
}



/* ==== FUN_1000_0f9d @ 1000:0f9d ==== 
 * signature: undefined __stdcall16near FUN_1000_0f9d(void)
 * body: 1000:0f9d-1000:0f9d
 */

void FUN_1000_0f9d(void)

{
  FUN_1000_0f20();
  return;
}



/* ==== FUN_1000_0f9e @ 1000:0f9e ==== 
 * signature: undefined __stdcall16far FUN_1000_0f9e(void)
 * body: 1000:0f9e-1000:0fb9
 */

void __stdcall16far FUN_1000_0f9e(void)

{
  FUN_1000_0f20();
  return;
}



/* ==== FUN_1000_0fba @ 1000:0fba ==== 
 * signature: undefined __stdcall16far FUN_1000_0fba(void)
 * body: 1000:0fba-1000:0fcf
 */

void __stdcall16far FUN_1000_0fba(void)

{
  FUN_1000_0f40();
  return;
}



/* ==== FUN_1000_0fd0 @ 1000:0fd0 ==== 
 * signature: undefined4 __stdcall16near FUN_1000_0fd0(int param_1, int param_2, int param_3, undefined2 param_4, undefined2 param_5)
 * body: 1000:0fd0-1000:1045
 */

undefined4 FUN_1000_0fd0(int param_1,int param_2,int param_3,undefined2 param_4,undefined2 param_5)

{
  code *pcVar1;
  uint uVar2;
  byte bVar3;
  
  pcVar1 = (code *)swi(0x31);
  (*pcVar1)();
  uVar2 = param_2 + -1 + (uint)(param_1 != 0);
  if ((uVar2 < 0x11) && (uVar2 != 0x10)) {
    if (param_3 == 1) {
      bVar3 = 0xbf64 < DAT_1008_1902;
    }
    else {
      bVar3 = 0xbf6c < DAT_1008_1902;
    }
  }
  else if (param_3 == 1) {
    bVar3 = 0x3f64 < DAT_1008_1902;
  }
  else {
    bVar3 = 0x3f6c < DAT_1008_1902;
  }
  pcVar1 = (code *)swi(0x31);
  (*pcVar1)();
  pcVar1 = (code *)swi(0x31);
  (*pcVar1)();
  return CONCAT22(param_5,-(uint)bVar3);
}



/* ==== FUN_1000_1046 @ 1000:1046 ==== 
 * signature: undefined2 __cdecl16near FUN_1000_1046(void)
 * body: 1000:1046-1000:10a4
 */

undefined2 __cdecl16near FUN_1000_1046(void)

{
  code *pcVar1;
  undefined2 *in_AX;
  undefined2 uVar2;
  undefined2 in_CX;
  undefined2 *in_DX;
  undefined2 in_BX;
  undefined2 unaff_SI;
  undefined2 unaff_DI;
  undefined2 unaff_ES;
  char cVar3;
  undefined2 local_e;
  undefined2 local_c;
  undefined2 local_a;
  undefined2 local_8;
  
  cVar3 = &stack0xfffa < (undefined1 *)0x8;
  pcVar1 = (code *)swi(0x31);
  (*pcVar1)(&local_e);
  *in_DX = in_BX;
  in_DX[1] = in_CX;
  in_DX[2] = unaff_DI;
  in_DX[3] = unaff_SI;
  if (cVar3 == '\0') {
    *in_AX = local_e;
    in_AX[1] = local_c;
    in_AX[2] = local_a;
    in_AX[3] = local_8;
    uVar2 = 0;
  }
  else {
    uVar2 = 5;
  }
  return uVar2;
}



/* ==== FUN_1000_10a5 @ 1000:10a5 ==== 
 * signature: undefined2 __stdcall16near FUN_1000_10a5(void)
 * body: 1000:10a5-1000:10a5
 */

/* WARNING: Removing unreachable block (ram,0x10001169) */

undefined2 FUN_1000_10a5(void)

{
  code *pcVar1;
  undefined2 in_AX;
  undefined2 uVar2;
  int in_CX;
  undefined2 in_DX;
  uint uVar3;
  int in_BX;
  byte bVar4;
  byte bVar5;
  char cVar6;
  undefined4 uVar7;
  int iVar8;
  
  bVar4 = &stack0xfffa < (char *)s_Not_running_on_a_386_DPMI_implem_1008_0010;
  pcVar1 = (code *)swi(0x31);
  iVar8 = in_BX;
  DAT_1008_18d4 = (*pcVar1)();
  pcVar1 = (code *)swi(0x31);
  uVar2 = (*pcVar1)();
  bVar5 = 0;
  if ((int)-(uint)bVar4 < 0) {
    uVar2 = 4;
  }
  else {
    DAT_1008_019c = uVar2;
    FUN_1000_0fd0(in_BX,in_CX,1,uVar2,iVar8);
    pcVar1 = (code *)swi(0x31);
    DAT_1008_016c = in_AX;
    DAT_1008_016e = in_DX;
    uVar2 = (*pcVar1)();
    if ((int)-(uint)bVar5 < 0) {
      pcVar1 = (code *)swi(0x31);
      (*pcVar1)();
      return 4;
    }
    DAT_1008_0164 = uVar2;
    uVar7 = FUN_1000_0fd0(2,in_CX,2,in_CX,uVar2);
    uVar3 = (uint)((ulong)uVar7 >> 0x10);
    cVar6 = CARRY2(uVar3,DAT_1008_18d4);
    DAT_1008_0166 = uVar3 + DAT_1008_18d4;
    FUN_1000_0fd0(2,in_CX,2,in_CX,uVar2);
    DAT_1008_18d6 = 0;
    pcVar1 = (code *)swi(0x31);
    (*pcVar1)();
    if (cVar6 == '\0') {
      DAT_1008_18d6 = 0;
    }
    uVar2 = 0;
  }
  return uVar2;
}



/* ==== FUN_1000_10a6 @ 1000:10a6 ==== 
 * signature: undefined2 __cdecl16near FUN_1000_10a6(void)
 * body: 1000:10a6-1000:117c
 */

/* WARNING: Removing unreachable block (ram,0x10001169) */

undefined2 __cdecl16near FUN_1000_10a6(void)

{
  code *pcVar1;
  undefined2 in_AX;
  undefined2 uVar2;
  int in_CX;
  undefined2 in_DX;
  uint uVar3;
  int in_BX;
  byte bVar4;
  byte bVar5;
  char cVar6;
  undefined4 uVar7;
  int iVar8;
  
  bVar4 = &stack0xfffa < (char *)s_Not_running_on_a_386_DPMI_implem_1008_0010;
  pcVar1 = (code *)swi(0x31);
  iVar8 = in_BX;
  DAT_1008_18d4 = (*pcVar1)();
  pcVar1 = (code *)swi(0x31);
  uVar2 = (*pcVar1)();
  bVar5 = 0;
  if ((int)-(uint)bVar4 < 0) {
    uVar2 = 4;
  }
  else {
    DAT_1008_019c = uVar2;
    FUN_1000_0fd0(in_BX,in_CX,1,uVar2,iVar8);
    pcVar1 = (code *)swi(0x31);
    DAT_1008_016c = in_AX;
    DAT_1008_016e = in_DX;
    uVar2 = (*pcVar1)();
    if ((int)-(uint)bVar5 < 0) {
      pcVar1 = (code *)swi(0x31);
      (*pcVar1)();
      return 4;
    }
    DAT_1008_0164 = uVar2;
    uVar7 = FUN_1000_0fd0(2,in_CX,2,in_CX,uVar2);
    uVar3 = (uint)((ulong)uVar7 >> 0x10);
    cVar6 = CARRY2(uVar3,DAT_1008_18d4);
    DAT_1008_0166 = uVar3 + DAT_1008_18d4;
    FUN_1000_0fd0(2,in_CX,2,in_CX,uVar2);
    DAT_1008_18d6 = 0;
    pcVar1 = (code *)swi(0x31);
    (*pcVar1)();
    if (cVar6 == '\0') {
      DAT_1008_18d6 = 0;
    }
    uVar2 = 0;
  }
  return uVar2;
}



/* ==== FUN_1000_117d @ 1000:117d ==== 
 * signature: int __stdcall16near FUN_1000_117d(void)
 * body: 1000:117d-1000:117d
 */

int FUN_1000_117d(void)

{
  code *pcVar1;
  byte in_CF;
  
  pcVar1 = (code *)swi(0x31);
  (*pcVar1)();
  pcVar1 = (code *)swi(0x31);
  (*pcVar1)();
  pcVar1 = (code *)swi(0x31);
  (*pcVar1)();
  pcVar1 = (code *)swi(0x31);
  (*pcVar1)();
  return -(uint)in_CF;
}



/* ==== FUN_1000_117e @ 1000:117e ==== 
 * signature: int __cdecl16near FUN_1000_117e(void)
 * body: 1000:117e-1000:11ac
 */

int __cdecl16near FUN_1000_117e(void)

{
  code *pcVar1;
  byte in_CF;
  
  pcVar1 = (code *)swi(0x31);
  (*pcVar1)();
  pcVar1 = (code *)swi(0x31);
  (*pcVar1)();
  pcVar1 = (code *)swi(0x31);
  (*pcVar1)();
  pcVar1 = (code *)swi(0x31);
  (*pcVar1)();
  return -(uint)in_CF;
}



/* ==== FUN_1000_11ad @ 1000:11ad ==== 
 * signature: undefined4 __stdcall16near FUN_1000_11ad(undefined2 param_1, int param_2, int param_3)
 * body: 1000:11ad-1000:11ad
 */

undefined4 FUN_1000_11ad(undefined2 param_1,int param_2,int param_3)

{
  code *pcVar1;
  int iVar2;
  int *piVar3;
  int *unaff_CS;
  int *piVar4;
  int *piStack_e;
  int *piStack_c;
  int iStack_a;
  int iStack_8;
  
  while( true ) {
    iVar2 = FUN_1000_1046();
    if (iVar2 != 0) {
      piStack_e = DAT_1008_0170;
      piStack_c = DAT_1008_0172;
      piVar4 = unaff_CS;
      goto LAB_1000_124a;
    }
    piVar4 = (int *)0x1010;
    piVar3 = (int *)LOCALALLOC(unaff_CS,0xe);
    if (piVar3 == (int *)0x0) break;
    *piVar3 = (int)DAT_1008_18ca;
    piVar3[1] = iStack_a;
    piVar3[2] = iStack_8;
    piVar3[3] = (int)piStack_e;
    piVar3[4] = (int)piStack_c;
    piVar3[5] = param_2;
    piVar3[6] = param_3;
    DAT_1008_18ca = piVar3;
    if (((DAT_1008_18d6 != 0) || (DAT_1008_0172 <= piStack_c && piStack_c != DAT_1008_0172)) ||
       ((unaff_CS = piVar4, piStack_c == DAT_1008_0172 && (DAT_1008_0170 <= piStack_e))))
    goto LAB_1000_124a;
  }
  pcVar1 = (code *)swi(0x31);
  (*pcVar1)();
  piStack_e = DAT_1008_0170;
  piStack_c = DAT_1008_0172;
LAB_1000_124a:
  if ((DAT_1008_18d6 == 0) && (DAT_1008_18ca != (int *)0x0)) {
    while (piVar3 = (int *)*DAT_1008_18ca, piVar3 != (int *)0x0) {
      if ((DAT_1008_0172 < (int *)piVar3[4]) ||
         (((int *)piVar3[4] == DAT_1008_0172 && (DAT_1008_0170 <= (int *)piVar3[3])))) break;
      pcVar1 = (code *)swi(0x31);
      (*pcVar1)();
      *DAT_1008_18ca = *piVar3;
      LOCALFREE(piVar4);
      piVar4 = (int *)0x1010;
      piStack_e = piVar3;
    }
    if (((int *)DAT_1008_18ca[4] < DAT_1008_0172) ||
       (((int *)DAT_1008_18ca[4] == DAT_1008_0172 && ((int *)DAT_1008_18ca[3] < DAT_1008_0170)))) {
      pcVar1 = (code *)swi(0x31);
      piStack_c = DAT_1008_18ca;
      (*pcVar1)();
      DAT_1008_18ca = (int *)*piStack_c;
      LOCALFREE();
      piStack_e = piVar4;
    }
  }
  return CONCAT22((int)piStack_c + (-(uint)(piStack_e < DAT_1008_0170) - (int)DAT_1008_0172),
                  (int)piStack_e - (int)DAT_1008_0170);
}



/* ==== FUN_1000_11ae @ 1000:11ae ==== 
 * signature: undefined4 __stdcall16far FUN_1000_11ae(int param_1, int param_2)
 * body: 1000:11ae-1000:12dc
 */

undefined4 __stdcall16far FUN_1000_11ae(int param_1,int param_2)

{
  code *pcVar1;
  int iVar2;
  int *piVar3;
  int *unaff_CS;
  int *piVar4;
  int *local_e;
  int *local_c;
  int local_a;
  int local_8;
  
  while( true ) {
    iVar2 = FUN_1000_1046();
    if (iVar2 != 0) {
      local_e = DAT_1008_0170;
      local_c = DAT_1008_0172;
      piVar4 = unaff_CS;
      goto LAB_1000_124a;
    }
    piVar4 = (int *)0x1010;
    piVar3 = (int *)LOCALALLOC(unaff_CS,0xe);
    if (piVar3 == (int *)0x0) break;
    *piVar3 = (int)DAT_1008_18ca;
    piVar3[1] = local_a;
    piVar3[2] = local_8;
    piVar3[3] = (int)local_e;
    piVar3[4] = (int)local_c;
    piVar3[5] = param_1;
    piVar3[6] = param_2;
    DAT_1008_18ca = piVar3;
    if (((DAT_1008_18d6 != 0) || (DAT_1008_0172 <= local_c && local_c != DAT_1008_0172)) ||
       ((unaff_CS = piVar4, local_c == DAT_1008_0172 && (DAT_1008_0170 <= local_e))))
    goto LAB_1000_124a;
  }
  pcVar1 = (code *)swi(0x31);
  (*pcVar1)();
  local_e = DAT_1008_0170;
  local_c = DAT_1008_0172;
LAB_1000_124a:
  if ((DAT_1008_18d6 == 0) && (DAT_1008_18ca != (int *)0x0)) {
    while (piVar3 = (int *)*DAT_1008_18ca, piVar3 != (int *)0x0) {
      if ((DAT_1008_0172 < (int *)piVar3[4]) ||
         (((int *)piVar3[4] == DAT_1008_0172 && (DAT_1008_0170 <= (int *)piVar3[3])))) break;
      pcVar1 = (code *)swi(0x31);
      (*pcVar1)();
      *DAT_1008_18ca = *piVar3;
      LOCALFREE(piVar4);
      piVar4 = (int *)0x1010;
      local_e = piVar3;
    }
    if (((int *)DAT_1008_18ca[4] < DAT_1008_0172) ||
       (((int *)DAT_1008_18ca[4] == DAT_1008_0172 && ((int *)DAT_1008_18ca[3] < DAT_1008_0170)))) {
      pcVar1 = (code *)swi(0x31);
      local_c = DAT_1008_18ca;
      (*pcVar1)();
      DAT_1008_18ca = (int *)*local_c;
      LOCALFREE();
      local_e = piVar4;
    }
  }
  return CONCAT22((int)local_c + (-(uint)(local_e < DAT_1008_0170) - (int)DAT_1008_0172),
                  (int)local_e - (int)DAT_1008_0170);
}



/* ==== FUN_1000_12dd @ 1000:12dd ==== 
 * signature: undefined2 __stdcall16near FUN_1000_12dd(undefined2 param_1, uint param_2, int param_3)
 * body: 1000:12dd-1000:12dd
 */

undefined2 FUN_1000_12dd(undefined2 param_1,uint param_2,int param_3)

{
  code *pcVar1;
  undefined2 *puVar2;
  undefined2 *puVar3;
  
  puVar2 = (undefined2 *)0x0;
  puVar3 = DAT_1008_18ca;
  while( true ) {
    if (puVar3 == (undefined2 *)0x0) {
      return 0xffff;
    }
    if ((param_3 + DAT_1008_0172 + (uint)CARRY2(param_2,DAT_1008_0170) == puVar3[4]) &&
       (param_2 + DAT_1008_0170 == puVar3[3])) break;
    puVar2 = puVar3;
    puVar3 = (undefined2 *)*puVar3;
  }
  pcVar1 = (code *)swi(0x31);
  (*pcVar1)();
  if (puVar2 == (undefined2 *)0x0) {
    DAT_1008_18ca = (undefined2 *)*puVar3;
  }
  else {
    *puVar2 = *puVar3;
  }
  LOCALFREE();
  return 0;
}



/* ==== FUN_1000_12de @ 1000:12de ==== 
 * signature: undefined2 __stdcall16far FUN_1000_12de(uint param_1, int param_2)
 * body: 1000:12de-1000:133f
 */

undefined2 __stdcall16far FUN_1000_12de(uint param_1,int param_2)

{
  code *pcVar1;
  undefined2 *puVar2;
  undefined2 *puVar3;
  
  puVar2 = (undefined2 *)0x0;
  puVar3 = DAT_1008_18ca;
  while( true ) {
    if (puVar3 == (undefined2 *)0x0) {
      return 0xffff;
    }
    if ((param_2 + DAT_1008_0172 + (uint)CARRY2(param_1,DAT_1008_0170) == puVar3[4]) &&
       (param_1 + DAT_1008_0170 == puVar3[3])) break;
    puVar2 = puVar3;
    puVar3 = (undefined2 *)*puVar3;
  }
  pcVar1 = (code *)swi(0x31);
  (*pcVar1)();
  if (puVar2 == (undefined2 *)0x0) {
    DAT_1008_18ca = (undefined2 *)*puVar3;
  }
  else {
    *puVar2 = *puVar3;
  }
  LOCALFREE();
  return 0;
}



/* ==== FUN_1000_1340 @ 1000:1340 ==== 
 * signature: undefined __cdecl16near FUN_1000_1340(void)
 * body: 1000:1340-1000:136f
 */

void __cdecl16near FUN_1000_1340(void)

{
  code *pcVar1;
  undefined2 *puVar2;
  undefined2 unaff_CS;
  
  while( true ) {
    if (DAT_1008_18ca == (undefined2 *)0x0) break;
    pcVar1 = (code *)swi(0x31);
    puVar2 = DAT_1008_18ca;
    DAT_1008_18ca = (undefined2 *)*DAT_1008_18ca;
    (*pcVar1)();
    LOCALFREE(unaff_CS,puVar2);
    unaff_CS = 0x1010;
  }
  return;
}



/* ==== FUN_1000_1370 @ 1000:1370 ==== 
 * signature: undefined __cdecl16near FUN_1000_1370(void)
 * body: 1000:1370-1000:1387
 */

void __cdecl16near FUN_1000_1370(void)

{
  code *pcVar1;
  undefined2 in_CX;
  undefined2 extraout_DX;
  
  pcVar1 = (code *)swi(0x31);
  (*pcVar1)();
  DAT_1008_0170 = extraout_DX;
  DAT_1008_0172 = in_CX;
  return;
}



/* ==== FUN_1000_1388 @ 1000:1388 ==== 
 * signature: undefined4 __cdecl16near FUN_1000_1388(void)
 * body: 1000:1388-1000:147d
 */

undefined4 __cdecl16near FUN_1000_1388(void)

{
  code *pcVar1;
  int iVar2;
  undefined2 in_DX;
  int iVar3;
  byte bVar4;
  int local_e;
  
  bVar4 = &stack0xfff4 < (undefined1 *)0x2;
  pcVar1 = (code *)swi(0x31);
  iVar2 = (*pcVar1)();
  if (-1 < (int)-(uint)bVar4) {
    local_e = 0;
    iVar3 = 0;
    DAT_1008_18d2 = iVar2;
    do {
      if (local_e < 0x30) {
        *(undefined2 *)((int)(undefined2 *)&DAT_1008_1712 + iVar3) = 0xffff;
        *(undefined2 *)((int)(undefined2 *)&DAT_1008_1714 + iVar3) = 0;
        *(undefined2 *)((int)(undefined2 *)&DAT_1008_1716 + iVar3) = 0;
        ((undefined1 *)&DAT_1008_1718)[iVar3] = 0;
        DAT_1008_18d0 = iVar2;
        *(int *)((int)(undefined2 *)&DAT_1008_1710 + iVar3) = iVar2;
      }
      local_e = local_e + 1;
      pcVar1 = (code *)swi(0x31);
      (*pcVar1)();
      iVar3 = iVar3 + 9;
      pcVar1 = (code *)swi(0x31);
      (*pcVar1)();
      iVar2 = iVar2 + DAT_1008_18d4;
    } while (local_e < 0x32);
    DAT_1008_18c8 = DAT_1008_18d0 + DAT_1008_18d4;
    DAT_1008_18c0 = 0;
    DAT_1008_0168 = DAT_1008_18c8 + DAT_1008_18d4;
    DAT_1008_18c2 = 0;
    if ((1 < DAT_1008_0160._2_2_) || ((DAT_1008_0160._2_2_ == 1 && ((int)DAT_1008_0160 != 0)))) {
      DAT_1008_18c2 = DAT_1008_0160._2_2_ - 1;
      DAT_1008_18c0 = (int)DAT_1008_0160;
    }
    DAT_1008_18c4 = (int)DAT_1008_0160;
    DAT_1008_18c6 = DAT_1008_0160._2_2_;
    pcVar1 = (code *)swi(0x31);
    (*pcVar1)();
    iVar2 = 0;
  }
  return CONCAT22(in_DX,iVar2);
}



/* ==== FUN_1000_147e @ 1000:147e ==== 
 * signature: undefined __cdecl16near FUN_1000_147e(void)
 * body: 1000:147e-1000:14af
 */

void __cdecl16near FUN_1000_147e(void)

{
  code *pcVar1;
  int iVar2;
  
  iVar2 = 0;
  do {
    if (*(int *)((int)(undefined2 *)&DAT_1008_1710 + iVar2) != 0) {
      pcVar1 = (code *)swi(0x31);
      (*pcVar1)();
    }
    iVar2 = iVar2 + 9;
  } while (iVar2 != 0x1b0);
  pcVar1 = (code *)swi(0x31);
  (*pcVar1)();
  pcVar1 = (code *)swi(0x31);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000_14b0 @ 1000:14b0 ==== 
 * signature: undefined __cdecl16near FUN_1000_14b0(void)
 * body: 1000:14b0-1000:1515
 */

void __cdecl16near FUN_1000_14b0(void)

{
  code *pcVar1;
  byte bVar2;
  byte extraout_DL;
  uint uVar3;
  int iVar4;
  int iVar5;
  
  iVar5 = 0;
  iVar4 = DAT_1008_18cc;
  do {
    if (iVar4 < 1) {
      return;
    }
    if (((undefined1 *)&DAT_1008_1310)[iVar5] != '\0') {
      bVar2 = ((undefined1 *)&DAT_1008_1310)[iVar5];
      uVar3 = (uint)bVar2;
      while (bVar2 != 0) {
        bVar2 = (byte)uVar3;
        if ((uVar3 & 1) != 0) {
          pcVar1 = (code *)swi(0x31);
          (*pcVar1)();
          iVar4 = iVar4 + -1;
          bVar2 = extraout_DL;
          if (iVar4 == 0) {
            return;
          }
        }
        uVar3 = (int)(uint)bVar2 >> 1;
        bVar2 = (byte)uVar3;
      }
    }
    iVar5 = iVar5 + 1;
  } while( true );
}



/* ==== switchD_1000:4e0c::caseD_60 @ 1000:1600 ==== 
 * signature: undefined caseD_60(void)
 * body: 1000:1600-1000:1601
 */

void switchD_1000:4e0c::caseD_60(void)

{
  return;
}



/* ==== switchD_1000:4e0c::caseD_df @ 1000:1603 ==== 
 * signature: undefined caseD_df(void)
 * body: 1000:1603-1000:1605
 */

void switchD_1000:4e0c::caseD_df(void)

{
  int in_AX;
  int *in_BX;
  byte in_CF;
  
  *in_BX = *in_BX + in_AX + (uint)in_CF;
  return;
}



/* ==== switchD_1000:4e0c::caseD_85 @ 1000:1800 ==== 
 * signature: undefined caseD_85(void)
 * body: 1000:1800-1000:1805
 */

void switchD_1000:4e0c::caseD_85(void)

{
  uint in_AX;
  int *unaff_DI;
  
  *unaff_DI = *unaff_DI + in_AX + 0xe8cb + (uint)(0x1734 < in_AX);
  return;
}



/* ==== switchD_1000:4e0c::caseD_b4 @ 1000:1877 ==== 
 * signature: undefined caseD_b4(void)
 * body: 1000:1877-1000:187d
 */

void switchD_1000:4e0c::caseD_b4(void)

{
  FUN_1000_1d16();
  return;
}



/* ==== FUN_1000_1d16 @ 1000:1d16 ==== 
 * signature: undefined2 __cdecl16far FUN_1000_1d16(void)
 * body: 1000:1d16-1000:1d68
 */

/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2 __cdecl16far FUN_1000_1d16(void)

{
  undefined2 uVar1;
  int iVar2;
  ulong uVar3;
  undefined2 uVar4;
  undefined2 extraout_var;
  byte extraout_DL;
  uint uVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined2 uVar8;
  undefined2 uStack_2;
  
  uVar1 = DAT_1008_0166;
  uStack_2 = 0x1008;
  _DAT_1008_0180 = (undefined2 *)CONCAT22(unaff_SS,&uStack_2);
  iVar6 = (int)DAT_1008_0160;
  uVar3 = (ulong)DAT_1008_0160 >> 0x10;
  *(undefined4 *)(iVar6 + -4) = _DAT_1008_0180;
  *(undefined2 *)(iVar6 + -6) = unaff_CS;
  puVar7 = (undefined4 *)CONCAT22((int)uVar3,(undefined4 *)(iVar6 + -10));
  *(undefined4 *)(iVar6 + -10) = 0x10001d49;
  uVar4 = (*(code *)0x1a0)();
  DAT_1008_0160 = puVar7 + 1;
  uVar8 = (undefined2)((ulong)*puVar7 >> 0x10);
  iVar2 = (int)*puVar7;
  uVar1 = *(undefined2 *)(iVar2 + 4);
  uVar5 = (uint)extraout_DL;
  *(undefined2 *)(iVar2 + uVar5 + 6) = *(undefined2 *)(iVar2 + 6);
  *(undefined2 *)(iVar2 + uVar5 + 4) = uVar1;
  *(undefined4 *)(iVar2 + uVar5) = CONCAT22(extraout_var,uVar4);
  return *(undefined2 *)(iVar2 + uVar5);
}



/* ==== FUN_1000_1d6a @ 1000:1d6a ==== 
 * signature: undefined2 __stdcall16near FUN_1000_1d6a(void)
 * body: 1000:1d6a-1000:1eac
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2 FUN_1000_1d6a(void)

{
  char cVar1;
  code *pcVar2;
  undefined2 uVar3;
  ulong uVar4;
  long *plVar5;
  long lVar6;
  ulong uVar7;
  int iVar8;
  undefined4 *puVar9;
  ulong *puVar10;
  ulong *puVar11;
  ulong *puVar12;
  undefined4 *puVar13;
  ulong *in_ESP;
  undefined4 *puVar15;
  ulong *puVar16;
  undefined2 unaff_BP;
  char *pcVar17;
  char *pcVar18;
  undefined2 uVar20;
  long *plVar19;
  undefined4 *in_EDI;
  ulong *puVar21;
  undefined2 unaff_CS;
  undefined2 uVar22;
  undefined1 *puVar14;
  
  uVar22 = (undefined2)((ulong)_DAT_1008_0180 >> 0x10);
  iVar8 = (int)_DAT_1008_0180;
  DAT_1008_0160 = in_ESP;
  *(undefined4 *)(iVar8 + -4) = in_ESP;
  *(undefined4 *)(iVar8 + -8) = in_ESP;
  *(undefined2 *)(iVar8 + -10) = unaff_BP;
  puVar15 = (undefined4 *)(CONCAT22((int)((ulong)in_ESP >> 0x10),iVar8 + -10) + -4);
  *puVar15 = *in_EDI;
  pcVar18 = (char *)in_EDI[1];
  puVar21 = in_EDI + 2;
  puVar9 = (undefined4 *)puVar15;
  *(undefined2 *)((int)puVar9 + -2) = 0;
  lVar6 = 1;
  if (*pcVar18 == 'c') {
    while( true ) {
      puVar16 = puVar21;
      pcVar17 = pcVar18 + 1;
      if (*pcVar17 == '\0') break;
      pcVar18 = pcVar17;
      puVar21 = puVar16 + 1;
      if (*pcVar17 == 'f') {
        puVar21 = puVar16 + 2;
      }
    }
    puVar21 = puVar16 + -1;
    *(undefined2 *)((int)puVar9 + -2) =
         (int)CONCAT31((uint3)(byte)((uint)*(undefined2 *)((int)puVar9 + -2) >> 8),99);
    lVar6 = -1;
  }
  *(long *)((int)puVar9 + -6) = lVar6;
  puVar16 = (ulong *)CONCAT22((int)((ulong)puVar15 >> 0x10),(ulong *)((int)puVar9 + -10));
  *(long *)((int)puVar9 + -10) = lVar6 << 2;
  do {
    while( true ) {
      cVar1 = *pcVar18;
      pcVar18 = pcVar18 + *(long *)(iVar8 + -0x14);
      uVar7 = *puVar21;
      puVar10 = (ulong *)puVar16;
      if (cVar1 == *(char *)(iVar8 + -0x10)) {
        uVar3 = ((undefined2 *)(iVar8 + -0xe))[1];
        pcVar2 = (code *)*(undefined2 *)(iVar8 + -0xe);
        *(undefined2 *)((int)puVar10 + -2) = unaff_CS;
        *(undefined2 *)(puVar10 + -1) = 0x1e63;
        uVar3 = (*pcVar2)();
        plVar19 = (long *)*(undefined4 *)(iVar8 + -8);
        plVar5 = (long *)*(undefined4 *)(iVar8 + -4);
        *(undefined2 *)(iVar8 + -2) = (int)uVar7;
        puVar13 = (undefined4 *)(iVar8 + -4);
        *(undefined2 *)(iVar8 + -4) = uVar3;
        for (; plVar19 != plVar5; plVar19 = plVar19 + 2) {
          if (plVar19[1] != *plVar19) {
            puVar14 = (undefined1 *)((int)puVar13 + -2);
            *(undefined2 *)((int)puVar13 + -2) = 0x1e90;
            FUN_1000_0ed2();
            puVar13 = (undefined4 *)(puVar14 + 2);
          }
        }
        _DAT_1008_0180 = (undefined4 *)CONCAT22(_DAT_1008_0182,puVar13 + 1);
        return (int)*puVar13;
      }
      puVar21 = (ulong *)((long)puVar21 + *(long *)(iVar8 + -0x18));
      uVar3 = (undefined2)((ulong)puVar16 >> 0x10);
      if (cVar1 != 'b') break;
      uVar7 = uVar7 & 0xff;
LAB_1000_1dfc:
      puVar16 = (ulong *)CONCAT22(uVar3,(ulong *)((int)puVar10 + -2));
      *(undefined2 *)((int)puVar10 + -2) = (int)uVar7;
    }
    if (cVar1 == 'w') goto LAB_1000_1dfc;
    if (cVar1 == 'f') {
      puVar16[-1] = *puVar21;
      puVar16 = puVar16 + -2;
      *puVar16 = puVar21[-1];
      puVar21 = (ulong *)((long)puVar21 + *(long *)(iVar8 + -0x18));
    }
    else if (cVar1 == 'p') {
      in_ESP = in_ESP + -2;
      DAT_1008_0160 = in_ESP;
      *(undefined4 *)(iVar8 + -8) = in_ESP;
      *in_ESP = uVar7;
      uVar4 = 0;
      if ((uVar7 != 0) && (uVar4 = uVar7 & 0xffff, (int)(uVar7 >> 0x10) != -1)) {
        *(undefined2 *)((int)puVar10 + -2) = uVar22;
        *(undefined2 *)((int)puVar10 + -2) = (char *)pcVar18;
        uVar20 = (undefined2)((ulong)pcVar18 >> 0x10);
        puVar11 = puVar10 + -2;
        *(undefined2 *)(puVar10 + -2) = 0x1e49;
        FUN_1000_0d3e();
        uVar4 = *(ulong *)((int)puVar11 + 2);
        puVar16 = (ulong *)CONCAT22(uVar3,(ulong *)((int)puVar11 + 8));
        pcVar18 = (char *)CONCAT22(uVar20,(char *)*(undefined2 *)((int)puVar11 + 6));
        in_ESP = DAT_1008_0160;
      }
      in_ESP[1] = uVar4;
      puVar12 = (ulong *)puVar16;
      puVar16 = (ulong *)CONCAT22((int)((ulong)puVar16 >> 0x10),puVar12 + -1);
      puVar12[-1] = uVar4;
    }
    else {
      puVar16 = (ulong *)CONCAT22(uVar3,puVar10 + -1);
      puVar10[-1] = uVar7;
    }
  } while( true );
}



/* ==== FUN_1000_1eb0 @ 1000:1eb0 ==== 
 * signature: undefined __stdcall16far FUN_1000_1eb0(void)
 * body: 1000:1eb0-1000:1ec5
 */

void __stdcall16far FUN_1000_1eb0(void)

{
  FUN_1000_2092();
  return;
}



/* ==== FUN_1000_1ec6 @ 1000:1ec6 ==== 
 * signature: undefined __stdcall16far FUN_1000_1ec6(undefined2 * param_1, undefined2 param_2)
 * body: 1000:1ec6-1000:1ee1
 */

void __stdcall16far FUN_1000_1ec6(undefined2 *param_1,undefined2 param_2)

{
  FUN_1000_20f4(param_1,param_2);
  return;
}



/* ==== FUN_1000_1ee2 @ 1000:1ee2 ==== 
 * signature: undefined4 __stdcall16far FUN_1000_1ee2(undefined2 * param_1, undefined2 param_2)
 * body: 1000:1ee2-1000:1efa
 */

undefined4 __stdcall16far FUN_1000_1ee2(undefined2 *param_1,undefined2 param_2)

{
  undefined4 uVar1;
  
  uVar1 = FUN_1000_222c(param_1,param_2);
  return uVar1;
}



/* ==== FUN_1000_1efb @ 1000:1efb ==== 
 * signature: undefined4 __stdcall16near FUN_1000_1efb(undefined2 param_1, undefined2 * param_2, undefined2 param_3, undefined2 * param_4, undefined2 param_5)
 * body: 1000:1efb-1000:1efb
 */

undefined4
FUN_1000_1efb(undefined2 param_1,undefined2 *param_2,undefined2 param_3,undefined2 *param_4,
             undefined2 param_5)

{
  undefined4 uVar1;
  
  uVar1 = FUN_1000_2184(param_4,param_5,param_2,param_3);
  return uVar1;
}



/* ==== FUN_1000_1efc @ 1000:1efc ==== 
 * signature: undefined4 __stdcall16far FUN_1000_1efc(undefined2 * param_1, undefined2 param_2, undefined2 * param_3, undefined2 param_4)
 * body: 1000:1efc-1000:1f1a
 */

undefined4 __stdcall16far
FUN_1000_1efc(undefined2 *param_1,undefined2 param_2,undefined2 *param_3,undefined2 param_4)

{
  undefined4 uVar1;
  
  uVar1 = FUN_1000_2184(param_3,param_4,param_1,param_2);
  return uVar1;
}



/* ==== FUN_1000_1f1b @ 1000:1f1b ==== 
 * signature: undefined __stdcall16near FUN_1000_1f1b(void)
 * body: 1000:1f1b-1000:1f1b
 */

void FUN_1000_1f1b(void)

{
  FUN_1000_2080();
  return;
}



/* ==== FUN_1000_1f1c @ 1000:1f1c ==== 
 * signature: undefined __stdcall16far FUN_1000_1f1c(void)
 * body: 1000:1f1c-1000:1f2e
 */

void __stdcall16far FUN_1000_1f1c(void)

{
  FUN_1000_2080();
  return;
}



/* ==== FUN_1000_1f2f @ 1000:1f2f ==== 
 * signature: undefined2 __stdcall16near FUN_1000_1f2f(void)
 * body: 1000:1f2f-1000:1f2f
 */

undefined2 FUN_1000_1f2f(void)

{
  return 0;
}



/* ==== FUN_1000_1f30 @ 1000:1f30 ==== 
 * signature: undefined2 __stdcall16far FUN_1000_1f30(void)
 * body: 1000:1f30-1000:1f38
 */

undefined2 __stdcall16far FUN_1000_1f30(void)

{
  return 0;
}



/* ==== FUN_1000_1f39 @ 1000:1f39 ==== 
 * signature: undefined2 __stdcall16near FUN_1000_1f39(void)
 * body: 1000:1f39-1000:1f39
 */

undefined2 FUN_1000_1f39(void)

{
  return 0;
}



/* ==== FUN_1000_1f3a @ 1000:1f3a ==== 
 * signature: undefined2 __stdcall16far FUN_1000_1f3a(void)
 * body: 1000:1f3a-1000:1f42
 */

undefined2 __stdcall16far FUN_1000_1f3a(void)

{
  return 0;
}



/* ==== FUN_1000_1f70 @ 1000:1f70 ==== 
 * signature: undefined __stdcall16far FUN_1000_1f70(undefined2 * param_1, undefined2 param_2)
 * body: 1000:1f70-1000:1f9b
 */

void __stdcall16far FUN_1000_1f70(undefined2 *param_1,undefined2 param_2)

{
  undefined2 uVar1;
  
  FUN_1000_5329((undefined2 *)&DAT_1008_18e2);
  uVar1 = DAT_1008_18e2;
  param_1[1] = 0;
  *param_1 = uVar1;
  return;
}



/* ==== FUN_1000_1f9c @ 1000:1f9c ==== 
 * signature: undefined2 __stdcall16far FUN_1000_1f9c(void)
 * body: 1000:1f9c-1000:1fc1
 */

undefined2 __stdcall16far FUN_1000_1f9c(void)

{
  undefined2 uVar1;
  
  uVar1 = FUN_1000_533a();
  FUN_1000_5368(0xe);
  return uVar1;
}



/* ==== FUN_1000_1fc2 @ 1000:1fc2 ==== 
 * signature: undefined __cdecl16far FUN_1000_1fc2(void)
 * body: 1000:1fc2-1000:1fc5
 */

void __cdecl16far FUN_1000_1fc2(void)

{
  FUN_1000_5390();
  return;
}



/* ==== FUN_1000_1fc6 @ 1000:1fc6 ==== 
 * signature: undefined4 __stdcall16far FUN_1000_1fc6(void)
 * body: 1000:1fc6-1000:1fd2
 */

undefined4 __stdcall16far FUN_1000_1fc6(void)

{
  undefined2 unaff_BP;
  undefined4 uVar1;
  
  uVar1 = FUN_1000_5393(unaff_BP);
  return uVar1;
}



/* ==== FUN_1000_1fd3 @ 1000:1fd3 ==== 
 * signature: undefined __stdcall16near FUN_1000_1fd3(void)
 * body: 1000:1fd3-1000:1fd3
 */

void FUN_1000_1fd3(void)

{
  FUN_1000_53a8();
  return;
}



/* ==== FUN_1000_1fd4 @ 1000:1fd4 ==== 
 * signature: undefined __cdecl16far FUN_1000_1fd4(void)
 * body: 1000:1fd4-1000:1fd7
 */

void __cdecl16far FUN_1000_1fd4(void)

{
  FUN_1000_53a8();
  return;
}



/* ==== FUN_1000_1fd8 @ 1000:1fd8 ==== 
 * signature: undefined __stdcall16far FUN_1000_1fd8(void)
 * body: 1000:1fd8-1000:1fea
 */

void __stdcall16far FUN_1000_1fd8(void)

{
  FUN_1000_53ab();
  return;
}



/* ==== FUN_1000_1feb @ 1000:1feb ==== 
 * signature: undefined __stdcall16near FUN_1000_1feb(void)
 * body: 1000:1feb-1000:1feb
 */

void FUN_1000_1feb(void)

{
  FUN_1000_53b6();
  return;
}



/* ==== FUN_1000_1fec @ 1000:1fec ==== 
 * signature: undefined __stdcall16far FUN_1000_1fec(void)
 * body: 1000:1fec-1000:1ffe
 */

void __stdcall16far FUN_1000_1fec(void)

{
  FUN_1000_53b6();
  return;
}



/* ==== FUN_1000_1fff @ 1000:1fff ==== 
 * signature: undefined4 __stdcall16near FUN_1000_1fff(undefined2 param_1, undefined2 * param_2, undefined2 param_3, int param_4)
 * body: 1000:1fff-1000:1fff
 */

undefined4 FUN_1000_1fff(undefined2 param_1,undefined2 *param_2,undefined2 param_3,int param_4)

{
  undefined2 uVar1;
  undefined4 uVar2;
  
  if (param_4 == 0) {
    uVar2 = FUN_1000_53be();
    uVar1 = DAT_1008_18f6;
    uVar2 = CONCAT22(DAT_1008_18f4,(int)uVar2);
    *param_2 = DAT_1008_18f4;
    param_2[1] = uVar1;
  }
  else {
    DAT_1008_18f4 = *param_2;
    DAT_1008_18f6 = param_2[1];
    uVar2 = FUN_1000_53be();
  }
  return uVar2;
}



/* ==== FUN_1000_2000 @ 1000:2000 ==== 
 * signature: undefined4 __stdcall16far FUN_1000_2000(undefined2 * param_1, undefined2 param_2, int param_3)
 * body: 1000:2000-1000:2045
 */

undefined4 __stdcall16far FUN_1000_2000(undefined2 *param_1,undefined2 param_2,int param_3)

{
  undefined2 uVar1;
  undefined4 uVar2;
  
  if (param_3 == 0) {
    uVar2 = FUN_1000_53be();
    uVar1 = DAT_1008_18f6;
    uVar2 = CONCAT22(DAT_1008_18f4,(int)uVar2);
    *param_1 = DAT_1008_18f4;
    param_1[1] = uVar1;
  }
  else {
    DAT_1008_18f4 = *param_1;
    DAT_1008_18f6 = param_1[1];
    uVar2 = FUN_1000_53be();
  }
  return uVar2;
}



/* ==== FUN_1000_2046 @ 1000:2046 ==== 
 * signature: undefined2 __cdecl16far FUN_1000_2046(void)
 * body: 1000:2046-1000:2049
 */

undefined2 __cdecl16far FUN_1000_2046(void)

{
  long lVar1;
  
  lVar1 = thunk_FUN_1000_58c0();
  return (int)lVar1;
}



/* ==== FUN_1000_204a @ 1000:204a ==== 
 * signature: undefined __stdcall16far FUN_1000_204a(uint param_1, int param_2)
 * body: 1000:204a-1000:2073
 */

void __stdcall16far FUN_1000_204a(uint param_1,int param_2)

{
  int extraout_DX;
  bool bVar1;
  
  while (param_2 != 0) {
    thunk_FUN_1000_5930();
    bVar1 = 0xfffe < param_1;
    param_1 = param_1 + 1;
    param_2 = extraout_DX + -1 + (uint)bVar1;
  }
  thunk_FUN_1000_5930();
  return;
}



/* ==== FUN_1000_2074 @ 1000:2074 ==== 
 * signature: undefined2 __cdecl16far FUN_1000_2074(void)
 * body: 1000:2074-1000:207b
 */

undefined2 __cdecl16far FUN_1000_2074(void)

{
  undefined2 *puVar1;
  
  puVar1 = (undefined2 *)FUN_1000_53ef();
  return *puVar1;
}



/* ==== FUN_1000_2080 @ 1000:2080 ==== 
 * signature: undefined __cdecl16near FUN_1000_2080(void)
 * body: 1000:2080-1000:2091
 */

void __cdecl16near FUN_1000_2080(void)

{
  FUN_1000_53f8();
  return;
}



/* ==== FUN_1000_2092 @ 1000:2092 ==== 
 * signature: undefined2 __cdecl16near FUN_1000_2092(void)
 * body: 1000:2092-1000:20f2
 */

undefined2 __cdecl16near FUN_1000_2092(void)

{
  undefined2 uVar1;
  undefined2 uVar2;
  code *pcVar3;
  int in_AX;
  undefined2 uVar4;
  undefined2 in_DX;
  undefined2 *in_BX;
  undefined2 uVar5;
  undefined2 unaff_ES;
  undefined2 unaff_SS;
  byte bVar6;
  undefined4 uVar7;
  
  uVar5 = *(undefined2 *)(in_AX + 2);
  uVar4 = *(undefined2 *)(in_AX + 4);
  uVar1 = *(undefined2 *)(in_AX + 10);
  uVar2 = *(undefined2 *)(in_AX + 8);
  bVar6 = 0;
  pcVar3 = (code *)swi(0x21);
  uVar7 = (*pcVar3)(&stack0xfffa);
  *in_BX = (int)uVar7;
  in_BX[1] = uVar5;
  in_BX[2] = uVar4;
  in_BX[3] = (int)((ulong)uVar7 >> 0x10);
  in_BX[4] = uVar2;
  in_BX[5] = uVar1;
  *(int *)(*(int *)0x1006 + 0xc) = -(uint)bVar6;
  FUN_1000_5778();
  return *(undefined2 *)*(undefined2 *)0x1006;
}



/* ==== FUN_1000_20f3 @ 1000:20f3 ==== 
 * signature: undefined2 __stdcall16near FUN_1000_20f3(undefined2 * param_1, undefined2 param_2)
 * body: 1000:20f3-1000:20f3
 */

undefined2 FUN_1000_20f3(undefined2 *param_1,undefined2 param_2)

{
  undefined2 uVar1;
  undefined2 uVar2;
  code *pcVar3;
  undefined2 in_CX;
  int in_DX;
  undefined2 *in_BX;
  undefined2 *puVar4;
  undefined2 unaff_SS;
  byte bVar5;
  
  uVar1 = *param_1;
  uVar2 = param_1[3];
  bVar5 = 0;
  pcVar3 = (code *)swi(0x21);
  (*pcVar3)(param_2);
  *in_BX = uVar1;
  in_BX[3] = uVar2;
  puVar4 = (undefined2 *)(undefined2 *)*(undefined4 *)(in_DX + -4);
  puVar4[6] = -(uint)bVar5;
  FUN_1000_5778();
  return *puVar4;
}



/* ==== FUN_1000_20f4 @ 1000:20f4 ==== 
 * signature: undefined2 __stdcall16near FUN_1000_20f4(undefined2 * param_1, undefined2 param_2)
 * body: 1000:20f4-1000:2182
 */

undefined2 FUN_1000_20f4(undefined2 *param_1,undefined2 param_2)

{
  undefined2 uVar1;
  undefined2 uVar2;
  code *pcVar3;
  undefined2 in_CX;
  int in_DX;
  undefined2 *in_BX;
  undefined2 *puVar4;
  undefined2 unaff_SS;
  byte bVar5;
  
  uVar1 = *param_1;
  uVar2 = param_1[3];
  bVar5 = 0;
  pcVar3 = (code *)swi(0x21);
  (*pcVar3)(param_2);
  *in_BX = uVar1;
  in_BX[3] = uVar2;
  puVar4 = (undefined2 *)(undefined2 *)*(undefined4 *)(in_DX + -4);
  puVar4[6] = -(uint)bVar5;
  FUN_1000_5778();
  return *puVar4;
}



/* ==== FUN_1000_2183 @ 1000:2183 ==== 
 * signature: undefined4 __stdcall16near FUN_1000_2183(undefined2 * param_1, undefined2 param_2, undefined2 * param_3, undefined2 param_4)
 * body: 1000:2183-1000:2183
 */

undefined4
FUN_1000_2183(undefined2 *param_1,undefined2 param_2,undefined2 *param_3,undefined2 param_4)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  undefined2 in_CX;
  undefined2 in_DX;
  undefined2 *in_BX;
  byte bStack_a;
  
  uVar1 = *in_BX;
  uVar2 = in_BX[1];
  uVar3 = in_BX[2];
  uVar4 = in_BX[3];
  uVar5 = in_BX[4];
  uVar6 = in_BX[5];
  uVar7 = param_3[3];
  uVar8 = *param_3;
  FUN_1000_2080();
  *param_1 = uVar1;
  param_1[1] = uVar2;
  param_1[2] = uVar3;
  param_1[3] = uVar4;
  param_1[4] = uVar5;
  param_1[5] = uVar6;
  param_1[6] = (uint)(bStack_a & 1);
  param_3[3] = uVar7;
  *param_3 = uVar8;
  return CONCAT22(in_DX,uVar1);
}



/* ==== FUN_1000_2184 @ 1000:2184 ==== 
 * signature: undefined4 __stdcall16near FUN_1000_2184(undefined2 * param_1, undefined2 param_2, undefined2 * param_3, undefined2 param_4)
 * body: 1000:2184-1000:222a
 */

undefined4
FUN_1000_2184(undefined2 *param_1,undefined2 param_2,undefined2 *param_3,undefined2 param_4)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  undefined2 in_CX;
  undefined2 in_DX;
  undefined2 *in_BX;
  byte local_a;
  
  uVar1 = *in_BX;
  uVar2 = in_BX[1];
  uVar3 = in_BX[2];
  uVar4 = in_BX[3];
  uVar5 = in_BX[4];
  uVar6 = in_BX[5];
  uVar7 = param_3[3];
  uVar8 = *param_3;
  FUN_1000_2080();
  *param_1 = uVar1;
  param_1[1] = uVar2;
  param_1[2] = uVar3;
  param_1[3] = uVar4;
  param_1[4] = uVar5;
  param_1[5] = uVar6;
  param_1[6] = (uint)(local_a & 1);
  param_3[3] = uVar7;
  *param_3 = uVar8;
  return CONCAT22(in_DX,uVar1);
}



/* ==== FUN_1000_222b @ 1000:222b ==== 
 * signature: undefined4 __stdcall16near FUN_1000_222b(undefined2 * param_1, undefined2 param_2)
 * body: 1000:222b-1000:222b
 */

undefined4 FUN_1000_222b(undefined2 *param_1,undefined2 param_2)

{
  undefined2 in_DX;
  undefined4 uVar1;
  
  FUN_1000_57cd();
  uVar1 = FUN_1000_2184(param_1,param_2,(undefined2 *)0x18f8,0x1008);
  return CONCAT22(in_DX,(int)uVar1);
}



/* ==== FUN_1000_222c @ 1000:222c ==== 
 * signature: undefined4 __stdcall16near FUN_1000_222c(undefined2 * param_1, undefined2 param_2)
 * body: 1000:222c-1000:224b
 */

undefined4 FUN_1000_222c(undefined2 *param_1,undefined2 param_2)

{
  undefined2 in_DX;
  undefined4 uVar1;
  
  FUN_1000_57cd();
  uVar1 = FUN_1000_2184(param_1,param_2,(undefined2 *)0x18f8,0x1008);
  return CONCAT22(in_DX,(int)uVar1);
}



/* ==== FUN_1000_2250 @ 1000:2250 ==== 
 * signature: int __cdecl16near FUN_1000_2250(void)
 * body: 1000:2250-1000:22a3
 */

int __cdecl16near FUN_1000_2250(void)

{
  int iVar1;
  int *in_AX;
  int iVar2;
  undefined2 in_DX;
  int local_e;
  int local_c;
  
  iVar1 = *in_AX;
  if ((in_AX[1] != 0) || (iVar2 = 0, iVar1 != 0)) {
    if (in_AX[1] == -1) {
      in_AX[1] = 0;
      iVar2 = iVar1;
    }
    else {
      FUN_1000_0d3e();
      *in_AX = local_e;
      in_AX[1] = local_c;
      iVar2 = local_c;
    }
  }
  return iVar2;
}



/* ==== FUN_1000_22a4 @ 1000:22a4 ==== 
 * signature: undefined __cdecl16near FUN_1000_22a4(void)
 * body: 1000:22a4-1000:22b5
 */

void __cdecl16near FUN_1000_22a4(void)

{
  int in_AX;
  int in_CX;
  int in_DX;
  int in_BX;
  
  if ((in_DX != in_CX) || (in_AX != in_BX)) {
    FUN_1000_0ed2();
  }
  return;
}



/* ==== FUN_1000_2334 @ 1000:2334 ==== 
 * signature: undefined2 __stdcall16far FUN_1000_2334(int param_1, int param_2, undefined2 param_3, uint param_4, undefined2 param_5)
 * body: 1000:2334-1000:23ab
 */

undefined2 __stdcall16far
FUN_1000_2334(int param_1,int param_2,undefined2 param_3,uint param_4,undefined2 param_5)

{
  bool bVar1;
  undefined2 uVar2;
  undefined2 extraout_DX;
  undefined2 unaff_CS;
  undefined2 local_8;
  undefined2 local_6;
  
  if (((param_4 & 0x100) == 0) && ((param_4 & 4) == 0)) {
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
  if ((bVar1) && ((param_2 != 0 || (param_1 != 0)))) {
    FUN_1000_0d3e();
    MODIFYMENU(unaff_CS,local_8,local_6,param_3,param_4,param_5);
    FUN_1000_0ed2();
    uVar2 = extraout_DX;
  }
  else {
    uVar2 = MODIFYMENU(unaff_CS,param_1,param_2,param_3,param_4,param_5);
  }
  return uVar2;
}



/* ==== FUN_1000_23ac @ 1000:23ac ==== 
 * signature: undefined2 __stdcall16far FUN_1000_23ac(int param_1, int param_2, undefined2 param_3, uint param_4, undefined2 param_5)
 * body: 1000:23ac-1000:2423
 */

undefined2 __stdcall16far
FUN_1000_23ac(int param_1,int param_2,undefined2 param_3,uint param_4,undefined2 param_5)

{
  bool bVar1;
  undefined2 uVar2;
  undefined2 extraout_DX;
  undefined2 unaff_CS;
  undefined2 local_8;
  undefined2 local_6;
  
  if (((param_4 & 0x100) == 0) && ((param_4 & 4) == 0)) {
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
  if ((bVar1) && ((param_2 != 0 || (param_1 != 0)))) {
    FUN_1000_0d3e();
    INSERTMENU(unaff_CS,local_8,local_6,param_3,param_4,param_5);
    FUN_1000_0ed2();
    uVar2 = extraout_DX;
  }
  else {
    uVar2 = INSERTMENU(unaff_CS,param_1,param_2,param_3,param_4,param_5);
  }
  return uVar2;
}



/* ==== FUN_1000_2424 @ 1000:2424 ==== 
 * signature: undefined2 __stdcall16far FUN_1000_2424(int param_1, int param_2, undefined2 param_3, uint param_4)
 * body: 1000:2424-1000:2495
 */

undefined2 __stdcall16far FUN_1000_2424(int param_1,int param_2,undefined2 param_3,uint param_4)

{
  bool bVar1;
  undefined2 uVar2;
  undefined2 extraout_DX;
  undefined2 unaff_CS;
  undefined2 local_8;
  undefined2 local_6;
  
  if (((param_4 & 0x100) == 0) && ((param_4 & 4) == 0)) {
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
  if ((bVar1) && ((param_2 != 0 || (param_1 != 0)))) {
    FUN_1000_0d3e();
    APPENDMENU(unaff_CS,local_8,local_6,param_3,param_4);
    FUN_1000_0ed2();
    uVar2 = extraout_DX;
  }
  else {
    uVar2 = APPENDMENU(unaff_CS,param_1,param_2,param_3,param_4);
  }
  return uVar2;
}



/* ==== FUN_1000_2496 @ 1000:2496 ==== 
 * signature: undefined2 __stdcall16far FUN_1000_2496(undefined2 * param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4, undefined2 param_5, int param_6)
 * body: 1000:2496-1000:2538
 */

undefined2 __stdcall16far
FUN_1000_2496(undefined2 *param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             undefined2 param_5,int param_6)

{
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined2 local_14;
  undefined2 uStack_12;
  undefined2 uStack_10;
  undefined2 uStack_e;
  undefined2 local_c;
  undefined2 local_a;
  undefined2 local_8;
  
  if (param_6 != 9) {
    local_c = param_3;
    local_a = param_4;
    FUN_1000_2250();
  }
  if (param_6 == 3) {
    local_14 = *param_1;
    uStack_12 = param_1[1];
    uStack_10 = param_1[2];
    uStack_e = param_1[3];
    local_8 = ESCAPE(unaff_CS,&local_14,unaff_SS,0,0,param_5,3);
    *param_1 = local_14;
    param_1[1] = uStack_12;
    param_1[2] = uStack_10;
    param_1[3] = uStack_e;
  }
  else {
    local_8 = ESCAPE(unaff_CS,param_1,param_2,param_3,param_4,param_5,param_6);
  }
  if (param_6 != 9) {
    FUN_1000_22a4();
  }
  return local_8;
}



/* ==== FUN_1000_2539 @ 1000:2539 ==== 
 * signature: int __stdcall16near FUN_1000_2539(undefined2 param_1, int param_2, undefined1 * param_3, int param_4)
 * body: 1000:2539-1000:2539
 */

int FUN_1000_2539(undefined2 param_1,int param_2,undefined1 *param_3,int param_4)

{
  int iVar1;
  undefined2 uVar2;
  int iVar3;
  undefined2 unaff_CS;
  bool bVar4;
  
  iVar3 = GETINSTANCEDATA(unaff_CS,2,0x16a);
  iVar1 = param_2;
  uVar2 = DAT_1008_0164;
  if (iVar3 == 2) {
    for (; DAT_1008_016a = uVar2, 0 < iVar1; iVar1 = iVar1 + -1) {
      *(undefined1 *)CONCAT22(param_4,param_3) = *(undefined1 *)CONCAT22(param_4,param_3);
      bVar4 = (undefined1 *)0xfffe < param_3;
      param_3 = param_3 + 1;
      param_4 = param_4 + (uint)bVar4;
      uVar2 = DAT_1008_016a;
    }
  }
  else {
    param_2 = 0;
  }
  return param_2;
}



/* ==== FUN_1000_253a @ 1000:253a ==== 
 * signature: int __stdcall16far FUN_1000_253a(int param_1, undefined1 * param_2, int param_3)
 * body: 1000:253a-1000:25b0
 */

int __stdcall16far FUN_1000_253a(int param_1,undefined1 *param_2,int param_3)

{
  int iVar1;
  undefined2 uVar2;
  int iVar3;
  undefined2 unaff_CS;
  bool bVar4;
  
  iVar3 = GETINSTANCEDATA(unaff_CS,2,0x16a);
  iVar1 = param_1;
  uVar2 = DAT_1008_0164;
  if (iVar3 == 2) {
    for (; DAT_1008_016a = uVar2, 0 < iVar1; iVar1 = iVar1 + -1) {
      *(undefined1 *)CONCAT22(param_3,param_2) = *(undefined1 *)CONCAT22(param_3,param_2);
      bVar4 = (undefined1 *)0xfffe < param_2;
      param_2 = param_2 + 1;
      param_3 = param_3 + (uint)bVar4;
      uVar2 = DAT_1008_016a;
    }
  }
  else {
    param_1 = 0;
  }
  return param_1;
}



/* ==== FUN_1000_25b1 @ 1000:25b1 ==== 
 * signature: undefined4 __stdcall16near FUN_1000_25b1(undefined2 param_1, uint param_2, int param_3, uint param_4, int param_5)
 * body: 1000:25b1-1000:25b1
 */

undefined4 FUN_1000_25b1(undefined2 param_1,uint param_2,int param_3,uint param_4,int param_5)

{
  undefined2 extraout_DX;
  undefined2 unaff_CS;
  undefined2 uStack_a;
  undefined2 uStack_8;
  
  FUN_1000_0d3e();
  ANSIPREV(unaff_CS,(param_2 - param_4) + uStack_a,
           ((param_3 - param_5) - (uint)(param_2 < param_4)) + uStack_8 +
           (uint)CARRY2(param_2 - param_4,uStack_a),uStack_a);
  FUN_1000_0ed2();
  return CONCAT22(param_5,extraout_DX);
}



/* ==== FUN_1000_25b2 @ 1000:25b2 ==== 
 * signature: undefined4 __stdcall16far FUN_1000_25b2(uint param_1, int param_2, uint param_3, int param_4)
 * body: 1000:25b2-1000:2604
 */

undefined4 __stdcall16far FUN_1000_25b2(uint param_1,int param_2,uint param_3,int param_4)

{
  undefined2 extraout_DX;
  undefined2 unaff_CS;
  undefined2 local_a;
  undefined2 local_8;
  
  FUN_1000_0d3e();
  ANSIPREV(unaff_CS,(param_1 - param_3) + local_a,
           ((param_2 - param_4) - (uint)(param_1 < param_3)) + local_8 +
           (uint)CARRY2(param_1 - param_3,local_a),local_a);
  FUN_1000_0ed2();
  return CONCAT22(param_4,extraout_DX);
}



/* ==== FUN_1000_2605 @ 1000:2605 ==== 
 * signature: undefined4 __stdcall16near FUN_1000_2605(undefined2 param_1, uint param_2, int param_3)
 * body: 1000:2605-1000:2605
 */

undefined4 FUN_1000_2605(undefined2 param_1,uint param_2,int param_3)

{
  undefined2 extraout_DX;
  undefined2 unaff_CS;
  long lVar1;
  undefined2 uStack_a;
  undefined2 uStack_8;
  
  FUN_1000_0d3e();
  lVar1 = ANSINEXT(unaff_CS,uStack_a);
  lVar1 = lVar1 - CONCAT22(uStack_8,uStack_a);
  FUN_1000_0ed2();
  return CONCAT22((int)((ulong)lVar1 >> 0x10) + param_3 + (uint)CARRY2(param_2,(uint)lVar1),
                  extraout_DX);
}



/* ==== FUN_1000_2606 @ 1000:2606 ==== 
 * signature: undefined4 __stdcall16far FUN_1000_2606(uint param_1, int param_2)
 * body: 1000:2606-1000:264c
 */

undefined4 __stdcall16far FUN_1000_2606(uint param_1,int param_2)

{
  undefined2 extraout_DX;
  undefined2 unaff_CS;
  long lVar1;
  undefined2 local_a;
  undefined2 local_8;
  
  FUN_1000_0d3e();
  lVar1 = ANSINEXT(unaff_CS,local_a);
  lVar1 = lVar1 - CONCAT22(local_8,local_a);
  FUN_1000_0ed2();
  return CONCAT22((int)((ulong)lVar1 >> 0x10) + param_2 + (uint)CARRY2(param_1,(uint)lVar1),
                  extraout_DX);
}



/* ==== switchD_1000:4e0c::caseD_98 @ 1000:2689 ==== 
 * signature: undefined caseD_98(void)
 * body: 1000:2689-1000:26b8
 */

void switchD_1000:4e0c::caseD_98(void)

{
  FUN_1000_22a4();
  FUN_1000_22a4();
  return;
}



/* ==== FUN_1000_26b9 @ 1000:26b9 ==== 
 * signature: undefined2 __stdcall16near FUN_1000_26b9(undefined2 param_1, undefined2 param_2, undefined2 param_3, uint param_4, undefined2 param_5, undefined2 param_6)
 * body: 1000:26b9-1000:26b9
 */

undefined2
FUN_1000_26b9(undefined2 param_1,undefined2 param_2,undefined2 param_3,uint param_4,
             undefined2 param_5,undefined2 param_6)

{
  undefined2 uVar1;
  undefined2 unaff_CS;
  
  if (param_4 < 0x105) {
    if ((param_4 < 0x101) || (0x102 < param_4)) goto LAB_1000_26fa;
  }
  else if ((0x105 < param_4) && ((param_4 < 0x201 || ((0x201 < param_4 && (param_4 != 0x203))))))
  goto LAB_1000_26fa;
  FUN_1000_2250();
LAB_1000_26fa:
  uVar1 = WINHELP(unaff_CS,param_2,param_3,param_4,param_5,param_6);
  FUN_1000_22a4();
  return uVar1;
}



/* ==== FUN_1000_26ba @ 1000:26ba ==== 
 * signature: undefined2 __stdcall16far FUN_1000_26ba(undefined2 param_1, undefined2 param_2, uint param_3, undefined2 param_4, undefined2 param_5)
 * body: 1000:26ba-1000:2726
 */

undefined2 __stdcall16far
FUN_1000_26ba(undefined2 param_1,undefined2 param_2,uint param_3,undefined2 param_4,
             undefined2 param_5)

{
  undefined2 uVar1;
  undefined2 unaff_CS;
  
  if (param_3 < 0x105) {
    if ((param_3 < 0x101) || (0x102 < param_3)) goto LAB_1000_26fa;
  }
  else if ((0x105 < param_3) && ((param_3 < 0x201 || ((0x201 < param_3 && (param_3 != 0x203))))))
  goto LAB_1000_26fa;
  FUN_1000_2250();
LAB_1000_26fa:
  uVar1 = WINHELP(unaff_CS,param_1,param_2,param_3,param_4,param_5);
  FUN_1000_22a4();
  return uVar1;
}



/* ==== FUN_1000_2728 @ 1000:2728 ==== 
 * signature: undefined __stdcall16near FUN_1000_2728(void)
 * body: 1000:2728-1000:272c
 */

void FUN_1000_2728(void)

{
  ulong in_EAX;
  code *in_stack_00000000;
  
  if ((in_EAX != 0) && (in_EAX < 0xffff0000)) {
    FUN_1000_0d3e();
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x1000275d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*in_stack_00000000)();
  return;
}



/* ==== FUN_1000_272d @ 1000:272d ==== 
 * signature: undefined __cdecl16near FUN_1000_272d(void)
 * body: 1000:272d-1000:275e
 */

void __cdecl16near FUN_1000_272d(void)

{
  ulong in_EAX;
  code *in_stack_00000000;
  
  if ((in_EAX != 0) && (in_EAX < 0xffff0000)) {
    FUN_1000_0d3e();
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x1000275d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*in_stack_00000000)();
  return;
}



/* ==== FUN_1000_275f @ 1000:275f ==== 
 * signature: undefined2 __cdecl16near FUN_1000_275f(long param_1)
 * body: 1000:275f-1000:277c
 */

undefined2 __cdecl16near FUN_1000_275f(long param_1)

{
  uint uVar1;
  undefined2 *in_BX;
  undefined1 *unaff_BP;
  ulong uVar2;
  long in_stack_00000000;
  
  uVar1 = (*(code *)*in_BX)();
  uVar2 = (ulong)uVar1;
  do {
    if (in_stack_00000000 != param_1) {
      param_1 = CONCAT22(0x2775,(undefined2)param_1);
      FUN_1000_0ed2();
    }
  } while (&stack0x0000 != unaff_BP);
  return (int)uVar2;
}



/* ==== FUN_1000_277d @ 1000:277d ==== 
 * signature: undefined __stdcall16near FUN_1000_277d(void)
 * body: 1000:277d-1000:27b1
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1000_277d(void)

{
  code *pcVar1;
  int iVar2;
  int in_BX;
  undefined1 *puVar3;
  undefined4 in_ESP;
  undefined2 uVar4;
  
  uVar4 = (undefined2)((ulong)_DAT_1008_0180 >> 0x10);
  iVar2 = (int)_DAT_1008_0180;
  DAT_1008_0160 = in_ESP;
  *(undefined4 *)(iVar2 + -4) = in_ESP;
  pcVar1 = (code *)*(undefined2 *)(in_BX + 0x295a);
  puVar3 = (undefined1 *)(iVar2 + -6);
  *(undefined2 *)(iVar2 + -6) = 0x279b;
  (*pcVar1)();
  _DAT_1008_0180 = CONCAT22(_DAT_1008_0182,(int)puVar3 + 4);
  return;
}



/* ==== FUN_1000_27b2 @ 1000:27b2 ==== 
 * signature: undefined2 __stdcall16near FUN_1000_27b2(void)
 * body: 1000:27b2-1000:27ea
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2 FUN_1000_27b2(void)

{
  code *pcVar1;
  int iVar2;
  int in_BX;
  undefined1 *puVar3;
  undefined4 in_ESP;
  undefined2 uVar4;
  undefined4 uVar5;
  
  uVar4 = (undefined2)((ulong)_DAT_1008_0180 >> 0x10);
  iVar2 = (int)_DAT_1008_0180;
  DAT_1008_0160 = in_ESP;
  *(undefined4 *)(iVar2 + -4) = in_ESP;
  pcVar1 = (code *)*(undefined2 *)(in_BX + 0x295a);
  puVar3 = (undefined1 *)(iVar2 + -6);
  *(undefined2 *)(iVar2 + -6) = 0x27d0;
  uVar5 = (*pcVar1)();
  *(int *)(puVar3 + -2) = (int)((ulong)uVar5 >> 0x10);
  *(int *)(puVar3 + -4) = (int)uVar5;
  _DAT_1008_0180 = CONCAT22(_DAT_1008_0182,(int)puVar3 + 4);
  return (int)*(undefined4 *)(puVar3 + -4);
}



/* ==== FUN_1000_27eb @ 1000:27eb ==== 
 * signature: int __stdcall16near FUN_1000_27eb(void)
 * body: 1000:27eb-1000:2843
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_1000_27eb(void)

{
  code *pcVar1;
  code *pcVar2;
  undefined2 uVar3;
  undefined2 extraout_var;
  int iVar4;
  int extraout_DX;
  int in_BX;
  undefined1 *puVar5;
  undefined4 in_ESP;
  undefined2 uVar6;
  
  uVar6 = (undefined2)((ulong)_DAT_1008_0180 >> 0x10);
  iVar4 = (int)_DAT_1008_0180;
  DAT_1008_0160 = in_ESP;
  *(undefined4 *)(iVar4 + -4) = in_ESP;
  pcVar1 = (code *)*(undefined2 *)(in_BX + 0x295a);
  puVar5 = (undefined1 *)(iVar4 + -6);
  *(undefined2 *)(iVar4 + -6) = 0x2809;
  uVar3 = (*pcVar1)();
  *(ulong *)(puVar5 + -4) = CONCAT22(extraout_var,uVar3);
  iVar4 = *(int *)(puVar5 + -4);
  if (*(int *)(puVar5 + -2) == 0) {
    iVar4 = 0;
  }
  else {
    pcVar2 = (code *)swi(0x31);
    (*pcVar2)();
    iVar4 = extraout_DX + iVar4;
  }
  _DAT_1008_0180 = (undefined1 *)CONCAT22(_DAT_1008_0182,puVar5 + 4);
  return iVar4;
}



/* ==== FUN_1000_2844 @ 1000:2844 ==== 
 * signature: int __stdcall16near FUN_1000_2844(void)
 * body: 1000:2844-1000:2863
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_1000_2844(void)

{
  code *pcVar1;
  code *pcVar2;
  int iVar3;
  int extraout_DX;
  int in_BX;
  undefined1 *puVar4;
  undefined4 in_ESP;
  undefined2 uVar5;
  undefined4 uVar6;
  
  uVar5 = (undefined2)((ulong)_DAT_1008_0180 >> 0x10);
  iVar3 = (int)_DAT_1008_0180;
  DAT_1008_0160 = in_ESP;
  *(undefined4 *)(iVar3 + -4) = in_ESP;
  pcVar1 = (code *)*(undefined2 *)(in_BX + 0x295a);
  puVar4 = (undefined1 *)(iVar3 + -6);
  *(undefined2 *)(iVar3 + -6) = 0x2862;
  uVar6 = (*pcVar1)();
  iVar3 = (int)uVar6;
  if ((int)((ulong)uVar6 >> 0x10) == 0) {
    iVar3 = 0;
  }
  else {
    pcVar2 = (code *)swi(0x31);
    (*pcVar2)();
    iVar3 = extraout_DX + iVar3;
  }
  _DAT_1008_0180 = (undefined1 *)CONCAT22(_DAT_1008_0182,puVar4 + 4);
  return iVar3;
}



/* ==== FUN_1000_2864 @ 1000:2864 ==== 
 * signature: undefined __stdcall16near FUN_1000_2864(void)
 * body: 1000:2864-1000:28ab
 */

void FUN_1000_2864(void)

{
  long in_ECX;
  undefined4 *puVar1;
  undefined2 unaff_DI;
  long *plVar2;
  long *plVar3;
  code *in_stack_00000000;
  int local_a;
  
  local_a = *(int *)(in_ECX + 8);
  plVar2 = (long *)(in_ECX + 4);
  do {
    plVar3 = plVar2 + 2;
    puVar1 = (undefined4 *)(*plVar3 + plVar2[3]);
    FUN_1000_272d();
    *puVar1 = CONCAT22(unaff_DI,local_a);
    local_a = local_a + -1;
    plVar2 = plVar3;
  } while (local_a != 0);
                    /* WARNING: Could not recover jumptable at 0x100028aa. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*in_stack_00000000)();
  return;
}



/* ==== FUN_1000_28ac @ 1000:28ac ==== 
 * signature: undefined __stdcall16near FUN_1000_28ac(long param_1, long param_2, long param_3)
 * body: 1000:28ac-1000:28f9
 */

void FUN_1000_28ac(long param_1,long param_2,long param_3)

{
  int iVar1;
  ulong uVar2;
  long *plVar3;
  long *plVar4;
  code *in_stack_00000000;
  
  uVar2 = *(ulong *)(param_1 + 8);
  plVar3 = (long *)(param_1 + 0xc + uVar2 * 8);
  do {
    iVar1 = (int)uVar2;
    plVar4 = plVar3 + -2;
    *(long *)(*plVar4 + plVar3[-1]) = param_3;
    if (param_2 != param_3) {
      param_3 = CONCAT22(0x28eb,(undefined2)param_3);
      FUN_1000_0ed2();
    }
    uVar2 = (ulong)(iVar1 - 1U);
    plVar3 = plVar4;
  } while (iVar1 - 1U != 0);
                    /* WARNING: Could not recover jumptable at 0x100028f8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*in_stack_00000000)();
  return;
}



/* ==== FUN_1000_28fa @ 1000:28fa ==== 
 * signature: undefined __stdcall16near FUN_1000_28fa(void)
 * body: 1000:28fa-1000:2934
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1000_28fa(void)

{
  code *pcVar1;
  int iVar2;
  int in_BX;
  undefined1 *puVar3;
  long *plVar4;
  undefined1 *puVar5;
  undefined4 in_ESP;
  undefined2 uVar6;
  
  uVar6 = (undefined2)((ulong)_DAT_1008_0180 >> 0x10);
  iVar2 = (int)_DAT_1008_0180;
  DAT_1008_0160 = in_ESP;
  *(undefined4 *)(iVar2 + -4) = in_ESP;
  puVar3 = (undefined1 *)(iVar2 + -6);
  *(undefined2 *)(iVar2 + -6) = 0x290c;
  FUN_1000_2864();
  pcVar1 = (code *)*(undefined2 *)(in_BX + 0x295a);
  plVar4 = (long *)(puVar3 + 2);
  *(undefined2 *)(puVar3 + 2) = 0x291b;
  (*pcVar1)();
  puVar5 = (undefined1 *)((int)plVar4 + -2);
  *(undefined2 *)((int)plVar4 + -2) = 0x291e;
  FUN_1000_28ac(*plVar4,plVar4[1],plVar4[2]);
  _DAT_1008_0180 = CONCAT22(_DAT_1008_0182,(int)puVar5 + 0x14);
  return;
}



/* ==== FUN_1000_2935 @ 1000:2935 ==== 
 * signature: int __stdcall16near FUN_1000_2935(void)
 * body: 1000:2935-1000:2959
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_1000_2935(void)

{
  code *pcVar1;
  code *pcVar2;
  undefined2 uVar3;
  undefined2 extraout_var;
  int iVar4;
  int extraout_DX;
  int in_BX;
  undefined1 *puVar5;
  undefined4 in_ESP;
  undefined2 uVar6;
  
  uVar6 = (undefined2)((ulong)_DAT_1008_0180 >> 0x10);
  iVar4 = (int)_DAT_1008_0180;
  DAT_1008_0160 = in_ESP;
  *(undefined4 *)(iVar4 + -4) = in_ESP;
  pcVar1 = (code *)*(undefined2 *)(in_BX + 0x295a);
  puVar5 = (undefined1 *)(iVar4 + -6);
  *(undefined2 *)(iVar4 + -6) = 0x2953;
  uVar3 = (*pcVar1)();
  *(ulong *)(puVar5 + -4) = CONCAT22(extraout_var,uVar3);
  iVar4 = *(int *)(puVar5 + -4);
  if (*(int *)(puVar5 + -2) == 0) {
    iVar4 = 0;
  }
  else {
    pcVar2 = (code *)swi(0x31);
    (*pcVar2)();
    iVar4 = extraout_DX + iVar4;
  }
  _DAT_1008_0180 = (undefined1 *)CONCAT22(_DAT_1008_0182,puVar5 + 4);
  return iVar4;
}



/* ==== switchD_1000:4e0c::caseD_cf @ 1000:2b66 ==== 
 * signature: undefined __stdcall16near caseD_cf(void)
 * body: 1000:2b66-1000:2b74
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

void switchD_1000:4e0c::caseD_cf(void)

{
  undefined1 *puVar1;
  long *plVar2;
  undefined4 in_ESP;
  undefined2 uVar4;
  long *plVar3;
  int unaff_BP;
  long in_EDI;
  undefined2 unaff_SS;
  
  uVar4 = (undefined2)((ulong)in_ESP >> 0x10);
  puVar1 = (undefined1 *)((int)in_ESP + -2);
  *(undefined2 *)((int)in_ESP + -2) = 0x2b69;
  FUN_1000_2728();
  plVar3 = (long *)(CONCAT22(uVar4,(int)puVar1 + 4) + -2);
  *(undefined2 *)plVar3 = *(undefined2 *)(in_EDI + 0x14);
  plVar2 = (long *)plVar3;
  plVar2[-1] = *(undefined4 *)(unaff_BP + -8);
  FUN_1000_275f(*plVar2);
  return;
}



/* ==== switchD_1000:4e0c::caseD_ed @ 1000:2bdb ==== 
 * signature: undefined __stdcall16near caseD_ed(void)
 * body: 1000:2bdb-1000:2bfd
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

void switchD_1000:4e0c::caseD_ed(void)

{
  undefined1 *puVar1;
  undefined4 in_ESP;
  undefined2 uVar4;
  undefined2 *puVar2;
  undefined2 *puVar3;
  int unaff_BP;
  long in_EDI;
  undefined2 unaff_SS;
  
  uVar4 = (undefined2)((ulong)in_ESP >> 0x10);
  puVar1 = (undefined1 *)((int)in_ESP + -2);
  *(undefined2 *)((int)in_ESP + -2) = 0x2be3;
  FUN_1000_2728();
  *(undefined2 *)(CONCAT22(uVar4,(int)puVar1 + 4) + -2) = *(undefined2 *)(in_EDI + 0x20);
  puVar2 = (undefined2 *)(CONCAT22(uVar4,(int)puVar1 + 4) + -4);
  *puVar2 = *(undefined2 *)(in_EDI + 0x1c);
  puVar3 = (undefined2 *)CONCAT22((int)((ulong)puVar2 >> 0x10),(undefined2 *)puVar2 + -2);
  *(undefined4 *)((undefined2 *)puVar2 + -2) = *(undefined4 *)(unaff_BP + -8);
  puVar3[-1] = *(undefined2 *)(in_EDI + 0x14);
  puVar3 = puVar3 + -2;
  *puVar3 = *(undefined2 *)(in_EDI + 0x10);
  FUN_1000_275f(*(long *)((undefined2 *)puVar3 + 2));
  return;
}



/* ==== switchD_1000:4e0c::caseD_a5 @ 1000:2e00 ==== 
 * signature: undefined __stdcall16near caseD_a5(void)
 * body: 1000:2e00-1000:2e17
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

void switchD_1000:4e0c::caseD_a5(void)

{
  undefined2 *puVar1;
  long in_ESP;
  int unaff_BP;
  long in_EDI;
  undefined2 unaff_SS;
  
  *(undefined2 *)(in_ESP + -2) = *(undefined2 *)(in_EDI + 0x1c);
  puVar1 = (undefined2 *)(undefined2 *)(in_ESP + -2);
  *(undefined4 *)(puVar1 + -2) = *(undefined4 *)(unaff_BP + -0x18);
  *(undefined4 *)(puVar1 + -4) = *(undefined4 *)(unaff_BP + -0x10);
  *(undefined4 *)(puVar1 + -6) = *(undefined4 *)(unaff_BP + -8);
  FUN_1000_275f(*(long *)(puVar1 + -4));
  return;
}



/* ==== switchD_1000:4e0c::caseD_aa @ 1000:2e4d ==== 
 * signature: undefined __stdcall16near caseD_aa(void)
 * body: 1000:2e4d-1000:2e6a
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

void switchD_1000:4e0c::caseD_aa(void)

{
  int in_BX;
  long *plVar1;
  undefined4 in_ESP;
  long lVar2;
  int unaff_BP;
  long in_EDI;
  undefined2 unaff_SS;
  
  lVar2 = CONCAT22((int)((ulong)in_ESP >> 0x10),(int)in_ESP + -2);
  *(undefined2 *)((int)in_ESP + -2) = *(undefined2 *)(in_BX + 0x24);
  *(undefined2 *)(lVar2 + -2) = *(undefined2 *)(in_EDI + 0x20);
  *(undefined2 *)(lVar2 + -4) = *(undefined2 *)(in_EDI + 0x1c);
  *(undefined2 *)(lVar2 + -6) = *(undefined2 *)(in_EDI + 0x18);
  *(undefined2 *)(lVar2 + -8) = *(undefined2 *)(in_EDI + 0x14);
  plVar1 = (long *)(long *)(lVar2 + -8);
  plVar1[-1] = *(undefined4 *)(unaff_BP + -8);
  FUN_1000_275f(*plVar1);
  return;
}



/* ==== switchD_1000:4e0c::caseD_d @ 1000:314e ==== 
 * signature: undefined __stdcall16near caseD_d(void)
 * body: 1000:314e-1000:3170
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

void switchD_1000:4e0c::caseD_d(void)

{
  undefined4 *puVar1;
  long in_ESP;
  undefined2 *puVar2;
  undefined4 *puVar3;
  int unaff_BP;
  long in_EDI;
  undefined2 unaff_SS;
  
  *(undefined2 *)(in_ESP + -2) = *(undefined2 *)(in_EDI + 0x28);
  *(undefined2 *)(in_ESP + -4) = *(undefined2 *)(in_EDI + 0x24);
  puVar2 = (undefined2 *)(in_ESP + -6);
  *puVar2 = *(undefined2 *)(in_EDI + 0x20);
  *(undefined4 *)((undefined2 *)puVar2 + -2) = *(undefined4 *)(unaff_BP + -0x18);
  puVar3 = (undefined4 *)
           ((undefined2 *)CONCAT22((int)((ulong)puVar2 >> 0x10),(undefined2 *)puVar2 + -2) + -2);
  *puVar3 = *(undefined4 *)(in_EDI + 0x18);
  puVar1 = (undefined4 *)puVar3;
  puVar1[-1] = *(undefined4 *)(unaff_BP + -0x10);
  puVar1[-2] = *(undefined4 *)(unaff_BP + -8);
  FUN_1000_275f(puVar1[-1]);
  return;
}



/* ==== switchD_1000:4e0c::caseD_ea @ 1000:31cd ==== 
 * signature: undefined __stdcall16near caseD_ea(void)
 * body: 1000:31cd-1000:31fa
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

void switchD_1000:4e0c::caseD_ea(void)

{
  undefined1 *puVar1;
  undefined2 *puVar2;
  long *plVar3;
  undefined4 in_ESP;
  undefined2 uVar4;
  int unaff_BP;
  long in_EDI;
  undefined2 unaff_SS;
  
  uVar4 = (undefined2)((ulong)in_ESP >> 0x10);
  puVar1 = (undefined1 *)((int)in_ESP + -2);
  *(undefined2 *)((int)in_ESP + -2) = 0x31d5;
  FUN_1000_2728();
  puVar2 = (undefined2 *)(puVar1 + 2);
  *(undefined2 *)(puVar1 + 2) = 0x31de;
  FUN_1000_272d();
  *puVar2 = 0x31e7;
  FUN_1000_272d();
  *(undefined4 *)((int)puVar2 + -2) = *(undefined4 *)(unaff_BP + -0x18);
  *(undefined4 *)((int)puVar2 + -6) = *(undefined4 *)(unaff_BP + -0x10);
  *(undefined2 *)((undefined1 *)CONCAT22(uVar4,(undefined1 *)((int)puVar2 + -6)) + -2) =
       *(undefined2 *)(in_EDI + 0x14);
  plVar3 = (long *)((undefined1 *)CONCAT22(uVar4,(undefined1 *)((int)puVar2 + -6)) + -2);
  plVar3[-1] = *(undefined4 *)(unaff_BP + -8);
  FUN_1000_275f(*plVar3);
  return;
}



/* ==== switchD_1000:4e0c::caseD_c6 @ 1000:36eb ==== 
 * signature: undefined2 __cdecl16near caseD_c6(void)
 * body: 1000:36eb-1000:370e
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

undefined2 __cdecl16near switchD_1000:4e0c::caseD_c6(void)

{
  undefined2 uVar1;
  code *pcVar2;
  undefined2 *in_BX;
  undefined4 *puVar3;
  undefined4 in_ESP;
  long lVar5;
  long in_EDI;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined4 uVar6;
  undefined4 *puVar4;
  
  lVar5 = CONCAT22((int)((ulong)in_ESP >> 0x10),(int)in_ESP + -2);
  *(undefined2 *)((int)in_ESP + -2) = in_BX[0x12];
  *(undefined2 *)(lVar5 + -2) = *(undefined2 *)(in_EDI + 0x20);
  *(undefined2 *)(lVar5 + -4) = *(undefined2 *)(in_EDI + 0x1c);
  *(undefined2 *)(lVar5 + -6) = *(undefined2 *)(in_EDI + 0x18);
  *(undefined2 *)(lVar5 + -8) = *(undefined2 *)(in_EDI + 0x14);
  *(undefined4 *)(lVar5 + -0xc) = *(undefined4 *)(in_EDI + 0x10);
  uVar1 = in_BX[1];
  pcVar2 = (code *)*in_BX;
  puVar3 = (undefined4 *)(undefined4 *)(lVar5 + -0xc);
  *(undefined2 *)((int)puVar3 + -2) = unaff_CS;
  puVar4 = puVar3 + -1;
  *(undefined2 *)(puVar3 + -1) = 0x370a;
  uVar6 = (*pcVar2)();
  *(undefined2 *)((int)puVar4 + -2) = (int)((ulong)uVar6 >> 0x10);
  *(undefined2 *)((int)puVar4 + -4) = (int)uVar6;
  return (int)*(undefined4 *)((int)puVar4 + -4);
}



/* ==== FUN_1000_3ccd @ 1000:3ccd ==== 
 * signature: undefined __stdcall16near FUN_1000_3ccd(void)
 * body: 1000:3ccd-1000:3cd5
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1000_3ccd(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== switchD_1000:4e0c::caseD_b1 @ 1000:3ce3 ==== 
 * signature: undefined __stdcall16near caseD_b1(void)
 * body: 1000:3ce3-1000:3cef
 */

/* WARNING: Control flow encountered bad instruction data */

void switchD_1000:4e0c::caseD_b1(void)

{
  int unaff_BP;
  undefined2 unaff_SS;
  bool in_CF;
  bool in_ZF;
  
  if (!in_CF && !in_ZF) {
    FUN_1000_275f(*(long *)(unaff_BP + -0x10));
    return;
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== FUN_1000_485a @ 1000:485a ==== 
 * signature: undefined2 __stdcall16near FUN_1000_485a(void)
 * body: 1000:485a-1000:48d3
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2 FUN_1000_485a(void)

{
  undefined2 uVar1;
  ulong uVar2;
  long *plVar3;
  int iVar4;
  int iVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  undefined4 in_ESP;
  long lVar8;
  undefined1 *puVar9;
  undefined4 in_EBP;
  undefined4 in_ESI;
  undefined1 *puVar10;
  undefined4 in_EDI;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined2 uVar11;
  
  iVar4 = (int)in_ESP;
  uVar1 = (undefined2)((ulong)in_ESP >> 0x10);
  *(undefined4 *)(iVar4 + -4) = in_ESI;
  *(undefined4 *)(iVar4 + -8) = in_EDI;
  lVar8 = CONCAT22(uVar1,iVar4 + -0xc);
  *(undefined4 *)(iVar4 + -0xc) = in_EBP;
  *(undefined2 *)(iVar4 + -0xe) = unaff_SS;
  DAT_1008_0160 = CONCAT22(uVar1,iVar4 + -0xc);
  uVar11 = (undefined2)((ulong)_DAT_1008_0180 >> 0x10);
  iVar5 = (int)_DAT_1008_0180;
  puVar10 = (undefined1 *)(iVar5 + -4);
  puVar9 = (undefined1 *)CONCAT22(uVar1,(undefined1 *)(iVar5 + -4));
  *(long *)(iVar5 + -4) = lVar8;
  plVar3 = (long *)(lVar8 + 0x1c);
  for (uVar2 = *(ulong *)(lVar8 + 0x14); (char)uVar2 != '\0'; uVar2 = (ulong)(byte)((char)uVar2 - 1)
      ) {
    puVar6 = (undefined1 *)puVar9;
    if (*plVar3 == 4) {
      puVar7 = puVar6 + -4;
      *(long *)(puVar6 + -4) = plVar3[1];
    }
    else {
      puVar7 = puVar6 + -2;
      *(int *)(puVar6 + -2) = (int)plVar3[1];
    }
    puVar9 = (undefined1 *)CONCAT22((int)((ulong)puVar9 >> 0x10),puVar7);
    plVar3 = plVar3 + 2;
  }
  *(undefined2 *)(puVar9 + -2) = unaff_CS;
  *(undefined2 *)(puVar9 + -4) = 0x48a6;
  uVar1 = (*(code *)(lVar8 + 0x18))();
  _DAT_1008_0180 = (undefined1 *)CONCAT22(uVar11,puVar10 + 4);
  return uVar1;
}



/* ==== FUN_1000_48e0 @ 1000:48e0 ==== 
 * signature: undefined2 __stdcall16far FUN_1000_48e0(undefined2 param_1, undefined2 param_2, undefined1 param_3, undefined1 param_4, undefined2 param_5)
 * body: 1000:48e0-1000:4978
 */

undefined2 __stdcall16far
FUN_1000_48e0(undefined2 param_1,undefined2 param_2,undefined1 param_3,undefined1 param_4,
             undefined2 param_5)

{
  undefined2 uVar1;
  undefined2 unaff_CS;
  undefined2 local_c;
  undefined2 local_a;
  
  FUN_1000_5830();
  FUN_1000_5830();
  FUN_1000_5830();
  FUN_1000_0f20();
  uVar1 = CREATEBITMAP(unaff_CS,local_c,local_a,param_3,param_4,param_5);
  FUN_1000_0f40();
  return uVar1;
}



/* ==== FUN_1000_4979 @ 1000:4979 ==== 
 * signature: undefined2 __stdcall16near FUN_1000_4979(undefined2 param_1, int param_2, undefined2 param_3)
 * body: 1000:4979-1000:4979
 */

undefined2 FUN_1000_4979(undefined2 param_1,int param_2,undefined2 param_3)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined2 unaff_CS;
  undefined2 uStack_12;
  undefined2 uStack_10;
  
  FUN_1000_5830();
  FUN_1000_5830();
  FUN_1000_0f20();
  uVar1 = *(undefined2 *)(param_2 + 10);
  uVar2 = *(undefined2 *)(param_2 + 0xc);
  *(undefined2 *)(param_2 + 10) = uStack_12;
  *(undefined2 *)(param_2 + 0xc) = uStack_10;
  uVar3 = CREATEBITMAPINDIRECT(unaff_CS,param_2);
  FUN_1000_0f40();
  *(undefined2 *)(param_2 + 10) = uVar1;
  *(undefined2 *)(param_2 + 0xc) = uVar2;
  return uVar3;
}



/* ==== FUN_1000_497a @ 1000:497a ==== 
 * signature: undefined2 __stdcall16far FUN_1000_497a(int param_1, undefined2 param_2)
 * body: 1000:497a-1000:4a1a
 */

undefined2 __stdcall16far FUN_1000_497a(int param_1,undefined2 param_2)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined2 unaff_CS;
  undefined2 local_12;
  undefined2 local_10;
  
  FUN_1000_5830();
  FUN_1000_5830();
  FUN_1000_0f20();
  uVar1 = *(undefined2 *)(param_1 + 10);
  uVar2 = *(undefined2 *)(param_1 + 0xc);
  *(undefined2 *)(param_1 + 10) = local_12;
  *(undefined2 *)(param_1 + 0xc) = local_10;
  uVar3 = CREATEBITMAPINDIRECT(unaff_CS,param_1);
  FUN_1000_0f40();
  *(undefined2 *)(param_1 + 10) = uVar1;
  *(undefined2 *)(param_1 + 0xc) = uVar2;
  return uVar3;
}



/* ==== FUN_1000_4a1b @ 1000:4a1b ==== 
 * signature: undefined4 __stdcall16near FUN_1000_4a1b(void)
 * body: 1000:4a1b-1000:4a1b
 */

undefined4 FUN_1000_4a1b(void)

{
  undefined2 unaff_CS;
  undefined4 uVar1;
  undefined2 in_stack_00000008;
  undefined2 in_stack_0000000a;
  undefined2 uStack_a;
  undefined2 uStack_8;
  
  FUN_1000_0f20();
  uVar1 = SETBITMAPBITS(unaff_CS,uStack_a,uStack_8,in_stack_00000008,in_stack_0000000a);
  FUN_1000_0f40();
  return uVar1;
}



/* ==== FUN_1000_4a1c @ 1000:4a1c ==== 
 * signature: undefined4 __stdcall16far FUN_1000_4a1c(undefined2 param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4)
 * body: 1000:4a1c-1000:4a68
 */

undefined4 __stdcall16far
FUN_1000_4a1c(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4)

{
  undefined2 unaff_CS;
  undefined4 uVar1;
  undefined2 local_a;
  undefined2 local_8;
  
  FUN_1000_0f20();
  uVar1 = SETBITMAPBITS(unaff_CS,local_a,local_8,param_3,param_4);
  FUN_1000_0f40();
  return uVar1;
}



/* ==== FUN_1000_4a69 @ 1000:4a69 ==== 
 * signature: undefined4 __stdcall16near FUN_1000_4a69(void)
 * body: 1000:4a69-1000:4a69
 */

undefined4 FUN_1000_4a69(void)

{
  undefined2 unaff_CS;
  undefined4 uVar1;
  undefined2 in_stack_00000008;
  undefined2 in_stack_0000000a;
  undefined2 uStack_a;
  undefined2 uStack_8;
  
  FUN_1000_0f20();
  uVar1 = GETBITMAPBITS(unaff_CS,uStack_a,uStack_8,in_stack_00000008,in_stack_0000000a);
  FUN_1000_0f40();
  return uVar1;
}



/* ==== FUN_1000_4a6a @ 1000:4a6a ==== 
 * signature: undefined4 __stdcall16far FUN_1000_4a6a(undefined2 param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4)
 * body: 1000:4a6a-1000:4ab6
 */

undefined4 __stdcall16far
FUN_1000_4a6a(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4)

{
  undefined2 unaff_CS;
  undefined4 uVar1;
  undefined2 local_a;
  undefined2 local_8;
  
  FUN_1000_0f20();
  uVar1 = GETBITMAPBITS(unaff_CS,local_a,local_8,param_3,param_4);
  FUN_1000_0f40();
  return uVar1;
}



/* ==== FUN_1000_4ab7 @ 1000:4ab7 ==== 
 * signature: uint __stdcall16near FUN_1000_4ab7(void)
 * body: 1000:4ab7-1000:4ab7
 */

uint FUN_1000_4ab7(void)

{
  uint uVar1;
  int in_AX;
  uint uVar2;
  undefined2 in_DX;
  
  uVar1 = *(uint *)(in_AX + 0xe);
  uVar2 = *(uint *)(in_AX + 4);
  if (uVar1 < 4) {
    if (uVar1 == 1) {
      uVar2 = uVar2 + 7 >> 3;
    }
  }
  else if (uVar1 < 5) {
    uVar2 = uVar2 + 1 >> 1;
  }
  else if (uVar1 == 0x18) {
    uVar2 = uVar2 * 3;
  }
  return uVar2 + 3 & 0xfffc;
}



/* ==== FUN_1000_4ab8 @ 1000:4ab8 ==== 
 * signature: uint __cdecl16near FUN_1000_4ab8(void)
 * body: 1000:4ab8-1000:4af6
 */

uint __cdecl16near FUN_1000_4ab8(void)

{
  uint uVar1;
  int in_AX;
  uint uVar2;
  undefined2 in_DX;
  
  uVar1 = *(uint *)(in_AX + 0xe);
  uVar2 = *(uint *)(in_AX + 4);
  if (uVar1 < 4) {
    if (uVar1 == 1) {
      uVar2 = uVar2 + 7 >> 3;
    }
  }
  else if (uVar1 < 5) {
    uVar2 = uVar2 + 1 >> 1;
  }
  else if (uVar1 == 0x18) {
    uVar2 = uVar2 * 3;
  }
  return uVar2 + 3 & 0xfffc;
}



/* ==== FUN_1000_4af7 @ 1000:4af7 ==== 
 * signature: undefined2 __stdcall16near FUN_1000_4af7(undefined2 param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4, undefined2 param_5, undefined2 param_6, undefined2 param_7, undefined2 param_8, undefined2 param_9)
 * body: 1000:4af7-1000:4af7
 */

undefined2
FUN_1000_4af7(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             undefined2 param_5,undefined2 param_6,undefined2 param_7,undefined2 param_8,
             undefined2 param_9)

{
  undefined2 uVar1;
  undefined2 unaff_CS;
  undefined2 uStack_c;
  undefined2 uStack_a;
  
  FUN_1000_4ab8();
  FUN_1000_5830();
  FUN_1000_0f20();
  uVar1 = SETDIBITS(unaff_CS,param_2,param_3,param_4,uStack_c,uStack_a,param_7,param_8,param_9);
  FUN_1000_0f40();
  return uVar1;
}



/* ==== FUN_1000_4af8 @ 1000:4af8 ==== 
 * signature: undefined2 __stdcall16far FUN_1000_4af8(undefined2 param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4, undefined2 param_5, undefined2 param_6, undefined2 param_7, undefined2 param_8)
 * body: 1000:4af8-1000:4b61
 */

undefined2 __stdcall16far
FUN_1000_4af8(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             undefined2 param_5,undefined2 param_6,undefined2 param_7,undefined2 param_8)

{
  undefined2 uVar1;
  undefined2 unaff_CS;
  undefined2 local_c;
  undefined2 local_a;
  
  FUN_1000_4ab8();
  FUN_1000_5830();
  FUN_1000_0f20();
  uVar1 = SETDIBITS(unaff_CS,param_1,param_2,param_3,local_c,local_a,param_6,param_7,param_8);
  FUN_1000_0f40();
  return uVar1;
}



/* ==== FUN_1000_4b62 @ 1000:4b62 ==== 
 * signature: undefined2 __stdcall16far FUN_1000_4b62(undefined2 param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4, undefined2 param_5, undefined2 param_6, undefined2 param_7, undefined2 param_8)
 * body: 1000:4b62-1000:4bcb
 */

undefined2 __stdcall16far
FUN_1000_4b62(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             undefined2 param_5,undefined2 param_6,undefined2 param_7,undefined2 param_8)

{
  undefined2 uVar1;
  undefined2 unaff_CS;
  undefined2 local_c;
  undefined2 local_a;
  
  FUN_1000_4ab8();
  FUN_1000_5830();
  FUN_1000_0f20();
  uVar1 = GETDIBITS(unaff_CS,param_1,param_2,param_3,local_c,local_a,param_6,param_7,param_8);
  FUN_1000_0f40();
  return uVar1;
}



/* ==== FUN_1000_4bcc @ 1000:4bcc ==== 
 * signature: undefined2 __stdcall16far FUN_1000_4bcc(undefined2 param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4, undefined2 param_5, undefined2 param_6, undefined2 param_7, undefined2 param_8, undefined2 param_9, undefined2 param_10, undefined2 param_11, undefined2 param_12, undefined2 param_13)
 * body: 1000:4bcc-1000:4c44
 */

undefined2 __stdcall16far
FUN_1000_4bcc(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             undefined2 param_5,undefined2 param_6,undefined2 param_7,undefined2 param_8,
             undefined2 param_9,undefined2 param_10,undefined2 param_11,undefined2 param_12,
             undefined2 param_13)

{
  undefined2 uVar1;
  undefined2 unaff_CS;
  undefined2 local_c;
  undefined2 local_a;
  
  FUN_1000_4ab8();
  FUN_1000_5830();
  FUN_1000_0f20();
  uVar1 = SETDIBITSTODEVICE(unaff_CS,param_1,param_2,param_3,local_c,local_a,param_6,param_7,param_8
                            ,param_9,param_10,param_11,param_12,param_13);
  FUN_1000_0f40();
  return uVar1;
}



/* ==== FUN_1000_4c45 @ 1000:4c45 ==== 
 * signature: undefined2 __stdcall16near FUN_1000_4c45(undefined2 param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4, int param_5, int param_6, undefined2 param_7, undefined2 param_8, undefined2 param_9, undefined2 param_10)
 * body: 1000:4c45-1000:4c45
 */

undefined2
FUN_1000_4c45(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             int param_5,int param_6,undefined2 param_7,undefined2 param_8,undefined2 param_9,
             undefined2 param_10)

{
  undefined2 uVar1;
  undefined2 unaff_CS;
  undefined2 uStack_c;
  undefined2 uStack_a;
  
  if (param_6 == 0 && param_5 == 0) {
    uStack_c = 0;
    uStack_a = 0;
  }
  else {
    FUN_1000_4ab8();
    FUN_1000_5830();
    FUN_1000_0f20();
  }
  uVar1 = CREATEDIBITMAP(unaff_CS,param_2,param_3,param_4,uStack_c,uStack_a,param_7,param_8,param_9,
                         param_10);
  if (uStack_a != 0 || uStack_c != 0) {
    FUN_1000_0f40();
  }
  return uVar1;
}



/* ==== FUN_1000_4c46 @ 1000:4c46 ==== 
 * signature: undefined2 __stdcall16far FUN_1000_4c46(undefined2 param_1, undefined2 param_2, undefined2 param_3, int param_4, int param_5, undefined2 param_6, undefined2 param_7, undefined2 param_8, undefined2 param_9)
 * body: 1000:4c46-1000:4cd3
 */

undefined2 __stdcall16far
FUN_1000_4c46(undefined2 param_1,undefined2 param_2,undefined2 param_3,int param_4,int param_5,
             undefined2 param_6,undefined2 param_7,undefined2 param_8,undefined2 param_9)

{
  undefined2 uVar1;
  undefined2 unaff_CS;
  undefined2 local_c;
  undefined2 local_a;
  
  if (param_5 == 0 && param_4 == 0) {
    local_c = 0;
    local_a = 0;
  }
  else {
    FUN_1000_4ab8();
    FUN_1000_5830();
    FUN_1000_0f20();
  }
  uVar1 = CREATEDIBITMAP(unaff_CS,param_1,param_2,param_3,local_c,local_a,param_6,param_7,param_8,
                         param_9);
  if (local_a != 0 || local_c != 0) {
    FUN_1000_0f40();
  }
  return uVar1;
}



/* ==== FUN_1000_4cd4 @ 1000:4cd4 ==== 
 * signature: undefined2 __stdcall16far FUN_1000_4cd4(undefined2 param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4, undefined2 param_5, undefined2 param_6, undefined2 param_7, undefined2 param_8, undefined2 param_9, undefined2 param_10, undefined2 param_11, undefined2 param_12, undefined2 param_13, undefined2 param_14, undefined2 param_15)
 * body: 1000:4cd4-1000:4d5b
 */

undefined2 __stdcall16far
FUN_1000_4cd4(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             undefined2 param_5,undefined2 param_6,undefined2 param_7,undefined2 param_8,
             undefined2 param_9,undefined2 param_10,undefined2 param_11,undefined2 param_12,
             undefined2 param_13,undefined2 param_14,undefined2 param_15)

{
  undefined2 uVar1;
  undefined2 unaff_CS;
  undefined2 local_c;
  undefined2 local_a;
  
  FUN_1000_4ab8();
  FUN_1000_5830();
  FUN_1000_0f20();
  uVar1 = STRETCHDIBITS(unaff_CS,param_1,param_2,param_3,param_4,param_5,local_c,local_a,param_8,
                        param_9,param_10,param_11,param_12,param_13,param_14,param_15);
  FUN_1000_0f40();
  return uVar1;
}



/* ==== FUN_1000_4df3 @ 1000:4df3 ==== 
 * signature: char * __stdcall16far FUN_1000_4df3(void)
 * body: 1000:4df3-1000:4e0d;1000:4eb9-1000:4fb9
 */

/* WARNING (jumptable): Stack frame is not setup normally: Input value of stackpointer is not used
    */
/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x10000366) overlaps instruction at (ram,0x10000365)
    */
/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

char * __stdcall16far FUN_1000_4df3(void)

{
  undefined1 *puVar1;
  undefined1 uVar2;
  undefined4 *puVar3;
  undefined2 *puVar4;
  code *pcVar5;
  code *pcVar6;
  undefined2 *puVar7;
  int *piVar8;
  char cVar9;
  byte bVar10;
  int iVar11;
  undefined2 uVar12;
  ulong *puVar13;
  long *plVar14;
  char *pcVar15;
  undefined2 uVar16;
  uint uVar17;
  ulong uVar18;
  char *in_EAX;
  undefined3 uVar20;
  byte *pbVar19;
  long *plVar21;
  ulong *in_ECX;
  uint uVar22;
  uint uVar23;
  int iVar24;
  long *plVar25;
  undefined1 *in_EDX;
  uint uVar26;
  int *piVar27;
  int *in_BX;
  undefined1 *puVar28;
  int *piVar29;
  ulong *puVar30;
  undefined2 *puVar31;
  ulong *puVar32;
  undefined2 *puVar33;
  undefined2 *puVar34;
  undefined2 *puVar35;
  undefined2 *puVar36;
  undefined2 *puVar37;
  undefined2 *puVar38;
  ulong *puVar39;
  undefined2 *puVar41;
  ulong *puVar42;
  undefined2 *puVar43;
  undefined2 *puVar44;
  undefined2 *puVar45;
  undefined2 *puVar46;
  undefined2 *puVar47;
  ulong *puVar48;
  undefined2 *puVar49;
  undefined1 *puVar50;
  int *piVar52;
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
  undefined1 *puVar108;
  undefined1 *puVar109;
  undefined1 *puVar110;
  undefined1 *puVar111;
  undefined1 *puVar112;
  undefined1 *puVar113;
  undefined1 *puVar114;
  undefined1 *puVar115;
  undefined1 *puVar116;
  undefined1 *puVar117;
  undefined1 *puVar118;
  undefined1 *puVar119;
  undefined1 *puVar120;
  undefined1 *puVar121;
  undefined1 *puVar122;
  undefined1 *puVar123;
  undefined1 *puVar124;
  undefined1 *puVar125;
  undefined1 *puVar126;
  undefined1 *puVar127;
  undefined1 *puVar128;
  undefined1 *puVar129;
  undefined1 *puVar130;
  undefined1 *puVar131;
  undefined1 *puVar132;
  undefined1 *puVar133;
  undefined1 *puVar134;
  undefined1 *puVar135;
  undefined1 *puVar136;
  undefined1 *puVar137;
  undefined1 *puVar138;
  ulong *puVar139;
  undefined1 *puVar140;
  ulong *puVar141;
  undefined1 *puVar142;
  ulong *puVar143;
  undefined1 *puVar144;
  ulong *puVar145;
  ulong *puVar146;
  ulong *puVar147;
  undefined4 *puVar148;
  int *piVar150;
  int *piVar151;
  uint *puVar152;
  int *piVar153;
  uint *puVar154;
  uint *puVar155;
  ulong *puVar156;
  int *piVar157;
  undefined2 *puVar158;
  uint *puVar159;
  ulong *puVar160;
  int *piVar162;
  undefined2 *puVar163;
  undefined2 *puVar164;
  ulong *puVar165;
  int *piVar166;
  undefined2 *puVar167;
  undefined2 *puVar168;
  uint *puVar169;
  int *piVar170;
  char *pcVar171;
  int *piVar172;
  int *piVar173;
  ulong *puVar174;
  int *piVar175;
  uint *puVar177;
  uint *puVar178;
  int *piVar179;
  ulong *in_ESP;
  undefined2 uVar180;
  int *unaff_BP;
  uint *puVar181;
  undefined2 *puVar182;
  ulong *puVar183;
  ulong *in_ESI;
  char *pcVar184;
  undefined1 *puVar185;
  ulong *puVar186;
  byte *pbVar187;
  undefined1 *puVar188;
  ulong *in_EDI;
  undefined2 unaff_ES;
  undefined2 uVar189;
  undefined2 uVar190;
  undefined2 in_FS;
  byte bVar191;
  byte in_CF;
  bool bVar192;
  byte in_AF;
  undefined1 in_ZF;
  byte bVar193;
  char in_SF;
  byte bVar194;
  byte in_TF;
  byte in_IF;
  bool bVar195;
  char in_OF;
  byte bVar196;
  byte in_NT;
  undefined4 uVar197;
  ulong *puVar40;
  undefined1 *puVar51;
  undefined1 *puVar149;
  ulong *puVar161;
  ulong *puVar176;
  
  uVar16 = 0x1008;
code_r0x10004df3:
  piVar179 = _DAT_1008_0180;
  uVar190 = (undefined2)((ulong)_DAT_1008_0180 >> 0x10);
  uVar180 = (undefined2)((ulong)in_ESP >> 0x10);
  piVar166 = (int *)_DAT_1008_0180;
  pbVar187 = (byte *)(piVar166 + -1);
  puVar176 = (ulong *)CONCAT22(uVar180,piVar166 + -1);
  DAT_1008_0160 = in_ESP;
  piVar166[-1] = (int)in_BX;
  bVar193 = (byte)((ulong)in_EAX >> 8);
  bVar191 = *(byte *)(bVar193 + 0x4d76);
  in_BX = (int *)*(undefined2 *)(bVar191 + 0x4d5c);
  uVar189 = 0x1000;
  bVar10 = (byte)in_EAX;
  pcVar15 = (char *)in_EAX;
  uVar20 = (undefined3)((ulong)in_EAX >> 8);
  puVar188 = (undefined1 *)in_EDX;
  puVar13 = (ulong *)in_ESI;
  puVar183 = (ulong *)in_ECX;
  puVar186 = (ulong *)in_EDI;
  switch(bVar191) {
  case 0:
    goto switchD_1000_4e0c_caseD_0;
  case 1:
  case 5:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 2:
  case 6:
    goto switchD_1000_4e0c_caseD_2;
  case 3:
  case 9:
  case 0xb:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 4:
  case 10:
  case 0xc:
switchD_1000_4e0c_caseD_4:
    in_EAX = (char *)0x0;
    goto LAB_1000_4ea2;
  case 7:
    goto switchD_1000_4e0c_caseD_7;
  case 8:
    if (0xf < bVar10) goto switchD_1000_4e0c_caseD_4;
    if (*(char *)(bVar10 + 0x4de3) != '\0') {
switchD_1000_4e0c_caseD_2:
      if (in_EDX == (undefined1 *)0x0) {
        piVar166[-1] = 0x1008;
        pcVar6 = (code *)swi(0x21);
        uVar17 = (*pcVar6)();
        in_EAX = (char *)(ulong)uVar17;
      }
      else {
        piVar166[-1] = 0x1008;
        *(undefined1 **)(piVar166 + -3) = in_EDX;
        piVar166[-4] = (int)unaff_BP;
        piVar166[-5] = (int)pcVar15;
        piVar166[-6] = (int)puVar13;
        unaff_BP = piVar166 + -7;
        puVar176 = (ulong *)ZEXT24(piVar166 + -7);
        piVar166[-7] = 0;
switchD_1000_4e0c_caseD_f6:
        puVar167 = (undefined2 *)((int)(ulong *)puVar176 + -0x102);
        *(undefined2 *)((int)(ulong *)puVar176 + -0x102) = 0x4e7b;
        FUN_1000_4fba();
        puVar168 = puVar167 + 1;
        if ((char)((uint)unaff_BP[2] >> 8) == 'V') {
          *puVar167 = 0x4e8d;
          FUN_1000_4fba();
          puVar168 = puVar167 + 1;
          *puVar167 = uVar190;
        }
        *(undefined2 *)((int)puVar168 + -2) = uVar190;
        pcVar6 = (code *)swi(0x21);
        uVar17 = (*pcVar6)();
        in_EAX = (char *)(ulong)uVar17;
      }
      goto LAB_1000_4ea2;
    }
    goto switchD_1000_4e0c_caseD_0;
  case 0xd:
  case 0xf:
    *(uint *)((long)puVar176 + -2) = (uint)in_EDI[10];
    *(uint *)(puVar176 + -1) = (uint)in_EDI[9];
    puVar177 = (uint *)((long)puVar176 + -6);
    *puVar177 = (uint)in_EDI[8];
    *(undefined4 *)((uint *)puVar177 + -2) = *(undefined4 *)(unaff_BP + -0xc);
    puVar176 = (ulong *)((uint *)CONCAT22((int)((ulong)puVar177 >> 0x10),(uint *)puVar177 + -2) + -2
                        );
    *puVar176 = in_EDI[6];
    puVar156 = (ulong *)puVar176;
    puVar156[-1] = *(undefined4 *)(unaff_BP + -8);
    puVar156[-2] = *(undefined4 *)(unaff_BP + -4);
    pcVar15 = (char *)FUN_1000_275f(puVar156[-1]);
    return pcVar15;
  case 0xe:
  case 0x10:
    uVar16 = piVar166[-1];
    piVar166[-1] = 0x1008;
    piVar166[-2] = (int)pcVar15;
    piVar166[-3] = uVar16;
    piVar166[-4] = (int)puVar183;
    *(undefined1 **)(piVar166 + -6) = in_EDX + _DAT_1008_0170;
    pcVar6 = (code *)swi(0x31);
    (*pcVar6)();
    bVar192 = false;
    pcVar6 = (code *)swi(0x21);
    pcVar15 = (char *)(*pcVar6)();
    in_EAX = (char *)ZEXT24(pcVar15);
    if (!bVar192) {
      return pcVar15;
    }
    goto LAB_1000_4ea2;
  case 0x11:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x12:
    DAT_1008_121a = in_EDX;
    goto LAB_1000_4ea2;
  case 0x13:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x14:
    *(ulong **)(piVar166 + -2) = in_ECX;
    *(undefined1 **)(piVar166 + -4) = in_EDX;
    *(ulong **)(piVar166 + -6) = in_EDI;
    *(ulong **)(piVar166 + -8) = in_ESI;
    puVar185 = DAT_1008_121a;
    puVar28 = (undefined1 *)&DAT_1008_121e;
    piVar166[-9] = (int)puVar183;
    iVar11 = 0x2b;
    piVar166[-10] = (int)pcVar15;
    do {
      uVar2 = *puVar185;
      puVar185 = puVar185 + 1;
      *puVar28 = uVar2;
      puVar28 = puVar28 + 1;
      iVar11 = iVar11 + -1;
    } while (iVar11 != 0);
    piVar170 = piVar166 + -0xb;
    piVar166[-0xb] = (int)puVar188;
    pcVar6 = (code *)swi(0x21);
    (*pcVar6)();
    pcVar15 = (char *)((int)piVar170 + 6);
    bVar191 = (byte)((uint)*(undefined2 *)(char *)((int)piVar170 + 2) >> 8);
    bVar10 = bVar191 < 0x4e;
    bVar196 = SBORROW1(bVar191,'N');
    cVar9 = bVar191 + 0xb2;
    bVar194 = cVar9 < '\0';
    bVar193 = cVar9 == '\0';
    bVar191 = (POPCOUNT(cVar9) & 1U) == 0;
    if ((bool)bVar193) {
      *(undefined2 *)(char *)((int)piVar170 + 4) = 0x1008;
      *(int **)(char *)((int)piVar170 + 2) = unaff_BP;
      *piVar170 = 0;
      bVar10 = piVar170 < (char *)s_MemoryRead_1008_00f6 + 10;
      bVar196 = SBORROW2((int)piVar170,0x100);
      bVar194 = (int)((int)piVar170 + -0x100) < 0;
      bVar193 = piVar170 == (int *)((char *)s_MemoryRead_1008_00f6 + 10);
      bVar191 = (POPCOUNT((uint)((int)piVar170 + -0x100) & 0xff) & 1U) == 0;
      pcVar171 = (char *)((int)piVar170 + -0x102);
      *(undefined2 *)(char *)((int)piVar170 + -0x102) = 0x4f44;
      FUN_1000_4fba();
      *(undefined2 *)pcVar171 = uVar190;
      pcVar6 = (code *)swi(0x21);
      uVar189 = (*pcVar6)();
      uVar16 = *(undefined2 *)(char *)((int)piVar170 + 4);
    }
    else {
      pcVar6 = (code *)swi(0x21);
      pcVar15 = (char *)((int)piVar170 + 6);
      uVar189 = (*pcVar6)();
    }
    *(uint *)(pcVar15 + -2) =
         (uint)(in_NT & 1) * 0x4000 | (uint)(bVar196 & 1) * 0x800 | (uint)(in_IF & 1) * 0x200 |
         (uint)(in_TF & 1) * 0x100 | (uint)(bVar194 & 1) * 0x80 | (uint)(bVar193 & 1) * 0x40 |
         (uint)(in_AF & 1) * 0x10 | (uint)(bVar191 & 1) * 4 | (uint)(bVar10 & 1);
    puVar185 = (undefined1 *)*(undefined4 *)&DAT_1008_121a;
    puVar188 = (undefined1 *)&DAT_1008_121e;
    iVar11 = 0x2b;
    *(undefined2 *)(pcVar15 + -4) = uVar189;
    do {
      puVar1 = puVar188;
      puVar188 = puVar188 + 1;
      *puVar185 = *puVar1;
      puVar185 = puVar185 + 1;
      iVar11 = iVar11 + -1;
    } while (iVar11 != 0);
    in_EAX = (char *)(ulong)*(uint *)(pcVar15 + -4);
    goto LAB_1000_4ea2;
  case 0x15:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x16:
    *(ulong **)(piVar166 + -2) = in_ESI;
    piVar166[-3] = (int)unaff_BP;
    bVar192 = piVar166 + -3 < (char *)s_Not_enough_memory_for_applicatio_1008_005a + 0x26;
    puVar169 = (uint *)(piVar166 + -0x44);
    piVar166[-0x44] = 0x1008;
    piVar166[-0x45] = uVar190;
    pcVar6 = (code *)swi(0x21);
    uVar17 = (*pcVar6)();
    puVar181 = puVar169 + 1;
    if (!bVar192) {
      pcVar184 = *(char **)(piVar166 + -2);
      *puVar169 = uVar17;
      do {
        cVar9 = *(char *)puVar181;
        puVar181 = (uint *)((int)puVar181 + 1);
        *pcVar184 = cVar9;
        pcVar184 = pcVar184 + 1;
      } while (cVar9 != '\0');
      uVar17 = *puVar169;
    }
    in_EAX = (char *)(ulong)uVar17;
    goto LAB_1000_4ea2;
  case 0x17:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x18:
    if (in_ESI == (ulong *)0x0) {
      piVar166[-1] = 0x1008;
      pcVar6 = (code *)swi(0x21);
      uVar17 = (*pcVar6)();
      in_EAX = (char *)(ulong)uVar17;
    }
    else {
      piVar166[-1] = 0x1008;
      *(ulong **)(piVar166 + -3) = in_ESI;
      *(undefined1 **)(piVar166 + -5) = in_EDX;
      piVar166[-6] = (int)unaff_BP;
      piVar166[-7] = (int)pcVar15;
      piVar166[-8] = 0;
      piVar172 = piVar166 + -0x89;
      piVar166[-0x89] = 0x4fa2;
      FUN_1000_4fba();
      *piVar172 = uVar190;
      pcVar6 = (code *)swi(0x21);
      uVar17 = (*pcVar6)();
      in_EAX = (char *)(ulong)uVar17;
    }
    goto LAB_1000_4ea2;
  case 0x19:
    *(char *)puVar186 = (char)*puVar186 + '\x01';
    *(byte *)((int)in_BX + (int)puVar13) = *(byte *)((int)in_BX + (int)puVar13) ^ bVar10;
    goto LAB_1000_0038;
  default:
  case 0x8c:
  case 0x94:
    break;
  case 0x22:
  case 0x25:
  case 0x28:
  case 0x3a:
  case 0x4d:
  case 0x51:
  case 0x5c:
  case 100:
  case 0x73:
  case 0x23:
  case 0x29:
  case 0x2a:
  case 0x2b:
  case 0x2c:
  case 0x2d:
  case 0x2e:
  case 0x2f:
  case 0x30:
  case 0x3b:
  case 0x3c:
  case 0x3d:
  case 0x3e:
  case 0x3f:
  case 0x40:
  case 0x41:
  case 0x42:
  case 0x4e:
  case 0x52:
  case 0x53:
  case 0x54:
  case 0x55:
  case 0x56:
  case 0x74:
code_r0x10000206:
    pcVar6 = (code *)swi(0x21);
    (*pcVar6)();
code_r0x10000214:
    puVar35 = (undefined2 *)((int)(ulong *)puVar176 + -2);
    *(undefined2 *)((int)(ulong *)puVar176 + -2) = uVar16;
    pcVar6 = (code *)swi(0x21);
    (*pcVar6)();
    uVar16 = *puVar35;
    puVar176 = (ulong *)ZEXT24(puVar35 + 1);
    uVar17 = unaff_BP[0xe];
    uVar26 = uVar17 * 0x200;
    unaff_BP[0x2f] = uVar26;
    unaff_BP[0x31] = (uVar26 | uVar17 >> 7) ^ uVar26;
    if (unaff_BP[0xd] != 0) {
      uVar17 = unaff_BP[0xd];
      uVar22 = uVar17 - 0x200;
      unaff_BP[0x2f] = uVar26 + uVar22;
      unaff_BP[0x31] = unaff_BP[0x31] + ((0x1ff < uVar17) - 1) + (uint)CARRY2(uVar26,uVar22);
    }
    uVar17 = unaff_BP[0x21] + 0xfU & 0xfff0;
    uVar26 = unaff_BP[0x13] - uVar17;
    iVar11 = ((unaff_BP[0x14] - (unaff_BP[0x22] + (uint)(0xfff0 < (uint)unaff_BP[0x21]))) -
             (uint)((uint)unaff_BP[0x13] < uVar17)) + (uint)(0xf000 < uVar26);
    *(int *)((int)(undefined4 *)&DAT_1008_0178 + 2) = iVar11;
    uVar17 = uVar26 + 0xfff & 0xf000;
    *(uint *)&DAT_1008_0178 = uVar17;
    if ((iVar11 == 0) && (uVar17 < 0x1000)) {
      *(undefined2 *)(undefined4 *)&DAT_1008_0178 = 0x1000;
      *(undefined2 *)((int)(undefined4 *)&DAT_1008_0178 + 2) = 0;
    }
    uVar17 = unaff_BP[0x11];
    uVar26 = uVar17 << 0xc;
    unaff_BP[0x3c] = uVar26;
    unaff_BP[0x3e] = (uVar26 | uVar17 >> 4) ^ uVar26;
    if (unaff_BP[0x12] == -1) {
      uVar17 = 0x1000;
      uVar26 = 0;
    }
    else {
      uVar17 = unaff_BP[0x12] << 0xc;
      uVar26 = (uVar17 | (uint)unaff_BP[0x12] >> 4) ^ uVar17;
    }
    uVar23 = unaff_BP[0x3c] + unaff_BP[0x2f];
    uVar22 = unaff_BP[0x3e] + unaff_BP[0x31] + (uint)CARRY2(unaff_BP[0x3c],unaff_BP[0x2f]) + 1 +
             (uint)(0xf000 < uVar23);
    unaff_BP[0x3c] = uVar23 + 0xfff & 0xf000;
    uVar23 = uVar17 + unaff_BP[0x2f];
    uVar17 = unaff_BP[0x31] + uVar26 + (uint)CARRY2(uVar17,unaff_BP[0x2f]) + 1 +
             (uint)(0xf000 < uVar23);
    unaff_BP[0x3e] = uVar22;
    in_ESI = (ulong *)(ulong)uVar17;
    uVar26 = uVar23 + 0xfff & 0xf000;
    in_EDI = (ulong *)(ulong)uVar26;
    if ((uVar17 < uVar22) || ((uVar22 == uVar17 && (uVar26 < (uint)unaff_BP[0x3c])))) {
      in_EDI = (ulong *)(ulong)(uint)unaff_BP[0x3c];
      in_ESI = (ulong *)(ulong)uVar22;
    }
    unaff_BP[0x37] = 0;
    unaff_BP[0x33] = (int)(ulong *)in_EDI;
    unaff_BP[0x34] = (int)(ulong *)in_ESI;
    while( true ) {
      puVar183 = (ulong *)in_ESI;
      puVar36 = (undefined2 *)((int)(ulong *)puVar176 + -2);
      *(undefined2 *)((int)(ulong *)puVar176 + -2) = 0x335;
      uVar180 = uVar190;
      iVar11 = FUN_1000_1046();
      puVar176 = (ulong *)ZEXT24(puVar36 + 1);
      if (iVar11 != 5) break;
      puVar13 = (ulong *)in_EDI;
      if ((puVar183 == (ulong *)unaff_BP[0x3e]) && (puVar13 == (ulong *)unaff_BP[0x3c])) {
        if (unaff_BP[0x37] != 0) {
          *puVar36 = uVar16;
          puVar36[-1] = 0x86;
          puVar37 = puVar36 + -2;
          puVar36[-2] = 0x357;
          uVar197 = FUN_1000_0020();
          *puVar37 = (int)((ulong)uVar197 >> 0x10);
          puVar37[-1] = (int)uVar197;
          puVar37[-2] = uVar16;
          puVar37[-3] = 0x5a;
          puVar37[-4] = 3;
          puVar37[-5] = 0x362;
          uVar17 = FUN_1000_08a0();
          in_EAX = (char *)(ulong)uVar17;
code_r0x10000369:
          return (char *)in_EAX;
        }
        *puVar36 = 0;
        puVar36[-1] = 0;
        in_EDI = (ulong *)(ulong)(uint)unaff_BP[0x33];
        puVar36[-2] = uVar189;
        uVar189 = 0x1010;
        puVar38 = puVar36 + -3;
        puVar36[-3] = 0x37a;
        uVar12 = GLOBALCOMPACT();
        *(undefined2 *)((int)puVar38 + 4) = uVar180;
        in_ESI = (ulong *)(ulong)(uint)unaff_BP[0x34];
        puVar176 = (ulong *)ZEXT24((undefined1 *)((int)puVar38 + 2));
        *(undefined2 *)((int)puVar38 + 2) = uVar12;
        unaff_BP[0x37] = 1;
switchD_1000_4e0c_caseD_c3:
        puVar39 = (ulong *)puVar176;
        *(undefined2 *)((int)puVar39 + -2) = uVar189;
        uVar189 = 0x1010;
        puVar40 = puVar39 + -1;
        *(undefined2 *)(puVar39 + -1) = 0x389;
        GLOBALCOMPACT();
        puVar176 = (ulong *)ZEXT24((undefined1 *)((int)puVar40 + 6));
      }
      else if (puVar183 == (ulong *)0x0) {
        in_EDI = (ulong *)(ulong)(uint)unaff_BP[0x3c];
        in_ESI = (ulong *)(ulong)(uint)unaff_BP[0x3e];
      }
      else {
        in_EDI = (ulong *)((ulong)in_EDI & 0xffff);
        uVar17 = (int)puVar183 - 1;
        in_ESI = (ulong *)(ulong)uVar17;
        if ((uVar17 < (uint)unaff_BP[0x3e]) ||
           ((uVar17 == unaff_BP[0x3e] && (puVar13 < (ulong *)unaff_BP[0x3c])))) {
          in_EDI = (ulong *)(ulong)(uint)unaff_BP[0x3c];
          in_ESI = (ulong *)(ulong)(uint)unaff_BP[0x3e];
        }
      }
    }
    *(undefined2 *)&DAT_1008_0174 = unaff_BP[0x1d];
    *(undefined2 *)&DAT_1008_0176 = unaff_BP[0x1e];
    pcVar15 = (char *)unaff_BP[0x1b];
code_r0x100003ca:
    *(undefined2 *)0x184 = pcVar15;
    *(int *)0x186 = unaff_BP[0x1c] + 1;
    puVar41 = (undefined2 *)((int)(ulong *)puVar176 + -2);
    *(undefined2 *)((int)(ulong *)puVar176 + -2) = 0x3e4;
    iVar11 = FUN_1000_10a6();
    puVar176 = (ulong *)ZEXT24(puVar41 + 1);
    *(undefined2 *)0x184 = 0;
    *(undefined2 *)0x186 = 0;
    if (iVar11 == 0) {
      uVar12 = *(undefined2 *)(undefined4 *)&DAT_1008_0178;
      uVar180 = *(undefined2 *)((int)(undefined4 *)&DAT_1008_0178 + 2);
      *(undefined2 *)(undefined4 *)&DAT_1008_0160 = uVar12;
      *(undefined2 *)((int)(undefined4 *)&DAT_1008_0160 + 2) = uVar180;
      *(undefined2 *)&DAT_1008_018a = uVar180;
      uVar180 = *(undefined2 *)&DAT_1008_0164;
      *(undefined2 *)&DAT_1008_0188 = uVar12;
      *(undefined2 *)&DAT_1008_016a = uVar180;
      *puVar41 = 0x443;
      FUN_1000_1370();
      uVar17 = unaff_BP[0x16];
      uVar26 = *(uint *)&DAT_1008_0188;
      uVar22 = uVar17 + *(uint *)&DAT_1008_0188;
      iVar11 = unaff_BP[0x17];
      iVar24 = *(int *)&DAT_1008_018a;
      *(int *)0x198 = uVar22 + 8;
      *(int *)0x19a = iVar11 + iVar24 + (uint)CARRY2(uVar17,uVar26) + (uint)(0xfff7 < uVar22);
      *puVar41 = 0x461;
      uVar197 = FUN_1000_1388();
      puVar44 = puVar41 + 1;
      if ((int)uVar197 != 0) {
        *puVar41 = uVar16;
        puVar41[-1] = 0x110;
        puVar41[-2] = 1;
        puVar41[-3] = 0x46e;
        pcVar15 = (char *)FUN_1000_08a0();
        return pcVar15;
      }
      uVar17 = unaff_BP[0x2f];
      uVar26 = unaff_BP[0x30];
      unaff_BP[0x3d] = uVar17 - unaff_BP[0x30];
      uVar18 = (ulong)((unaff_BP[0x31] - unaff_BP[0x32]) - (uint)(uVar17 < uVar26));
      pcVar6 = (code *)swi(0x21);
      (*pcVar6)();
      *(undefined2 *)((int)puVar44 + -2) = uVar190;
      puVar45 = (undefined2 *)((int)puVar44 + -2);
      *(undefined2 *)((int)puVar44 + -2) = 0x4b3;
      iVar11 = FUN_1000_0d3e();
      puVar176 = (ulong *)ZEXT24(puVar45 + 1);
      if (iVar11 != 0) {
        *puVar45 = uVar16;
        puVar45[-1] = 0xac;
        puVar46 = puVar45 + -2;
        puVar45[-2] = 0x4c0;
        uVar197 = FUN_1000_0020();
        *puVar46 = (int)((ulong)uVar197 >> 0x10);
        puVar46[-1] = (int)uVar197;
        puVar46[-2] = uVar16;
        puVar46[-3] = 0xa4;
        puVar46[-4] = 3;
        puVar46[-5] = 0x4cb;
        pcVar15 = (char *)FUN_1000_08a0();
        return pcVar15;
      }
      uVar180 = unaff_BP[0x28];
      unaff_BP[0x2c] = uVar180;
      unaff_BP[0x35] = uVar180;
      unaff_BP[0x3a] = *(undefined2 *)&DAT_1008_0188;
      uVar180 = unaff_BP[0x27];
      unaff_BP[0x3b] = *(undefined2 *)&DAT_1008_018a;
      iVar11 = unaff_BP[0x3d];
      unaff_BP[0x2b] = uVar180;
      if (iVar11 != 0 || (int)uVar18 != 0) {
        do {
          iVar11 = (int)uVar18;
          if ((iVar11 == 0) && ((uint)unaff_BP[0x3d] < 0x8000)) {
            uVar17 = unaff_BP[0x3d];
          }
          else {
            uVar17 = 0x8000;
          }
          puVar47 = (undefined2 *)((int)(ulong *)puVar176 + -2);
          *(undefined2 *)((int)(ulong *)puVar176 + -2) = uVar16;
          pcVar6 = (code *)swi(0x21);
          uVar26 = (*pcVar6)();
          uVar16 = *puVar47;
          puVar176 = (ulong *)ZEXT24(puVar47 + 1);
          if (uVar26 != uVar17) {
            *puVar47 = uVar16;
            puVar47[-1] = 0xc4;
            puVar47[-2] = 1;
            puVar47[-3] = 0x52f;
            pcVar15 = (char *)FUN_1000_08a0();
            return pcVar15;
          }
          puVar177 = (uint *)(unaff_BP + 0x3d);
          uVar26 = *puVar177;
          *puVar177 = *puVar177 - uVar17;
          uVar18 = (ulong)(iVar11 - (uint)(uVar26 < uVar17));
          puVar177 = (uint *)(unaff_BP + 0x3a);
          uVar26 = *puVar177;
          *puVar177 = *puVar177 + uVar17;
          unaff_BP[0x3b] = unaff_BP[0x3b] + (uint)CARRY2(uVar26,uVar17);
          pcVar6 = (code *)swi(0x31);
          (*pcVar6)();
        } while (((int)uVar18 != 0) || (unaff_BP[0x3d] != 0));
      }
      *(int *)(undefined4 *)&DAT_1008_0194 = unaff_BP[0x3a];
      *(undefined2 *)((int)(undefined4 *)&DAT_1008_0194 + 2) = unaff_BP[0x3b];
      pcVar6 = (code *)swi(0x31);
      (*pcVar6)();
      puVar48 = (ulong *)puVar176;
      unaff_BP[0x36] = unaff_BP[0x27];
      unaff_BP[0x38] = unaff_BP[0x28];
      uVar17 = unaff_BP[0xf];
      uVar26 = (uint)CARRY2(uVar17,uVar17) * 2 + (uint)CARRY2(uVar17 * 2,uVar17 * 2) +
               (unaff_BP[0x32] - (uint)((uint)unaff_BP[0x30] < (uint)unaff_BP[0x18]) & 0xfffc);
      in_EDI = (ulong *)(ulong)uVar26;
      unaff_BP[0x2d] = uVar17 * 4;
      if (uVar17 * 4 != 0 || uVar26 != 0) {
        pcVar6 = (code *)swi(0x21);
        (*pcVar6)();
        if ((*(int *)((int)(undefined4 *)&DAT_1008_0178 + 2) == 0) &&
           (*(uint *)&DAT_1008_0178 < 0x8000)) {
          in_ESI = (ulong *)(ulong)*(uint *)&DAT_1008_0178;
        }
        else {
          in_ESI = (ulong *)0x8000;
        }
        while( true ) {
          puVar48 = (ulong *)puVar176;
          puVar183 = (ulong *)in_EDI;
          if ((puVar183 == (ulong *)0x0) && (unaff_BP[0x2d] == 0)) break;
          if (puVar183 == (ulong *)0x0) {
            in_CF = (ulong *)in_ESI < (ulong *)unaff_BP[0x2d];
            in_ZF = (ulong *)in_ESI == (ulong *)unaff_BP[0x2d];
switchD_1000_4e0c_caseD_6f:
            puVar183 = (ulong *)in_EDI;
            puVar48 = (ulong *)puVar176;
            if (!(bool)in_CF && !(bool)in_ZF) {
              in_ESI = (ulong *)(ulong)(uint)unaff_BP[0x2d];
            }
          }
          puVar49 = (undefined2 *)((int)puVar48 + -2);
          *(undefined2 *)((int)puVar48 + -2) = uVar16;
          pcVar6 = (code *)swi(0x21);
          puVar13 = (ulong *)(*pcVar6)();
          uVar16 = *puVar49;
          if (puVar13 != (ulong *)in_ESI) {
            *puVar49 = uVar16;
            puVar49[-1] = 0xd0;
            puVar49[-2] = 1;
            puVar49[-3] = 0x629;
            pcVar15 = (char *)FUN_1000_08a0();
            return pcVar15;
          }
          *puVar49 = 0x643;
          FUN_1000_07e6();
          puVar176 = (ulong *)ZEXT24((undefined1 *)((int)puVar49 + 2));
          puVar177 = (uint *)(unaff_BP + 0x2d);
          puVar13 = (ulong *)*puVar177;
          *puVar177 = *puVar177 - (int)(ulong *)in_ESI;
          in_EDI = (ulong *)(ulong)((int)puVar183 - (uint)(puVar13 < (ulong *)in_ESI));
        }
      }
      pcVar6 = (code *)swi(0x21);
      (*pcVar6)();
      uVar180 = unaff_BP[0x28];
      puVar182 = (undefined2 *)(unaff_BP[0x27] + 0x40);
      puVar51 = (undefined1 *)((int)puVar48 + -2);
      *(undefined2 *)((int)puVar48 + -2) = 0x66a;
      FUN_1000_52ef();
      puVar50 = puVar51 + 2;
      *puVar182 = 0x33f;
      puVar182[4] = 0xffff;
      pcVar6 = (code *)swi(0x31);
      (*pcVar6)();
      puVar7 = *(undefined2 **)(unaff_BP + 0x2b);
      uVar12 = (undefined2)((ulong)puVar7 >> 0x10);
      puVar182 = (undefined2 *)puVar7;
      uVar18 = (ulong)puVar7 & 0xffff;
      puVar182[6] = 0x998;
      puVar182[7] = 0x9a8;
      puVar182[8] = 0x9ac;
      puVar182[9] = 0x9d8;
      puVar182[10] = 0x9a4;
      puVar182[0xb] = 0x9c8;
      puVar182[0xc] = 0x9d4;
      puVar182[0xd] = 0x16c;
      puVar182[0xe] = 0;
      puVar182[0x10] = 0x170;
      puVar182[0x11] = 0;
      puVar182[0x13] = 0x1a0;
      puVar182[0x14] = 0;
      puVar182[0x16] = 0x18c;
      puVar182[0x17] = 0;
      puVar182[0x19] = 400;
      puVar182[0x1a] = 0;
      uVar180 = unaff_BP[-0x35];
      puVar182[0x1c] = 0x1d16;
      *puVar7 = uVar180;
      puVar182[0xf] = uVar16;
      puVar182[0x12] = uVar16;
      puVar182[0x15] = uVar16;
      puVar182[0x18] = uVar16;
      puVar182[0x1b] = uVar16;
      puVar182[0x1d] = uVar189;
      puVar182[1] = unaff_BP[-0x36];
      puVar182[2] = unaff_BP[-0x37];
      puVar182[3] = unaff_BP[-0x38];
      puVar182[4] = unaff_BP[0x43];
      puVar182[5] = *(undefined2 *)0x12c;
      uVar17 = 0;
      if (*(int *)0x1cc != 0) {
        iVar11 = 0;
        do {
          iVar24 = (int)uVar18;
          *(undefined2 *)(iVar24 + 0x40) = *(undefined2 *)(iVar11 + 0x1aa);
          uVar18 = (ulong)(iVar24 + 6);
          uVar189 = *(undefined2 *)(iVar11 + 0x1a8);
          *(undefined2 *)(iVar24 + 0x3e) = 0;
          uVar17 = uVar17 + 1;
          *(undefined2 *)(iVar24 + 0x3c) = uVar189;
          iVar11 = iVar11 + 4;
        } while (uVar17 < *(uint *)0x1cc);
      }
      *(undefined2 *)(puVar50 + -2) = 0x782;
      FUN_1000_0ed2();
      if ((*(byte *)((int)unaff_BP + 0x5d) & 4) == 0) {
        *(undefined2 *)&DAT_1008_1900 = 0;
      }
      else {
        *(undefined2 *)&DAT_1008_1900 = 1;
      }
      pcVar6 = (code *)swi(0x2f);
      iVar11 = (*pcVar6)();
      if (iVar11 == 0x666) {
        *(undefined2 *)&DAT_1008_1904 = 1;
        if (*(int *)&DAT_1008_1900 == 0) {
          pcVar6 = (code *)swi(0x2f);
          (*pcVar6)();
code_r0x100007ba:
          pcVar6 = (code *)swi(0x2f);
          (*pcVar6)();
        }
      }
      else {
        *(undefined2 *)&DAT_1008_1904 = 0;
      }
      return (char *)((int)(undefined2 *)&EXT_1008_0000 + 1);
    }
switchD_1000_4e0c_caseD_7e:
    pcVar6 = (code *)swi(0x31);
    puVar42 = (ulong *)puVar176;
    (*pcVar6)();
    puVar43 = (undefined2 *)((int)puVar42 + -2);
    *(undefined2 *)((int)puVar42 + -2) = 0x40e;
    uVar197 = FUN_1000_0020();
    *puVar43 = (int)((ulong)uVar197 >> 0x10);
    puVar43[-1] = (int)uVar197;
    puVar43[-2] = uVar16;
    puVar43[-3] = 0x92;
    puVar43[-4] = 2;
    puVar43[-5] = 0x419;
    pcVar15 = (char *)FUN_1000_08a0();
    return pcVar15;
  case 0x24:
  case 0x26:
  case 0x31:
  case 0x43:
  case 0x4f:
  case 0x57:
  case 0x5b:
  case 0x65:
  case 0x75:
    out(puVar188,pcVar15);
    break;
  case 0x33:
    unaff_BP[-3] = (int)pcVar15;
    if ((DAT_1008_18d6 != 0) || (DAT_1008_18ca == (int *)0x0)) goto LAB_1000_12c9;
    goto LAB_1000_1258;
  case 0x34:
    goto switchD_1000_4e0c_caseD_34;
  case 0x58:
    goto switchD_1000_4e0c_caseD_58;
  case 0x59:
    pcVar6 = (code *)swi(0x31);
    (*pcVar6)();
    pcVar6 = (code *)swi(0x31);
    (*pcVar6)();
    return (char *)-(uint)in_CF;
  case 0x5a:
    *(char *)(uint *)((int)puVar186 + 0x3e56) =
         (char)*(uint *)((int)puVar186 + 0x3e56) + (char)in_ECX;
    goto code_r0x10000214;
  case 0x5d:
    uVar17 = *(uint *)((int)puVar186 + 2);
    while( true ) {
      puVar183 = (ulong *)in_EDI;
      plVar14 = (long *)((uint)*puVar183 + DAT_1008_0188);
      iVar11 = (uVar17 & 0x7fff) + DAT_1008_018a + (uint)CARRY2((uint)*puVar183,DAT_1008_0188);
      if ((*(byte *)((int)puVar183 + 3) & 0x80) == 0) {
        plVar25 = (long *)CONCAT22(iVar11,plVar14);
        *(uint *)plVar25 = (int)*plVar25 + DAT_1008_0188;
      }
      else {
        plVar25 = (long *)CONCAT22(iVar11,plVar14);
        *plVar25 = *plVar25 + CONCAT22(DAT_1008_018a,DAT_1008_0188);
      }
      unaff_BP[-2] = unaff_BP[-2] + 1;
      in_EDI = (ulong *)ZEXT24(puVar183 + 1);
      if ((char *)unaff_BP[-3] <= (char *)unaff_BP[-2]) break;
      unaff_ES = unaff_BP[-1];
      uVar17 = *(uint *)((int)puVar183 + 6);
    }
    return (char *)unaff_BP[-2];
  case 0x5e:
    *(byte *)((int)in_BX + (int)puVar186) = bVar10;
    piVar29 = piVar166 + -2;
    piVar166[-2] = 0xd;
    FUN_1000_0862();
    puVar176 = (ulong *)ZEXT24((undefined1 *)((int)piVar29 + 2));
    goto switchD_1000_4e0c_caseD_79;
  case 0x60:
    return pcVar15;
  case 0x61:
    *(char *)((int)in_BX + (int)puVar13) = *(char *)((int)in_BX + (int)puVar13) + bVar10;
    goto switchD_1000_4e0c_caseD_86;
  case 0x67:
    pcVar184 = (char *)((int)unaff_BP + (int)puVar13);
    bVar195 = SCARRY1(*pcVar184,'\x01');
    *pcVar184 = *pcVar184 + '\x01';
    bVar192 = *pcVar184 < '\0';
    while( true ) {
      puVar183 = (ulong *)in_ESI;
      puVar13 = (ulong *)in_EDI;
      if (bVar195 == bVar192) break;
      if (unaff_BP[-1] < 0x30) {
        *(uint *)((int)puVar13 + 0x1712) = 0xffff;
        *(uint *)(puVar13 + 0x5c5) = 0;
        *(uint *)((int)puVar13 + 0x1716) = 0;
        *(char *)(puVar13 + 0x5c6) = '\0';
        DAT_1008_18d0 = puVar183;
        *(ulong **)(puVar13 + 0x5c4) = puVar183;
      }
      unaff_BP[-1] = unaff_BP[-1] + 1;
      pcVar6 = (code *)swi(0x31);
      (*pcVar6)();
      in_EDI = (ulong *)ZEXT24((char *)((int)puVar13 + 9));
      pcVar6 = (code *)swi(0x31);
      (*pcVar6)();
      in_ESI = (ulong *)(ulong)(uint)((int)puVar183 + DAT_1008_18d4);
      bVar195 = SBORROW2(unaff_BP[-1],0x32);
      bVar192 = unaff_BP[-1] + -0x32 < 0;
    }
    DAT_1008_18c8 = (int)DAT_1008_18d0 + DAT_1008_18d4;
    DAT_1008_18c0 = (ulong *)0x0;
    in_ECX = (ulong *)(ulong)(uint)(DAT_1008_18c8 + DAT_1008_18d4);
    goto code_r0x1000141a;
  case 0x68:
    piVar27 = piVar166 + -2;
    piVar166[-2] = (int)unaff_BP;
    cVar9 = '\r';
    do {
      unaff_BP = unaff_BP + -1;
      piVar27 = piVar27 + -1;
      *piVar27 = *unaff_BP;
      cVar9 = cVar9 + -1;
    } while ('\0' < cVar9);
    piVar166[-0x10] = (int)(piVar166 + -2);
code_r0x1000141a:
    DAT_1008_18c2 = 0;
    DAT_1008_0168 = (ulong *)in_ECX;
    if ((1 < DAT_1008_0160._2_2_) ||
       ((DAT_1008_0160._2_2_ == 1 && ((ulong *)DAT_1008_0160 != (ulong *)0x0)))) {
      DAT_1008_18c2 = DAT_1008_0160._2_2_ - 1;
      DAT_1008_18c0 = (ulong *)DAT_1008_0160;
    }
    DAT_1008_18c4 = (ulong *)DAT_1008_0160;
    DAT_1008_18c6 = DAT_1008_0160._2_2_;
    pcVar6 = (code *)swi(0x31);
    (*pcVar6)();
    return (char *)0x0;
  case 0x69:
    out(puVar188,pcVar15);
    goto switchD_1000_4e0c_caseD_34;
  case 0x6f:
    goto switchD_1000_4e0c_caseD_6f;
  case 0x70:
    goto switchD_1000_4e0c_caseD_70;
  case 0x77:
    piVar52 = piVar166 + -2;
    piVar166[-2] = 0xa04;
    FUN_1000_0b59();
    puVar53 = (undefined1 *)((int)piVar52 + 2);
    *(undefined2 *)((int)piVar52 + 2) = 0xa08;
    FUN_1000_0b59();
    puVar54 = puVar53 + 2;
    *(undefined2 *)(puVar53 + 2) = 0xa0c;
    FUN_1000_0b59();
    puVar55 = puVar54 + 2;
    *(undefined2 *)(puVar54 + 2) = 0xa10;
    FUN_1000_0b59();
    puVar56 = puVar55 + 2;
    *(undefined2 *)(puVar55 + 2) = 0xa14;
    FUN_1000_0b59();
    puVar57 = puVar56 + 2;
    *(undefined2 *)(puVar56 + 2) = 0xa18;
    FUN_1000_0b59();
    puVar58 = puVar57 + 2;
    *(undefined2 *)(puVar57 + 2) = 0xa1c;
    FUN_1000_0b59();
    puVar59 = puVar58 + 2;
    *(undefined2 *)(puVar58 + 2) = 0xa20;
    FUN_1000_0b59();
    puVar60 = puVar59 + 2;
    *(undefined2 *)(puVar59 + 2) = 0xa24;
    FUN_1000_0b59();
    puVar61 = puVar60 + 2;
    *(undefined2 *)(puVar60 + 2) = 0xa28;
    FUN_1000_0b59();
    puVar62 = puVar61 + 2;
    *(undefined2 *)(puVar61 + 2) = 0xa2c;
    FUN_1000_0b59();
    puVar63 = puVar62 + 2;
    *(undefined2 *)(puVar62 + 2) = 0xa30;
    FUN_1000_0b59();
    puVar64 = puVar63 + 2;
    *(undefined2 *)(puVar63 + 2) = 0xa34;
    FUN_1000_0b59();
    puVar65 = puVar64 + 2;
    *(undefined2 *)(puVar64 + 2) = 0xa38;
    FUN_1000_0b59();
    puVar66 = puVar65 + 2;
    *(undefined2 *)(puVar65 + 2) = 0xa3c;
    FUN_1000_0b59();
    puVar67 = puVar66 + 2;
    *(undefined2 *)(puVar66 + 2) = 0xa40;
    FUN_1000_0b59();
    puVar68 = puVar67 + 2;
    *(undefined2 *)(puVar67 + 2) = 0xa44;
    FUN_1000_0b59();
    puVar69 = puVar68 + 2;
    *(undefined2 *)(puVar68 + 2) = 0xa48;
    FUN_1000_0b59();
    puVar70 = puVar69 + 2;
    *(undefined2 *)(puVar69 + 2) = 0xa4c;
    FUN_1000_0b59();
    puVar71 = puVar70 + 2;
    *(undefined2 *)(puVar70 + 2) = 0xa50;
    FUN_1000_0b59();
    puVar72 = puVar71 + 2;
    *(undefined2 *)(puVar71 + 2) = 0xa54;
    FUN_1000_0b59();
    puVar73 = puVar72 + 2;
    *(undefined2 *)(puVar72 + 2) = 0xa58;
    FUN_1000_0b59();
    puVar74 = puVar73 + 2;
    *(undefined2 *)(puVar73 + 2) = 0xa5c;
    FUN_1000_0b59();
    puVar75 = puVar74 + 2;
    *(undefined2 *)(puVar74 + 2) = 0xa60;
    FUN_1000_0b59();
    puVar76 = puVar75 + 2;
    *(undefined2 *)(puVar75 + 2) = 0xa64;
    FUN_1000_0b59();
    puVar77 = puVar76 + 2;
    *(undefined2 *)(puVar76 + 2) = 0xa68;
    FUN_1000_0b59();
    puVar78 = puVar77 + 2;
    *(undefined2 *)(puVar77 + 2) = 0xa6c;
    FUN_1000_0b59();
    puVar79 = puVar78 + 2;
    *(undefined2 *)(puVar78 + 2) = 0xa70;
    FUN_1000_0b59();
    puVar80 = puVar79 + 2;
    *(undefined2 *)(puVar79 + 2) = 0xa74;
    FUN_1000_0b59();
    puVar81 = puVar80 + 2;
    *(undefined2 *)(puVar80 + 2) = 0xa78;
    FUN_1000_0b59();
    puVar82 = puVar81 + 2;
    *(undefined2 *)(puVar81 + 2) = 0xa7c;
    FUN_1000_0b59();
    puVar83 = puVar82 + 2;
    *(undefined2 *)(puVar82 + 2) = 0xa80;
    FUN_1000_0b59();
    puVar84 = puVar83 + 2;
    *(undefined2 *)(puVar83 + 2) = 0xa84;
    FUN_1000_0b59();
    puVar85 = puVar84 + 2;
    *(undefined2 *)(puVar84 + 2) = 0xa88;
    FUN_1000_0b59();
    puVar86 = puVar85 + 2;
    *(undefined2 *)(puVar85 + 2) = 0xa8c;
    FUN_1000_0b59();
    puVar87 = puVar86 + 2;
    *(undefined2 *)(puVar86 + 2) = 0xa90;
    FUN_1000_0b59();
    puVar88 = puVar87 + 2;
    *(undefined2 *)(puVar87 + 2) = 0xa94;
    FUN_1000_0b59();
    puVar89 = puVar88 + 2;
    *(undefined2 *)(puVar88 + 2) = 0xa98;
    FUN_1000_0b59();
    puVar90 = puVar89 + 2;
    *(undefined2 *)(puVar89 + 2) = 0xa9c;
    FUN_1000_0b59();
    puVar91 = puVar90 + 2;
    *(undefined2 *)(puVar90 + 2) = 0xaa0;
    FUN_1000_0b59();
    puVar92 = puVar91 + 2;
    *(undefined2 *)(puVar91 + 2) = 0xaa4;
    FUN_1000_0b59();
    puVar93 = puVar92 + 2;
    *(undefined2 *)(puVar92 + 2) = 0xaa8;
    FUN_1000_0b59();
    puVar94 = puVar93 + 2;
    *(undefined2 *)(puVar93 + 2) = 0xaac;
    FUN_1000_0b59();
    puVar95 = puVar94 + 2;
    *(undefined2 *)(puVar94 + 2) = 0xab0;
    FUN_1000_0b59();
    puVar96 = puVar95 + 2;
    *(undefined2 *)(puVar95 + 2) = 0xab4;
    FUN_1000_0b59();
    puVar97 = puVar96 + 2;
    *(undefined2 *)(puVar96 + 2) = 0xab8;
    FUN_1000_0b59();
    puVar98 = puVar97 + 2;
    *(undefined2 *)(puVar97 + 2) = 0xabc;
    FUN_1000_0b59();
    puVar99 = puVar98 + 2;
    *(undefined2 *)(puVar98 + 2) = 0xac0;
    FUN_1000_0b59();
    puVar100 = puVar99 + 2;
    *(undefined2 *)(puVar99 + 2) = 0xac4;
    FUN_1000_0b59();
    puVar101 = puVar100 + 2;
    *(undefined2 *)(puVar100 + 2) = 0xac8;
    FUN_1000_0b59();
    puVar102 = puVar101 + 2;
    *(undefined2 *)(puVar101 + 2) = 0xacc;
    FUN_1000_0b59();
    puVar103 = puVar102 + 2;
    *(undefined2 *)(puVar102 + 2) = 0xad0;
    FUN_1000_0b59();
    puVar104 = puVar103 + 2;
    *(undefined2 *)(puVar103 + 2) = 0xad4;
    FUN_1000_0b59();
    puVar105 = puVar104 + 2;
    *(undefined2 *)(puVar104 + 2) = 0xad8;
    FUN_1000_0b59();
    puVar106 = puVar105 + 2;
    *(undefined2 *)(puVar105 + 2) = 0xadc;
    FUN_1000_0b59();
    puVar107 = puVar106 + 2;
    *(undefined2 *)(puVar106 + 2) = 0xae0;
    FUN_1000_0b59();
    puVar108 = puVar107 + 2;
    *(undefined2 *)(puVar107 + 2) = 0xae4;
    FUN_1000_0b59();
    puVar109 = puVar108 + 2;
    *(undefined2 *)(puVar108 + 2) = 0xae8;
    FUN_1000_0b59();
    puVar110 = puVar109 + 2;
    *(undefined2 *)(puVar109 + 2) = 0xaec;
    FUN_1000_0b59();
    puVar111 = puVar110 + 2;
    *(undefined2 *)(puVar110 + 2) = 0xaf0;
    FUN_1000_0b59();
    puVar112 = puVar111 + 2;
    *(undefined2 *)(puVar111 + 2) = 0xaf4;
    FUN_1000_0b59();
    puVar113 = puVar112 + 2;
    *(undefined2 *)(puVar112 + 2) = 0xaf8;
    FUN_1000_0b59();
    puVar114 = puVar113 + 2;
    *(undefined2 *)(puVar113 + 2) = 0xafc;
    FUN_1000_0b59();
    puVar115 = puVar114 + 2;
    *(undefined2 *)(puVar114 + 2) = 0xb00;
    FUN_1000_0b59();
    puVar116 = puVar115 + 2;
    *(undefined2 *)(puVar115 + 2) = 0xb04;
    FUN_1000_0b59();
    puVar117 = puVar116 + 2;
    *(undefined2 *)(puVar116 + 2) = 0xb08;
    FUN_1000_0b59();
    puVar118 = puVar117 + 2;
    *(undefined2 *)(puVar117 + 2) = 0xb0c;
    FUN_1000_0b59();
    puVar119 = puVar118 + 2;
    *(undefined2 *)(puVar118 + 2) = 0xb10;
    FUN_1000_0b59();
    puVar120 = puVar119 + 2;
    *(undefined2 *)(puVar119 + 2) = 0xb14;
    FUN_1000_0b59();
    puVar121 = puVar120 + 2;
    *(undefined2 *)(puVar120 + 2) = 0xb18;
    FUN_1000_0b59();
    puVar122 = puVar121 + 2;
    *(undefined2 *)(puVar121 + 2) = 0xb1c;
    FUN_1000_0b59();
    puVar123 = puVar122 + 2;
    *(undefined2 *)(puVar122 + 2) = 0xb20;
    FUN_1000_0b59();
    puVar124 = puVar123 + 2;
    *(undefined2 *)(puVar123 + 2) = 0xb24;
    FUN_1000_0b59();
    puVar125 = puVar124 + 2;
    *(undefined2 *)(puVar124 + 2) = 0xb28;
    FUN_1000_0b59();
    puVar126 = puVar125 + 2;
    *(undefined2 *)(puVar125 + 2) = 0xb2c;
    FUN_1000_0b59();
    puVar127 = puVar126 + 2;
    *(undefined2 *)(puVar126 + 2) = 0xb30;
    FUN_1000_0b59();
    puVar128 = puVar127 + 2;
    *(undefined2 *)(puVar127 + 2) = 0xb34;
    FUN_1000_0b59();
    puVar129 = puVar128 + 2;
    *(undefined2 *)(puVar128 + 2) = 0xb38;
    FUN_1000_0b59();
    puVar130 = puVar129 + 2;
    *(undefined2 *)(puVar129 + 2) = 0xb3c;
    FUN_1000_0b59();
    puVar131 = puVar130 + 2;
    *(undefined2 *)(puVar130 + 2) = 0xb40;
    FUN_1000_0b59();
    puVar132 = puVar131 + 2;
    *(undefined2 *)(puVar131 + 2) = 0xb44;
    FUN_1000_0b59();
    puVar133 = puVar132 + 2;
    *(undefined2 *)(puVar132 + 2) = 0xb48;
    FUN_1000_0b59();
    puVar134 = puVar133 + 2;
    *(undefined2 *)(puVar133 + 2) = 0xb4c;
    FUN_1000_0b59();
    puVar135 = puVar134 + 2;
    *(undefined2 *)(puVar134 + 2) = 0xb50;
    FUN_1000_0b59();
    puVar136 = puVar135 + 2;
    *(undefined2 *)(puVar135 + 2) = 0xb54;
    FUN_1000_0b59();
    puVar137 = puVar136 + 2;
    *(undefined2 *)(puVar136 + 2) = 0xb58;
    FUN_1000_0b59();
    *(int *)(puVar137 + 4) = (int)unaff_BP + 1;
    in_ECX = (ulong *)ZEXT24(puVar137 + 8);
    puVar138 = puVar137 + 2;
    *(undefined2 *)(puVar137 + 2) = 0xb6b;
    pcVar15 = (char *)FUN_1000_0b93();
    puVar176 = (ulong *)ZEXT24(puVar138 + 2);
    goto code_r0x10000b6b;
  case 0x78:
    uVar18 = *puVar13;
    while( true ) {
      puVar139 = (ulong *)puVar176;
      puVar176 = (ulong *)ZEXT24(puVar139 + -1);
      puVar139[-1] = uVar18;
      uVar17 = (int)(ulong *)in_ECX - 1;
      in_ECX = (ulong *)(ulong)uVar17;
      in_EDI = (ulong *)((long)in_EDI + 2);
      puVar183 = (ulong *)((int)(ulong *)in_ESI - *(uint *)in_EDI);
      in_ESI = (ulong *)ZEXT24(puVar183);
      if (uVar17 == 0) break;
      if (*(uint *)in_EDI == 2) {
        uVar18 = (ulong)(uint)*puVar183;
      }
      else {
        uVar18 = *puVar183;
      }
    }
    *(undefined2 *)((int)puVar139 + -6) = 0x1000;
    puVar140 = (undefined1 *)((int)puVar139 + -10);
    *(undefined4 *)((int)puVar139 + -10) = 0x10000c25;
    pcVar15 = (char *)(*(code *)&DAT_1008_0137)();
    uVar189 = *(undefined2 *)(puVar140 + 2);
    uVar16 = *(undefined2 *)&DAT_1008_0182;
    puVar3 = (undefined4 *)*(int *)&DAT_1008_0180;
    *(undefined4 *)&DAT_1008_0160 = *puVar3;
    SegmentLimit(*(undefined2 *)(puVar3 + 1));
    SegmentLimit(*(undefined2 *)((int)puVar3 + 6));
    return pcVar15;
  case 0x79:
    goto switchD_1000_4e0c_caseD_79;
  case 0x7e:
    goto switchD_1000_4e0c_caseD_7e;
  case 0x7f:
    piVar179 = (int *)((int)in_BX + (int)puVar13 + -0x77ff);
    *piVar179 = *piVar179 + (int)in_BX;
    goto switchD_1000_4e0c_caseD_e8;
  case 0x85:
    *(char **)puVar186 = pcVar15 + -0x1735 + (uint)((char *)0x1734 < pcVar15) + (uint)*puVar186;
    return pcVar15 + -0x1735;
  case 0x86:
    goto switchD_1000_4e0c_caseD_86;
  case 0x88:
  case 0x92:
  case 0x89:
  case 0x8a:
  case 0x8b:
  case 0x93:
switchD_1000_4e0c_caseD_89:
    puVar32 = (ulong *)puVar176;
    *(undefined2 *)((int)puVar32 + -2) = uVar190;
    *(int **)(puVar32 + -1) = unaff_BP + -0x34;
    *(undefined2 *)((int)puVar32 + -6) = uVar16;
    *(undefined2 *)(puVar32 + -2) = 0x3a;
    *(undefined2 *)((int)puVar32 + -10) = 2;
    *(undefined2 *)(puVar32 + -3) = 0x10f;
    pcVar15 = (char *)FUN_1000_08a0();
    return pcVar15;
  case 0x96:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x97:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x98:
    piVar150 = piVar166 + -2;
    piVar166[-2] = 0x269d;
    FUN_1000_22a4();
    *piVar150 = 0x26b1;
    FUN_1000_22a4();
    return pcVar15;
  case 0x99:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x9a:
    out(puVar188,(int)CONCAT31(uVar20,bVar10 + *(char *)((int)in_BX + (int)puVar13)));
code_r0x10000167:
    iVar11 = *(int *)0x0;
    goto code_r0x1000016e;
  case 0x9b:
    goto switchD_1000_4e0c_caseD_9b;
  case 0x9c:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x9d:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x9e:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x9f:
    goto switchD_1000_4e0c_caseD_9f;
  case 0xa0:
    *(byte *)puVar186 = bVar10;
    return (char *)piVar166[-1];
  case 0xa1:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xa2:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xa3:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xa4:
  case 0xb8:
    *(int *)((int)puVar186 + 0x17) = *(int *)((int)puVar186 + 0x17) + (int)puVar13;
    piVar166[-2] = 0;
    piVar166[-3] = 0x1008;
    piVar166[-4] = 0x10;
    piVar166[-5] = 0x1008;
    piVar166[-6] = 0x150;
    piVar166[-7] = 0x2010;
    piVar166[-8] = 0x1000;
    piVar166[-9] = 0xcd;
    MESSAGEBOX();
    return (char *)0x0;
  case 0xa5:
  case 0xb9:
    *(uint *)((long)puVar176 + -2) = (uint)in_EDI[7];
    puVar154 = (uint *)(uint *)((long)puVar176 + -2);
    *(undefined4 *)(puVar154 + -2) = *(undefined4 *)(unaff_BP + -0xc);
    *(undefined4 *)(puVar154 + -4) = *(undefined4 *)(unaff_BP + -8);
    *(undefined4 *)(puVar154 + -6) = *(undefined4 *)(unaff_BP + -4);
    pcVar15 = (char *)FUN_1000_275f(*(long *)(puVar154 + -4));
    return pcVar15;
  case 0xa6:
  case 0xba:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xa7:
  case 0xbb:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xa8:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xa9:
    goto switchD_1000_4e0c_caseD_a9;
  case 0xaa:
    piVar179 = (int *)CONCAT22(uVar180,piVar166 + -2);
    piVar166[-2] = in_BX[0x12];
    piVar179[-1] = (uint)in_EDI[8];
    piVar179[-2] = (uint)in_EDI[7];
    piVar179[-3] = (uint)in_EDI[6];
    piVar179[-4] = (uint)in_EDI[5];
    puVar155 = (uint *)(piVar179 + -4);
    *(undefined4 *)(puVar155 + -2) = *(undefined4 *)(unaff_BP + -4);
    pcVar15 = (char *)FUN_1000_275f(*(long *)puVar155);
    return pcVar15;
  case 0xab:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xac:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xad:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xae:
    in_EAX = (char *)((ulong)in_EAX & 0xffff5a4e);
    cVar9 = *(char *)(unaff_BP + 0x2d);
    puVar176 = (ulong *)CONCAT22(uVar180,piVar166 + -2);
    piVar166[-2] = 0x1000;
    *(uint *)((int)unaff_BP + 0x31) =
         *(uint *)((int)unaff_BP + 0x31) ^
         (uint)CONCAT31((int3)((ulong)in_ECX >> 8),
                        ((char)in_ECX - cVar9) - *(char *)(unaff_BP + 0x15));
    in_ECX = (ulong *)CONCAT22((int)((ulong)in_ECX >> 0x10),(ulong *)0xff4e);
    in_ESI = (ulong *)CONCAT22((int)((ulong)in_ESI >> 0x10),(ulong *)((int)puVar13 + -6));
    puVar177 = (uint *)(unaff_BP + 0x3e);
    *puVar177 = *puVar177 >> 0xf | *puVar177 << 1;
switchD_1000_4e0c_caseD_a9:
    puVar183 = (ulong *)in_ESI;
    cVar9 = (char)in_EAX;
    *(char *)((int)in_BX + (int)puVar183) = *(char *)((int)in_BX + (int)puVar183) + cVar9;
    *(char *)((int)in_BX + (int)puVar183) = *(char *)((int)in_BX + (int)puVar183) + cVar9;
    *(char *)((int)in_BX + (int)puVar183) = *(char *)((int)in_BX + (int)puVar183) + cVar9;
    *(char *)((int)in_BX + (int)puVar183) = *(char *)((int)in_BX + (int)puVar183) + cVar9;
    *(char *)((int)unaff_BP + (int)puVar183) = *(char *)((int)unaff_BP + (int)puVar183) + cVar9;
    cVar9 = cVar9 + *(char *)((int)in_BX + (int)puVar183) + *(char *)((int)in_BX + (int)puVar183);
    *(char *)((int)unaff_BP + (int)puVar183) = *(char *)((int)unaff_BP + (int)puVar183) + cVar9;
    bVar10 = cVar9 + *(char *)((int)unaff_BP + (int)puVar183) +
             *(char *)((int)unaff_BP + (int)puVar183) + *(char *)((int)unaff_BP + (int)puVar183) +
             *(char *)((int)unaff_BP + (int)puVar183);
    pbVar19 = (byte *)((int)in_BX + (int)puVar183);
    bVar191 = *pbVar19;
    *pbVar19 = *pbVar19 + bVar10;
    cVar9 = bVar10 + *(char *)((int)in_BX + (int)puVar183) + CARRY1(bVar191,bVar10);
    *(char *)((int)in_BX + (int)puVar183) = *(char *)((int)in_BX + (int)puVar183) + cVar9;
    *(char *)((int)in_BX + (int)puVar183) = *(char *)((int)in_BX + (int)puVar183) + cVar9;
    *(char *)((int)unaff_BP + (int)puVar183) = *(char *)((int)unaff_BP + (int)puVar183) + cVar9;
    cVar9 = cVar9 + *(char *)((int)unaff_BP + (int)puVar183) +
            *(char *)((int)unaff_BP + (int)puVar183) + *(char *)((int)unaff_BP + (int)puVar183) +
            *(char *)((int)unaff_BP + (int)puVar183);
    *(char *)((int)in_BX + (int)puVar183) = *(char *)((int)in_BX + (int)puVar183) + cVar9;
    *(char *)((int)in_BX + (int)puVar183) = *(char *)((int)in_BX + (int)puVar183) + cVar9;
    *(char *)((int)in_BX + (int)puVar183) = *(char *)((int)in_BX + (int)puVar183) + cVar9;
    *(char *)((int)in_BX + (int)puVar183) = *(char *)((int)in_BX + (int)puVar183) + cVar9;
    *(char *)((int)in_BX + (int)puVar183) = *(char *)((int)in_BX + (int)puVar183) + cVar9;
    cVar9 = cVar9 + *(char *)((int)unaff_BP + (int)puVar183);
    *(char *)((int)in_BX + (int)puVar183) = *(char *)((int)in_BX + (int)puVar183) + cVar9;
    bVar10 = cVar9 + *(char *)((int)unaff_BP + (int)puVar183) +
             *(char *)((int)unaff_BP + (int)puVar183) + *(char *)((int)unaff_BP + (int)puVar183);
    cRam10080210 = cRam10080210 + (char)in_ECX;
    *(char *)((int)unaff_BP + (int)puVar183) = *(char *)((int)unaff_BP + (int)puVar183) + bVar10;
    *(byte *)((int)in_BX + (int)puVar183) = *(byte *)((int)in_BX + (int)puVar183) | bVar10;
    EXT_1008_0000 = CONCAT11(EXT_1008_0000._1_1_,(char)EXT_1008_0000 + (char)in_EDX);
    *(char *)((int)unaff_BP + (int)puVar183) = *(char *)((int)unaff_BP + (int)puVar183) + bVar10;
    pbVar19 = (byte *)((int)in_BX + (int)puVar183);
    bVar191 = *pbVar19;
    *pbVar19 = *pbVar19 + bVar10;
    cVar9 = bVar10 + 0x14 + CARRY1(bVar191,bVar10);
    *(char *)((int)in_BX + (int)puVar183) = *(char *)((int)in_BX + (int)puVar183) + cVar9;
    *(char *)((int)in_BX + (int)puVar183) = *(char *)((int)in_BX + (int)puVar183) + cVar9;
    *(char *)((int)in_BX + (int)puVar183) = *(char *)((int)in_BX + (int)puVar183) + cVar9;
    puVar165 = (ulong *)puVar176;
    puVar176 = (ulong *)CONCAT22((int)((ulong)puVar176 >> 0x10),(ulong *)((int)puVar165 + -2));
    *(undefined2 *)((int)puVar165 + -2) = unaff_ES;
    *(char *)((int)in_BX + (int)puVar183) = *(char *)((int)in_BX + (int)puVar183) + cVar9;
    *(char *)((int)unaff_BP + (int)puVar183) = *(char *)((int)unaff_BP + (int)puVar183) + cVar9;
    cVar9 = cVar9 + *(char *)((int)in_BX + (int)puVar183);
    *(char *)((int)unaff_BP + (int)puVar183) =
         *(char *)((int)unaff_BP + (int)puVar183) + (char)in_ECX;
    *(char *)((int)in_BX + (int)puVar183) = *(char *)((int)in_BX + (int)puVar183) + cVar9;
    *(char *)((int)in_BX + (int)puVar183) = *(char *)((int)in_BX + (int)puVar183) + cVar9;
    in_EAX = (char *)CONCAT31((int3)((ulong)in_EAX >> 8),cVar9);
    *(char *)((int)in_BX + (int)puVar183) = *(char *)((int)in_BX + (int)puVar183) + cVar9;
    *(char *)((int)in_BX + (int)puVar183) = *(char *)((int)in_BX + (int)puVar183) + cVar9;
    *(char *)((int)in_BX + (int)puVar183) = *(char *)((int)in_BX + (int)puVar183) + (char)in_BX;
switchD_1000_4e0c_caseD_bd:
    puVar183 = (ulong *)in_ESI;
    bVar191 = (byte)in_EAX;
    *(char *)((int)in_BX + (int)puVar183) = *(char *)((int)in_BX + (int)puVar183) + bVar191;
    pcVar15 = (char *)in_EAX;
    *(int *)((int)in_BX + (int)puVar186) = (int)(pcVar15 + *(int *)((int)in_BX + (int)puVar186));
    *(int *)((int)in_BX + (int)puVar186) = (int)(pcVar15 + *(int *)((int)in_BX + (int)puVar186));
    *(char *)((int)in_BX + (int)puVar183) = *(char *)((int)in_BX + (int)puVar183) + bVar191;
    *(char *)((int)in_BX + (int)puVar183) = *(char *)((int)in_BX + (int)puVar183) + bVar191;
    *(char *)((int)in_BX + (int)puVar183) = *(char *)((int)in_BX + (int)puVar183) + bVar191;
    *(int *)((int)in_BX + (int)puVar186) = (int)(pcVar15 + *(int *)((int)in_BX + (int)puVar186));
    pbVar19 = (byte *)((int)in_BX + (int)puVar183);
    in_CF = CARRY1(*pbVar19,bVar191);
    in_OF = SCARRY1(*pbVar19,bVar191);
    *pbVar19 = *pbVar19 + bVar191;
    in_SF = (char)*pbVar19 < '\0';
    in_ZF = *pbVar19 == 0;
    in_ESP = puVar176;
    goto code_r0x10004df3;
  case 0xaf:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xb0:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xb1:
    if (!(bool)in_CF && !(bool)in_ZF) {
      *(undefined4 *)(piVar166 + -3) = *(undefined4 *)(unaff_BP + -8);
      *(undefined4 *)(piVar166 + -5) = *(undefined4 *)(unaff_BP + -4);
      pcVar15 = (char *)FUN_1000_275f(*(long *)(piVar166 + -3));
      return pcVar15;
    }
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xb2:
    return pcVar15;
  case 0xb3:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xb4:
    piVar166[-1] = 0x187d;
    pcVar15 = (char *)FUN_1000_1d16();
    return pcVar15;
  case 0xb5:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xb6:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xb7:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xbc:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xbd:
    goto switchD_1000_4e0c_caseD_bd;
  case 0xbe:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xbf:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xc0:
    uVar16 = piVar166[-1];
    puVar176 = (ulong *)((ulong)piVar179 & 0xffff);
    if (pcVar15 == (char *)0xffff) goto switchD_1000_4e0c_caseD_89;
    unaff_BP[0x39] = (int)pcVar15;
    pcVar6 = (code *)swi(0x21);
    (*pcVar6)();
    puVar33 = (undefined2 *)((int)piVar166 + -2);
    *(undefined2 *)((int)piVar166 + -2) = uVar16;
    pcVar6 = (code *)swi(0x21);
    (*pcVar6)();
    uVar16 = *puVar33;
    puVar176 = (ulong *)ZEXT24(puVar33 + 1);
    pcVar6 = (code *)swi(0x21);
    (*pcVar6)();
    unaff_ES = 0x1000;
    if (switchD_1000:4e0c::caseD_1a == -0x4111) goto code_r0x10000167;
    goto LAB_1000_0178;
  case 0xc1:
switchD_1000_4e0c_caseD_9b:
    if ((char)in_BX[4] != '\0') {
      DAT_1008_18ce = DAT_1008_18ce + -1;
      *(undefined1 *)(in_BX + 4) = 0;
      return pcVar15;
    }
    return pcVar15;
  case 0xc2:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xc3:
    goto switchD_1000_4e0c_caseD_c3;
  case 0xc4:
    break;
  case 0xc5:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xc6:
    piVar179 = (int *)CONCAT22(uVar180,piVar166 + -2);
    piVar166[-2] = in_BX[0x12];
    piVar179[-1] = (uint)in_EDI[8];
    piVar179[-2] = (uint)in_EDI[7];
    piVar179[-3] = (uint)in_EDI[6];
    piVar179[-4] = (uint)in_EDI[5];
    *(ulong *)(piVar179 + -6) = in_EDI[4];
    iVar11 = in_BX[1];
    pcVar5 = (code *)*in_BX;
    puVar160 = (ulong *)(piVar179 + -6);
    *(undefined2 *)((int)puVar160 + -2) = 0x1000;
    puVar161 = puVar160 + -1;
    *(undefined2 *)(puVar160 + -1) = 0x370a;
    uVar16 = (*pcVar5)();
    *(undefined2 *)((int)puVar161 + -2) = (undefined1 *)in_EDX;
    *(undefined2 *)((int)puVar161 + -4) = uVar16;
    return (char *)(char *)*(undefined4 *)((int)puVar161 + -4);
  case 199:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 200:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xc9:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xca:
  case 0xf3:
    unaff_BP[-2] = (uint)*puVar186;
    piVar166[-2] = 0x21da;
    FUN_1000_2080();
    uVar16 = unaff_BP[6];
    puVar183 = (ulong *)in_ESI;
    *(int *)puVar183 = unaff_BP[-10];
    *(uint *)((int)puVar183 + 2) = unaff_BP[-9];
    *(int *)(puVar183 + 1) = unaff_BP[-8];
    *(uint *)((int)puVar183 + 6) = unaff_BP[-7];
    *(int *)(puVar183 + 2) = unaff_BP[-5];
    *(uint *)((int)puVar183 + 10) = unaff_BP[-4];
    *(uint *)(puVar183 + 3) = unaff_BP[-1] & 1;
    uVar16 = unaff_BP[8];
    *(uint *)((int)(ulong *)in_EDI + 6) = unaff_BP[-3];
    *(int *)(ulong *)in_EDI = unaff_BP[-2];
    return (char *)unaff_BP[-10];
  case 0xcb:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xcc:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xcd:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xce:
  case 0xfe:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xcf:
    piVar151 = piVar166 + -2;
    piVar166[-2] = 0x2b69;
    FUN_1000_2728();
    *(uint *)((undefined1 *)CONCAT22(uVar180,(undefined1 *)((int)piVar151 + 4)) + -2) =
         (uint)in_EDI[5];
    puVar152 = (uint *)((undefined1 *)CONCAT22(uVar180,(undefined1 *)((int)piVar151 + 4)) + -2);
    *(undefined4 *)(puVar152 + -2) = *(undefined4 *)(unaff_BP + -4);
    pcVar15 = (char *)FUN_1000_275f(*(long *)puVar152);
    return pcVar15;
  case 0xd0:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xd1:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xd2:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xd3:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xd4:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xd5:
    goto switchD_1000_4e0c_caseD_d5;
  case 0xd6:
    *(char *)((int)unaff_BP + -0x7d) = *(char *)((int)unaff_BP + -0x7d) + bVar193;
    pbVar19 = (byte *)((int)unaff_BP + (int)puVar186);
    *pbVar19 = *pbVar19 << 6 | *pbVar19 >> 2;
    if (*in_EAX == -0x7d) {
      in_EAX = in_EAX + 3;
    }
    if (in_EAX[3] == -0x3d) {
      pbVar19 = (byte *)(in_EAX + 4);
    }
    else {
      pbVar19 = (byte *)(in_EAX + 6);
    }
    uVar17 = (uint)*pbVar19;
    do {
      pbVar19 = pbVar19 + 1;
      bVar191 = *pbVar19;
      uVar17 = CONCAT11(bVar191,(char)uVar17);
      *pbVar187 = bVar191;
      pbVar187 = pbVar187 + 1;
    } while (bVar191 != 0);
    iVar11 = uVar17 * 2;
    uVar17 = ((undefined2 *)&DAT_1008_124a)[uVar17];
    if (uVar17 == 0) {
      piVar166[-2] = unaff_ES;
      piVar166[-3] = (int)in_BX;
      piVar166[-4] = 0x1008;
      piVar166[-5] = *(undefined2 *)(iVar11 + 0x125e);
      piVar166[-6] = 0x1000;
      uVar189 = 0x1010;
      piVar173 = piVar166 + -7;
      piVar166[-7] = 0x5075;
      uVar17 = LOADLIBRARY();
      *(uint *)((int)(undefined2 *)&DAT_1008_124a + iVar11) = uVar17;
      in_BX = (int *)*(undefined2 *)((int)piVar173 + 6);
      puVar176 = (ulong *)ZEXT24((undefined1 *)((int)piVar173 + 10));
    }
    puVar183 = (ulong *)puVar176;
    if (uVar17 < 0x20) {
      *(undefined2 *)((int)puVar183 + -2) = uVar189;
      *(undefined2 *)(puVar183 + -1) = 0x508d;
      pcVar15 = (char *)FUN_1000_4fe0();
    }
    else {
      *(undefined2 *)((int)puVar183 + -2) = in_BX;
      *(uint *)(puVar183 + -1) = uVar17;
      *(undefined2 *)((int)puVar183 + -6) = uVar190;
      *(ulong **)(puVar183 + -2) = puVar183;
      *(undefined2 *)((int)puVar183 + -10) = uVar189;
      puVar174 = puVar183 + -3;
      *(undefined2 *)(puVar183 + -3) = 0x509e;
      pcVar15 = (char *)GETPROCADDRESS();
      piVar27 = (int *)*(int *)((int)puVar174 + 8);
      if (pcVar15 != (char *)0x0 || puVar183 != (ulong *)0x0) {
        *piVar27 = (int)pcVar15;
        piVar27[1] = (int)puVar183;
        *(undefined2 *)((int)puVar174 + 0x4a) = puVar183;
        *(int *)((int)puVar174 + 0x48) = (int)pcVar15;
      }
    }
    return pcVar15;
  case 0xd7:
    pcVar6 = (code *)swi(0xd0);
    (*pcVar6)();
    pcVar6 = (code *)swi(0x13);
    pcVar15 = (char *)(*pcVar6)();
    return pcVar15;
  case 0xd8:
                    /* WARNING: Could not recover jumptable at 0x10005153. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    pcVar15 = (char *)(**(code **)((char *)((int)unaff_BP + (int)puVar186) + 0x1910))();
    return pcVar15;
  case 0xd9:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xda:
                    /* WARNING: Call to offcut address within same function */
    piVar166[-2] = 0x1e8e;
    func_0x1000069e();
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xdb:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xdc:
    iVar11 = EXT_1008_0000;
code_r0x1000016e:
    if (iVar11 == -0x2153) {
switchD_1000_4e0c_caseD_e1:
      *(undefined2 *)&DAT_1008_0135 = 0;
      in_EAX = (char *)0x0;
    }
    else {
LAB_1000_0178:
      *(undefined2 *)&DAT_1008_0135 = 1;
      in_EAX = (char *)0x0;
    }
switchD_1000_4e0c_caseD_9f:
    *(int *)&DAT_1008_1902 = (uint)((byte)in_EAX & 3) << 5;
    puVar34 = (undefined2 *)((int)(ulong *)puVar176 + -2);
    *(undefined2 *)((int)(ulong *)puVar176 + -2) = uVar16;
    pcVar6 = (code *)swi(0x21);
    (*pcVar6)();
    uVar16 = *puVar34;
    puVar176 = (ulong *)ZEXT24(puVar34 + 1);
    if ((*(char *)(unaff_BP + 0xc) != 'M') || (*(char *)((int)unaff_BP + 0x19) != 'Q')) {
      *puVar34 = uVar16;
      puVar34[-1] = 0x4e;
      puVar34[-2] = 1;
      puVar34[-3] = 0x1be;
      pcVar15 = (char *)FUN_1000_08a0();
      return pcVar15;
    }
    uVar17 = unaff_BP[0x10] << 4;
    unaff_BP[0x32] = (uVar17 | (uint)unaff_BP[0x10] >> 0xc) ^ uVar17;
    unaff_BP[0x32] = unaff_BP[0x32] + (unaff_BP[0x1a] + -1) * 0x10;
    unaff_BP[0x30] = uVar17;
    goto code_r0x10000206;
  case 0xdd:
  case 0xe2:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xde:
    if (!(bool)in_ZF && in_OF == in_SF) goto code_r0x10000369;
    goto code_r0x100003ca;
  case 0xdf:
    *in_BX = (int)(pcVar15 + (uint)in_CF + *in_BX);
    return pcVar15;
  case 0xe0:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xe1:
    goto switchD_1000_4e0c_caseD_e1;
  case 0xe3:
    if (!(bool)in_ZF) {
      puVar28 = (undefined1 *)((int)in_BX + 1);
      if (puVar28 == (undefined1 *)0x0) {
        return (char *)0x0;
      }
      if (puVar28 <= puVar188) {
        in_EAX = (char *)((ulong)in_EAX & 0xffff);
        in_EDX = (undefined1 *)(((ulong)in_EDX & 0xffff) % ZEXT24(puVar28));
      }
      in_EAX = (char *)(((long)in_EDX << 0x10 | (ulong)in_EAX & 0xffff) / ZEXT24(puVar28) & 0xffff);
    }
    return (char *)in_EAX;
  case 0xe4:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xe5:
    if ((bool)in_ZF) {
      bVar192 = (int *)0xfffe < in_BX;
      in_BX = (int *)((int)in_BX + 1);
      in_EDX = (undefined1 *)ZEXT24(puVar188 + (int)pcVar15 + bVar192);
    }
    puVar188 = (undefined1 *)in_EDX;
    do {
      pcVar6 = (code *)swi(0x21);
      (*pcVar6)();
      bVar192 = in_BX != (int *)0x0;
      in_BX = (int *)((int)in_BX + -1);
      puVar188 = puVar188 + (bVar192 - 1);
    } while (in_BX != (int *)0x0 || puVar188 != (undefined1 *)0x0);
    pcVar15 = (char *)FUN_1000_592a();
    return pcVar15;
  case 0xe6:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xe7:
    goto code_r0x100007ba;
  case 0xe8:
    goto switchD_1000_4e0c_caseD_e8;
  case 0xe9:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xea:
    piVar157 = piVar166 + -2;
    piVar166[-2] = 0x31d5;
    FUN_1000_2728();
    puVar158 = (undefined2 *)((int)piVar157 + 2);
    *(undefined2 *)((int)piVar157 + 2) = 0x31de;
    FUN_1000_272d();
    *puVar158 = 0x31e7;
    FUN_1000_272d();
    *(undefined4 *)((int)puVar158 + -2) = *(undefined4 *)(unaff_BP + -0xc);
    *(undefined4 *)((int)puVar158 + -6) = *(undefined4 *)(unaff_BP + -8);
    *(uint *)((undefined1 *)CONCAT22(uVar180,(undefined1 *)((int)puVar158 + -6)) + -2) =
         (uint)in_EDI[5];
    puVar159 = (uint *)((undefined1 *)CONCAT22(uVar180,(undefined1 *)((int)puVar158 + -6)) + -2);
    *(undefined4 *)(puVar159 + -2) = *(undefined4 *)(unaff_BP + -4);
    pcVar15 = (char *)FUN_1000_275f(*(long *)puVar159);
    return pcVar15;
  case 0xeb:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xec:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xed:
    piVar153 = piVar166 + -2;
    piVar166[-2] = 0x2be3;
    FUN_1000_2728();
    *(uint *)((undefined1 *)CONCAT22(uVar180,(undefined1 *)((int)piVar153 + 4)) + -2) =
         (uint)in_EDI[8];
    puVar177 = (uint *)((undefined1 *)CONCAT22(uVar180,(undefined1 *)((int)piVar153 + 4)) + -4);
    *puVar177 = (uint)in_EDI[7];
    puVar178 = (uint *)CONCAT22((int)((ulong)puVar177 >> 0x10),(uint *)puVar177 + -2);
    *(undefined4 *)((uint *)puVar177 + -2) = *(undefined4 *)(unaff_BP + -4);
    puVar178[-1] = (uint)in_EDI[5];
    puVar178 = puVar178 + -2;
    *puVar178 = (uint)in_EDI[4];
    pcVar15 = (char *)FUN_1000_275f(*(long *)((uint *)puVar178 + 2));
    return pcVar15;
  case 0xee:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xef:
    puVar182 = (undefined2 *)piVar166[-1];
    *puVar182 = pcVar15;
    puVar182[1] = in_BX;
    puVar182[2] = puVar183;
    puVar182[3] = puVar188;
    puVar182[4] = puVar13;
    puVar182[5] = unaff_BP;
    puVar182 = (undefined2 *)*(int *)(*piVar179 + -10);
    puVar182[6] = -(uint)in_CF;
    piVar166[1] = 0x59f5;
    FUN_1000_5778();
    return (char *)*puVar182;
  case 0xf0:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xf1:
    piVar166[-2] = (int)in_BX;
    piVar166[-3] = (int)puVar183;
    *(undefined1 *)((int)unaff_BP + -0x11) = 0x2c;
    piVar175 = piVar166 + -0xb;
    piVar166[-0xb] = 0x586d;
    FUN_1000_59af();
    *piVar175 = 0x588c;
    FUN_1000_5830();
    *piVar175 = 0x589f;
    uVar197 = FUN_1000_5830();
    return (char *)((uint)*(byte *)(unaff_BP + -6) + (int)uVar197);
  case 0xf2:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xf4:
    piVar166[-2] = unaff_ES;
    piVar166[-3] = 0x1f2b;
    pcVar15 = (char *)FUN_1000_2080();
    return pcVar15;
  case 0xf5:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xf6:
    goto switchD_1000_4e0c_caseD_f6;
  case 0xf7:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xf8:
    *(char *)((int)in_BX + (int)puVar186) =
         (*(char *)((int)in_BX + (int)puVar186) - (char)((uint)in_BX >> 8)) - in_CF;
    pcVar6 = (code *)swi(1);
    pcVar15 = (char *)(*pcVar6)();
    return pcVar15;
  case 0xf9:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xfa:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xfb:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xfc:
    piVar162 = piVar166 + -2;
    piVar166[-2] = 0x4cfa;
    uVar197 = FUN_1000_5830();
    *piVar162 = (int)((ulong)uVar197 >> 0x10);
    piVar162[-1] = (int)uVar197;
    puVar163 = piVar162 + -2;
    piVar162[-2] = 0x4d0e;
    FUN_1000_0f20();
    puVar163[2] = unaff_BP[0x14];
    puVar163[1] = unaff_BP[0x13];
    *puVar163 = unaff_BP[0x12];
    puVar163[-1] = unaff_BP[0x11];
    puVar163[-2] = unaff_BP[0x10];
    puVar163[-3] = unaff_BP[0xf];
    puVar163[-4] = unaff_BP[0xe];
    puVar163[-5] = unaff_BP[0xd];
    puVar163[-6] = unaff_BP[0xc];
    puVar163[-7] = unaff_BP[-2];
    puVar163[-8] = unaff_BP[-3];
    puVar163[-9] = unaff_BP[9];
    puVar163[-10] = unaff_BP[8];
    puVar163[-0xb] = unaff_BP[7];
    puVar163[-0xc] = unaff_BP[6];
    puVar163[-0xd] = unaff_BP[5];
    puVar163[-0xe] = 0x1000;
    puVar164 = puVar163 + -0xf;
    puVar163[-0xf] = 0x4d43;
    uVar16 = STRETCHDIBITS();
    unaff_BP[-1] = uVar16;
    *(undefined2 *)((int)puVar164 + 0x20) = 0x4d53;
    FUN_1000_0f40();
    return (char *)unaff_BP[-1];
  case 0xfd:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xff:
    pcVar15 = (char *)(char *)CONCAT31(uVar20,bVar10 - 0x18);
    pcVar184 = (char *)((int)in_BX + (int)puVar13 + -1);
    *pcVar184 = *pcVar184 - (bVar10 - 0x18);
code_r0x10000b6b:
    *(undefined4 *)((int)(ulong *)puVar176 + (int)(ulong *)in_ECX + 2) =
         *(undefined4 *)((int)(ulong *)puVar176 + 2);
    return pcVar15;
  }
  in_ESI = (ulong *)0x164;
switchD_1000_4e0c_caseD_70:
switchD_1000_4e0c_caseD_e8:
  piVar179 = (int *)((int)in_BX + (int)(ulong *)in_ESI + -0x17ff);
  *piVar179 = *piVar179 + (int)puVar183;
  puVar176 = (ulong *)ZEXT24(piVar166 + -2);
  piVar166[-2] = (int)unaff_BP;
switchD_1000_4e0c_caseD_79:
  pbVar19 = (byte *)((int)in_BX + (int)(ulong *)in_ESI + 0x4c00);
  *pbVar19 = *pbVar19 | (byte)((uint)in_BX >> 8);
  pcVar6 = (code *)swi(0x21);
  (*pcVar6)();
switchD_1000_4e0c_caseD_34:
  in_EAX = (char *)(ulong)(uint)*(ulong *)in_ESI;
  in_ESI = (ulong *)0x0;
switchD_1000_4e0c_caseD_86:
  puVar183 = (ulong *)in_ESI;
  cVar9 = (char)in_EAX;
  *(char *)((int)in_BX + (int)puVar183) = *(char *)((int)in_BX + (int)puVar183) + cVar9;
  *(char *)((int)in_BX + (int)puVar183) = *(char *)((int)in_BX + (int)puVar183) + cVar9;
  *(char *)((int)in_BX + (int)puVar183) = *(char *)((int)in_BX + (int)puVar183) + cVar9;
  *(char *)((int)in_BX + (int)puVar183) = *(char *)((int)in_BX + (int)puVar183) + cVar9;
  puVar30 = (ulong *)puVar176;
  *(undefined2 *)((int)puVar30 + -2) = in_BX;
  *(ulong **)(puVar30 + -1) = (ulong *)in_ECX;
  *(undefined2 *)((int)puVar30 + -6) = puVar183;
  *(ulong **)(puVar30 + -2) = (ulong *)in_EDI;
  *(undefined2 *)((int)puVar30 + -10) = unaff_BP;
  puVar176 = (ulong *)ZEXT24(puVar30 + -3);
  *(undefined2 *)(puVar30 + -3) = 0xf;
  DAT_1008_130f = 0;
  unaff_BP = (undefined2 *)((int)puVar30 + -10);
LAB_1000_0038:
  do {
    do {
      cVar9 = '\n';
      unaff_BP[-1] = unaff_BP[-1] + -1;
      puVar31 = (undefined2 *)((int)(ulong *)puVar176 + -2);
      *(undefined2 *)((int)(ulong *)puVar176 + -2) = 0x47;
      FUN_1000_5261();
      *(char *)(unaff_BP[-1] + 0x1300) = cVar9 + '0';
      *puVar31 = 0x5f;
      uVar197 = FUN_1000_5261();
      puVar176 = (ulong *)ZEXT24((undefined1 *)((int)puVar31 + 2));
    } while ((int)((ulong)uVar197 >> 0x10) != 0);
  } while ((int)uVar197 != 0);
  return (char *)(unaff_BP[-1] + 0x1300);
switchD_1000_4e0c_caseD_d5:
  puVar147 = (ulong *)puVar176;
  puVar176 = (ulong *)CONCAT22((int)((ulong)puVar176 >> 0x10),puVar147 + -1);
  puVar147[-1] = (ulong)in_EAX;
LAB_1000_1dd0:
  cVar9 = (char)*in_ESI;
  in_ESI = (ulong *)((long)in_ESI + *(long *)(unaff_BP + -5));
  uVar18 = *in_EDI;
  puVar145 = (ulong *)puVar176;
  if (cVar9 == *(char *)(unaff_BP + -3)) {
    uVar16 = (unaff_BP + -2)[1];
    pcVar5 = (code *)unaff_BP[-2];
    *(undefined2 *)((int)puVar145 + -2) = 0x1000;
    *(undefined2 *)(puVar145 + -1) = 0x1e63;
    uVar16 = (*pcVar5)();
    plVar25 = *(long **)(unaff_BP + 1);
    plVar21 = *(long **)(unaff_BP + 3);
    unaff_BP[4] = (int)uVar18;
    puVar148 = (undefined4 *)(unaff_BP + 3);
    unaff_BP[3] = uVar16;
    for (; plVar25 != plVar21; plVar25 = plVar25 + 2) {
      if (plVar25[1] != *plVar25) {
        puVar149 = (undefined1 *)((int)puVar148 + -2);
        *(undefined2 *)((int)puVar148 + -2) = 0x1e90;
        FUN_1000_0ed2();
        puVar148 = (undefined4 *)(puVar149 + 2);
      }
    }
    _DAT_1008_0180 = (int *)CONCAT22(_DAT_1008_0182,puVar148 + 1);
    return (char *)(char *)*puVar148;
  }
  in_EDI = (ulong *)((long)in_EDI + *(long *)(unaff_BP + -7));
  uVar16 = (undefined2)((ulong)puVar176 >> 0x10);
  if (cVar9 == 'b') {
    uVar18 = uVar18 & 0xff;
LAB_1000_1dfc:
    puVar176 = (ulong *)CONCAT22(uVar16,(ulong *)((int)puVar145 + -2));
    *(undefined2 *)((int)puVar145 + -2) = (int)uVar18;
    goto LAB_1000_1dd0;
  }
  if (cVar9 == 'w') goto LAB_1000_1dfc;
  if (cVar9 == 'f') {
    puVar176[-1] = *in_EDI;
    puVar176 = puVar176 + -2;
    *puVar176 = in_EDI[-1];
    in_EDI = (ulong *)((long)in_EDI + *(long *)(unaff_BP + -7));
    goto LAB_1000_1dd0;
  }
  if (cVar9 != 'p') {
    puVar176 = (ulong *)CONCAT22(uVar16,puVar145 + -1);
    puVar145[-1] = uVar18;
    goto LAB_1000_1dd0;
  }
  in_ECX = in_ECX + -2;
  DAT_1008_0160 = in_ECX;
  *(ulong **)(unaff_BP + 1) = in_ECX;
  *in_ECX = uVar18;
  in_EAX = (char *)0x0;
  if ((uVar18 != 0) && (in_EAX = (char *)(uVar18 & 0xffff), (int)(uVar18 >> 0x10) != -1)) {
    *(undefined2 *)((int)puVar145 + -2) = uVar190;
    *(undefined2 *)((int)puVar145 + -2) = (ulong *)in_ESI;
    uVar189 = (undefined2)((ulong)in_ESI >> 0x10);
    puVar146 = puVar145 + -2;
    *(undefined2 *)(puVar145 + -2) = 0x1e49;
    FUN_1000_0d3e();
    in_EAX = (char *)*(undefined4 *)((int)puVar146 + 2);
    puVar176 = (ulong *)CONCAT22(uVar16,(ulong *)((int)puVar146 + 8));
    in_ESI = (ulong *)CONCAT22(uVar189,(ulong *)*(undefined2 *)((int)puVar146 + 6));
    in_ECX = DAT_1008_0160;
  }
  in_ECX[1] = (ulong)in_EAX;
  goto switchD_1000_4e0c_caseD_d5;
LAB_1000_1258:
  piVar27 = (int *)*DAT_1008_18ca;
  puVar143 = (ulong *)puVar176;
  if (piVar27 == (int *)0x0) {
LAB_1000_1297:
    if (((uint)DAT_1008_18ca[4] < DAT_1008_0172) ||
       ((DAT_1008_18ca[4] == DAT_1008_0172 && ((uint)DAT_1008_18ca[3] < DAT_1008_0170)))) {
      pcVar6 = (code *)swi(0x31);
      (*pcVar6)();
      piVar27 = (int *)*DAT_1008_18ca;
      *(undefined2 *)((int)puVar143 + -2) = DAT_1008_18ca;
      DAT_1008_18ca = piVar27;
      *(undefined2 *)((int)puVar143 + -4) = uVar189;
      *(undefined2 *)((int)puVar143 + -6) = (char *)s_mmsystem_dll_1008_12bd + 0xc;
      LOCALFREE();
    }
LAB_1000_12c9:
    pcVar15 = (char *)(unaff_BP[-4] - DAT_1008_0170);
    return pcVar15;
  }
  if ((DAT_1008_0172 < (uint)piVar27[4]) ||
     ((piVar27[4] == DAT_1008_0172 && (DAT_1008_0170 <= (uint)piVar27[3])))) goto LAB_1000_1297;
  pcVar6 = (code *)swi(0x31);
  (*pcVar6)();
  piVar8 = DAT_1008_18ca;
  iVar11 = *piVar27;
  *(int *)((int)puVar143 + -2) = (int)piVar27;
  *piVar8 = iVar11;
  *(undefined2 *)((int)puVar143 + -4) = uVar189;
  uVar189 = 0x1010;
  puVar144 = (undefined1 *)((int)puVar143 + -6);
  *(undefined2 *)((int)puVar143 + -6) = (char *)s_penwin_dll_1008_1292 + 1;
  LOCALFREE();
  puVar176 = (ulong *)ZEXT24(puVar144 + 4);
  goto LAB_1000_1258;
switchD_1000_4e0c_caseD_0:
  pcVar6 = (code *)swi(0x21);
  uVar17 = (*pcVar6)();
  in_EAX = (char *)(ulong)uVar17;
LAB_1000_4ea2:
  return (char *)in_EAX;
switchD_1000_4e0c_caseD_58:
  while( true ) {
    puVar183 = (ulong *)in_ESI;
    puVar182 = (undefined2 *)((int)puVar183 + 9);
    in_ESI = (ulong *)ZEXT24(puVar182);
    if ((char *)s_Not_running_on_a_386_DPMI_implem_1008_0010 + 0x1f < (ulong *)in_EDI) break;
    if (*(char *)((int)puVar183 + 0x11) == '\0') {
      iVar24 = DAT_1008_0170 + unaff_BP[-3];
      iVar11 = DAT_1008_0172 + unaff_BP[-4] + (uint)CARRY2(DAT_1008_0170,unaff_BP[-3]);
      if ((iVar11 != *(int *)((int)puVar183 + 0xf)) || (iVar24 != *(int *)((int)puVar183 + 0xd))) {
        *(int *)((int)puVar183 + 0xd) = iVar24;
        *(int *)((int)puVar183 + 0xf) = iVar11;
        pcVar6 = (code *)swi(0x31);
        (*pcVar6)();
      }
      puVar4 = (undefined2 *)unaff_BP[-5];
      uVar189 = *puVar182;
      uVar16 = unaff_BP[-6];
      *puVar4 = 0;
      puVar4[1] = uVar189;
      DAT_1008_18ce = DAT_1008_18ce + 1;
      *(undefined1 *)(puVar182 + 4) = 1;
      return (char *)0x0;
    }
    in_EDI = (ulong *)ZEXT24((char *)((int)(ulong *)in_EDI + 1));
  }
  bVar191 = 0;
  if (unaff_BP[-7] == 0) {
    unaff_BP[-7] = 1;
  }
  uVar16 = unaff_BP[-6];
  puVar182 = (undefined2 *)unaff_BP[-5];
  *puVar182 = 0;
  puVar182[1] = 0;
  pcVar6 = (code *)swi(0x31);
  uVar16 = (*pcVar6)();
  if ((int)-(uint)bVar191 < 0) {
    return (char *)0x29a;
  }
  uVar189 = (undefined2)((ulong)*(undefined4 *)(unaff_BP + -7) >> 0x10);
  unaff_BP[-2] = 0;
  puVar182[1] = uVar16;
  in_EAX = (char *)0x0;
  *puVar182 = 0;
switchD_1000_4e0c_caseD_7:
  unaff_BP[-1] = (int)((char *)in_EAX + -1);
  if (unaff_BP[-7] != 0) {
    do {
      puVar141 = (ulong *)puVar176;
      pcVar6 = (code *)swi(0x31);
      (*pcVar6)();
      pcVar6 = (code *)swi(0x31);
      (*pcVar6)();
      pcVar6 = (code *)swi(0x31);
      (*pcVar6)();
      puVar142 = (undefined1 *)((int)puVar141 + -2);
      *(undefined2 *)((int)puVar141 + -2) = 0xead;
      FUN_1000_0d00();
      puVar176 = (ulong *)ZEXT24(puVar142 + 2);
      unaff_BP[-3] = unaff_BP[-3];
      unaff_BP[-4] = unaff_BP[-4] + 1;
      unaff_BP[-1] = unaff_BP[-1];
      unaff_BP[-2] = unaff_BP[-2] + 1;
    } while ((uint)unaff_BP[-2] < (uint)unaff_BP[-7]);
  }
  return (char *)0x0;
}



/* ==== FUN_1000_4e5c @ 1000:4e5c ==== 
 * signature: undefined2 __stdcall16near FUN_1000_4e5c(void)
 * body: 1000:4e5c-1000:4eb8
 */

undefined2 FUN_1000_4e5c(void)

{
  code *pcVar1;
  undefined2 in_AX;
  undefined2 uVar2;
  int in_DX;
  
  if (in_DX == 0) {
    pcVar1 = (code *)swi(0x21);
    uVar2 = (*pcVar1)();
  }
  else {
    FUN_1000_4fba();
    if ((char)((uint)in_AX >> 8) == 'V') {
      FUN_1000_4fba();
    }
    pcVar1 = (code *)swi(0x21);
    uVar2 = (*pcVar1)();
  }
  return uVar2;
}



/* ==== FUN_1000_4fba @ 1000:4fba ==== 
 * signature: undefined __cdecl16near FUN_1000_4fba(void)
 * body: 1000:4fba-1000:4fd9
 */

void __cdecl16near FUN_1000_4fba(void)

{
  undefined2 uVar1;
  undefined2 *in_EDX;
  undefined2 *unaff_BP;
  undefined2 *unaff_SI;
  undefined2 unaff_SS;
  
  while( true ) {
    if (unaff_SI == unaff_BP) {
      return;
    }
    uVar1 = *in_EDX;
    *unaff_SI = uVar1;
    in_EDX = in_EDX + 1;
    unaff_SI = unaff_SI + 1;
    if ((char)((uint)uVar1 >> 8) == '\0') break;
    if ((char)uVar1 == '\0') {
      return;
    }
  }
  return;
}



/* ==== FUN_1000_4fe0 @ 1000:4fe0 ==== 
 * signature: undefined __cdecl16near FUN_1000_4fe0(void)
 * body: 1000:4fe0-1000:4ff7
 */

void __cdecl16near FUN_1000_4fe0(void)

{
  undefined2 in_AX;
  undefined2 unaff_CS;
  
  MESSAGEBOX(unaff_CS,0,in_AX,0x1008,0xe6,0x1008);
  return;
}



/* ==== FUN_1000_4ff8 @ 1000:4ff8 ==== 
 * signature: undefined __cdecl16far FUN_1000_4ff8(void)
 * body: 1000:4ff8-1000:50b2
 */

void __cdecl16far FUN_1000_4ff8(void)

{
  byte bVar1;
  undefined6 uVar2;
  char *pcVar3;
  char *pcVar4;
  byte *pbVar5;
  uint uVar6;
  byte *pbVar7;
  undefined2 unaff_CS;
  undefined2 uVar8;
  undefined2 unaff_SS;
  long in_GS_OFFSET;
  long lVar9;
  undefined2 uStack_44;
  byte local_42 [64];
  
  pbVar7 = local_42;
  uVar2 = *(undefined6 *)(in_GS_OFFSET + DAT_1008_0160);
  pcVar4 = (char *)uVar2;
  if (*pcVar4 == -1) {
    pcVar4 = pcVar4 + 6;
  }
  if (*pcVar4 == '\x0f') {
    pcVar4 = pcVar4 + 3;
  }
  if (*pcVar4 == -0x7d) {
    pcVar4 = pcVar4 + 3;
  }
  if (pcVar4[3] == -0x3d) {
    pbVar5 = (byte *)(pcVar4 + 4);
  }
  else {
    pbVar5 = (byte *)(pcVar4 + 6);
  }
  uVar6 = (uint)*pbVar5;
  do {
    pbVar5 = pbVar5 + 1;
    bVar1 = *pbVar5;
    uVar6 = CONCAT11(bVar1,(char)uVar6);
    *pbVar7 = bVar1;
    pbVar7 = pbVar7 + 1;
  } while (bVar1 != 0);
  pcVar3 = (char *)((undefined2 *)&DAT_1008_124a)[uVar6];
  uVar8 = unaff_CS;
  if (pcVar3 == (char *)0x0) {
    uVar8 = 0x1010;
    uStack_44 = (int)((uint6)uVar2 >> 0x20);
    pcVar3 = (char *)LOADLIBRARY(unaff_CS,*(undefined2 *)(uVar6 * 2 + 0x125e));
    ((undefined2 *)&DAT_1008_124a)[uVar6] = pcVar3;
  }
  if ((char *)s_Not_running_on_a_386_DPMI_implem_1008_0010 + 0xf < pcVar3) {
    lVar9 = GETPROCADDRESS(uVar8,&uStack_44,unaff_SS);
    if (lVar9 != 0) {
      *(int *)pcVar3 = (int)lVar9;
      *(int *)(pcVar3 + 2) = (int)((ulong)lVar9 >> 0x10);
    }
  }
  else {
    FUN_1000_4fe0();
  }
  return;
}



/* ==== FUN_1000_50b4 @ 1000:50b4 ==== 
 * signature: undefined2 __cdecl16far FUN_1000_50b4(void)
 * body: 1000:50b4-1000:50f1
 */

undefined2 __cdecl16far FUN_1000_50b4(void)

{
  undefined2 in_AX;
  uint uVar1;
  byte in_DL;
  uint uVar2;
  undefined2 unaff_CS;
  undefined2 uVar3;
  
  uVar2 = (uint)in_DL;
  uVar1 = ((undefined2 *)&DAT_1008_124a)[uVar2];
  uVar3 = unaff_CS;
  if (uVar1 == 0) {
    uVar3 = 0x1010;
    uVar1 = LOADLIBRARY(unaff_CS,*(undefined2 *)(uVar2 * 2 + 0x125e));
    ((undefined2 *)&DAT_1008_124a)[uVar2] = uVar1;
    in_AX = 0x1008;
  }
  if (0x1f < uVar1) {
    uVar3 = GETPROCADDRESS(uVar3,in_AX,0x1008);
    return uVar3;
  }
  FUN_1000_4fe0();
  return 0;
}



/* ==== FUN_1000_50f2 @ 1000:50f2 ==== 
 * signature: undefined __cdecl16far FUN_1000_50f2(void)
 * body: 1000:50f2-1000:510d
 */

void __cdecl16far FUN_1000_50f2(void)

{
  uint uVar1;
  int iVar2;
  undefined2 unaff_CS;
  undefined2 uVar3;
  
  iVar2 = 0;
  do {
    uVar1 = *(uint *)((int)(undefined2 *)&DAT_1008_124a + iVar2);
    uVar3 = unaff_CS;
    if (0x1f < uVar1) {
      uVar3 = 0x1010;
      FREELIBRARY(unaff_CS,uVar1);
    }
    iVar2 = iVar2 + 2;
    unaff_CS = uVar3;
  } while (iVar2 != 0x14);
  return;
}



/* ==== thunk_FUN_1000_50b4 @ 1000:510e ==== 
 * signature: undefined2 __cdecl16far thunk_FUN_1000_50b4(void)
 * body: 1000:510e-1000:5111
 * thunk to: FUN_1000_50b4
 */

undefined2 __cdecl16far thunk_FUN_1000_50b4(void)

{
  undefined2 uVar1;
  
  uVar1 = FUN_1000_50b4();
  return uVar1;
}



/* ==== thunk_FUN_1000_50b4 @ 1000:5112 ==== 
 * signature: undefined2 __cdecl16far thunk_FUN_1000_50b4(void)
 * body: 1000:5112-1000:5115
 * thunk to: FUN_1000_50b4
 */

undefined2 __cdecl16far thunk_FUN_1000_50b4(void)

{
  undefined2 uVar1;
  
  uVar1 = FUN_1000_50b4();
  return uVar1;
}



/* ==== thunk_FUN_1000_50b4 @ 1000:5116 ==== 
 * signature: undefined2 __cdecl16far thunk_FUN_1000_50b4(void)
 * body: 1000:5116-1000:5119
 * thunk to: FUN_1000_50b4
 */

undefined2 __cdecl16far thunk_FUN_1000_50b4(void)

{
  undefined2 uVar1;
  
  uVar1 = FUN_1000_50b4();
  return uVar1;
}



/* ==== thunk_FUN_1000_50b4 @ 1000:511a ==== 
 * signature: undefined2 __cdecl16far thunk_FUN_1000_50b4(void)
 * body: 1000:511a-1000:511d
 * thunk to: FUN_1000_50b4
 */

undefined2 __cdecl16far thunk_FUN_1000_50b4(void)

{
  undefined2 uVar1;
  
  uVar1 = FUN_1000_50b4();
  return uVar1;
}



/* ==== thunk_FUN_1000_50b4 @ 1000:511e ==== 
 * signature: undefined2 __cdecl16far thunk_FUN_1000_50b4(void)
 * body: 1000:511e-1000:5121
 * thunk to: FUN_1000_50b4
 */

undefined2 __cdecl16far thunk_FUN_1000_50b4(void)

{
  undefined2 uVar1;
  
  uVar1 = FUN_1000_50b4();
  return uVar1;
}



/* ==== thunk_FUN_1000_50b4 @ 1000:5122 ==== 
 * signature: undefined2 __cdecl16far thunk_FUN_1000_50b4(void)
 * body: 1000:5122-1000:5125
 * thunk to: FUN_1000_50b4
 */

undefined2 __cdecl16far thunk_FUN_1000_50b4(void)

{
  undefined2 uVar1;
  
  uVar1 = FUN_1000_50b4();
  return uVar1;
}



/* ==== thunk_FUN_1000_50b4 @ 1000:5126 ==== 
 * signature: undefined2 __cdecl16far thunk_FUN_1000_50b4(void)
 * body: 1000:5126-1000:5129
 * thunk to: FUN_1000_50b4
 */

undefined2 __cdecl16far thunk_FUN_1000_50b4(void)

{
  undefined2 uVar1;
  
  uVar1 = FUN_1000_50b4();
  return uVar1;
}



/* ==== thunk_FUN_1000_50b4 @ 1000:512a ==== 
 * signature: undefined2 __cdecl16far thunk_FUN_1000_50b4(void)
 * body: 1000:512a-1000:512d
 * thunk to: FUN_1000_50b4
 */

undefined2 __cdecl16far thunk_FUN_1000_50b4(void)

{
  undefined2 uVar1;
  
  uVar1 = FUN_1000_50b4();
  return uVar1;
}



/* ==== thunk_FUN_1000_50b4 @ 1000:512e ==== 
 * signature: undefined2 __cdecl16far thunk_FUN_1000_50b4(void)
 * body: 1000:512e-1000:5131
 * thunk to: FUN_1000_50b4
 */

undefined2 __cdecl16far thunk_FUN_1000_50b4(void)

{
  undefined2 uVar1;
  
  uVar1 = FUN_1000_50b4();
  return uVar1;
}



/* ==== thunk_FUN_1000_50b4 @ 1000:5132 ==== 
 * signature: undefined2 __cdecl16far thunk_FUN_1000_50b4(void)
 * body: 1000:5132-1000:5136
 * thunk to: FUN_1000_50b4
 */

undefined2 __cdecl16far thunk_FUN_1000_50b4(void)

{
  undefined2 uVar1;
  
  uVar1 = FUN_1000_50b4();
  return uVar1;
}



/* ==== FUN_1000_5137 @ 1000:5137 ==== 
 * signature: undefined4 __stdcall16far FUN_1000_5137(void)
 * body: 1000:5137-1000:51b2
 */

undefined4 __stdcall16far FUN_1000_5137(void)

{
  undefined4 uVar1;
  
  if ((((DAT_1008_1912 == 0) && (DAT_1008_1910 == (code *)0x0)) &&
      (DAT_1008_1910 = (code *)thunk_FUN_1000_50b4(), DAT_1008_1912 == 0)) &&
     (DAT_1008_1910 == (code *)0x0)) {
    return 0;
  }
  FUN_1000_0f20();
  uVar1 = (*DAT_1008_1910)();
  FUN_1000_0f40();
  return uVar1;
}



/* ==== FUN_1000_51b3 @ 1000:51b3 ==== 
 * signature: undefined4 __stdcall16far FUN_1000_51b3(void)
 * body: 1000:51b3-1000:5213
 */

undefined4 __stdcall16far FUN_1000_51b3(void)

{
  undefined4 uVar1;
  
  if ((((DAT_1008_1916 == 0) && (DAT_1008_1914 == (code *)0x0)) &&
      (DAT_1008_1914 = (code *)thunk_FUN_1000_50b4(), DAT_1008_1916 == 0)) &&
     (DAT_1008_1914 == (code *)0x0)) {
    return 0;
  }
  FUN_1000_0f20();
  uVar1 = (*DAT_1008_1914)();
  FUN_1000_0f40();
  return uVar1;
}



/* ==== FUN_1000_5214 @ 1000:5214 ==== 
 * signature: undefined4 __cdecl16near FUN_1000_5214(void)
 * body: 1000:5214-1000:5260
 */

undefined4 __cdecl16near FUN_1000_5214(void)

{
  int in_CX;
  int in_DX;
  undefined4 uVar1;
  
  if (in_DX < 0) {
    if (in_CX < 0) {
      uVar1 = FUN_1000_5261();
      return uVar1;
    }
    uVar1 = FUN_1000_5261();
    return CONCAT22(-(uint)((int)uVar1 != 0) - (int)((ulong)uVar1 >> 0x10),-(int)uVar1);
  }
  if (-1 < in_CX) {
    uVar1 = FUN_1000_5261();
    return uVar1;
  }
  uVar1 = FUN_1000_5261();
  return CONCAT22(-(uint)((int)uVar1 != 0) - (int)((ulong)uVar1 >> 0x10),-(int)uVar1);
}



/* ==== FUN_1000_5261 @ 1000:5261 ==== 
 * signature: undefined4 __cdecl16near FUN_1000_5261(void)
 * body: 1000:5261-1000:52ee
 */

undefined4 __cdecl16near FUN_1000_5261(void)

{
  uint uVar1;
  uint in_AX;
  uint uVar2;
  uint in_CX;
  uint uVar3;
  uint in_DX;
  uint in_BX;
  int iVar4;
  uint uVar5;
  bool bVar6;
  bool bVar7;
  bool bVar8;
  
  if (in_CX == 0) {
    uVar2 = in_DX;
    if (in_BX != 1) {
      if (in_BX == 0) {
        return 0;
      }
      uVar2 = 0;
      if (in_BX <= in_DX) {
        uVar2 = in_DX / in_BX;
        in_DX = in_DX % in_BX;
      }
      in_AX = (uint)(CONCAT22(in_DX,in_AX) / (ulong)in_BX);
    }
    return CONCAT22(uVar2,in_AX);
  }
  if (in_DX <= in_CX) {
    if ((in_CX == in_DX) && (in_BX <= in_AX)) {
      return 1;
    }
    return 0;
  }
  uVar2 = 0;
  uVar5 = 0;
  iVar4 = 0;
  do {
    bVar6 = CARRY2(in_BX,in_BX);
    in_BX = in_BX * 2;
    bVar7 = CARRY2(in_CX,in_CX);
    uVar1 = in_CX * 2;
    in_CX = uVar1 + bVar6;
    bVar8 = true;
    uVar3 = in_CX;
    if (bVar7 || CARRY2(uVar1,(uint)bVar6)) goto LAB_1000_52c1;
    iVar4 = iVar4 + 1;
  } while ((in_CX < in_DX) || ((in_CX <= in_DX && (in_BX <= in_AX))));
  bVar8 = false;
  while( true ) {
    bVar6 = CARRY2(uVar2,uVar2);
    uVar1 = uVar2 * 2;
    uVar2 = uVar1 + bVar8;
    uVar1 = (uint)(bVar6 || CARRY2(uVar1,(uint)bVar8));
    bVar8 = CARRY2(uVar5,uVar5) || CARRY2(uVar5 * 2,uVar1);
    uVar5 = uVar5 * 2 + uVar1;
    iVar4 = iVar4 + -1;
    uVar3 = in_CX;
    if (iVar4 < 0) break;
LAB_1000_52c1:
    in_CX = (uint)(CONCAT12(bVar8,uVar3) >> 1);
    in_BX = (uint)(CONCAT12((uVar3 & 1) != 0,in_BX) >> 1);
    bVar6 = in_AX < in_BX;
    in_AX = in_AX - in_BX;
    bVar7 = in_DX < in_CX;
    uVar1 = in_DX - in_CX;
    in_DX = uVar1 - bVar6;
    bVar8 = true;
    if (bVar7 || uVar1 < bVar6) {
      do {
        bVar8 = CARRY2(uVar2,uVar2);
        uVar2 = uVar2 * 2;
        uVar5 = uVar5 * 2 + (uint)bVar8;
        iVar4 = iVar4 + -1;
        if (iVar4 < 0) goto LAB_1000_52e3;
        uVar1 = in_CX & 1;
        in_CX = in_CX >> 1;
        in_BX = (uint)(CONCAT12(uVar1 != 0,in_BX) >> 1);
        bVar8 = CARRY2(in_AX,in_BX);
        in_AX = in_AX + in_BX;
        uVar1 = (uint)bVar8;
        bVar6 = CARRY2(in_DX,in_CX);
        uVar3 = in_DX + in_CX;
        bVar8 = bVar6 || CARRY2(uVar3,uVar1);
        in_DX = uVar3 + uVar1;
      } while (!bVar6 && !CARRY2(uVar3,uVar1));
    }
  }
LAB_1000_52e3:
  return CONCAT22(uVar5,uVar2);
}



/* ==== FUN_1000_52ef @ 1000:52ef ==== 
 * signature: undefined2 * __cdecl16near FUN_1000_52ef(void)
 * body: 1000:52ef-1000:5307
 */

undefined2 * __cdecl16near FUN_1000_52ef(void)

{
  undefined2 *puVar1;
  undefined2 *in_AX;
  uint in_CX;
  uint uVar2;
  undefined2 in_DX;
  undefined1 in_BL;
  undefined2 *puVar3;
  
  puVar3 = in_AX;
  for (uVar2 = in_CX >> 1; uVar2 != 0; uVar2 = uVar2 - 1) {
    puVar1 = puVar3;
    puVar3 = puVar3 + 1;
    *puVar1 = CONCAT11(in_BL,in_BL);
  }
  for (uVar2 = (uint)((in_CX & 1) != 0); uVar2 != 0; uVar2 = uVar2 - 1) {
    puVar1 = puVar3;
    puVar3 = (undefined2 *)((int)puVar3 + 1);
    *(undefined1 *)puVar1 = in_BL;
  }
  return in_AX;
}



/* ==== FUN_1000_5308 @ 1000:5308 ==== 
 * signature: undefined __stdcall16near FUN_1000_5308(undefined2 * param_1)
 * body: 1000:5308-1000:5328
 */

void FUN_1000_5308(undefined2 *param_1)

{
  code *pcVar1;
  undefined2 uVar2;
  undefined1 in_CF;
  undefined2 in_stack_00000000;
  
  pcVar1 = (code *)swi(0x21);
  uVar2 = (*pcVar1)();
  if (!(bool)in_CF) {
    *param_1 = uVar2;
  }
  FUN_1000_5848();
  return;
}



/* ==== FUN_1000_5329 @ 1000:5329 ==== 
 * signature: undefined __stdcall16near FUN_1000_5329(undefined2 * param_1)
 * body: 1000:5329-1000:5338
 */

void FUN_1000_5329(undefined2 *param_1)

{
  code *pcVar1;
  undefined2 uVar2;
  undefined1 in_CF;
  undefined2 in_stack_00000000;
  
  pcVar1 = (code *)swi(0x21);
  uVar2 = (*pcVar1)();
  if (!(bool)in_CF) {
    *param_1 = uVar2;
  }
  FUN_1000_5848();
  return;
}



/* ==== FUN_1000_533a @ 1000:533a ==== 
 * signature: undefined __cdecl16near FUN_1000_533a(void)
 * body: 1000:533a-1000:5367
 */

void __cdecl16near FUN_1000_533a(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x13);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000_5368 @ 1000:5368 ==== 
 * signature: undefined2 * __stdcall16near FUN_1000_5368(uint param_1)
 * body: 1000:5368-1000:538e
 */

undefined2 * FUN_1000_5368(uint param_1)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  undefined2 *in_AX;
  undefined2 in_CX;
  uint uVar3;
  undefined2 in_DX;
  undefined2 *in_BX;
  undefined2 *puVar4;
  
  puVar4 = in_AX;
  for (uVar3 = param_1 >> 1; uVar3 != 0; uVar3 = uVar3 - 1) {
    puVar2 = puVar4;
    puVar4 = puVar4 + 1;
    puVar1 = in_BX;
    in_BX = in_BX + 1;
    *puVar2 = *puVar1;
  }
  for (uVar3 = (uint)((param_1 & 1) != 0); uVar3 != 0; uVar3 = uVar3 - 1) {
    puVar2 = puVar4;
    puVar4 = (undefined2 *)((int)puVar4 + 1);
    puVar1 = in_BX;
    in_BX = (undefined2 *)((int)in_BX + 1);
    *(undefined1 *)puVar2 = *(undefined1 *)puVar1;
  }
  return in_AX;
}



/* ==== FUN_1000_5390 @ 1000:5390 ==== 
 * signature: undefined __cdecl16near FUN_1000_5390(void)
 * body: 1000:5390-1000:5392
 */

void __cdecl16near FUN_1000_5390(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x11);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000_5393 @ 1000:5393 ==== 
 * signature: undefined4 __cdecl16near FUN_1000_5393(undefined2 param_1)
 * body: 1000:5393-1000:53a7
 */

undefined4 __cdecl16near FUN_1000_5393(undefined2 param_1)

{
  code *pcVar1;
  undefined2 uVar2;
  byte extraout_DH;
  undefined1 in_ZF;
  
  pcVar1 = (code *)swi(0x16);
  uVar2 = (*pcVar1)();
  if (((bool)in_ZF) && ((extraout_DH & 0xf) == 1)) {
    uVar2 = 0;
  }
  return CONCAT22(param_1,uVar2);
}



/* ==== FUN_1000_53a8 @ 1000:53a8 ==== 
 * signature: undefined __cdecl16near FUN_1000_53a8(void)
 * body: 1000:53a8-1000:53aa
 */

void __cdecl16near FUN_1000_53a8(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x12);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000_53ab @ 1000:53ab ==== 
 * signature: undefined1 __cdecl16near FUN_1000_53ab(void)
 * body: 1000:53ab-1000:53b5
 */

undefined1 __cdecl16near FUN_1000_53ab(void)

{
  code *pcVar1;
  undefined1 extraout_AH;
  
  pcVar1 = (code *)swi(0x17);
  (*pcVar1)();
  return extraout_AH;
}



/* ==== FUN_1000_53b6 @ 1000:53b6 ==== 
 * signature: undefined __cdecl16near FUN_1000_53b6(void)
 * body: 1000:53b6-1000:53bc
 */

void __cdecl16near FUN_1000_53b6(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x14);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000_53be @ 1000:53be ==== 
 * signature: undefined4 __cdecl16near FUN_1000_53be(void)
 * body: 1000:53be-1000:53e6
 */

undefined4 __cdecl16near FUN_1000_53be(void)

{
  code *pcVar1;
  byte bVar2;
  int in_AX;
  uint uVar3;
  undefined2 in_CX;
  undefined2 *in_DX;
  undefined2 extraout_DX;
  undefined2 *puVar4;
  
  if (in_AX == 0) {
    pcVar1 = (code *)swi(0x1a);
    puVar4 = in_DX;
    bVar2 = (*pcVar1)();
    *puVar4 = extraout_DX;
    puVar4[1] = in_CX;
    uVar3 = (uint)bVar2;
  }
  else {
    uVar3 = 0xffff;
    if (in_AX == 1) {
      pcVar1 = (code *)swi(0x1a);
      (*pcVar1)();
      uVar3 = 0;
    }
  }
  return CONCAT22(in_DX,uVar3);
}



/* ==== thunk_FUN_1000_58c0 @ 1000:53e8 ==== 
 * signature: long __cdecl16near thunk_FUN_1000_58c0(void)
 * body: 1000:53e8-1000:53ea
 * thunk to: FUN_1000_58c0
 */

/* WARNING: Removing unreachable block (ram,0x100058d1) */

long __cdecl16near thunk_FUN_1000_58c0(void)

{
  ulong uVar1;
  
  uVar1 = FUN_1000_5858();
  if (uVar1 < CONCAT22(DAT_1008_191e,DAT_1008_191c)) {
    uVar1 = uVar1 + 0x83d600;
  }
  return uVar1 - CONCAT22(DAT_1008_191e,DAT_1008_191c);
}



/* ==== thunk_FUN_1000_5930 @ 1000:53ec ==== 
 * signature: undefined __stdcall16near thunk_FUN_1000_5930(void)
 * body: 1000:53ec-1000:53ee
 * thunk to: FUN_1000_5930
 */

void thunk_FUN_1000_5930(void)

{
  code *pcVar1;
  long lVar2;
  int in_AX;
  int iVar3;
  long lVar4;
  
  if (in_AX == 0) {
    return;
  }
  FUN_1000_5830();
  lVar4 = FUN_1000_5214();
  if (lVar4 == 0) {
    lVar4 = 1;
  }
  do {
    iVar3 = (int)lVar4;
    pcVar1 = (code *)swi(0x21);
    (*pcVar1)();
    lVar2 = lVar4 + -1;
    lVar4 = lVar4 + -1;
  } while (iVar3 != 1 || (int)((ulong)lVar2 >> 0x10) != 0);
  FUN_1000_592a();
  return;
}



/* ==== FUN_1000_53ef @ 1000:53ef ==== 
 * signature: undefined2 __cdecl16near FUN_1000_53ef(void)
 * body: 1000:53ef-1000:53f2
 */

undefined2 __cdecl16near FUN_1000_53ef(void)

{
  return 0x191a;
}



/* ==== FUN_1000_53f3 @ 1000:53f3 ==== 
 * signature: undefined2 __cdecl16near FUN_1000_53f3(void)
 * body: 1000:53f3-1000:53f6
 */

undefined2 __cdecl16near FUN_1000_53f3(void)

{
  return 0x1918;
}



/* ==== FUN_1000_53f8 @ 1000:53f8 ==== 
 * signature: undefined __cdecl16near FUN_1000_53f8(void)
 * body: 1000:53f8-1000:543a
 */

void __cdecl16near FUN_1000_53f8(void)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 *in_DX;
  undefined2 *puVar3;
  uint in_BX;
  uint uVar4;
  undefined2 unaff_BP;
  undefined2 unaff_SI;
  undefined2 unaff_DI;
  undefined2 unaff_CS;
  byte bVar5;
  byte bVar6;
  byte in_AF;
  byte bVar7;
  byte bVar8;
  byte in_TF;
  byte in_IF;
  byte bVar9;
  byte in_NT;
  undefined4 local_6;
  
  local_6 = (undefined2 *)CONCAT22(0x1008,in_DX);
  uVar4 = (in_BX & 0xff) * 3;
  bVar5 = 0xaba2 < uVar4;
  bVar9 = SCARRY2(uVar4,0x545d);
  uVar4 = uVar4 + 0x545d;
  bVar8 = (int)uVar4 < 0;
  bVar7 = uVar4 == 0;
  bVar6 = (POPCOUNT(uVar4 & 0xff) & 1U) == 0;
  uVar2 = unaff_CS;
  puVar3 = in_DX;
  uVar1 = FUN_1000_543b();
  in_DX[9] = (uint)(in_NT & 1) * 0x4000 | (uint)(bVar9 & 1) * 0x800 | (uint)(in_IF & 1) * 0x200 |
             (uint)(in_TF & 1) * 0x100 | (uint)(bVar8 & 1) * 0x80 | (uint)(bVar7 & 1) * 0x40 |
             (uint)(in_AF & 1) * 0x10 | (uint)(bVar6 & 1) * 4 | (uint)(bVar5 & 1);
  *local_6 = uVar1;
  in_DX[2] = uVar2;
  in_DX[3] = puVar3;
  in_DX[5] = unaff_SI;
  in_DX[6] = unaff_DI;
  in_DX[4] = unaff_BP;
  in_DX[7] = 0x1008;
  in_DX[1] = uVar4;
  in_DX[8] = unaff_CS;
  return;
}



/* ==== FUN_1000_543b @ 1000:543b ==== 
 * signature: undefined2 __cdecl16far FUN_1000_543b(void)
 * body: 1000:543b-1000:545c
 */

undefined2 __cdecl16far FUN_1000_543b(void)

{
  undefined2 *in_AX;
  undefined2 in_DX;
  
  return *in_AX;
}



/* ==== FUN_1000_545d @ 1000:545d ==== 
 * signature: undefined __cdecl16near FUN_1000_545d(void)
 * body: 1000:545d-1000:545f
 */

void __cdecl16near FUN_1000_545d(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000_5460 @ 1000:5460 ==== 
 * signature: undefined FUN_1000_5460(void)
 * body: 1000:5460-1000:5462
 */

void FUN_1000_5460(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(1);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000_5463 @ 1000:5463 ==== 
 * signature: undefined FUN_1000_5463(void)
 * body: 1000:5463-1000:5465
 */

void FUN_1000_5463(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(2);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000_5466 @ 1000:5466 ==== 
 * signature: undefined FUN_1000_5466(void)
 * body: 1000:5466-1000:5466
 */

void FUN_1000_5466(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000_5467 @ 1000:5467 ==== 
 * signature: undefined FUN_1000_5467(void)
 * body: 1000:5467-1000:5468
 */

void FUN_1000_5467(void)

{
  return;
}



/* ==== FUN_1000_5469 @ 1000:5469 ==== 
 * signature: undefined FUN_1000_5469(void)
 * body: 1000:5469-1000:546b
 */

void FUN_1000_5469(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(4);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000_546c @ 1000:546c ==== 
 * signature: undefined FUN_1000_546c(void)
 * body: 1000:546c-1000:546e
 */

void FUN_1000_546c(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(5);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000_546f @ 1000:546f ==== 
 * signature: undefined FUN_1000_546f(void)
 * body: 1000:546f-1000:5471
 */

void FUN_1000_546f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(6);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000_5472 @ 1000:5472 ==== 
 * signature: undefined FUN_1000_5472(void)
 * body: 1000:5472-1000:5474
 */

void FUN_1000_5472(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(7);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000_5475 @ 1000:5475 ==== 
 * signature: undefined FUN_1000_5475(void)
 * body: 1000:5475-1000:5477
 */

void FUN_1000_5475(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(8);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000_5478 @ 1000:5478 ==== 
 * signature: undefined FUN_1000_5478(void)
 * body: 1000:5478-1000:547a
 */

void FUN_1000_5478(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(9);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000_547b @ 1000:547b ==== 
 * signature: undefined FUN_1000_547b(void)
 * body: 1000:547b-1000:547d
 */

void FUN_1000_547b(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(10);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000_547e @ 1000:547e ==== 
 * signature: undefined FUN_1000_547e(void)
 * body: 1000:547e-1000:5480
 */

void FUN_1000_547e(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0xb);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000_5481 @ 1000:5481 ==== 
 * signature: undefined FUN_1000_5481(void)
 * body: 1000:5481-1000:5483
 */

void FUN_1000_5481(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0xc);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000_5484 @ 1000:5484 ==== 
 * signature: undefined FUN_1000_5484(void)
 * body: 1000:5484-1000:5486
 */

void FUN_1000_5484(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0xd);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000_5487 @ 1000:5487 ==== 
 * signature: undefined FUN_1000_5487(void)
 * body: 1000:5487-1000:5489
 */

void FUN_1000_5487(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0xe);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000_548a @ 1000:548a ==== 
 * signature: undefined FUN_1000_548a(void)
 * body: 1000:548a-1000:548c
 */

void FUN_1000_548a(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0xf);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000_548d @ 1000:548d ==== 
 * signature: undefined FUN_1000_548d(void)
 * body: 1000:548d-1000:548f
 */

void FUN_1000_548d(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x10);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000_5490 @ 1000:5490 ==== 
 * signature: undefined FUN_1000_5490(void)
 * body: 1000:5490-1000:5492
 */

void FUN_1000_5490(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x11);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000_5493 @ 1000:5493 ==== 
 * signature: undefined FUN_1000_5493(void)
 * body: 1000:5493-1000:5495
 */

void FUN_1000_5493(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x12);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000_5496 @ 1000:5496 ==== 
 * signature: undefined FUN_1000_5496(void)
 * body: 1000:5496-1000:5498
 */

void FUN_1000_5496(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x13);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000_5499 @ 1000:5499 ==== 
 * signature: undefined FUN_1000_5499(void)
 * body: 1000:5499-1000:549b
 */

void FUN_1000_5499(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x14);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000_549c @ 1000:549c ==== 
 * signature: undefined FUN_1000_549c(void)
 * body: 1000:549c-1000:549e
 */

void FUN_1000_549c(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x15);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000_549f @ 1000:549f ==== 
 * signature: undefined FUN_1000_549f(void)
 * body: 1000:549f-1000:54a1
 */

void FUN_1000_549f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x16);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000_54a2 @ 1000:54a2 ==== 
 * signature: undefined FUN_1000_54a2(void)
 * body: 1000:54a2-1000:54a4
 */

void FUN_1000_54a2(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x17);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000_54a5 @ 1000:54a5 ==== 
 * signature: undefined FUN_1000_54a5(void)
 * body: 1000:54a5-1000:54a7
 */

void FUN_1000_54a5(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x18);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000_54a8 @ 1000:54a8 ==== 
 * signature: undefined FUN_1000_54a8(void)
 * body: 1000:54a8-1000:54aa
 */

void FUN_1000_54a8(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x19);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000_54ab @ 1000:54ab ==== 
 * signature: undefined FUN_1000_54ab(void)
 * body: 1000:54ab-1000:54ad
 */

void FUN_1000_54ab(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x1a);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000_54ae @ 1000:54ae ==== 
 * signature: undefined FUN_1000_54ae(void)
 * body: 1000:54ae-1000:54b0
 */

void FUN_1000_54ae(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x1b);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000_54b1 @ 1000:54b1 ==== 
 * signature: undefined FUN_1000_54b1(void)
 * body: 1000:54b1-1000:54b3
 */

void FUN_1000_54b1(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x1c);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000_54b4 @ 1000:54b4 ==== 
 * signature: undefined FUN_1000_54b4(void)
 * body: 1000:54b4-1000:54b6
 */

void FUN_1000_54b4(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x1d);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000_54b7 @ 1000:54b7 ==== 
 * signature: undefined FUN_1000_54b7(void)
 * body: 1000:54b7-1000:54b9
 */

void FUN_1000_54b7(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x1e);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000_54ba @ 1000:54ba ==== 
 * signature: undefined FUN_1000_54ba(void)
 * body: 1000:54ba-1000:54bc
 */

void FUN_1000_54ba(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x1f);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000_54bd @ 1000:54bd ==== 
 * signature: undefined FUN_1000_54bd(void)
 * body: 1000:54bd-1000:54bf
 */

void FUN_1000_54bd(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x20);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000_54c0 @ 1000:54c0 ==== 
 * signature: undefined FUN_1000_54c0(void)
 * body: 1000:54c0-1000:54c2
 */

void FUN_1000_54c0(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000_54c3 @ 1000:54c3 ==== 
 * signature: undefined FUN_1000_54c3(void)
 * body: 1000:54c3-1000:54c5
 */

void FUN_1000_54c3(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x22);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000_54c6 @ 1000:54c6 ==== 
 * signature: undefined FUN_1000_54c6(void)
 * body: 1000:54c6-1000:54c8
 */

void FUN_1000_54c6(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x23);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000_54c9 @ 1000:54c9 ==== 
 * signature: undefined FUN_1000_54c9(void)
 * body: 1000:54c9-1000:54cb
 */

void FUN_1000_54c9(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x24);
  (*pcVar1)();
  return;
}



/* ==== thunk_FUN_1000_575d @ 1000:54cc ==== 
 * signature: undefined thunk_FUN_1000_575d(void)
 * body: 1000:54cc-1000:54ce
 * thunk to: FUN_1000_575d
 */

void thunk_FUN_1000_575d(void)

{
  code *pcVar1;
  undefined1 in_CF;
  
  pcVar1 = (code *)swi(0x25);
  (*pcVar1)();
  if ((bool)in_CF) {
    return;
  }
  return;
}



/* ==== thunk_FUN_1000_5767 @ 1000:54cf ==== 
 * signature: undefined thunk_FUN_1000_5767(void)
 * body: 1000:54cf-1000:54d1
 * thunk to: FUN_1000_5767
 */

void thunk_FUN_1000_5767(void)

{
  code *pcVar1;
  undefined1 in_CF;
  
  pcVar1 = (code *)swi(0x26);
  (*pcVar1)();
  if ((bool)in_CF) {
    return;
  }
  return;
}



/* ==== FUN_1000_54d2 @ 1000:54d2 ==== 
 * signature: undefined FUN_1000_54d2(void)
 * body: 1000:54d2-1000:54d4
 */

void FUN_1000_54d2(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x27);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000_54d5 @ 1000:54d5 ==== 
 * signature: undefined FUN_1000_54d5(void)
 * body: 1000:54d5-1000:54d7
 */

void FUN_1000_54d5(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x28);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000_54d8 @ 1000:54d8 ==== 
 * signature: undefined FUN_1000_54d8(void)
 * body: 1000:54d8-1000:54da
 */

void FUN_1000_54d8(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x29);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000_54db @ 1000:54db ==== 
 * signature: undefined FUN_1000_54db(void)
 * body: 1000:54db-1000:54dd
 */

void FUN_1000_54db(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x2a);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000_54de @ 1000:54de ==== 
 * signature: undefined FUN_1000_54de(void)
 * body: 1000:54de-1000:54e0
 */

void FUN_1000_54de(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x2b);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000_54e1 @ 1000:54e1 ==== 
 * signature: undefined FUN_1000_54e1(void)
 * body: 1000:54e1-1000:54e3
 */

void FUN_1000_54e1(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x2c);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000_54e4 @ 1000:54e4 ==== 
 * signature: undefined FUN_1000_54e4(void)
 * body: 1000:54e4-1000:54e6
 */

void FUN_1000_54e4(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x2d);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000_54e7 @ 1000:54e7 ==== 
 * signature: undefined FUN_1000_54e7(void)
 * body: 1000:54e7-1000:54e9
 */

void FUN_1000_54e7(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x2e);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000_54ea @ 1000:54ea ==== 
 * signature: undefined FUN_1000_54ea(void)
 * body: 1000:54ea-1000:54ec
 */

void FUN_1000_54ea(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x2f);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000_54ed @ 1000:54ed ==== 
 * signature: undefined FUN_1000_54ed(void)
 * body: 1000:54ed-1000:54ef
 */

void FUN_1000_54ed(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x30);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000_54f0 @ 1000:54f0 ==== 
 * signature: undefined FUN_1000_54f0(void)
 * body: 1000:54f0-1000:54f2
 */

void FUN_1000_54f0(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x31);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000_54f3 @ 1000:54f3 ==== 
 * signature: undefined FUN_1000_54f3(void)
 * body: 1000:54f3-1000:54f5
 */

void FUN_1000_54f3(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x32);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000_54f6 @ 1000:54f6 ==== 
 * signature: undefined FUN_1000_54f6(void)
 * body: 1000:54f6-1000:54f8
 */

void FUN_1000_54f6(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x33);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000_54f9 @ 1000:54f9 ==== 
 * signature: undefined FUN_1000_54f9(void)
 * body: 1000:54f9-1000:54fb
 */

void FUN_1000_54f9(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x34);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000_54fc @ 1000:54fc ==== 
 * signature: undefined FUN_1000_54fc(void)
 * body: 1000:54fc-1000:54fe
 */

void FUN_1000_54fc(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x35);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000_54ff @ 1000:54ff ==== 
 * signature: undefined FUN_1000_54ff(void)
 * body: 1000:54ff-1000:5501
 */

void FUN_1000_54ff(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x36);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000_5502 @ 1000:5502 ==== 
 * signature: undefined FUN_1000_5502(void)
 * body: 1000:5502-1000:5504
 */

void FUN_1000_5502(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x37);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000_5505 @ 1000:5505 ==== 
 * signature: undefined FUN_1000_5505(void)
 * body: 1000:5505-1000:5507
 */

void FUN_1000_5505(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x38);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000_5508 @ 1000:5508 ==== 
 * signature: undefined FUN_1000_5508(void)
 * body: 1000:5508-1000:550a
 */

void FUN_1000_5508(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x39);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000_550b @ 1000:550b ==== 
 * signature: undefined FUN_1000_550b(void)
 * body: 1000:550b-1000:550d
 */

void FUN_1000_550b(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x3a);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000_550e @ 1000:550e ==== 
 * signature: undefined FUN_1000_550e(void)
 * body: 1000:550e-1000:5510
 */

void FUN_1000_550e(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x3b);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000_5511 @ 1000:5511 ==== 
 * signature: undefined FUN_1000_5511(void)
 * body: 1000:5511-1000:5513
 */

void FUN_1000_5511(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x3c);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000_5514 @ 1000:5514 ==== 
 * signature: undefined FUN_1000_5514(void)
 * body: 1000:5514-1000:5516
 */

void FUN_1000_5514(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x3d);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000_5517 @ 1000:5517 ==== 
 * signature: undefined FUN_1000_5517(void)
 * body: 1000:5517-1000:5519
 */

void FUN_1000_5517(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x3e);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000_551a @ 1000:551a ==== 
 * signature: undefined FUN_1000_551a(void)
 * body: 1000:551a-1000:551c
 */

void FUN_1000_551a(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x3f);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000_551d @ 1000:551d ==== 
 * signature: undefined FUN_1000_551d(void)
 * body: 1000:551d-1000:551f
 */

void FUN_1000_551d(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x40);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000_5520 @ 1000:5520 ==== 
 * signature: undefined FUN_1000_5520(void)
 * body: 1000:5520-1000:5522
 */

void FUN_1000_5520(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x41);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000_5523 @ 1000:5523 ==== 
 * signature: undefined FUN_1000_5523(void)
 * body: 1000:5523-1000:5525
 */

void FUN_1000_5523(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x42);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000_5526 @ 1000:5526 ==== 
 * signature: undefined FUN_1000_5526(void)
 * body: 1000:5526-1000:5528
 */

void FUN_1000_5526(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x43);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000_5529 @ 1000:5529 ==== 
 * signature: undefined FUN_1000_5529(void)
 * body: 1000:5529-1000:552b
 */

void FUN_1000_5529(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x44);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000_552c @ 1000:552c ==== 
 * signature: undefined FUN_1000_552c(void)
 * body: 1000:552c-1000:552e
 */

void FUN_1000_552c(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x45);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000_552f @ 1000:552f ==== 
 * signature: undefined FUN_1000_552f(void)
 * body: 1000:552f-1000:5531
 */

void FUN_1000_552f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x46);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000_5532 @ 1000:5532 ==== 
 * signature: undefined FUN_1000_5532(void)
 * body: 1000:5532-1000:5534
 */

void FUN_1000_5532(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x47);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000_5535 @ 1000:5535 ==== 
 * signature: undefined FUN_1000_5535(void)
 * body: 1000:5535-1000:5537
 */

void FUN_1000_5535(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x48);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000_5538 @ 1000:5538 ==== 
 * signature: undefined FUN_1000_5538(void)
 * body: 1000:5538-1000:553a
 */

void FUN_1000_5538(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x49);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000_553b @ 1000:553b ==== 
 * signature: undefined FUN_1000_553b(void)
 * body: 1000:553b-1000:553d
 */

void FUN_1000_553b(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x4a);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000_553e @ 1000:553e ==== 
 * signature: undefined FUN_1000_553e(void)
 * body: 1000:553e-1000:5540
 */

void FUN_1000_553e(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x4b);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000_5541 @ 1000:5541 ==== 
 * signature: undefined FUN_1000_5541(void)
 * body: 1000:5541-1000:5543
 */

void FUN_1000_5541(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x4c);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000_5544 @ 1000:5544 ==== 
 * signature: undefined FUN_1000_5544(void)
 * body: 1000:5544-1000:5546
 */

void FUN_1000_5544(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x4d);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000_5547 @ 1000:5547 ==== 
 * signature: undefined FUN_1000_5547(void)
 * body: 1000:5547-1000:5549
 */

void FUN_1000_5547(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x4e);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000_554a @ 1000:554a ==== 
 * signature: undefined FUN_1000_554a(void)
 * body: 1000:554a-1000:554c
 */

void FUN_1000_554a(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x4f);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000_554d @ 1000:554d ==== 
 * signature: undefined FUN_1000_554d(void)
 * body: 1000:554d-1000:554f
 */

void FUN_1000_554d(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x50);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000_5550 @ 1000:5550 ==== 
 * signature: undefined FUN_1000_5550(void)
 * body: 1000:5550-1000:5552
 */

void FUN_1000_5550(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x51);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000_5553 @ 1000:5553 ==== 
 * signature: undefined FUN_1000_5553(void)
 * body: 1000:5553-1000:5555
 */

void FUN_1000_5553(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x52);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000_5556 @ 1000:5556 ==== 
 * signature: undefined FUN_1000_5556(void)
 * body: 1000:5556-1000:5558
 */

void FUN_1000_5556(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x53);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000_5559 @ 1000:5559 ==== 
 * signature: undefined FUN_1000_5559(void)
 * body: 1000:5559-1000:555b
 */

void FUN_1000_5559(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x54);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000_555c @ 1000:555c ==== 
 * signature: undefined FUN_1000_555c(void)
 * body: 1000:555c-1000:555e
 */

void FUN_1000_555c(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x55);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000_555f @ 1000:555f ==== 
 * signature: undefined FUN_1000_555f(void)
 * body: 1000:555f-1000:5561
 */

void FUN_1000_555f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x56);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000_5562 @ 1000:5562 ==== 
 * signature: undefined FUN_1000_5562(void)
 * body: 1000:5562-1000:5564
 */

void FUN_1000_5562(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x57);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000_5565 @ 1000:5565 ==== 
 * signature: undefined FUN_1000_5565(void)
 * body: 1000:5565-1000:5567
 */

void FUN_1000_5565(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x58);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000_5568 @ 1000:5568 ==== 
 * signature: undefined FUN_1000_5568(void)
 * body: 1000:5568-1000:556a
 */

void FUN_1000_5568(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x59);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000_556b @ 1000:556b ==== 
 * signature: undefined FUN_1000_556b(void)
 * body: 1000:556b-1000:556d
 */

void FUN_1000_556b(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x5a);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000_556e @ 1000:556e ==== 
 * signature: undefined FUN_1000_556e(void)
 * body: 1000:556e-1000:5570
 */

void FUN_1000_556e(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x5b);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000_5571 @ 1000:5571 ==== 
 * signature: undefined FUN_1000_5571(void)
 * body: 1000:5571-1000:5573
 */

void FUN_1000_5571(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x5c);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000_5574 @ 1000:5574 ==== 
 * signature: undefined FUN_1000_5574(void)
 * body: 1000:5574-1000:5576
 */

void FUN_1000_5574(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x5d);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000_5577 @ 1000:5577 ==== 
 * signature: undefined FUN_1000_5577(void)
 * body: 1000:5577-1000:5579
 */

void FUN_1000_5577(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x5e);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000_557a @ 1000:557a ==== 
 * signature: undefined FUN_1000_557a(void)
 * body: 1000:557a-1000:557c
 */

void FUN_1000_557a(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x5f);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000_557d @ 1000:557d ==== 
 * signature: undefined FUN_1000_557d(void)
 * body: 1000:557d-1000:557f
 */

void FUN_1000_557d(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x60);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000_5580 @ 1000:5580 ==== 
 * signature: undefined FUN_1000_5580(void)
 * body: 1000:5580-1000:5582
 */

void FUN_1000_5580(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x61);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000_5583 @ 1000:5583 ==== 
 * signature: undefined FUN_1000_5583(void)
 * body: 1000:5583-1000:5585
 */

void FUN_1000_5583(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x62);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000_5586 @ 1000:5586 ==== 
 * signature: undefined FUN_1000_5586(void)
 * body: 1000:5586-1000:5588
 */

void FUN_1000_5586(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(99);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000_5589 @ 1000:5589 ==== 
 * signature: undefined FUN_1000_5589(void)
 * body: 1000:5589-1000:558b
 */

void FUN_1000_5589(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(100);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000_558c @ 1000:558c ==== 
 * signature: undefined FUN_1000_558c(void)
 * body: 1000:558c-1000:558e
 */

void FUN_1000_558c(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x65);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000_558f @ 1000:558f ==== 
 * signature: undefined FUN_1000_558f(void)
 * body: 1000:558f-1000:5591
 */

void FUN_1000_558f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x66);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000_5592 @ 1000:5592 ==== 
 * signature: undefined FUN_1000_5592(void)
 * body: 1000:5592-1000:5594
 */

void FUN_1000_5592(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x67);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000_5595 @ 1000:5595 ==== 
 * signature: undefined FUN_1000_5595(void)
 * body: 1000:5595-1000:5597
 */

void FUN_1000_5595(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x68);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000_5598 @ 1000:5598 ==== 
 * signature: undefined FUN_1000_5598(void)
 * body: 1000:5598-1000:559a
 */

void FUN_1000_5598(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x69);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000_559b @ 1000:559b ==== 
 * signature: undefined FUN_1000_559b(void)
 * body: 1000:559b-1000:559d
 */

void FUN_1000_559b(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x6a);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000_559e @ 1000:559e ==== 
 * signature: undefined FUN_1000_559e(void)
 * body: 1000:559e-1000:55a0
 */

void FUN_1000_559e(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x6b);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000_55a1 @ 1000:55a1 ==== 
 * signature: undefined FUN_1000_55a1(void)
 * body: 1000:55a1-1000:55a3
 */

void FUN_1000_55a1(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x6c);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000_55a4 @ 1000:55a4 ==== 
 * signature: undefined FUN_1000_55a4(void)
 * body: 1000:55a4-1000:55a6
 */

void FUN_1000_55a4(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x6d);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000_55a7 @ 1000:55a7 ==== 
 * signature: undefined FUN_1000_55a7(void)
 * body: 1000:55a7-1000:55a9
 */

void FUN_1000_55a7(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x6e);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000_55aa @ 1000:55aa ==== 
 * signature: undefined FUN_1000_55aa(void)
 * body: 1000:55aa-1000:55ac
 */

void FUN_1000_55aa(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x6f);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000_55ad @ 1000:55ad ==== 
 * signature: undefined FUN_1000_55ad(void)
 * body: 1000:55ad-1000:55af
 */

void FUN_1000_55ad(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x70);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000_55b0 @ 1000:55b0 ==== 
 * signature: undefined FUN_1000_55b0(void)
 * body: 1000:55b0-1000:55b2
 */

void FUN_1000_55b0(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x71);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000_55b3 @ 1000:55b3 ==== 
 * signature: undefined FUN_1000_55b3(void)
 * body: 1000:55b3-1000:55b5
 */

void FUN_1000_55b3(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x72);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000_55b6 @ 1000:55b6 ==== 
 * signature: undefined FUN_1000_55b6(void)
 * body: 1000:55b6-1000:55b8
 */

void FUN_1000_55b6(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x73);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000_55b9 @ 1000:55b9 ==== 
 * signature: undefined FUN_1000_55b9(void)
 * body: 1000:55b9-1000:55bb
 */

void FUN_1000_55b9(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x74);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000_55bc @ 1000:55bc ==== 
 * signature: undefined FUN_1000_55bc(void)
 * body: 1000:55bc-1000:55be
 */

void FUN_1000_55bc(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x75);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000_55bf @ 1000:55bf ==== 
 * signature: undefined FUN_1000_55bf(void)
 * body: 1000:55bf-1000:55c1
 */

void FUN_1000_55bf(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x76);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000_55c2 @ 1000:55c2 ==== 
 * signature: undefined FUN_1000_55c2(void)
 * body: 1000:55c2-1000:55c4
 */

void FUN_1000_55c2(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x77);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000_55c5 @ 1000:55c5 ==== 
 * signature: undefined FUN_1000_55c5(void)
 * body: 1000:55c5-1000:55c7
 */

void FUN_1000_55c5(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x78);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000_55c8 @ 1000:55c8 ==== 
 * signature: undefined FUN_1000_55c8(void)
 * body: 1000:55c8-1000:55ca
 */

void FUN_1000_55c8(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x79);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000_55cb @ 1000:55cb ==== 
 * signature: undefined FUN_1000_55cb(void)
 * body: 1000:55cb-1000:55cd
 */

void FUN_1000_55cb(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x7a);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000_55ce @ 1000:55ce ==== 
 * signature: undefined FUN_1000_55ce(void)
 * body: 1000:55ce-1000:55d0
 */

void FUN_1000_55ce(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x7b);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000_55d1 @ 1000:55d1 ==== 
 * signature: undefined FUN_1000_55d1(void)
 * body: 1000:55d1-1000:55d3
 */

void FUN_1000_55d1(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x7c);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000_55d4 @ 1000:55d4 ==== 
 * signature: undefined FUN_1000_55d4(void)
 * body: 1000:55d4-1000:55d6
 */

void FUN_1000_55d4(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x7d);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000_55d7 @ 1000:55d7 ==== 
 * signature: undefined FUN_1000_55d7(void)
 * body: 1000:55d7-1000:55d9
 */

void FUN_1000_55d7(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x7e);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000_55da @ 1000:55da ==== 
 * signature: undefined FUN_1000_55da(void)
 * body: 1000:55da-1000:55dc
 */

void FUN_1000_55da(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x7f);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000_55dd @ 1000:55dd ==== 
 * signature: undefined FUN_1000_55dd(void)
 * body: 1000:55dd-1000:55df
 */

void FUN_1000_55dd(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x80);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000_55e0 @ 1000:55e0 ==== 
 * signature: undefined FUN_1000_55e0(void)
 * body: 1000:55e0-1000:55e2
 */

void FUN_1000_55e0(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x81);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000_55e3 @ 1000:55e3 ==== 
 * signature: undefined FUN_1000_55e3(void)
 * body: 1000:55e3-1000:55e5
 */

void FUN_1000_55e3(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x82);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000_55e6 @ 1000:55e6 ==== 
 * signature: undefined FUN_1000_55e6(void)
 * body: 1000:55e6-1000:55e8
 */

void FUN_1000_55e6(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x83);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000_55e9 @ 1000:55e9 ==== 
 * signature: undefined FUN_1000_55e9(void)
 * body: 1000:55e9-1000:55eb
 */

void FUN_1000_55e9(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x84);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000_55ec @ 1000:55ec ==== 
 * signature: undefined FUN_1000_55ec(void)
 * body: 1000:55ec-1000:55ee
 */

void FUN_1000_55ec(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x85);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000_55ef @ 1000:55ef ==== 
 * signature: undefined FUN_1000_55ef(void)
 * body: 1000:55ef-1000:55f1
 */

void FUN_1000_55ef(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x86);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000_55f2 @ 1000:55f2 ==== 
 * signature: undefined FUN_1000_55f2(void)
 * body: 1000:55f2-1000:55f4
 */

void FUN_1000_55f2(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x87);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000_55f5 @ 1000:55f5 ==== 
 * signature: undefined FUN_1000_55f5(void)
 * body: 1000:55f5-1000:55f7
 */

void FUN_1000_55f5(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x88);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000_55f8 @ 1000:55f8 ==== 
 * signature: undefined FUN_1000_55f8(void)
 * body: 1000:55f8-1000:55fa
 */

void FUN_1000_55f8(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x89);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000_55fb @ 1000:55fb ==== 
 * signature: undefined FUN_1000_55fb(void)
 * body: 1000:55fb-1000:55fd
 */

void FUN_1000_55fb(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x8a);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000_55fe @ 1000:55fe ==== 
 * signature: undefined FUN_1000_55fe(void)
 * body: 1000:55fe-1000:5600
 */

void FUN_1000_55fe(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x8b);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000_5601 @ 1000:5601 ==== 
 * signature: undefined FUN_1000_5601(void)
 * body: 1000:5601-1000:5603
 */

void FUN_1000_5601(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x8c);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000_5604 @ 1000:5604 ==== 
 * signature: undefined FUN_1000_5604(void)
 * body: 1000:5604-1000:5606
 */

void FUN_1000_5604(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x8d);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000_5607 @ 1000:5607 ==== 
 * signature: undefined FUN_1000_5607(void)
 * body: 1000:5607-1000:5609
 */

void FUN_1000_5607(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x8e);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000_560a @ 1000:560a ==== 
 * signature: undefined FUN_1000_560a(void)
 * body: 1000:560a-1000:560c
 */

void FUN_1000_560a(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x8f);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000_560d @ 1000:560d ==== 
 * signature: undefined FUN_1000_560d(void)
 * body: 1000:560d-1000:560f
 */

void FUN_1000_560d(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x90);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000_5610 @ 1000:5610 ==== 
 * signature: undefined FUN_1000_5610(void)
 * body: 1000:5610-1000:5612
 */

void FUN_1000_5610(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x91);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000_5613 @ 1000:5613 ==== 
 * signature: undefined FUN_1000_5613(void)
 * body: 1000:5613-1000:5615
 */

void FUN_1000_5613(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x92);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000_5616 @ 1000:5616 ==== 
 * signature: undefined FUN_1000_5616(void)
 * body: 1000:5616-1000:5618
 */

void FUN_1000_5616(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x93);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000_5619 @ 1000:5619 ==== 
 * signature: undefined FUN_1000_5619(void)
 * body: 1000:5619-1000:561b
 */

void FUN_1000_5619(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x94);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000_561c @ 1000:561c ==== 
 * signature: undefined FUN_1000_561c(void)
 * body: 1000:561c-1000:561e
 */

void FUN_1000_561c(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x95);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000_561f @ 1000:561f ==== 
 * signature: undefined FUN_1000_561f(void)
 * body: 1000:561f-1000:5621
 */

void FUN_1000_561f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x96);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000_5622 @ 1000:5622 ==== 
 * signature: undefined FUN_1000_5622(void)
 * body: 1000:5622-1000:5624
 */

void FUN_1000_5622(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x97);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000_5625 @ 1000:5625 ==== 
 * signature: undefined FUN_1000_5625(void)
 * body: 1000:5625-1000:5627
 */

void FUN_1000_5625(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x98);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000_5628 @ 1000:5628 ==== 
 * signature: undefined FUN_1000_5628(void)
 * body: 1000:5628-1000:562a
 */

void FUN_1000_5628(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x99);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000_562b @ 1000:562b ==== 
 * signature: undefined FUN_1000_562b(void)
 * body: 1000:562b-1000:562d
 */

void FUN_1000_562b(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x9a);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000_562e @ 1000:562e ==== 
 * signature: undefined FUN_1000_562e(void)
 * body: 1000:562e-1000:5630
 */

void FUN_1000_562e(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x9b);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000_5631 @ 1000:5631 ==== 
 * signature: undefined FUN_1000_5631(void)
 * body: 1000:5631-1000:5633
 */

void FUN_1000_5631(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x9c);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000_5634 @ 1000:5634 ==== 
 * signature: undefined FUN_1000_5634(void)
 * body: 1000:5634-1000:5636
 */

void FUN_1000_5634(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x9d);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000_5637 @ 1000:5637 ==== 
 * signature: undefined FUN_1000_5637(void)
 * body: 1000:5637-1000:5639
 */

void FUN_1000_5637(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x9e);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000_563a @ 1000:563a ==== 
 * signature: undefined FUN_1000_563a(void)
 * body: 1000:563a-1000:563c
 */

void FUN_1000_563a(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x9f);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000_563d @ 1000:563d ==== 
 * signature: undefined FUN_1000_563d(void)
 * body: 1000:563d-1000:563f
 */

void FUN_1000_563d(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0xa0);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000_5640 @ 1000:5640 ==== 
 * signature: undefined FUN_1000_5640(void)
 * body: 1000:5640-1000:5642
 */

void FUN_1000_5640(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0xa1);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000_5643 @ 1000:5643 ==== 
 * signature: undefined FUN_1000_5643(void)
 * body: 1000:5643-1000:5645
 */

void FUN_1000_5643(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0xa2);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000_5646 @ 1000:5646 ==== 
 * signature: undefined FUN_1000_5646(void)
 * body: 1000:5646-1000:5648
 */

void FUN_1000_5646(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0xa3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000_5649 @ 1000:5649 ==== 
 * signature: undefined FUN_1000_5649(void)
 * body: 1000:5649-1000:564b
 */

void FUN_1000_5649(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0xa4);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000_564c @ 1000:564c ==== 
 * signature: undefined FUN_1000_564c(void)
 * body: 1000:564c-1000:564e
 */

void FUN_1000_564c(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0xa5);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000_564f @ 1000:564f ==== 
 * signature: undefined FUN_1000_564f(void)
 * body: 1000:564f-1000:5651
 */

void FUN_1000_564f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0xa6);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000_5652 @ 1000:5652 ==== 
 * signature: undefined FUN_1000_5652(void)
 * body: 1000:5652-1000:5654
 */

void FUN_1000_5652(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0xa7);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000_5655 @ 1000:5655 ==== 
 * signature: undefined FUN_1000_5655(void)
 * body: 1000:5655-1000:5657
 */

void FUN_1000_5655(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0xa8);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000_5658 @ 1000:5658 ==== 
 * signature: undefined FUN_1000_5658(void)
 * body: 1000:5658-1000:565a
 */

void FUN_1000_5658(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0xa9);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000_565b @ 1000:565b ==== 
 * signature: undefined FUN_1000_565b(void)
 * body: 1000:565b-1000:565d
 */

void FUN_1000_565b(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0xaa);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000_565e @ 1000:565e ==== 
 * signature: undefined FUN_1000_565e(void)
 * body: 1000:565e-1000:5660
 */

void FUN_1000_565e(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0xab);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000_5661 @ 1000:5661 ==== 
 * signature: undefined FUN_1000_5661(void)
 * body: 1000:5661-1000:5663
 */

void FUN_1000_5661(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0xac);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000_5664 @ 1000:5664 ==== 
 * signature: undefined FUN_1000_5664(void)
 * body: 1000:5664-1000:5666
 */

void FUN_1000_5664(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0xad);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000_5667 @ 1000:5667 ==== 
 * signature: undefined FUN_1000_5667(void)
 * body: 1000:5667-1000:5669
 */

void FUN_1000_5667(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0xae);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000_566a @ 1000:566a ==== 
 * signature: undefined FUN_1000_566a(void)
 * body: 1000:566a-1000:566c
 */

void FUN_1000_566a(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0xaf);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000_566d @ 1000:566d ==== 
 * signature: undefined FUN_1000_566d(void)
 * body: 1000:566d-1000:566f
 */

void FUN_1000_566d(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0xb0);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000_5670 @ 1000:5670 ==== 
 * signature: undefined FUN_1000_5670(void)
 * body: 1000:5670-1000:5672
 */

void FUN_1000_5670(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0xb1);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000_5673 @ 1000:5673 ==== 
 * signature: undefined FUN_1000_5673(void)
 * body: 1000:5673-1000:5675
 */

void FUN_1000_5673(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0xb2);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000_5676 @ 1000:5676 ==== 
 * signature: undefined FUN_1000_5676(void)
 * body: 1000:5676-1000:5678
 */

void FUN_1000_5676(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0xb3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000_5679 @ 1000:5679 ==== 
 * signature: undefined FUN_1000_5679(void)
 * body: 1000:5679-1000:567b
 */

void FUN_1000_5679(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0xb4);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000_567c @ 1000:567c ==== 
 * signature: undefined FUN_1000_567c(void)
 * body: 1000:567c-1000:567e
 */

void FUN_1000_567c(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0xb5);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000_567f @ 1000:567f ==== 
 * signature: undefined FUN_1000_567f(void)
 * body: 1000:567f-1000:5681
 */

void FUN_1000_567f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0xb6);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000_5682 @ 1000:5682 ==== 
 * signature: undefined FUN_1000_5682(void)
 * body: 1000:5682-1000:5684
 */

void FUN_1000_5682(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0xb7);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000_5685 @ 1000:5685 ==== 
 * signature: undefined FUN_1000_5685(void)
 * body: 1000:5685-1000:5687
 */

void FUN_1000_5685(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0xb8);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000_5688 @ 1000:5688 ==== 
 * signature: undefined FUN_1000_5688(void)
 * body: 1000:5688-1000:568a
 */

void FUN_1000_5688(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0xb9);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000_568b @ 1000:568b ==== 
 * signature: undefined FUN_1000_568b(void)
 * body: 1000:568b-1000:568d
 */

void FUN_1000_568b(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0xba);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000_568e @ 1000:568e ==== 
 * signature: undefined FUN_1000_568e(void)
 * body: 1000:568e-1000:5690
 */

void FUN_1000_568e(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0xbb);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000_5691 @ 1000:5691 ==== 
 * signature: undefined FUN_1000_5691(void)
 * body: 1000:5691-1000:5693
 */

void FUN_1000_5691(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0xbc);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000_5694 @ 1000:5694 ==== 
 * signature: undefined FUN_1000_5694(void)
 * body: 1000:5694-1000:5696
 */

void FUN_1000_5694(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0xbd);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000_5697 @ 1000:5697 ==== 
 * signature: undefined FUN_1000_5697(void)
 * body: 1000:5697-1000:5699
 */

void FUN_1000_5697(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0xbe);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000_569a @ 1000:569a ==== 
 * signature: undefined FUN_1000_569a(void)
 * body: 1000:569a-1000:569c
 */

void FUN_1000_569a(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0xbf);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000_569d @ 1000:569d ==== 
 * signature: undefined FUN_1000_569d(void)
 * body: 1000:569d-1000:569f
 */

void FUN_1000_569d(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0xc0);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000_56a0 @ 1000:56a0 ==== 
 * signature: undefined FUN_1000_56a0(void)
 * body: 1000:56a0-1000:56a2
 */

void FUN_1000_56a0(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0xc1);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000_56a3 @ 1000:56a3 ==== 
 * signature: undefined FUN_1000_56a3(void)
 * body: 1000:56a3-1000:56a5
 */

void FUN_1000_56a3(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0xc2);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000_56a6 @ 1000:56a6 ==== 
 * signature: undefined FUN_1000_56a6(void)
 * body: 1000:56a6-1000:56a8
 */

void FUN_1000_56a6(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0xc3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000_56a9 @ 1000:56a9 ==== 
 * signature: undefined FUN_1000_56a9(void)
 * body: 1000:56a9-1000:56ab
 */

void FUN_1000_56a9(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0xc4);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000_56ac @ 1000:56ac ==== 
 * signature: undefined FUN_1000_56ac(void)
 * body: 1000:56ac-1000:56ae
 */

void FUN_1000_56ac(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0xc5);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000_56af @ 1000:56af ==== 
 * signature: undefined FUN_1000_56af(void)
 * body: 1000:56af-1000:56b1
 */

void FUN_1000_56af(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0xc6);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000_56b2 @ 1000:56b2 ==== 
 * signature: undefined FUN_1000_56b2(void)
 * body: 1000:56b2-1000:56b4
 */

void FUN_1000_56b2(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(199);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000_56b5 @ 1000:56b5 ==== 
 * signature: undefined FUN_1000_56b5(void)
 * body: 1000:56b5-1000:56b7
 */

void FUN_1000_56b5(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(200);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000_56b8 @ 1000:56b8 ==== 
 * signature: undefined FUN_1000_56b8(void)
 * body: 1000:56b8-1000:56ba
 */

void FUN_1000_56b8(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0xc9);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000_56bb @ 1000:56bb ==== 
 * signature: undefined FUN_1000_56bb(void)
 * body: 1000:56bb-1000:56bd
 */

void FUN_1000_56bb(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0xca);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000_56be @ 1000:56be ==== 
 * signature: undefined FUN_1000_56be(void)
 * body: 1000:56be-1000:56c0
 */

void FUN_1000_56be(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0xcb);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000_56c1 @ 1000:56c1 ==== 
 * signature: undefined FUN_1000_56c1(void)
 * body: 1000:56c1-1000:56c3
 */

void FUN_1000_56c1(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0xcc);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000_56c4 @ 1000:56c4 ==== 
 * signature: undefined FUN_1000_56c4(void)
 * body: 1000:56c4-1000:56c6
 */

void FUN_1000_56c4(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0xcd);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000_56c7 @ 1000:56c7 ==== 
 * signature: undefined FUN_1000_56c7(void)
 * body: 1000:56c7-1000:56c9
 */

void FUN_1000_56c7(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0xce);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000_56ca @ 1000:56ca ==== 
 * signature: undefined FUN_1000_56ca(void)
 * body: 1000:56ca-1000:56cc
 */

void FUN_1000_56ca(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0xcf);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000_56cd @ 1000:56cd ==== 
 * signature: undefined FUN_1000_56cd(void)
 * body: 1000:56cd-1000:56cf
 */

void FUN_1000_56cd(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0xd0);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000_56d0 @ 1000:56d0 ==== 
 * signature: undefined FUN_1000_56d0(void)
 * body: 1000:56d0-1000:56d2
 */

void FUN_1000_56d0(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0xd1);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000_56d3 @ 1000:56d3 ==== 
 * signature: undefined FUN_1000_56d3(void)
 * body: 1000:56d3-1000:56d5
 */

void FUN_1000_56d3(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0xd2);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000_56d6 @ 1000:56d6 ==== 
 * signature: undefined FUN_1000_56d6(void)
 * body: 1000:56d6-1000:56d8
 */

void FUN_1000_56d6(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0xd3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000_56d9 @ 1000:56d9 ==== 
 * signature: undefined FUN_1000_56d9(void)
 * body: 1000:56d9-1000:56db
 */

void FUN_1000_56d9(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0xd4);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000_56dc @ 1000:56dc ==== 
 * signature: undefined FUN_1000_56dc(void)
 * body: 1000:56dc-1000:56de
 */

void FUN_1000_56dc(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0xd5);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000_56df @ 1000:56df ==== 
 * signature: undefined FUN_1000_56df(void)
 * body: 1000:56df-1000:56e1
 */

void FUN_1000_56df(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0xd6);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000_56e2 @ 1000:56e2 ==== 
 * signature: undefined FUN_1000_56e2(void)
 * body: 1000:56e2-1000:56e4
 */

void FUN_1000_56e2(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0xd7);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000_56e5 @ 1000:56e5 ==== 
 * signature: undefined FUN_1000_56e5(void)
 * body: 1000:56e5-1000:56e7
 */

void FUN_1000_56e5(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0xd8);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000_56e8 @ 1000:56e8 ==== 
 * signature: undefined FUN_1000_56e8(void)
 * body: 1000:56e8-1000:56ea
 */

void FUN_1000_56e8(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0xd9);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000_56eb @ 1000:56eb ==== 
 * signature: undefined FUN_1000_56eb(void)
 * body: 1000:56eb-1000:56ed
 */

void FUN_1000_56eb(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0xda);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000_56ee @ 1000:56ee ==== 
 * signature: undefined FUN_1000_56ee(void)
 * body: 1000:56ee-1000:56f0
 */

void FUN_1000_56ee(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0xdb);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000_56f1 @ 1000:56f1 ==== 
 * signature: undefined FUN_1000_56f1(void)
 * body: 1000:56f1-1000:56f3
 */

void FUN_1000_56f1(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0xdc);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000_56f4 @ 1000:56f4 ==== 
 * signature: undefined FUN_1000_56f4(void)
 * body: 1000:56f4-1000:56f6
 */

void FUN_1000_56f4(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0xdd);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000_56f7 @ 1000:56f7 ==== 
 * signature: undefined FUN_1000_56f7(void)
 * body: 1000:56f7-1000:56f9
 */

void FUN_1000_56f7(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0xde);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000_56fa @ 1000:56fa ==== 
 * signature: undefined FUN_1000_56fa(void)
 * body: 1000:56fa-1000:56fc
 */

void FUN_1000_56fa(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0xdf);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000_56fd @ 1000:56fd ==== 
 * signature: undefined FUN_1000_56fd(void)
 * body: 1000:56fd-1000:56ff
 */

void FUN_1000_56fd(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0xe0);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000_5700 @ 1000:5700 ==== 
 * signature: undefined FUN_1000_5700(void)
 * body: 1000:5700-1000:5702
 */

void FUN_1000_5700(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0xe1);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000_5703 @ 1000:5703 ==== 
 * signature: undefined FUN_1000_5703(void)
 * body: 1000:5703-1000:5705
 */

void FUN_1000_5703(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0xe2);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000_5706 @ 1000:5706 ==== 
 * signature: undefined FUN_1000_5706(void)
 * body: 1000:5706-1000:5708
 */

void FUN_1000_5706(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0xe3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000_5709 @ 1000:5709 ==== 
 * signature: undefined FUN_1000_5709(void)
 * body: 1000:5709-1000:570b
 */

void FUN_1000_5709(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0xe4);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000_570c @ 1000:570c ==== 
 * signature: undefined FUN_1000_570c(void)
 * body: 1000:570c-1000:570e
 */

void FUN_1000_570c(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0xe5);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000_570f @ 1000:570f ==== 
 * signature: undefined FUN_1000_570f(void)
 * body: 1000:570f-1000:5711
 */

void FUN_1000_570f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0xe6);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000_5712 @ 1000:5712 ==== 
 * signature: undefined FUN_1000_5712(void)
 * body: 1000:5712-1000:5714
 */

void FUN_1000_5712(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0xe7);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000_5715 @ 1000:5715 ==== 
 * signature: undefined FUN_1000_5715(void)
 * body: 1000:5715-1000:5717
 */

void FUN_1000_5715(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0xe8);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000_5718 @ 1000:5718 ==== 
 * signature: undefined FUN_1000_5718(void)
 * body: 1000:5718-1000:571a
 */

void FUN_1000_5718(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0xe9);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000_571b @ 1000:571b ==== 
 * signature: undefined FUN_1000_571b(void)
 * body: 1000:571b-1000:571d
 */

void FUN_1000_571b(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0xea);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000_571e @ 1000:571e ==== 
 * signature: undefined FUN_1000_571e(void)
 * body: 1000:571e-1000:5720
 */

void FUN_1000_571e(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0xeb);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000_5721 @ 1000:5721 ==== 
 * signature: undefined FUN_1000_5721(void)
 * body: 1000:5721-1000:5723
 */

void FUN_1000_5721(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0xec);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000_5724 @ 1000:5724 ==== 
 * signature: undefined FUN_1000_5724(void)
 * body: 1000:5724-1000:5726
 */

void FUN_1000_5724(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0xed);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000_5727 @ 1000:5727 ==== 
 * signature: undefined FUN_1000_5727(void)
 * body: 1000:5727-1000:5729
 */

void FUN_1000_5727(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0xee);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000_572a @ 1000:572a ==== 
 * signature: undefined FUN_1000_572a(void)
 * body: 1000:572a-1000:572c
 */

void FUN_1000_572a(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0xef);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000_572d @ 1000:572d ==== 
 * signature: undefined FUN_1000_572d(void)
 * body: 1000:572d-1000:572f
 */

void FUN_1000_572d(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0xf0);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000_5730 @ 1000:5730 ==== 
 * signature: undefined FUN_1000_5730(void)
 * body: 1000:5730-1000:5732
 */

void FUN_1000_5730(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0xf1);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000_5733 @ 1000:5733 ==== 
 * signature: undefined FUN_1000_5733(void)
 * body: 1000:5733-1000:5735
 */

void FUN_1000_5733(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0xf2);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000_5736 @ 1000:5736 ==== 
 * signature: undefined FUN_1000_5736(void)
 * body: 1000:5736-1000:5738
 */

void FUN_1000_5736(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0xf3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000_5739 @ 1000:5739 ==== 
 * signature: undefined FUN_1000_5739(void)
 * body: 1000:5739-1000:573b
 */

void FUN_1000_5739(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0xf4);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000_573c @ 1000:573c ==== 
 * signature: undefined FUN_1000_573c(void)
 * body: 1000:573c-1000:573e
 */

void FUN_1000_573c(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0xf5);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000_573f @ 1000:573f ==== 
 * signature: undefined FUN_1000_573f(void)
 * body: 1000:573f-1000:5741
 */

void FUN_1000_573f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0xf6);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000_5742 @ 1000:5742 ==== 
 * signature: undefined FUN_1000_5742(void)
 * body: 1000:5742-1000:5744
 */

void FUN_1000_5742(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0xf7);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000_5745 @ 1000:5745 ==== 
 * signature: undefined FUN_1000_5745(void)
 * body: 1000:5745-1000:5747
 */

void FUN_1000_5745(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0xf8);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000_5748 @ 1000:5748 ==== 
 * signature: undefined FUN_1000_5748(void)
 * body: 1000:5748-1000:574a
 */

void FUN_1000_5748(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0xf9);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000_574b @ 1000:574b ==== 
 * signature: undefined FUN_1000_574b(void)
 * body: 1000:574b-1000:574d
 */

void FUN_1000_574b(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0xfa);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000_574e @ 1000:574e ==== 
 * signature: undefined FUN_1000_574e(void)
 * body: 1000:574e-1000:5750
 */

void FUN_1000_574e(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0xfb);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000_5751 @ 1000:5751 ==== 
 * signature: undefined FUN_1000_5751(void)
 * body: 1000:5751-1000:5753
 */

void FUN_1000_5751(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0xfc);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000_5754 @ 1000:5754 ==== 
 * signature: undefined FUN_1000_5754(void)
 * body: 1000:5754-1000:5756
 */

void FUN_1000_5754(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0xfd);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000_5757 @ 1000:5757 ==== 
 * signature: undefined FUN_1000_5757(void)
 * body: 1000:5757-1000:5759
 */

void FUN_1000_5757(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0xfe);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000_575a @ 1000:575a ==== 
 * signature: undefined FUN_1000_575a(void)
 * body: 1000:575a-1000:575c
 */

void FUN_1000_575a(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0xff);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000_575d @ 1000:575d ==== 
 * signature: undefined FUN_1000_575d(void)
 * body: 1000:575d-1000:5766
 */

void FUN_1000_575d(void)

{
  code *pcVar1;
  undefined1 in_CF;
  
  pcVar1 = (code *)swi(0x25);
  (*pcVar1)();
  if ((bool)in_CF) {
    return;
  }
  return;
}



/* ==== FUN_1000_5767 @ 1000:5767 ==== 
 * signature: undefined FUN_1000_5767(void)
 * body: 1000:5767-1000:5770
 */

void FUN_1000_5767(void)

{
  code *pcVar1;
  undefined1 in_CF;
  
  pcVar1 = (code *)swi(0x26);
  (*pcVar1)();
  if ((bool)in_CF) {
    return;
  }
  return;
}



/* ==== FUN_1000_5771 @ 1000:5771 ==== 
 * signature: undefined FUN_1000_5771(void)
 * body: 1000:5771-1000:5777
 */

ulong FUN_1000_5771(void)

{
  uint in_AX;
  int in_DX;
  
  if (in_DX == 0) {
    return 0;
  }
  if (in_DX != 0) {
    FUN_1000_59a1();
    FUN_1000_5984();
    return CONCAT22(in_DX,0xffff);
  }
  return (ulong)in_AX;
}



/* ==== FUN_1000_5778 @ 1000:5778 ==== 
 * signature: ulong __cdecl16near FUN_1000_5778(void)
 * body: 1000:5778-1000:577c
 */

ulong __cdecl16near FUN_1000_5778(void)

{
  uint in_AX;
  int in_DX;
  
  if (in_DX != 0) {
    FUN_1000_59a1();
    FUN_1000_5984();
    return CONCAT22(in_DX,0xffff);
  }
  return (ulong)in_AX;
}



/* ==== FUN_1000_577d @ 1000:577d ==== 
 * signature: undefined4 __cdecl16near FUN_1000_577d(void)
 * body: 1000:577d-1000:57cc
 */

undefined4 __cdecl16near FUN_1000_577d(void)

{
  undefined2 in_DX;
  
  FUN_1000_59a1();
  FUN_1000_5984();
  return CONCAT22(in_DX,0xffff);
}



/* ==== FUN_1000_57cd @ 1000:57cd ==== 
 * signature: undefined __cdecl16near FUN_1000_57cd(void)
 * body: 1000:57cd-1000:57e4
 */

void __cdecl16near FUN_1000_57cd(void)

{
  undefined2 *in_AX;
  undefined2 unaff_ES;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  
  in_AX[1] = unaff_CS;
  in_AX[3] = 0x1008;
  *in_AX = unaff_ES;
  in_AX[2] = unaff_SS;
  return;
}



/* ==== FUN_1000_57e6 @ 1000:57e6 ==== 
 * signature: undefined __cdecl16far FUN_1000_57e6(void)
 * body: 1000:57e6-1000:57ed
 */

void __cdecl16far FUN_1000_57e6(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x2f);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000_57ee @ 1000:57ee ==== 
 * signature: undefined __stdcall16far FUN_1000_57ee(void)
 * body: 1000:57ee-1000:57ff
 */

void __stdcall16far FUN_1000_57ee(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x2f);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000_5800 @ 1000:5800 ==== 
 * signature: undefined __stdcall16far FUN_1000_5800(void)
 * body: 1000:5800-1000:5811
 */

void __stdcall16far FUN_1000_5800(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x2f);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000_5812 @ 1000:5812 ==== 
 * signature: undefined __cdecl16far FUN_1000_5812(void)
 * body: 1000:5812-1000:5817
 */

void __cdecl16far FUN_1000_5812(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x2f);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000_5818 @ 1000:5818 ==== 
 * signature: undefined __cdecl16far FUN_1000_5818(void)
 * body: 1000:5818-1000:581d
 */

void __cdecl16far FUN_1000_5818(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x2f);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000_581e @ 1000:581e ==== 
 * signature: undefined __cdecl16far FUN_1000_581e(void)
 * body: 1000:581e-1000:5823
 */

void __cdecl16far FUN_1000_581e(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x2f);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000_5824 @ 1000:5824 ==== 
 * signature: undefined __cdecl16far FUN_1000_5824(void)
 * body: 1000:5824-1000:5829
 */

void __cdecl16far FUN_1000_5824(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x2f);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000_582a @ 1000:582a ==== 
 * signature: undefined __cdecl16far FUN_1000_582a(void)
 * body: 1000:582a-1000:582f
 */

void __cdecl16far FUN_1000_582a(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x2f);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000_5830 @ 1000:5830 ==== 
 * signature: undefined4 __cdecl16near FUN_1000_5830(void)
 * body: 1000:5830-1000:5847
 */

undefined4 __cdecl16near FUN_1000_5830(void)

{
  uint in_AX;
  int in_CX;
  int iVar1;
  int in_DX;
  uint in_BX;
  
  iVar1 = 0;
  if (in_DX != 0) {
    iVar1 = in_DX * in_BX;
  }
  if (in_CX != 0) {
    iVar1 = iVar1 + in_CX * in_AX;
  }
  return CONCAT22((int)((ulong)in_BX * (ulong)in_AX >> 0x10) + iVar1,
                  (int)((ulong)in_BX * (ulong)in_AX));
}



/* ==== FUN_1000_5848 @ 1000:5848 ==== 
 * signature: undefined2 __cdecl16near FUN_1000_5848(void)
 * body: 1000:5848-1000:5857
 */

undefined2 __cdecl16near FUN_1000_5848(void)

{
  undefined2 in_AX;
  bool in_CF;
  
  if (in_CF) {
    FUN_1000_577d();
  }
  else {
    in_AX = 0;
  }
  return in_AX;
}



/* ==== FUN_1000_5858 @ 1000:5858 ==== 
 * signature: long __cdecl16near FUN_1000_5858(void)
 * body: 1000:5858-1000:58b2
 */

long __cdecl16near FUN_1000_5858(void)

{
  long lVar1;
  undefined1 local_e;
  
  FUN_1000_59af();
  FUN_1000_5830();
  lVar1 = FUN_1000_5830();
  return lVar1 + (ulong)local_e;
}



/* ==== FUN_1000_58b3 @ 1000:58b3 ==== 
 * signature: undefined __cdecl16near FUN_1000_58b3(void)
 * body: 1000:58b3-1000:58bf
 */

void __cdecl16near FUN_1000_58b3(void)

{
  long lVar1;
  
  lVar1 = FUN_1000_5858();
  DAT_1008_191c = (int)lVar1;
  DAT_1008_191e = (int)((ulong)lVar1 >> 0x10);
  return;
}



/* ==== FUN_1000_58c0 @ 1000:58c0 ==== 
 * signature: long __cdecl16near FUN_1000_58c0(void)
 * body: 1000:58c0-1000:58e8
 */

/* WARNING: Removing unreachable block (ram,0x100058d1) */

long __cdecl16near FUN_1000_58c0(void)

{
  ulong uVar1;
  
  uVar1 = FUN_1000_5858();
  if (uVar1 < CONCAT22(DAT_1008_191e,DAT_1008_191c)) {
    uVar1 = uVar1 + 0x83d600;
  }
  return uVar1 - CONCAT22(DAT_1008_191e,DAT_1008_191c);
}



/* ==== FUN_1000_58e9 @ 1000:58e9 ==== 
 * signature: undefined4 __stdcall16near FUN_1000_58e9(void)
 * body: 1000:58e9-1000:5929
 */

undefined4 FUN_1000_58e9(void)

{
  code *pcVar1;
  uint uVar2;
  byte extraout_DH;
  byte extraout_DH_00;
  char extraout_DH_01;
  undefined2 in_BX;
  uint uVar3;
  uint uVar4;
  bool bVar5;
  
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  uVar2 = (uint)extraout_DH;
  do {
    pcVar1 = (code *)swi(0x21);
    (*pcVar1)();
  } while (uVar2 == extraout_DH_00);
  uVar3 = 0;
  uVar4 = 0;
  uVar2 = (uint)extraout_DH_00;
  do {
    pcVar1 = (code *)swi(0x21);
    (*pcVar1)();
    bVar5 = 0xfffe < uVar3;
    uVar3 = uVar3 + 1;
    uVar4 = uVar4 + bVar5;
  } while ((char)uVar2 == extraout_DH_01);
  DAT_1008_1920 = uVar3;
  DAT_1008_1922 = uVar4;
  return CONCAT22(in_BX,uVar3 | uVar4);
}



/* ==== FUN_1000_592a @ 1000:592a ==== 
 * signature: undefined __cdecl16near FUN_1000_592a(void)
 * body: 1000:592a-1000:592f
 */

void __cdecl16near FUN_1000_592a(void)

{
  return;
}



/* ==== FUN_1000_5930 @ 1000:5930 ==== 
 * signature: undefined __stdcall16near FUN_1000_5930(void)
 * body: 1000:5930-1000:5980
 */

void FUN_1000_5930(void)

{
  code *pcVar1;
  long lVar2;
  int in_AX;
  int iVar3;
  long lVar4;
  
  if (in_AX == 0) {
    return;
  }
  FUN_1000_5830();
  lVar4 = FUN_1000_5214();
  if (lVar4 == 0) {
    lVar4 = 1;
  }
  do {
    iVar3 = (int)lVar4;
    pcVar1 = (code *)swi(0x21);
    (*pcVar1)();
    lVar2 = lVar4 + -1;
    lVar4 = lVar4 + -1;
  } while (iVar3 != 1 || (int)((ulong)lVar2 >> 0x10) != 0);
  FUN_1000_592a();
  return;
}



/* ==== FUN_1000_5981 @ 1000:5981 ==== 
 * signature: undefined __stdcall16near FUN_1000_5981(void)
 * body: 1000:5981-1000:5983
 */

void FUN_1000_5981(void)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  
  uVar2 = 0xd;
  puVar1 = (undefined2 *)FUN_1000_53ef();
  *puVar1 = uVar2;
  return;
}



/* ==== FUN_1000_5984 @ 1000:5984 ==== 
 * signature: undefined __cdecl16near FUN_1000_5984(void)
 * body: 1000:5984-1000:5991
 */

void __cdecl16near FUN_1000_5984(void)

{
  undefined2 in_AX;
  undefined2 *puVar1;
  
  puVar1 = (undefined2 *)FUN_1000_53ef();
  *puVar1 = in_AX;
  return;
}



/* ==== FUN_1000_5992 @ 1000:5992 ==== 
 * signature: undefined FUN_1000_5992(void)
 * body: 1000:5992-1000:5996
 */

void FUN_1000_5992(void)

{
  FUN_1000_5984();
  return;
}



/* ==== FUN_1000_5997 @ 1000:5997 ==== 
 * signature: undefined FUN_1000_5997(void)
 * body: 1000:5997-1000:59a0
 */

undefined2 FUN_1000_5997(void)

{
  FUN_1000_5984();
  return 0xffff;
}



/* ==== FUN_1000_59a1 @ 1000:59a1 ==== 
 * signature: undefined __cdecl16near FUN_1000_59a1(void)
 * body: 1000:59a1-1000:59a9
 */

void __cdecl16near FUN_1000_59a1(void)

{
  undefined2 in_AX;
  undefined2 *puVar1;
  
  puVar1 = (undefined2 *)FUN_1000_53f3();
  *puVar1 = in_AX;
  return;
}



/* ==== FUN_1000_59af @ 1000:59af ==== 
 * signature: undefined2 __cdecl16near FUN_1000_59af(void)
 * body: 1000:59af-1000:59ff
 */

undefined2 __cdecl16near FUN_1000_59af(void)

{
  undefined2 uVar1;
  undefined2 uVar2;
  code *pcVar3;
  int in_AX;
  undefined2 uVar4;
  int in_DX;
  undefined2 uVar5;
  undefined2 *puVar6;
  undefined2 *unaff_ES;
  undefined2 unaff_SS;
  byte bVar7;
  undefined4 uVar8;
  
  uVar5 = *(undefined2 *)(in_AX + 2);
  uVar4 = *(undefined2 *)(in_AX + 4);
  uVar1 = *(undefined2 *)(in_AX + 8);
  uVar2 = *(undefined2 *)(in_AX + 10);
  bVar7 = 0;
  pcVar3 = (code *)swi(0x21);
  uVar8 = (*pcVar3)(&stack0xfffe);
  *unaff_ES = (int)uVar8;
  unaff_ES[1] = uVar5;
  unaff_ES[2] = uVar4;
  unaff_ES[3] = (int)((ulong)uVar8 >> 0x10);
  unaff_ES[4] = uVar1;
  unaff_ES[5] = uVar2;
  puVar6 = (undefined2 *)*(int *)(in_DX + -10);
  puVar6[6] = -(uint)bVar7;
  FUN_1000_5778();
  return *puVar6;
}



/* ==== GDI::SETBKCOLOR @ 1010:0000 ==== 
 * signature: undefined SETBKCOLOR(void)
 * body: 1010:0000-1010:0003
 * thunk to: GDI::SETBKCOLOR
 */

/* WARNING: Control flow encountered bad instruction data */

void SETBKCOLOR(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::SETBKMODE @ 1010:0004 ==== 
 * signature: undefined SETBKMODE(void)
 * body: 1010:0004-1010:0007
 * thunk to: GDI::SETBKMODE
 */

/* WARNING: Control flow encountered bad instruction data */

void SETBKMODE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::SETMAPMODE @ 1010:0008 ==== 
 * signature: undefined SETMAPMODE(void)
 * body: 1010:0008-1010:000b
 * thunk to: GDI::SETMAPMODE
 */

/* WARNING: Control flow encountered bad instruction data */

void SETMAPMODE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::SETROP2 @ 1010:000c ==== 
 * signature: undefined SETROP2(void)
 * body: 1010:000c-1010:000f
 * thunk to: GDI::SETROP2
 */

/* WARNING: Control flow encountered bad instruction data */

void SETROP2(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::SETPOLYFILLMODE @ 1010:0010 ==== 
 * signature: undefined SETPOLYFILLMODE(void)
 * body: 1010:0010-1010:0013
 * thunk to: GDI::SETPOLYFILLMODE
 */

/* WARNING: Control flow encountered bad instruction data */

void SETPOLYFILLMODE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::SETSTRETCHBLTMODE @ 1010:0014 ==== 
 * signature: undefined SETSTRETCHBLTMODE(void)
 * body: 1010:0014-1010:0017
 * thunk to: GDI::SETSTRETCHBLTMODE
 */

/* WARNING: Control flow encountered bad instruction data */

void SETSTRETCHBLTMODE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::SETTEXTCHARACTEREXTRA @ 1010:0018 ==== 
 * signature: undefined SETTEXTCHARACTEREXTRA(void)
 * body: 1010:0018-1010:001b
 * thunk to: GDI::SETTEXTCHARACTEREXTRA
 */

/* WARNING: Control flow encountered bad instruction data */

void SETTEXTCHARACTEREXTRA(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::SETTEXTCOLOR @ 1010:001c ==== 
 * signature: undefined SETTEXTCOLOR(void)
 * body: 1010:001c-1010:001f
 * thunk to: GDI::SETTEXTCOLOR
 */

/* WARNING: Control flow encountered bad instruction data */

void SETTEXTCOLOR(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::SETTEXTJUSTIFICATION @ 1010:0020 ==== 
 * signature: undefined SETTEXTJUSTIFICATION(void)
 * body: 1010:0020-1010:0023
 * thunk to: GDI::SETTEXTJUSTIFICATION
 */

/* WARNING: Control flow encountered bad instruction data */

void SETTEXTJUSTIFICATION(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::SETWINDOWORG @ 1010:0024 ==== 
 * signature: undefined SETWINDOWORG(void)
 * body: 1010:0024-1010:0027
 * thunk to: GDI::SETWINDOWORG
 */

/* WARNING: Control flow encountered bad instruction data */

void SETWINDOWORG(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::SETWINDOWEXT @ 1010:0028 ==== 
 * signature: undefined SETWINDOWEXT(void)
 * body: 1010:0028-1010:002b
 * thunk to: GDI::SETWINDOWEXT
 */

/* WARNING: Control flow encountered bad instruction data */

void SETWINDOWEXT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::SETVIEWPORTORG @ 1010:002c ==== 
 * signature: undefined SETVIEWPORTORG(void)
 * body: 1010:002c-1010:002f
 * thunk to: GDI::SETVIEWPORTORG
 */

/* WARNING: Control flow encountered bad instruction data */

void SETVIEWPORTORG(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::SETVIEWPORTEXT @ 1010:0030 ==== 
 * signature: undefined SETVIEWPORTEXT(void)
 * body: 1010:0030-1010:0033
 * thunk to: GDI::SETVIEWPORTEXT
 */

/* WARNING: Control flow encountered bad instruction data */

void SETVIEWPORTEXT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::OFFSETWINDOWORG @ 1010:0034 ==== 
 * signature: undefined OFFSETWINDOWORG(void)
 * body: 1010:0034-1010:0037
 * thunk to: GDI::OFFSETWINDOWORG
 */

/* WARNING: Control flow encountered bad instruction data */

void OFFSETWINDOWORG(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::SCALEWINDOWEXT @ 1010:0038 ==== 
 * signature: undefined SCALEWINDOWEXT(void)
 * body: 1010:0038-1010:003b
 * thunk to: GDI::SCALEWINDOWEXT
 */

/* WARNING: Control flow encountered bad instruction data */

void SCALEWINDOWEXT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::OFFSETVIEWPORTORG @ 1010:003c ==== 
 * signature: undefined OFFSETVIEWPORTORG(void)
 * body: 1010:003c-1010:003f
 * thunk to: GDI::OFFSETVIEWPORTORG
 */

/* WARNING: Control flow encountered bad instruction data */

void OFFSETVIEWPORTORG(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::SCALEVIEWPORTEXT @ 1010:0040 ==== 
 * signature: undefined SCALEVIEWPORTEXT(void)
 * body: 1010:0040-1010:0043
 * thunk to: GDI::SCALEVIEWPORTEXT
 */

/* WARNING: Control flow encountered bad instruction data */

void SCALEVIEWPORTEXT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::LINETO @ 1010:0044 ==== 
 * signature: undefined LINETO(void)
 * body: 1010:0044-1010:0047
 * thunk to: GDI::LINETO
 */

/* WARNING: Control flow encountered bad instruction data */

void LINETO(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::MOVETO @ 1010:0048 ==== 
 * signature: undefined MOVETO(void)
 * body: 1010:0048-1010:004b
 * thunk to: GDI::MOVETO
 */

/* WARNING: Control flow encountered bad instruction data */

void MOVETO(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::EXCLUDECLIPRECT @ 1010:004c ==== 
 * signature: undefined EXCLUDECLIPRECT(void)
 * body: 1010:004c-1010:004f
 * thunk to: GDI::EXCLUDECLIPRECT
 */

/* WARNING: Control flow encountered bad instruction data */

void EXCLUDECLIPRECT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::INTERSECTCLIPRECT @ 1010:0050 ==== 
 * signature: undefined INTERSECTCLIPRECT(void)
 * body: 1010:0050-1010:0053
 * thunk to: GDI::INTERSECTCLIPRECT
 */

/* WARNING: Control flow encountered bad instruction data */

void INTERSECTCLIPRECT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::ARC @ 1010:0054 ==== 
 * signature: undefined ARC(void)
 * body: 1010:0054-1010:0057
 * thunk to: GDI::ARC
 */

/* WARNING: Control flow encountered bad instruction data */

void ARC(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::ELLIPSE @ 1010:0058 ==== 
 * signature: undefined ELLIPSE(void)
 * body: 1010:0058-1010:005b
 * thunk to: GDI::ELLIPSE
 */

/* WARNING: Control flow encountered bad instruction data */

void ELLIPSE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::FLOODFILL @ 1010:005c ==== 
 * signature: undefined FLOODFILL(void)
 * body: 1010:005c-1010:005f
 * thunk to: GDI::FLOODFILL
 */

/* WARNING: Control flow encountered bad instruction data */

void FLOODFILL(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::PIE @ 1010:0060 ==== 
 * signature: undefined PIE(void)
 * body: 1010:0060-1010:0063
 * thunk to: GDI::PIE
 */

/* WARNING: Control flow encountered bad instruction data */

void PIE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::RECTANGLE @ 1010:0064 ==== 
 * signature: undefined RECTANGLE(void)
 * body: 1010:0064-1010:0067
 * thunk to: GDI::RECTANGLE
 */

/* WARNING: Control flow encountered bad instruction data */

void RECTANGLE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::ROUNDRECT @ 1010:0068 ==== 
 * signature: undefined ROUNDRECT(void)
 * body: 1010:0068-1010:006b
 * thunk to: GDI::ROUNDRECT
 */

/* WARNING: Control flow encountered bad instruction data */

void ROUNDRECT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::PATBLT @ 1010:006c ==== 
 * signature: undefined PATBLT(void)
 * body: 1010:006c-1010:006f
 * thunk to: GDI::PATBLT
 */

/* WARNING: Control flow encountered bad instruction data */

void PATBLT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::SAVEDC @ 1010:0070 ==== 
 * signature: undefined SAVEDC(void)
 * body: 1010:0070-1010:0073
 * thunk to: GDI::SAVEDC
 */

/* WARNING: Control flow encountered bad instruction data */

void SAVEDC(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::SETPIXEL @ 1010:0074 ==== 
 * signature: undefined SETPIXEL(void)
 * body: 1010:0074-1010:0077
 * thunk to: GDI::SETPIXEL
 */

/* WARNING: Control flow encountered bad instruction data */

void SETPIXEL(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::OFFSETCLIPRGN @ 1010:0078 ==== 
 * signature: undefined OFFSETCLIPRGN(void)
 * body: 1010:0078-1010:007b
 * thunk to: GDI::OFFSETCLIPRGN
 */

/* WARNING: Control flow encountered bad instruction data */

void OFFSETCLIPRGN(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::TEXTOUT @ 1010:007c ==== 
 * signature: undefined TEXTOUT(void)
 * body: 1010:007c-1010:007f
 * thunk to: GDI::TEXTOUT
 */

/* WARNING: Control flow encountered bad instruction data */

void TEXTOUT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::BITBLT @ 1010:0080 ==== 
 * signature: undefined BITBLT(void)
 * body: 1010:0080-1010:0083
 * thunk to: GDI::BITBLT
 */

/* WARNING: Control flow encountered bad instruction data */

void BITBLT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::STRETCHBLT @ 1010:0084 ==== 
 * signature: undefined STRETCHBLT(void)
 * body: 1010:0084-1010:0087
 * thunk to: GDI::STRETCHBLT
 */

/* WARNING: Control flow encountered bad instruction data */

void STRETCHBLT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::POLYGON @ 1010:0088 ==== 
 * signature: undefined POLYGON(void)
 * body: 1010:0088-1010:008b
 * thunk to: GDI::POLYGON
 */

/* WARNING: Control flow encountered bad instruction data */

void POLYGON(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::POLYLINE @ 1010:008c ==== 
 * signature: undefined POLYLINE(void)
 * body: 1010:008c-1010:008f
 * thunk to: GDI::POLYLINE
 */

/* WARNING: Control flow encountered bad instruction data */

void POLYLINE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::ESCAPE @ 1010:0090 ==== 
 * signature: undefined ESCAPE(void)
 * body: 1010:0090-1010:0093
 * thunk to: GDI::ESCAPE
 */

/* WARNING: Control flow encountered bad instruction data */

void ESCAPE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::RESTOREDC @ 1010:0094 ==== 
 * signature: undefined RESTOREDC(void)
 * body: 1010:0094-1010:0097
 * thunk to: GDI::RESTOREDC
 */

/* WARNING: Control flow encountered bad instruction data */

void RESTOREDC(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::FILLRGN @ 1010:0098 ==== 
 * signature: undefined FILLRGN(void)
 * body: 1010:0098-1010:009b
 * thunk to: GDI::FILLRGN
 */

/* WARNING: Control flow encountered bad instruction data */

void FILLRGN(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::FRAMERGN @ 1010:009c ==== 
 * signature: undefined FRAMERGN(void)
 * body: 1010:009c-1010:009f
 * thunk to: GDI::FRAMERGN
 */

/* WARNING: Control flow encountered bad instruction data */

void FRAMERGN(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::INVERTRGN @ 1010:00a0 ==== 
 * signature: undefined INVERTRGN(void)
 * body: 1010:00a0-1010:00a3
 * thunk to: GDI::INVERTRGN
 */

/* WARNING: Control flow encountered bad instruction data */

void INVERTRGN(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::PAINTRGN @ 1010:00a4 ==== 
 * signature: undefined PAINTRGN(void)
 * body: 1010:00a4-1010:00a7
 * thunk to: GDI::PAINTRGN
 */

/* WARNING: Control flow encountered bad instruction data */

void PAINTRGN(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::SELECTCLIPRGN @ 1010:00a8 ==== 
 * signature: undefined SELECTCLIPRGN(void)
 * body: 1010:00a8-1010:00ab
 * thunk to: GDI::SELECTCLIPRGN
 */

/* WARNING: Control flow encountered bad instruction data */

void SELECTCLIPRGN(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::SELECTOBJECT @ 1010:00ac ==== 
 * signature: undefined SELECTOBJECT(void)
 * body: 1010:00ac-1010:00af
 * thunk to: GDI::SELECTOBJECT
 */

/* WARNING: Control flow encountered bad instruction data */

void SELECTOBJECT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::COMBINERGN @ 1010:00b0 ==== 
 * signature: undefined COMBINERGN(void)
 * body: 1010:00b0-1010:00b3
 * thunk to: GDI::COMBINERGN
 */

/* WARNING: Control flow encountered bad instruction data */

void COMBINERGN(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::CREATEBITMAP @ 1010:00b4 ==== 
 * signature: undefined CREATEBITMAP(void)
 * body: 1010:00b4-1010:00b7
 * thunk to: GDI::CREATEBITMAP
 */

/* WARNING: Control flow encountered bad instruction data */

void CREATEBITMAP(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::CREATEBITMAPINDIRECT @ 1010:00b8 ==== 
 * signature: undefined CREATEBITMAPINDIRECT(void)
 * body: 1010:00b8-1010:00bb
 * thunk to: GDI::CREATEBITMAPINDIRECT
 */

/* WARNING: Control flow encountered bad instruction data */

void CREATEBITMAPINDIRECT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::CREATEBRUSHINDIRECT @ 1010:00bc ==== 
 * signature: undefined CREATEBRUSHINDIRECT(void)
 * body: 1010:00bc-1010:00bf
 * thunk to: GDI::CREATEBRUSHINDIRECT
 */

/* WARNING: Control flow encountered bad instruction data */

void CREATEBRUSHINDIRECT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::CREATECOMPATIBLEBITMAP @ 1010:00c0 ==== 
 * signature: undefined CREATECOMPATIBLEBITMAP(void)
 * body: 1010:00c0-1010:00c3
 * thunk to: GDI::CREATECOMPATIBLEBITMAP
 */

/* WARNING: Control flow encountered bad instruction data */

void CREATECOMPATIBLEBITMAP(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::CREATECOMPATIBLEDC @ 1010:00c4 ==== 
 * signature: undefined CREATECOMPATIBLEDC(void)
 * body: 1010:00c4-1010:00c7
 * thunk to: GDI::CREATECOMPATIBLEDC
 */

/* WARNING: Control flow encountered bad instruction data */

void CREATECOMPATIBLEDC(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::CREATEDC @ 1010:00c8 ==== 
 * signature: undefined CREATEDC(void)
 * body: 1010:00c8-1010:00cb
 * thunk to: GDI::CREATEDC
 */

/* WARNING: Control flow encountered bad instruction data */

void CREATEDC(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::CREATEELLIPTICRGN @ 1010:00cc ==== 
 * signature: undefined CREATEELLIPTICRGN(void)
 * body: 1010:00cc-1010:00cf
 * thunk to: GDI::CREATEELLIPTICRGN
 */

/* WARNING: Control flow encountered bad instruction data */

void CREATEELLIPTICRGN(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::CREATEELLIPTICRGNINDIRECT @ 1010:00d0 ==== 
 * signature: undefined CREATEELLIPTICRGNINDIRECT(void)
 * body: 1010:00d0-1010:00d3
 * thunk to: GDI::CREATEELLIPTICRGNINDIRECT
 */

/* WARNING: Control flow encountered bad instruction data */

void CREATEELLIPTICRGNINDIRECT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::CREATEFONT @ 1010:00d4 ==== 
 * signature: undefined CREATEFONT(void)
 * body: 1010:00d4-1010:00d7
 * thunk to: GDI::CREATEFONT
 */

/* WARNING: Control flow encountered bad instruction data */

void CREATEFONT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::CREATEFONTINDIRECT @ 1010:00d8 ==== 
 * signature: undefined CREATEFONTINDIRECT(void)
 * body: 1010:00d8-1010:00db
 * thunk to: GDI::CREATEFONTINDIRECT
 */

/* WARNING: Control flow encountered bad instruction data */

void CREATEFONTINDIRECT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::CREATEHATCHBRUSH @ 1010:00dc ==== 
 * signature: undefined CREATEHATCHBRUSH(void)
 * body: 1010:00dc-1010:00df
 * thunk to: GDI::CREATEHATCHBRUSH
 */

/* WARNING: Control flow encountered bad instruction data */

void CREATEHATCHBRUSH(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::CREATEPATTERNBRUSH @ 1010:00e0 ==== 
 * signature: undefined CREATEPATTERNBRUSH(void)
 * body: 1010:00e0-1010:00e3
 * thunk to: GDI::CREATEPATTERNBRUSH
 */

/* WARNING: Control flow encountered bad instruction data */

void CREATEPATTERNBRUSH(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::CREATEPEN @ 1010:00e4 ==== 
 * signature: undefined CREATEPEN(void)
 * body: 1010:00e4-1010:00e7
 * thunk to: GDI::CREATEPEN
 */

/* WARNING: Control flow encountered bad instruction data */

void CREATEPEN(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::CREATEPENINDIRECT @ 1010:00e8 ==== 
 * signature: undefined CREATEPENINDIRECT(void)
 * body: 1010:00e8-1010:00eb
 * thunk to: GDI::CREATEPENINDIRECT
 */

/* WARNING: Control flow encountered bad instruction data */

void CREATEPENINDIRECT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::CREATEPOLYGONRGN @ 1010:00ec ==== 
 * signature: undefined CREATEPOLYGONRGN(void)
 * body: 1010:00ec-1010:00ef
 * thunk to: GDI::CREATEPOLYGONRGN
 */

/* WARNING: Control flow encountered bad instruction data */

void CREATEPOLYGONRGN(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::CREATERECTRGN @ 1010:00f0 ==== 
 * signature: undefined CREATERECTRGN(void)
 * body: 1010:00f0-1010:00f3
 * thunk to: GDI::CREATERECTRGN
 */

/* WARNING: Control flow encountered bad instruction data */

void CREATERECTRGN(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::CREATERECTRGNINDIRECT @ 1010:00f4 ==== 
 * signature: undefined CREATERECTRGNINDIRECT(void)
 * body: 1010:00f4-1010:00f7
 * thunk to: GDI::CREATERECTRGNINDIRECT
 */

/* WARNING: Control flow encountered bad instruction data */

void CREATERECTRGNINDIRECT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::CREATESOLIDBRUSH @ 1010:00f8 ==== 
 * signature: undefined CREATESOLIDBRUSH(void)
 * body: 1010:00f8-1010:00fb
 * thunk to: GDI::CREATESOLIDBRUSH
 */

/* WARNING: Control flow encountered bad instruction data */

void CREATESOLIDBRUSH(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::DPTOLP @ 1010:00fc ==== 
 * signature: undefined DPTOLP(void)
 * body: 1010:00fc-1010:00ff
 * thunk to: GDI::DPTOLP
 */

/* WARNING: Control flow encountered bad instruction data */

void DPTOLP(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::DELETEDC @ 1010:0100 ==== 
 * signature: undefined DELETEDC(void)
 * body: 1010:0100-1010:0103
 * thunk to: GDI::DELETEDC
 */

/* WARNING: Control flow encountered bad instruction data */

void DELETEDC(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::DELETEOBJECT @ 1010:0104 ==== 
 * signature: undefined DELETEOBJECT(void)
 * body: 1010:0104-1010:0107
 * thunk to: GDI::DELETEOBJECT
 */

/* WARNING: Control flow encountered bad instruction data */

void DELETEOBJECT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::ENUMFONTS @ 1010:0108 ==== 
 * signature: undefined ENUMFONTS(void)
 * body: 1010:0108-1010:010b
 * thunk to: GDI::ENUMFONTS
 */

/* WARNING: Control flow encountered bad instruction data */

void ENUMFONTS(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::ENUMOBJECTS @ 1010:010c ==== 
 * signature: undefined ENUMOBJECTS(void)
 * body: 1010:010c-1010:010f
 * thunk to: GDI::ENUMOBJECTS
 */

/* WARNING: Control flow encountered bad instruction data */

void ENUMOBJECTS(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::EQUALRGN @ 1010:0110 ==== 
 * signature: undefined EQUALRGN(void)
 * body: 1010:0110-1010:0113
 * thunk to: GDI::EQUALRGN
 */

/* WARNING: Control flow encountered bad instruction data */

void EQUALRGN(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::GETBITMAPBITS @ 1010:0114 ==== 
 * signature: undefined GETBITMAPBITS(void)
 * body: 1010:0114-1010:0117
 * thunk to: GDI::GETBITMAPBITS
 */

/* WARNING: Control flow encountered bad instruction data */

void GETBITMAPBITS(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::GETBKCOLOR @ 1010:0118 ==== 
 * signature: undefined GETBKCOLOR(void)
 * body: 1010:0118-1010:011b
 * thunk to: GDI::GETBKCOLOR
 */

/* WARNING: Control flow encountered bad instruction data */

void GETBKCOLOR(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::GETBKMODE @ 1010:011c ==== 
 * signature: undefined GETBKMODE(void)
 * body: 1010:011c-1010:011f
 * thunk to: GDI::GETBKMODE
 */

/* WARNING: Control flow encountered bad instruction data */

void GETBKMODE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::GETCLIPBOX @ 1010:0120 ==== 
 * signature: undefined GETCLIPBOX(void)
 * body: 1010:0120-1010:0123
 * thunk to: GDI::GETCLIPBOX
 */

/* WARNING: Control flow encountered bad instruction data */

void GETCLIPBOX(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::GETCURRENTPOSITION @ 1010:0124 ==== 
 * signature: undefined GETCURRENTPOSITION(void)
 * body: 1010:0124-1010:0127
 * thunk to: GDI::GETCURRENTPOSITION
 */

/* WARNING: Control flow encountered bad instruction data */

void GETCURRENTPOSITION(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::GETDCORG @ 1010:0128 ==== 
 * signature: undefined GETDCORG(void)
 * body: 1010:0128-1010:012b
 * thunk to: GDI::GETDCORG
 */

/* WARNING: Control flow encountered bad instruction data */

void GETDCORG(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::GETDEVICECAPS @ 1010:012c ==== 
 * signature: undefined GETDEVICECAPS(void)
 * body: 1010:012c-1010:012f
 * thunk to: GDI::GETDEVICECAPS
 */

/* WARNING: Control flow encountered bad instruction data */

void GETDEVICECAPS(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::GETMAPMODE @ 1010:0130 ==== 
 * signature: undefined GETMAPMODE(void)
 * body: 1010:0130-1010:0133
 * thunk to: GDI::GETMAPMODE
 */

/* WARNING: Control flow encountered bad instruction data */

void GETMAPMODE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::GETOBJECT @ 1010:0134 ==== 
 * signature: undefined GETOBJECT(void)
 * body: 1010:0134-1010:0137
 * thunk to: GDI::GETOBJECT
 */

/* WARNING: Control flow encountered bad instruction data */

void GETOBJECT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::GETPIXEL @ 1010:0138 ==== 
 * signature: undefined GETPIXEL(void)
 * body: 1010:0138-1010:013b
 * thunk to: GDI::GETPIXEL
 */

/* WARNING: Control flow encountered bad instruction data */

void GETPIXEL(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::GETPOLYFILLMODE @ 1010:013c ==== 
 * signature: undefined GETPOLYFILLMODE(void)
 * body: 1010:013c-1010:013f
 * thunk to: GDI::GETPOLYFILLMODE
 */

/* WARNING: Control flow encountered bad instruction data */

void GETPOLYFILLMODE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::GETROP2 @ 1010:0140 ==== 
 * signature: undefined GETROP2(void)
 * body: 1010:0140-1010:0143
 * thunk to: GDI::GETROP2
 */

/* WARNING: Control flow encountered bad instruction data */

void GETROP2(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::GETSTOCKOBJECT @ 1010:0144 ==== 
 * signature: undefined GETSTOCKOBJECT(void)
 * body: 1010:0144-1010:0147
 * thunk to: GDI::GETSTOCKOBJECT
 */

/* WARNING: Control flow encountered bad instruction data */

void GETSTOCKOBJECT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::GETSTRETCHBLTMODE @ 1010:0148 ==== 
 * signature: undefined GETSTRETCHBLTMODE(void)
 * body: 1010:0148-1010:014b
 * thunk to: GDI::GETSTRETCHBLTMODE
 */

/* WARNING: Control flow encountered bad instruction data */

void GETSTRETCHBLTMODE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::GETTEXTCHARACTEREXTRA @ 1010:014c ==== 
 * signature: undefined GETTEXTCHARACTEREXTRA(void)
 * body: 1010:014c-1010:014f
 * thunk to: GDI::GETTEXTCHARACTEREXTRA
 */

/* WARNING: Control flow encountered bad instruction data */

void GETTEXTCHARACTEREXTRA(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::GETTEXTCOLOR @ 1010:0150 ==== 
 * signature: undefined GETTEXTCOLOR(void)
 * body: 1010:0150-1010:0153
 * thunk to: GDI::GETTEXTCOLOR
 */

/* WARNING: Control flow encountered bad instruction data */

void GETTEXTCOLOR(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::GETTEXTEXTENT @ 1010:0154 ==== 
 * signature: undefined GETTEXTEXTENT(void)
 * body: 1010:0154-1010:0157
 * thunk to: GDI::GETTEXTEXTENT
 */

/* WARNING: Control flow encountered bad instruction data */

void GETTEXTEXTENT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::GETTEXTFACE @ 1010:0158 ==== 
 * signature: undefined GETTEXTFACE(void)
 * body: 1010:0158-1010:015b
 * thunk to: GDI::GETTEXTFACE
 */

/* WARNING: Control flow encountered bad instruction data */

void GETTEXTFACE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::GETTEXTMETRICS @ 1010:015c ==== 
 * signature: undefined GETTEXTMETRICS(void)
 * body: 1010:015c-1010:015f
 * thunk to: GDI::GETTEXTMETRICS
 */

/* WARNING: Control flow encountered bad instruction data */

void GETTEXTMETRICS(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::GETVIEWPORTEXT @ 1010:0160 ==== 
 * signature: undefined GETVIEWPORTEXT(void)
 * body: 1010:0160-1010:0163
 * thunk to: GDI::GETVIEWPORTEXT
 */

/* WARNING: Control flow encountered bad instruction data */

void GETVIEWPORTEXT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::GETVIEWPORTORG @ 1010:0164 ==== 
 * signature: undefined GETVIEWPORTORG(void)
 * body: 1010:0164-1010:0167
 * thunk to: GDI::GETVIEWPORTORG
 */

/* WARNING: Control flow encountered bad instruction data */

void GETVIEWPORTORG(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::GETWINDOWEXT @ 1010:0168 ==== 
 * signature: undefined GETWINDOWEXT(void)
 * body: 1010:0168-1010:016b
 * thunk to: GDI::GETWINDOWEXT
 */

/* WARNING: Control flow encountered bad instruction data */

void GETWINDOWEXT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::GETWINDOWORG @ 1010:016c ==== 
 * signature: undefined GETWINDOWORG(void)
 * body: 1010:016c-1010:016f
 * thunk to: GDI::GETWINDOWORG
 */

/* WARNING: Control flow encountered bad instruction data */

void GETWINDOWORG(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::LPTODP @ 1010:0170 ==== 
 * signature: undefined LPTODP(void)
 * body: 1010:0170-1010:0173
 * thunk to: GDI::LPTODP
 */

/* WARNING: Control flow encountered bad instruction data */

void LPTODP(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::LINEDDA @ 1010:0174 ==== 
 * signature: undefined LINEDDA(void)
 * body: 1010:0174-1010:0177
 * thunk to: GDI::LINEDDA
 */

/* WARNING: Control flow encountered bad instruction data */

void LINEDDA(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::OFFSETRGN @ 1010:0178 ==== 
 * signature: undefined OFFSETRGN(void)
 * body: 1010:0178-1010:017b
 * thunk to: GDI::OFFSETRGN
 */

/* WARNING: Control flow encountered bad instruction data */

void OFFSETRGN(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::PTVISIBLE @ 1010:017c ==== 
 * signature: undefined PTVISIBLE(void)
 * body: 1010:017c-1010:017f
 * thunk to: GDI::PTVISIBLE
 */

/* WARNING: Control flow encountered bad instruction data */

void PTVISIBLE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::RECTVISIBLE @ 1010:0180 ==== 
 * signature: undefined RECTVISIBLE(void)
 * body: 1010:0180-1010:0183
 * thunk to: GDI::RECTVISIBLE
 */

/* WARNING: Control flow encountered bad instruction data */

void RECTVISIBLE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::SETBITMAPBITS @ 1010:0184 ==== 
 * signature: undefined SETBITMAPBITS(void)
 * body: 1010:0184-1010:0187
 * thunk to: GDI::SETBITMAPBITS
 */

/* WARNING: Control flow encountered bad instruction data */

void SETBITMAPBITS(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::ADDFONTRESOURCE @ 1010:0188 ==== 
 * signature: undefined ADDFONTRESOURCE(void)
 * body: 1010:0188-1010:018b
 * thunk to: GDI::ADDFONTRESOURCE
 */

/* WARNING: Control flow encountered bad instruction data */

void ADDFONTRESOURCE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::PLAYMETAFILE @ 1010:018c ==== 
 * signature: undefined PLAYMETAFILE(void)
 * body: 1010:018c-1010:018f
 * thunk to: GDI::PLAYMETAFILE
 */

/* WARNING: Control flow encountered bad instruction data */

void PLAYMETAFILE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::GETMETAFILE @ 1010:0190 ==== 
 * signature: undefined GETMETAFILE(void)
 * body: 1010:0190-1010:0193
 * thunk to: GDI::GETMETAFILE
 */

/* WARNING: Control flow encountered bad instruction data */

void GETMETAFILE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::CREATEMETAFILE @ 1010:0194 ==== 
 * signature: undefined CREATEMETAFILE(void)
 * body: 1010:0194-1010:0197
 * thunk to: GDI::CREATEMETAFILE
 */

/* WARNING: Control flow encountered bad instruction data */

void CREATEMETAFILE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::CLOSEMETAFILE @ 1010:0198 ==== 
 * signature: undefined CLOSEMETAFILE(void)
 * body: 1010:0198-1010:019b
 * thunk to: GDI::CLOSEMETAFILE
 */

/* WARNING: Control flow encountered bad instruction data */

void CLOSEMETAFILE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::DELETEMETAFILE @ 1010:019c ==== 
 * signature: undefined DELETEMETAFILE(void)
 * body: 1010:019c-1010:019f
 * thunk to: GDI::DELETEMETAFILE
 */

/* WARNING: Control flow encountered bad instruction data */

void DELETEMETAFILE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::MULDIV @ 1010:01a0 ==== 
 * signature: undefined MULDIV(void)
 * body: 1010:01a0-1010:01a3
 * thunk to: GDI::MULDIV
 */

/* WARNING: Control flow encountered bad instruction data */

void MULDIV(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::SETENVIRONMENT @ 1010:01a4 ==== 
 * signature: undefined SETENVIRONMENT(void)
 * body: 1010:01a4-1010:01a7
 * thunk to: GDI::SETENVIRONMENT
 */

/* WARNING: Control flow encountered bad instruction data */

void SETENVIRONMENT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::GETENVIRONMENT @ 1010:01a8 ==== 
 * signature: undefined GETENVIRONMENT(void)
 * body: 1010:01a8-1010:01ab
 * thunk to: GDI::GETENVIRONMENT
 */

/* WARNING: Control flow encountered bad instruction data */

void GETENVIRONMENT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::GETRGNBOX @ 1010:01ac ==== 
 * signature: undefined GETRGNBOX(void)
 * body: 1010:01ac-1010:01af
 * thunk to: GDI::GETRGNBOX
 */

/* WARNING: Control flow encountered bad instruction data */

void GETRGNBOX(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::REMOVEFONTRESOURCE @ 1010:01b0 ==== 
 * signature: undefined REMOVEFONTRESOURCE(void)
 * body: 1010:01b0-1010:01b3
 * thunk to: GDI::REMOVEFONTRESOURCE
 */

/* WARNING: Control flow encountered bad instruction data */

void REMOVEFONTRESOURCE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::SETBRUSHORG @ 1010:01b4 ==== 
 * signature: undefined SETBRUSHORG(void)
 * body: 1010:01b4-1010:01b7
 * thunk to: GDI::SETBRUSHORG
 */

/* WARNING: Control flow encountered bad instruction data */

void SETBRUSHORG(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::GETBRUSHORG @ 1010:01b8 ==== 
 * signature: undefined GETBRUSHORG(void)
 * body: 1010:01b8-1010:01bb
 * thunk to: GDI::GETBRUSHORG
 */

/* WARNING: Control flow encountered bad instruction data */

void GETBRUSHORG(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::UNREALIZEOBJECT @ 1010:01bc ==== 
 * signature: undefined UNREALIZEOBJECT(void)
 * body: 1010:01bc-1010:01bf
 * thunk to: GDI::UNREALIZEOBJECT
 */

/* WARNING: Control flow encountered bad instruction data */

void UNREALIZEOBJECT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::COPYMETAFILE @ 1010:01c0 ==== 
 * signature: undefined COPYMETAFILE(void)
 * body: 1010:01c0-1010:01c3
 * thunk to: GDI::COPYMETAFILE
 */

/* WARNING: Control flow encountered bad instruction data */

void COPYMETAFILE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::CREATEIC @ 1010:01c4 ==== 
 * signature: undefined CREATEIC(void)
 * body: 1010:01c4-1010:01c7
 * thunk to: GDI::CREATEIC
 */

/* WARNING: Control flow encountered bad instruction data */

void CREATEIC(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::GETNEARESTCOLOR @ 1010:01c8 ==== 
 * signature: undefined GETNEARESTCOLOR(void)
 * body: 1010:01c8-1010:01cb
 * thunk to: GDI::GETNEARESTCOLOR
 */

/* WARNING: Control flow encountered bad instruction data */

void GETNEARESTCOLOR(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::QUERYABORT @ 1010:01cc ==== 
 * signature: undefined QUERYABORT(void)
 * body: 1010:01cc-1010:01cf
 * thunk to: GDI::QUERYABORT
 */

/* WARNING: Control flow encountered bad instruction data */

void QUERYABORT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::CREATEDISCARDABLEBITMAP @ 1010:01d0 ==== 
 * signature: undefined CREATEDISCARDABLEBITMAP(void)
 * body: 1010:01d0-1010:01d3
 * thunk to: GDI::CREATEDISCARDABLEBITMAP
 */

/* WARNING: Control flow encountered bad instruction data */

void CREATEDISCARDABLEBITMAP(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::GETMETAFILEBITS @ 1010:01d4 ==== 
 * signature: undefined GETMETAFILEBITS(void)
 * body: 1010:01d4-1010:01d7
 * thunk to: GDI::GETMETAFILEBITS
 */

/* WARNING: Control flow encountered bad instruction data */

void GETMETAFILEBITS(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::SETMETAFILEBITS @ 1010:01d8 ==== 
 * signature: undefined SETMETAFILEBITS(void)
 * body: 1010:01d8-1010:01db
 * thunk to: GDI::SETMETAFILEBITS
 */

/* WARNING: Control flow encountered bad instruction data */

void SETMETAFILEBITS(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::PTINREGION @ 1010:01dc ==== 
 * signature: undefined PTINREGION(void)
 * body: 1010:01dc-1010:01df
 * thunk to: GDI::PTINREGION
 */

/* WARNING: Control flow encountered bad instruction data */

void PTINREGION(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::GETBITMAPDIMENSION @ 1010:01e0 ==== 
 * signature: undefined GETBITMAPDIMENSION(void)
 * body: 1010:01e0-1010:01e3
 * thunk to: GDI::GETBITMAPDIMENSION
 */

/* WARNING: Control flow encountered bad instruction data */

void GETBITMAPDIMENSION(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::SETBITMAPDIMENSION @ 1010:01e4 ==== 
 * signature: undefined SETBITMAPDIMENSION(void)
 * body: 1010:01e4-1010:01e7
 * thunk to: GDI::SETBITMAPDIMENSION
 */

/* WARNING: Control flow encountered bad instruction data */

void SETBITMAPDIMENSION(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::SETRECTRGN @ 1010:01e8 ==== 
 * signature: undefined SETRECTRGN(void)
 * body: 1010:01e8-1010:01eb
 * thunk to: GDI::SETRECTRGN
 */

/* WARNING: Control flow encountered bad instruction data */

void SETRECTRGN(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::ENUMMETAFILE @ 1010:01ec ==== 
 * signature: undefined ENUMMETAFILE(void)
 * body: 1010:01ec-1010:01ef
 * thunk to: GDI::ENUMMETAFILE
 */

/* WARNING: Control flow encountered bad instruction data */

void ENUMMETAFILE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::PLAYMETAFILERECORD @ 1010:01f0 ==== 
 * signature: undefined PLAYMETAFILERECORD(void)
 * body: 1010:01f0-1010:01f3
 * thunk to: GDI::PLAYMETAFILERECORD
 */

/* WARNING: Control flow encountered bad instruction data */

void PLAYMETAFILERECORD(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::RECTINREGION @ 1010:01f4 ==== 
 * signature: undefined RECTINREGION(void)
 * body: 1010:01f4-1010:01f7
 * thunk to: GDI::RECTINREGION
 */

/* WARNING: Control flow encountered bad instruction data */

void RECTINREGION(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::SETBOUNDSRECT @ 1010:01f8 ==== 
 * signature: undefined SETBOUNDSRECT(void)
 * body: 1010:01f8-1010:01fb
 * thunk to: GDI::SETBOUNDSRECT
 */

/* WARNING: Control flow encountered bad instruction data */

void SETBOUNDSRECT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::GETBOUNDSRECT @ 1010:01fc ==== 
 * signature: undefined GETBOUNDSRECT(void)
 * body: 1010:01fc-1010:01ff
 * thunk to: GDI::GETBOUNDSRECT
 */

/* WARNING: Control flow encountered bad instruction data */

void GETBOUNDSRECT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::SETMETAFILEBITSBETTER @ 1010:0200 ==== 
 * signature: undefined SETMETAFILEBITSBETTER(void)
 * body: 1010:0200-1010:0203
 * thunk to: GDI::SETMETAFILEBITSBETTER
 */

/* WARNING: Control flow encountered bad instruction data */

void SETMETAFILEBITSBETTER(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::QUERYJOB @ 1010:0204 ==== 
 * signature: undefined QUERYJOB(void)
 * body: 1010:0204-1010:0207
 * thunk to: GDI::QUERYJOB
 */

/* WARNING: Control flow encountered bad instruction data */

void QUERYJOB(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::SPOOLFILE @ 1010:0208 ==== 
 * signature: undefined SPOOLFILE(void)
 * body: 1010:0208-1010:020b
 * thunk to: GDI::SPOOLFILE
 */

/* WARNING: Control flow encountered bad instruction data */

void SPOOLFILE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::ENGINEMAKEFONTDIR @ 1010:020c ==== 
 * signature: undefined ENGINEMAKEFONTDIR(void)
 * body: 1010:020c-1010:020f
 * thunk to: GDI::ENGINEMAKEFONTDIR
 */

/* WARNING: Control flow encountered bad instruction data */

void ENGINEMAKEFONTDIR(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::GETCHARABCWIDTHS @ 1010:0210 ==== 
 * signature: undefined GETCHARABCWIDTHS(void)
 * body: 1010:0210-1010:0213
 * thunk to: GDI::GETCHARABCWIDTHS
 */

/* WARNING: Control flow encountered bad instruction data */

void GETCHARABCWIDTHS(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::GETOUTLINETEXTMETRICS @ 1010:0214 ==== 
 * signature: undefined GETOUTLINETEXTMETRICS(void)
 * body: 1010:0214-1010:0217
 * thunk to: GDI::GETOUTLINETEXTMETRICS
 */

/* WARNING: Control flow encountered bad instruction data */

void GETOUTLINETEXTMETRICS(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::GETGLYPHOUTLINE @ 1010:0218 ==== 
 * signature: undefined GETGLYPHOUTLINE(void)
 * body: 1010:0218-1010:021b
 * thunk to: GDI::GETGLYPHOUTLINE
 */

/* WARNING: Control flow encountered bad instruction data */

void GETGLYPHOUTLINE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::CREATESCALABLEFONTRESOURCE @ 1010:021c ==== 
 * signature: undefined CREATESCALABLEFONTRESOURCE(void)
 * body: 1010:021c-1010:021f
 * thunk to: GDI::CREATESCALABLEFONTRESOURCE
 */

/* WARNING: Control flow encountered bad instruction data */

void CREATESCALABLEFONTRESOURCE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::GETFONTDATA @ 1010:0220 ==== 
 * signature: undefined GETFONTDATA(void)
 * body: 1010:0220-1010:0223
 * thunk to: GDI::GETFONTDATA
 */

/* WARNING: Control flow encountered bad instruction data */

void GETFONTDATA(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::CONVERTOUTLINEFONTFILE @ 1010:0224 ==== 
 * signature: undefined CONVERTOUTLINEFONTFILE(void)
 * body: 1010:0224-1010:0227
 * thunk to: GDI::CONVERTOUTLINEFONTFILE
 */

/* WARNING: Control flow encountered bad instruction data */

void CONVERTOUTLINEFONTFILE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::GETRASTERIZERCAPS @ 1010:0228 ==== 
 * signature: undefined GETRASTERIZERCAPS(void)
 * body: 1010:0228-1010:022b
 * thunk to: GDI::GETRASTERIZERCAPS
 */

/* WARNING: Control flow encountered bad instruction data */

void GETRASTERIZERCAPS(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::ENUMFONTFAMILIES @ 1010:022c ==== 
 * signature: undefined ENUMFONTFAMILIES(void)
 * body: 1010:022c-1010:022f
 * thunk to: GDI::ENUMFONTFAMILIES
 */

/* WARNING: Control flow encountered bad instruction data */

void ENUMFONTFAMILIES(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::GETKERNINGPAIRS @ 1010:0230 ==== 
 * signature: undefined GETKERNINGPAIRS(void)
 * body: 1010:0230-1010:0233
 * thunk to: GDI::GETKERNINGPAIRS
 */

/* WARNING: Control flow encountered bad instruction data */

void GETKERNINGPAIRS(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::GETTEXTALIGN @ 1010:0234 ==== 
 * signature: undefined GETTEXTALIGN(void)
 * body: 1010:0234-1010:0237
 * thunk to: GDI::GETTEXTALIGN
 */

/* WARNING: Control flow encountered bad instruction data */

void GETTEXTALIGN(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::SETTEXTALIGN @ 1010:0238 ==== 
 * signature: undefined SETTEXTALIGN(void)
 * body: 1010:0238-1010:023b
 * thunk to: GDI::SETTEXTALIGN
 */

/* WARNING: Control flow encountered bad instruction data */

void SETTEXTALIGN(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::CHORD @ 1010:023c ==== 
 * signature: undefined CHORD(void)
 * body: 1010:023c-1010:023f
 * thunk to: GDI::CHORD
 */

/* WARNING: Control flow encountered bad instruction data */

void CHORD(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::SETMAPPERFLAGS @ 1010:0240 ==== 
 * signature: undefined SETMAPPERFLAGS(void)
 * body: 1010:0240-1010:0243
 * thunk to: GDI::SETMAPPERFLAGS
 */

/* WARNING: Control flow encountered bad instruction data */

void SETMAPPERFLAGS(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::GETCHARWIDTH @ 1010:0244 ==== 
 * signature: undefined GETCHARWIDTH(void)
 * body: 1010:0244-1010:0247
 * thunk to: GDI::GETCHARWIDTH
 */

/* WARNING: Control flow encountered bad instruction data */

void GETCHARWIDTH(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::EXTTEXTOUT @ 1010:0248 ==== 
 * signature: undefined EXTTEXTOUT(void)
 * body: 1010:0248-1010:024b
 * thunk to: GDI::EXTTEXTOUT
 */

/* WARNING: Control flow encountered bad instruction data */

void EXTTEXTOUT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::GETASPECTRATIOFILTER @ 1010:024c ==== 
 * signature: undefined GETASPECTRATIOFILTER(void)
 * body: 1010:024c-1010:024f
 * thunk to: GDI::GETASPECTRATIOFILTER
 */

/* WARNING: Control flow encountered bad instruction data */

void GETASPECTRATIOFILTER(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::CREATEPALETTE @ 1010:0250 ==== 
 * signature: undefined CREATEPALETTE(void)
 * body: 1010:0250-1010:0253
 * thunk to: GDI::CREATEPALETTE
 */

/* WARNING: Control flow encountered bad instruction data */

void CREATEPALETTE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::GETPALETTEENTRIES @ 1010:0254 ==== 
 * signature: undefined GETPALETTEENTRIES(void)
 * body: 1010:0254-1010:0257
 * thunk to: GDI::GETPALETTEENTRIES
 */

/* WARNING: Control flow encountered bad instruction data */

void GETPALETTEENTRIES(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::SETPALETTEENTRIES @ 1010:0258 ==== 
 * signature: undefined SETPALETTEENTRIES(void)
 * body: 1010:0258-1010:025b
 * thunk to: GDI::SETPALETTEENTRIES
 */

/* WARNING: Control flow encountered bad instruction data */

void SETPALETTEENTRIES(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::UPDATECOLORS @ 1010:025c ==== 
 * signature: undefined UPDATECOLORS(void)
 * body: 1010:025c-1010:025f
 * thunk to: GDI::UPDATECOLORS
 */

/* WARNING: Control flow encountered bad instruction data */

void UPDATECOLORS(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::ANIMATEPALETTE @ 1010:0260 ==== 
 * signature: undefined ANIMATEPALETTE(void)
 * body: 1010:0260-1010:0263
 * thunk to: GDI::ANIMATEPALETTE
 */

/* WARNING: Control flow encountered bad instruction data */

void ANIMATEPALETTE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::RESIZEPALETTE @ 1010:0264 ==== 
 * signature: undefined RESIZEPALETTE(void)
 * body: 1010:0264-1010:0267
 * thunk to: GDI::RESIZEPALETTE
 */

/* WARNING: Control flow encountered bad instruction data */

void RESIZEPALETTE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::GETNEARESTPALETTEINDEX @ 1010:0268 ==== 
 * signature: undefined GETNEARESTPALETTEINDEX(void)
 * body: 1010:0268-1010:026b
 * thunk to: GDI::GETNEARESTPALETTEINDEX
 */

/* WARNING: Control flow encountered bad instruction data */

void GETNEARESTPALETTEINDEX(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::EXTFLOODFILL @ 1010:026c ==== 
 * signature: undefined EXTFLOODFILL(void)
 * body: 1010:026c-1010:026f
 * thunk to: GDI::EXTFLOODFILL
 */

/* WARNING: Control flow encountered bad instruction data */

void EXTFLOODFILL(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::SETSYSTEMPALETTEUSE @ 1010:0270 ==== 
 * signature: undefined SETSYSTEMPALETTEUSE(void)
 * body: 1010:0270-1010:0273
 * thunk to: GDI::SETSYSTEMPALETTEUSE
 */

/* WARNING: Control flow encountered bad instruction data */

void SETSYSTEMPALETTEUSE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::GETSYSTEMPALETTEUSE @ 1010:0274 ==== 
 * signature: undefined GETSYSTEMPALETTEUSE(void)
 * body: 1010:0274-1010:0277
 * thunk to: GDI::GETSYSTEMPALETTEUSE
 */

/* WARNING: Control flow encountered bad instruction data */

void GETSYSTEMPALETTEUSE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::GETSYSTEMPALETTEENTRIES @ 1010:0278 ==== 
 * signature: undefined GETSYSTEMPALETTEENTRIES(void)
 * body: 1010:0278-1010:027b
 * thunk to: GDI::GETSYSTEMPALETTEENTRIES
 */

/* WARNING: Control flow encountered bad instruction data */

void GETSYSTEMPALETTEENTRIES(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::RESETDC @ 1010:027c ==== 
 * signature: undefined RESETDC(void)
 * body: 1010:027c-1010:027f
 * thunk to: GDI::RESETDC
 */

/* WARNING: Control flow encountered bad instruction data */

void RESETDC(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::STARTDOC @ 1010:0280 ==== 
 * signature: undefined STARTDOC(void)
 * body: 1010:0280-1010:0283
 * thunk to: GDI::STARTDOC
 */

/* WARNING: Control flow encountered bad instruction data */

void STARTDOC(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::ENDDOC @ 1010:0284 ==== 
 * signature: undefined ENDDOC(void)
 * body: 1010:0284-1010:0287
 * thunk to: GDI::ENDDOC
 */

/* WARNING: Control flow encountered bad instruction data */

void ENDDOC(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::STARTPAGE @ 1010:0288 ==== 
 * signature: undefined STARTPAGE(void)
 * body: 1010:0288-1010:028b
 * thunk to: GDI::STARTPAGE
 */

/* WARNING: Control flow encountered bad instruction data */

void STARTPAGE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::ENDPAGE @ 1010:028c ==== 
 * signature: undefined ENDPAGE(void)
 * body: 1010:028c-1010:028f
 * thunk to: GDI::ENDPAGE
 */

/* WARNING: Control flow encountered bad instruction data */

void ENDPAGE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::SETABORTPROC @ 1010:0290 ==== 
 * signature: undefined SETABORTPROC(void)
 * body: 1010:0290-1010:0293
 * thunk to: GDI::SETABORTPROC
 */

/* WARNING: Control flow encountered bad instruction data */

void SETABORTPROC(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::ABORTDOC @ 1010:0294 ==== 
 * signature: undefined ABORTDOC(void)
 * body: 1010:0294-1010:0297
 * thunk to: GDI::ABORTDOC
 */

/* WARNING: Control flow encountered bad instruction data */

void ABORTDOC(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::STRETCHDIBITS @ 1010:0298 ==== 
 * signature: undefined STRETCHDIBITS(void)
 * body: 1010:0298-1010:029b
 * thunk to: GDI::STRETCHDIBITS
 */

/* WARNING: Control flow encountered bad instruction data */

void STRETCHDIBITS(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::SETDIBITS @ 1010:029c ==== 
 * signature: undefined SETDIBITS(void)
 * body: 1010:029c-1010:029f
 * thunk to: GDI::SETDIBITS
 */

/* WARNING: Control flow encountered bad instruction data */

void SETDIBITS(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::GETDIBITS @ 1010:02a0 ==== 
 * signature: undefined GETDIBITS(void)
 * body: 1010:02a0-1010:02a3
 * thunk to: GDI::GETDIBITS
 */

/* WARNING: Control flow encountered bad instruction data */

void GETDIBITS(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::CREATEDIBITMAP @ 1010:02a4 ==== 
 * signature: undefined CREATEDIBITMAP(void)
 * body: 1010:02a4-1010:02a7
 * thunk to: GDI::CREATEDIBITMAP
 */

/* WARNING: Control flow encountered bad instruction data */

void CREATEDIBITMAP(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::SETDIBITSTODEVICE @ 1010:02a8 ==== 
 * signature: undefined SETDIBITSTODEVICE(void)
 * body: 1010:02a8-1010:02ab
 * thunk to: GDI::SETDIBITSTODEVICE
 */

/* WARNING: Control flow encountered bad instruction data */

void SETDIBITSTODEVICE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::CREATEROUNDRECTRGN @ 1010:02ac ==== 
 * signature: undefined CREATEROUNDRECTRGN(void)
 * body: 1010:02ac-1010:02af
 * thunk to: GDI::CREATEROUNDRECTRGN
 */

/* WARNING: Control flow encountered bad instruction data */

void CREATEROUNDRECTRGN(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::CREATEDIBPATTERNBRUSH @ 1010:02b0 ==== 
 * signature: undefined CREATEDIBPATTERNBRUSH(void)
 * body: 1010:02b0-1010:02b3
 * thunk to: GDI::CREATEDIBPATTERNBRUSH
 */

/* WARNING: Control flow encountered bad instruction data */

void CREATEDIBPATTERNBRUSH(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::POLYPOLYGON @ 1010:02b4 ==== 
 * signature: undefined POLYPOLYGON(void)
 * body: 1010:02b4-1010:02b7
 * thunk to: GDI::POLYPOLYGON
 */

/* WARNING: Control flow encountered bad instruction data */

void POLYPOLYGON(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::CREATEPOLYPOLYGONRGN @ 1010:02b8 ==== 
 * signature: undefined CREATEPOLYPOLYGONRGN(void)
 * body: 1010:02b8-1010:02bb
 * thunk to: GDI::CREATEPOLYPOLYGONRGN
 */

/* WARNING: Control flow encountered bad instruction data */

void CREATEPOLYPOLYGONRGN(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::ISGDIOBJECT @ 1010:02bc ==== 
 * signature: undefined ISGDIOBJECT(void)
 * body: 1010:02bc-1010:02bf
 * thunk to: GDI::ISGDIOBJECT
 */

/* WARNING: Control flow encountered bad instruction data */

void ISGDIOBJECT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::GETBITMAPDIMENSIONEX @ 1010:02c0 ==== 
 * signature: undefined GETBITMAPDIMENSIONEX(void)
 * body: 1010:02c0-1010:02c3
 * thunk to: GDI::GETBITMAPDIMENSIONEX
 */

/* WARNING: Control flow encountered bad instruction data */

void GETBITMAPDIMENSIONEX(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::GETBRUSHORGEX @ 1010:02c4 ==== 
 * signature: undefined GETBRUSHORGEX(void)
 * body: 1010:02c4-1010:02c7
 * thunk to: GDI::GETBRUSHORGEX
 */

/* WARNING: Control flow encountered bad instruction data */

void GETBRUSHORGEX(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::GETCURRENTPOSITIONEX @ 1010:02c8 ==== 
 * signature: undefined GETCURRENTPOSITIONEX(void)
 * body: 1010:02c8-1010:02cb
 * thunk to: GDI::GETCURRENTPOSITIONEX
 */

/* WARNING: Control flow encountered bad instruction data */

void GETCURRENTPOSITIONEX(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::GETTEXTEXTENTPOINT @ 1010:02cc ==== 
 * signature: undefined GETTEXTEXTENTPOINT(void)
 * body: 1010:02cc-1010:02cf
 * thunk to: GDI::GETTEXTEXTENTPOINT
 */

/* WARNING: Control flow encountered bad instruction data */

void GETTEXTEXTENTPOINT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::GETVIEWPORTEXTEX @ 1010:02d0 ==== 
 * signature: undefined GETVIEWPORTEXTEX(void)
 * body: 1010:02d0-1010:02d3
 * thunk to: GDI::GETVIEWPORTEXTEX
 */

/* WARNING: Control flow encountered bad instruction data */

void GETVIEWPORTEXTEX(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::GETVIEWPORTORGEX @ 1010:02d4 ==== 
 * signature: undefined GETVIEWPORTORGEX(void)
 * body: 1010:02d4-1010:02d7
 * thunk to: GDI::GETVIEWPORTORGEX
 */

/* WARNING: Control flow encountered bad instruction data */

void GETVIEWPORTORGEX(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::GETWINDOWEXTEX @ 1010:02d8 ==== 
 * signature: undefined GETWINDOWEXTEX(void)
 * body: 1010:02d8-1010:02db
 * thunk to: GDI::GETWINDOWEXTEX
 */

/* WARNING: Control flow encountered bad instruction data */

void GETWINDOWEXTEX(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::GETWINDOWORGEX @ 1010:02dc ==== 
 * signature: undefined GETWINDOWORGEX(void)
 * body: 1010:02dc-1010:02df
 * thunk to: GDI::GETWINDOWORGEX
 */

/* WARNING: Control flow encountered bad instruction data */

void GETWINDOWORGEX(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::OFFSETVIEWPORTORGEX @ 1010:02e0 ==== 
 * signature: undefined OFFSETVIEWPORTORGEX(void)
 * body: 1010:02e0-1010:02e3
 * thunk to: GDI::OFFSETVIEWPORTORGEX
 */

/* WARNING: Control flow encountered bad instruction data */

void OFFSETVIEWPORTORGEX(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::OFFSETWINDOWORGEX @ 1010:02e4 ==== 
 * signature: undefined OFFSETWINDOWORGEX(void)
 * body: 1010:02e4-1010:02e7
 * thunk to: GDI::OFFSETWINDOWORGEX
 */

/* WARNING: Control flow encountered bad instruction data */

void OFFSETWINDOWORGEX(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::SETBITMAPDIMENSIONEX @ 1010:02e8 ==== 
 * signature: undefined SETBITMAPDIMENSIONEX(void)
 * body: 1010:02e8-1010:02eb
 * thunk to: GDI::SETBITMAPDIMENSIONEX
 */

/* WARNING: Control flow encountered bad instruction data */

void SETBITMAPDIMENSIONEX(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::SETVIEWPORTEXTEX @ 1010:02ec ==== 
 * signature: undefined SETVIEWPORTEXTEX(void)
 * body: 1010:02ec-1010:02ef
 * thunk to: GDI::SETVIEWPORTEXTEX
 */

/* WARNING: Control flow encountered bad instruction data */

void SETVIEWPORTEXTEX(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::SETVIEWPORTORGEX @ 1010:02f0 ==== 
 * signature: undefined SETVIEWPORTORGEX(void)
 * body: 1010:02f0-1010:02f3
 * thunk to: GDI::SETVIEWPORTORGEX
 */

/* WARNING: Control flow encountered bad instruction data */

void SETVIEWPORTORGEX(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::SETWINDOWEXTEX @ 1010:02f4 ==== 
 * signature: undefined SETWINDOWEXTEX(void)
 * body: 1010:02f4-1010:02f7
 * thunk to: GDI::SETWINDOWEXTEX
 */

/* WARNING: Control flow encountered bad instruction data */

void SETWINDOWEXTEX(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::SETWINDOWORGEX @ 1010:02f8 ==== 
 * signature: undefined SETWINDOWORGEX(void)
 * body: 1010:02f8-1010:02fb
 * thunk to: GDI::SETWINDOWORGEX
 */

/* WARNING: Control flow encountered bad instruction data */

void SETWINDOWORGEX(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::MOVETOEX @ 1010:02fc ==== 
 * signature: undefined MOVETOEX(void)
 * body: 1010:02fc-1010:02ff
 * thunk to: GDI::MOVETOEX
 */

/* WARNING: Control flow encountered bad instruction data */

void MOVETOEX(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::SCALEVIEWPORTEXTEX @ 1010:0300 ==== 
 * signature: undefined SCALEVIEWPORTEXTEX(void)
 * body: 1010:0300-1010:0303
 * thunk to: GDI::SCALEVIEWPORTEXTEX
 */

/* WARNING: Control flow encountered bad instruction data */

void SCALEVIEWPORTEXTEX(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::SCALEWINDOWEXTEX @ 1010:0304 ==== 
 * signature: undefined SCALEWINDOWEXTEX(void)
 * body: 1010:0304-1010:0307
 * thunk to: GDI::SCALEWINDOWEXTEX
 */

/* WARNING: Control flow encountered bad instruction data */

void SCALEWINDOWEXTEX(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::GETASPECTRATIOFILTEREX @ 1010:0308 ==== 
 * signature: undefined GETASPECTRATIOFILTEREX(void)
 * body: 1010:0308-1010:030b
 * thunk to: GDI::GETASPECTRATIOFILTEREX
 */

/* WARNING: Control flow encountered bad instruction data */

void GETASPECTRATIOFILTEREX(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::MESSAGEBOX @ 1010:030c ==== 
 * signature: undefined MESSAGEBOX(void)
 * body: 1010:030c-1010:030f
 * thunk to: USER::MESSAGEBOX
 */

/* WARNING: Control flow encountered bad instruction data */

void MESSAGEBOX(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::POSTQUITMESSAGE @ 1010:0310 ==== 
 * signature: undefined POSTQUITMESSAGE(void)
 * body: 1010:0310-1010:0313
 * thunk to: USER::POSTQUITMESSAGE
 */

/* WARNING: Control flow encountered bad instruction data */

void POSTQUITMESSAGE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::EXITWINDOWS @ 1010:0314 ==== 
 * signature: undefined EXITWINDOWS(void)
 * body: 1010:0314-1010:0317
 * thunk to: USER::EXITWINDOWS
 */

/* WARNING: Control flow encountered bad instruction data */

void EXITWINDOWS(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::SETTIMER @ 1010:0318 ==== 
 * signature: undefined SETTIMER(void)
 * body: 1010:0318-1010:031b
 * thunk to: USER::SETTIMER
 */

/* WARNING: Control flow encountered bad instruction data */

void SETTIMER(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::KILLTIMER @ 1010:031c ==== 
 * signature: undefined KILLTIMER(void)
 * body: 1010:031c-1010:031f
 * thunk to: USER::KILLTIMER
 */

/* WARNING: Control flow encountered bad instruction data */

void KILLTIMER(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::GETTICKCOUNT @ 1010:0320 ==== 
 * signature: undefined GETTICKCOUNT(void)
 * body: 1010:0320-1010:0323
 * thunk to: USER::GETTICKCOUNT
 */

/* WARNING: Control flow encountered bad instruction data */

void GETTICKCOUNT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::GETTIMERRESOLUTION @ 1010:0324 ==== 
 * signature: undefined GETTIMERRESOLUTION(void)
 * body: 1010:0324-1010:0327
 * thunk to: USER::GETTIMERRESOLUTION
 */

/* WARNING: Control flow encountered bad instruction data */

void GETTIMERRESOLUTION(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::GETCURRENTTIME @ 1010:0328 ==== 
 * signature: undefined GETCURRENTTIME(void)
 * body: 1010:0328-1010:032b
 * thunk to: USER::GETCURRENTTIME
 */

/* WARNING: Control flow encountered bad instruction data */

void GETCURRENTTIME(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::CLIPCURSOR @ 1010:032c ==== 
 * signature: undefined CLIPCURSOR(void)
 * body: 1010:032c-1010:032f
 * thunk to: USER::CLIPCURSOR
 */

/* WARNING: Control flow encountered bad instruction data */

void CLIPCURSOR(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::GETCURSORPOS @ 1010:0330 ==== 
 * signature: undefined GETCURSORPOS(void)
 * body: 1010:0330-1010:0333
 * thunk to: USER::GETCURSORPOS
 */

/* WARNING: Control flow encountered bad instruction data */

void GETCURSORPOS(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::SETCAPTURE @ 1010:0334 ==== 
 * signature: undefined SETCAPTURE(void)
 * body: 1010:0334-1010:0337
 * thunk to: USER::SETCAPTURE
 */

/* WARNING: Control flow encountered bad instruction data */

void SETCAPTURE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::RELEASECAPTURE @ 1010:0338 ==== 
 * signature: undefined RELEASECAPTURE(void)
 * body: 1010:0338-1010:033b
 * thunk to: USER::RELEASECAPTURE
 */

/* WARNING: Control flow encountered bad instruction data */

void RELEASECAPTURE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::SETDOUBLECLICKTIME @ 1010:033c ==== 
 * signature: undefined SETDOUBLECLICKTIME(void)
 * body: 1010:033c-1010:033f
 * thunk to: USER::SETDOUBLECLICKTIME
 */

/* WARNING: Control flow encountered bad instruction data */

void SETDOUBLECLICKTIME(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::GETDOUBLECLICKTIME @ 1010:0340 ==== 
 * signature: undefined GETDOUBLECLICKTIME(void)
 * body: 1010:0340-1010:0343
 * thunk to: USER::GETDOUBLECLICKTIME
 */

/* WARNING: Control flow encountered bad instruction data */

void GETDOUBLECLICKTIME(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::SETFOCUS @ 1010:0344 ==== 
 * signature: undefined SETFOCUS(void)
 * body: 1010:0344-1010:0347
 * thunk to: USER::SETFOCUS
 */

/* WARNING: Control flow encountered bad instruction data */

void SETFOCUS(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::GETFOCUS @ 1010:0348 ==== 
 * signature: undefined GETFOCUS(void)
 * body: 1010:0348-1010:034b
 * thunk to: USER::GETFOCUS
 */

/* WARNING: Control flow encountered bad instruction data */

void GETFOCUS(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::REMOVEPROP @ 1010:034c ==== 
 * signature: undefined REMOVEPROP(void)
 * body: 1010:034c-1010:034f
 * thunk to: USER::REMOVEPROP
 */

/* WARNING: Control flow encountered bad instruction data */

void REMOVEPROP(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::GETPROP @ 1010:0350 ==== 
 * signature: undefined GETPROP(void)
 * body: 1010:0350-1010:0353
 * thunk to: USER::GETPROP
 */

/* WARNING: Control flow encountered bad instruction data */

void GETPROP(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::SETPROP @ 1010:0354 ==== 
 * signature: undefined SETPROP(void)
 * body: 1010:0354-1010:0357
 * thunk to: USER::SETPROP
 */

/* WARNING: Control flow encountered bad instruction data */

void SETPROP(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::ENUMPROPS @ 1010:0358 ==== 
 * signature: undefined ENUMPROPS(void)
 * body: 1010:0358-1010:035b
 * thunk to: USER::ENUMPROPS
 */

/* WARNING: Control flow encountered bad instruction data */

void ENUMPROPS(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::CLIENTTOSCREEN @ 1010:035c ==== 
 * signature: undefined CLIENTTOSCREEN(void)
 * body: 1010:035c-1010:035f
 * thunk to: USER::CLIENTTOSCREEN
 */

/* WARNING: Control flow encountered bad instruction data */

void CLIENTTOSCREEN(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::SCREENTOCLIENT @ 1010:0360 ==== 
 * signature: undefined SCREENTOCLIENT(void)
 * body: 1010:0360-1010:0363
 * thunk to: USER::SCREENTOCLIENT
 */

/* WARNING: Control flow encountered bad instruction data */

void SCREENTOCLIENT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::WINDOWFROMPOINT @ 1010:0364 ==== 
 * signature: undefined WINDOWFROMPOINT(void)
 * body: 1010:0364-1010:0367
 * thunk to: USER::WINDOWFROMPOINT
 */

/* WARNING: Control flow encountered bad instruction data */

void WINDOWFROMPOINT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::ISICONIC @ 1010:0368 ==== 
 * signature: undefined ISICONIC(void)
 * body: 1010:0368-1010:036b
 * thunk to: USER::ISICONIC
 */

/* WARNING: Control flow encountered bad instruction data */

void ISICONIC(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::GETWINDOWRECT @ 1010:036c ==== 
 * signature: undefined GETWINDOWRECT(void)
 * body: 1010:036c-1010:036f
 * thunk to: USER::GETWINDOWRECT
 */

/* WARNING: Control flow encountered bad instruction data */

void GETWINDOWRECT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::GETCLIENTRECT @ 1010:0370 ==== 
 * signature: undefined GETCLIENTRECT(void)
 * body: 1010:0370-1010:0373
 * thunk to: USER::GETCLIENTRECT
 */

/* WARNING: Control flow encountered bad instruction data */

void GETCLIENTRECT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::ENABLEWINDOW @ 1010:0374 ==== 
 * signature: undefined ENABLEWINDOW(void)
 * body: 1010:0374-1010:0377
 * thunk to: USER::ENABLEWINDOW
 */

/* WARNING: Control flow encountered bad instruction data */

void ENABLEWINDOW(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::ISWINDOWENABLED @ 1010:0378 ==== 
 * signature: undefined ISWINDOWENABLED(void)
 * body: 1010:0378-1010:037b
 * thunk to: USER::ISWINDOWENABLED
 */

/* WARNING: Control flow encountered bad instruction data */

void ISWINDOWENABLED(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::GETWINDOWTEXT @ 1010:037c ==== 
 * signature: undefined GETWINDOWTEXT(void)
 * body: 1010:037c-1010:037f
 * thunk to: USER::GETWINDOWTEXT
 */

/* WARNING: Control flow encountered bad instruction data */

void GETWINDOWTEXT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::SETWINDOWTEXT @ 1010:0380 ==== 
 * signature: undefined SETWINDOWTEXT(void)
 * body: 1010:0380-1010:0383
 * thunk to: USER::SETWINDOWTEXT
 */

/* WARNING: Control flow encountered bad instruction data */

void SETWINDOWTEXT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::GETWINDOWTEXTLENGTH @ 1010:0384 ==== 
 * signature: undefined GETWINDOWTEXTLENGTH(void)
 * body: 1010:0384-1010:0387
 * thunk to: USER::GETWINDOWTEXTLENGTH
 */

/* WARNING: Control flow encountered bad instruction data */

void GETWINDOWTEXTLENGTH(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::BEGINPAINT @ 1010:0388 ==== 
 * signature: undefined BEGINPAINT(void)
 * body: 1010:0388-1010:038b
 * thunk to: USER::BEGINPAINT
 */

/* WARNING: Control flow encountered bad instruction data */

void BEGINPAINT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::ENDPAINT @ 1010:038c ==== 
 * signature: undefined ENDPAINT(void)
 * body: 1010:038c-1010:038f
 * thunk to: USER::ENDPAINT
 */

/* WARNING: Control flow encountered bad instruction data */

void ENDPAINT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::CREATEWINDOW @ 1010:0390 ==== 
 * signature: undefined CREATEWINDOW(void)
 * body: 1010:0390-1010:0393
 * thunk to: USER::CREATEWINDOW
 */

/* WARNING: Control flow encountered bad instruction data */

void CREATEWINDOW(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::SHOWWINDOW @ 1010:0394 ==== 
 * signature: undefined SHOWWINDOW(void)
 * body: 1010:0394-1010:0397
 * thunk to: USER::SHOWWINDOW
 */

/* WARNING: Control flow encountered bad instruction data */

void SHOWWINDOW(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::CLOSEWINDOW @ 1010:0398 ==== 
 * signature: undefined CLOSEWINDOW(void)
 * body: 1010:0398-1010:039b
 * thunk to: USER::CLOSEWINDOW
 */

/* WARNING: Control flow encountered bad instruction data */

void CLOSEWINDOW(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::OPENICON @ 1010:039c ==== 
 * signature: undefined OPENICON(void)
 * body: 1010:039c-1010:039f
 * thunk to: USER::OPENICON
 */

/* WARNING: Control flow encountered bad instruction data */

void OPENICON(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::BRINGWINDOWTOTOP @ 1010:03a0 ==== 
 * signature: undefined BRINGWINDOWTOTOP(void)
 * body: 1010:03a0-1010:03a3
 * thunk to: USER::BRINGWINDOWTOTOP
 */

/* WARNING: Control flow encountered bad instruction data */

void BRINGWINDOWTOTOP(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::GETPARENT @ 1010:03a4 ==== 
 * signature: undefined GETPARENT(void)
 * body: 1010:03a4-1010:03a7
 * thunk to: USER::GETPARENT
 */

/* WARNING: Control flow encountered bad instruction data */

void GETPARENT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::ISWINDOW @ 1010:03a8 ==== 
 * signature: undefined ISWINDOW(void)
 * body: 1010:03a8-1010:03ab
 * thunk to: USER::ISWINDOW
 */

/* WARNING: Control flow encountered bad instruction data */

void ISWINDOW(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::ISCHILD @ 1010:03ac ==== 
 * signature: undefined ISCHILD(void)
 * body: 1010:03ac-1010:03af
 * thunk to: USER::ISCHILD
 */

/* WARNING: Control flow encountered bad instruction data */

void ISCHILD(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::ISWINDOWVISIBLE @ 1010:03b0 ==== 
 * signature: undefined ISWINDOWVISIBLE(void)
 * body: 1010:03b0-1010:03b3
 * thunk to: USER::ISWINDOWVISIBLE
 */

/* WARNING: Control flow encountered bad instruction data */

void ISWINDOWVISIBLE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::FINDWINDOW @ 1010:03b4 ==== 
 * signature: undefined FINDWINDOW(void)
 * body: 1010:03b4-1010:03b7
 * thunk to: USER::FINDWINDOW
 */

/* WARNING: Control flow encountered bad instruction data */

void FINDWINDOW(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::ANYPOPUP @ 1010:03b8 ==== 
 * signature: undefined ANYPOPUP(void)
 * body: 1010:03b8-1010:03bb
 * thunk to: USER::ANYPOPUP
 */

/* WARNING: Control flow encountered bad instruction data */

void ANYPOPUP(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::DESTROYWINDOW @ 1010:03bc ==== 
 * signature: undefined DESTROYWINDOW(void)
 * body: 1010:03bc-1010:03bf
 * thunk to: USER::DESTROYWINDOW
 */

/* WARNING: Control flow encountered bad instruction data */

void DESTROYWINDOW(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::ENUMWINDOWS @ 1010:03c0 ==== 
 * signature: undefined ENUMWINDOWS(void)
 * body: 1010:03c0-1010:03c3
 * thunk to: USER::ENUMWINDOWS
 */

/* WARNING: Control flow encountered bad instruction data */

void ENUMWINDOWS(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::ENUMCHILDWINDOWS @ 1010:03c4 ==== 
 * signature: undefined ENUMCHILDWINDOWS(void)
 * body: 1010:03c4-1010:03c7
 * thunk to: USER::ENUMCHILDWINDOWS
 */

/* WARNING: Control flow encountered bad instruction data */

void ENUMCHILDWINDOWS(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::MOVEWINDOW @ 1010:03c8 ==== 
 * signature: undefined MOVEWINDOW(void)
 * body: 1010:03c8-1010:03cb
 * thunk to: USER::MOVEWINDOW
 */

/* WARNING: Control flow encountered bad instruction data */

void MOVEWINDOW(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::REGISTERCLASS @ 1010:03cc ==== 
 * signature: undefined REGISTERCLASS(void)
 * body: 1010:03cc-1010:03cf
 * thunk to: USER::REGISTERCLASS
 */

/* WARNING: Control flow encountered bad instruction data */

void REGISTERCLASS(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::GETCLASSNAME @ 1010:03d0 ==== 
 * signature: undefined GETCLASSNAME(void)
 * body: 1010:03d0-1010:03d3
 * thunk to: USER::GETCLASSNAME
 */

/* WARNING: Control flow encountered bad instruction data */

void GETCLASSNAME(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::SETACTIVEWINDOW @ 1010:03d4 ==== 
 * signature: undefined SETACTIVEWINDOW(void)
 * body: 1010:03d4-1010:03d7
 * thunk to: USER::SETACTIVEWINDOW
 */

/* WARNING: Control flow encountered bad instruction data */

void SETACTIVEWINDOW(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::GETACTIVEWINDOW @ 1010:03d8 ==== 
 * signature: undefined GETACTIVEWINDOW(void)
 * body: 1010:03d8-1010:03db
 * thunk to: USER::GETACTIVEWINDOW
 */

/* WARNING: Control flow encountered bad instruction data */

void GETACTIVEWINDOW(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::SCROLLWINDOW @ 1010:03dc ==== 
 * signature: undefined SCROLLWINDOW(void)
 * body: 1010:03dc-1010:03df
 * thunk to: USER::SCROLLWINDOW
 */

/* WARNING: Control flow encountered bad instruction data */

void SCROLLWINDOW(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::SETSCROLLPOS @ 1010:03e0 ==== 
 * signature: undefined SETSCROLLPOS(void)
 * body: 1010:03e0-1010:03e3
 * thunk to: USER::SETSCROLLPOS
 */

/* WARNING: Control flow encountered bad instruction data */

void SETSCROLLPOS(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::GETSCROLLPOS @ 1010:03e4 ==== 
 * signature: undefined GETSCROLLPOS(void)
 * body: 1010:03e4-1010:03e7
 * thunk to: USER::GETSCROLLPOS
 */

/* WARNING: Control flow encountered bad instruction data */

void GETSCROLLPOS(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::SETSCROLLRANGE @ 1010:03e8 ==== 
 * signature: undefined SETSCROLLRANGE(void)
 * body: 1010:03e8-1010:03eb
 * thunk to: USER::SETSCROLLRANGE
 */

/* WARNING: Control flow encountered bad instruction data */

void SETSCROLLRANGE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::GETSCROLLRANGE @ 1010:03ec ==== 
 * signature: undefined GETSCROLLRANGE(void)
 * body: 1010:03ec-1010:03ef
 * thunk to: USER::GETSCROLLRANGE
 */

/* WARNING: Control flow encountered bad instruction data */

void GETSCROLLRANGE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::GETDC @ 1010:03f0 ==== 
 * signature: undefined GETDC(void)
 * body: 1010:03f0-1010:03f3
 * thunk to: USER::GETDC
 */

/* WARNING: Control flow encountered bad instruction data */

void GETDC(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::GETWINDOWDC @ 1010:03f4 ==== 
 * signature: undefined GETWINDOWDC(void)
 * body: 1010:03f4-1010:03f7
 * thunk to: USER::GETWINDOWDC
 */

/* WARNING: Control flow encountered bad instruction data */

void GETWINDOWDC(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::RELEASEDC @ 1010:03f8 ==== 
 * signature: undefined RELEASEDC(void)
 * body: 1010:03f8-1010:03fb
 * thunk to: USER::RELEASEDC
 */

/* WARNING: Control flow encountered bad instruction data */

void RELEASEDC(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::SETCURSOR @ 1010:03fc ==== 
 * signature: undefined SETCURSOR(void)
 * body: 1010:03fc-1010:03ff
 * thunk to: USER::SETCURSOR
 */

/* WARNING: Control flow encountered bad instruction data */

void SETCURSOR(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::SETCURSORPOS @ 1010:0400 ==== 
 * signature: undefined SETCURSORPOS(void)
 * body: 1010:0400-1010:0403
 * thunk to: USER::SETCURSORPOS
 */

/* WARNING: Control flow encountered bad instruction data */

void SETCURSORPOS(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::SHOWCURSOR @ 1010:0404 ==== 
 * signature: undefined SHOWCURSOR(void)
 * body: 1010:0404-1010:0407
 * thunk to: USER::SHOWCURSOR
 */

/* WARNING: Control flow encountered bad instruction data */

void SHOWCURSOR(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::SETRECT @ 1010:0408 ==== 
 * signature: undefined SETRECT(void)
 * body: 1010:0408-1010:040b
 * thunk to: USER::SETRECT
 */

/* WARNING: Control flow encountered bad instruction data */

void SETRECT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::SETRECTEMPTY @ 1010:040c ==== 
 * signature: undefined SETRECTEMPTY(void)
 * body: 1010:040c-1010:040f
 * thunk to: USER::SETRECTEMPTY
 */

/* WARNING: Control flow encountered bad instruction data */

void SETRECTEMPTY(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::COPYRECT @ 1010:0410 ==== 
 * signature: undefined COPYRECT(void)
 * body: 1010:0410-1010:0413
 * thunk to: USER::COPYRECT
 */

/* WARNING: Control flow encountered bad instruction data */

void COPYRECT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::ISRECTEMPTY @ 1010:0414 ==== 
 * signature: undefined ISRECTEMPTY(void)
 * body: 1010:0414-1010:0417
 * thunk to: USER::ISRECTEMPTY
 */

/* WARNING: Control flow encountered bad instruction data */

void ISRECTEMPTY(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::PTINRECT @ 1010:0418 ==== 
 * signature: undefined PTINRECT(void)
 * body: 1010:0418-1010:041b
 * thunk to: USER::PTINRECT
 */

/* WARNING: Control flow encountered bad instruction data */

void PTINRECT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::OFFSETRECT @ 1010:041c ==== 
 * signature: undefined OFFSETRECT(void)
 * body: 1010:041c-1010:041f
 * thunk to: USER::OFFSETRECT
 */

/* WARNING: Control flow encountered bad instruction data */

void OFFSETRECT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::INFLATERECT @ 1010:0420 ==== 
 * signature: undefined INFLATERECT(void)
 * body: 1010:0420-1010:0423
 * thunk to: USER::INFLATERECT
 */

/* WARNING: Control flow encountered bad instruction data */

void INFLATERECT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::INTERSECTRECT @ 1010:0424 ==== 
 * signature: undefined INTERSECTRECT(void)
 * body: 1010:0424-1010:0427
 * thunk to: USER::INTERSECTRECT
 */

/* WARNING: Control flow encountered bad instruction data */

void INTERSECTRECT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::UNIONRECT @ 1010:0428 ==== 
 * signature: undefined UNIONRECT(void)
 * body: 1010:0428-1010:042b
 * thunk to: USER::UNIONRECT
 */

/* WARNING: Control flow encountered bad instruction data */

void UNIONRECT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::FILLRECT @ 1010:042c ==== 
 * signature: undefined FILLRECT(void)
 * body: 1010:042c-1010:042f
 * thunk to: USER::FILLRECT
 */

/* WARNING: Control flow encountered bad instruction data */

void FILLRECT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::INVERTRECT @ 1010:0430 ==== 
 * signature: undefined INVERTRECT(void)
 * body: 1010:0430-1010:0433
 * thunk to: USER::INVERTRECT
 */

/* WARNING: Control flow encountered bad instruction data */

void INVERTRECT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::FRAMERECT @ 1010:0434 ==== 
 * signature: undefined FRAMERECT(void)
 * body: 1010:0434-1010:0437
 * thunk to: USER::FRAMERECT
 */

/* WARNING: Control flow encountered bad instruction data */

void FRAMERECT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::DRAWICON @ 1010:0438 ==== 
 * signature: undefined DRAWICON(void)
 * body: 1010:0438-1010:043b
 * thunk to: USER::DRAWICON
 */

/* WARNING: Control flow encountered bad instruction data */

void DRAWICON(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::DRAWTEXT @ 1010:043c ==== 
 * signature: undefined DRAWTEXT(void)
 * body: 1010:043c-1010:043f
 * thunk to: USER::DRAWTEXT
 */

/* WARNING: Control flow encountered bad instruction data */

void DRAWTEXT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::DIALOGBOX @ 1010:0440 ==== 
 * signature: undefined DIALOGBOX(void)
 * body: 1010:0440-1010:0443
 * thunk to: USER::DIALOGBOX
 */

/* WARNING: Control flow encountered bad instruction data */

void DIALOGBOX(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::ENDDIALOG @ 1010:0444 ==== 
 * signature: undefined ENDDIALOG(void)
 * body: 1010:0444-1010:0447
 * thunk to: USER::ENDDIALOG
 */

/* WARNING: Control flow encountered bad instruction data */

void ENDDIALOG(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::CREATEDIALOG @ 1010:0448 ==== 
 * signature: undefined CREATEDIALOG(void)
 * body: 1010:0448-1010:044b
 * thunk to: USER::CREATEDIALOG
 */

/* WARNING: Control flow encountered bad instruction data */

void CREATEDIALOG(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::ISDIALOGMESSAGE @ 1010:044c ==== 
 * signature: undefined ISDIALOGMESSAGE(void)
 * body: 1010:044c-1010:044f
 * thunk to: USER::ISDIALOGMESSAGE
 */

/* WARNING: Control flow encountered bad instruction data */

void ISDIALOGMESSAGE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::GETDLGITEM @ 1010:0450 ==== 
 * signature: undefined GETDLGITEM(void)
 * body: 1010:0450-1010:0453
 * thunk to: USER::GETDLGITEM
 */

/* WARNING: Control flow encountered bad instruction data */

void GETDLGITEM(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::SETDLGITEMTEXT @ 1010:0454 ==== 
 * signature: undefined SETDLGITEMTEXT(void)
 * body: 1010:0454-1010:0457
 * thunk to: USER::SETDLGITEMTEXT
 */

/* WARNING: Control flow encountered bad instruction data */

void SETDLGITEMTEXT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::GETDLGITEMTEXT @ 1010:0458 ==== 
 * signature: undefined GETDLGITEMTEXT(void)
 * body: 1010:0458-1010:045b
 * thunk to: USER::GETDLGITEMTEXT
 */

/* WARNING: Control flow encountered bad instruction data */

void GETDLGITEMTEXT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::SETDLGITEMINT @ 1010:045c ==== 
 * signature: undefined SETDLGITEMINT(void)
 * body: 1010:045c-1010:045f
 * thunk to: USER::SETDLGITEMINT
 */

/* WARNING: Control flow encountered bad instruction data */

void SETDLGITEMINT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::GETDLGITEMINT @ 1010:0460 ==== 
 * signature: undefined GETDLGITEMINT(void)
 * body: 1010:0460-1010:0463
 * thunk to: USER::GETDLGITEMINT
 */

/* WARNING: Control flow encountered bad instruction data */

void GETDLGITEMINT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::CHECKRADIOBUTTON @ 1010:0464 ==== 
 * signature: undefined CHECKRADIOBUTTON(void)
 * body: 1010:0464-1010:0467
 * thunk to: USER::CHECKRADIOBUTTON
 */

/* WARNING: Control flow encountered bad instruction data */

void CHECKRADIOBUTTON(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::CHECKDLGBUTTON @ 1010:0468 ==== 
 * signature: undefined CHECKDLGBUTTON(void)
 * body: 1010:0468-1010:046b
 * thunk to: USER::CHECKDLGBUTTON
 */

/* WARNING: Control flow encountered bad instruction data */

void CHECKDLGBUTTON(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::ISDLGBUTTONCHECKED @ 1010:046c ==== 
 * signature: undefined ISDLGBUTTONCHECKED(void)
 * body: 1010:046c-1010:046f
 * thunk to: USER::ISDLGBUTTONCHECKED
 */

/* WARNING: Control flow encountered bad instruction data */

void ISDLGBUTTONCHECKED(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::DLGDIRSELECT @ 1010:0470 ==== 
 * signature: undefined DLGDIRSELECT(void)
 * body: 1010:0470-1010:0473
 * thunk to: USER::DLGDIRSELECT
 */

/* WARNING: Control flow encountered bad instruction data */

void DLGDIRSELECT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::DLGDIRLIST @ 1010:0474 ==== 
 * signature: undefined DLGDIRLIST(void)
 * body: 1010:0474-1010:0477
 * thunk to: USER::DLGDIRLIST
 */

/* WARNING: Control flow encountered bad instruction data */

void DLGDIRLIST(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::SENDDLGITEMMESSAGE @ 1010:0478 ==== 
 * signature: undefined SENDDLGITEMMESSAGE(void)
 * body: 1010:0478-1010:047b
 * thunk to: USER::SENDDLGITEMMESSAGE
 */

/* WARNING: Control flow encountered bad instruction data */

void SENDDLGITEMMESSAGE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::ADJUSTWINDOWRECT @ 1010:047c ==== 
 * signature: undefined ADJUSTWINDOWRECT(void)
 * body: 1010:047c-1010:047f
 * thunk to: USER::ADJUSTWINDOWRECT
 */

/* WARNING: Control flow encountered bad instruction data */

void ADJUSTWINDOWRECT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::MAPDIALOGRECT @ 1010:0480 ==== 
 * signature: undefined MAPDIALOGRECT(void)
 * body: 1010:0480-1010:0483
 * thunk to: USER::MAPDIALOGRECT
 */

/* WARNING: Control flow encountered bad instruction data */

void MAPDIALOGRECT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::MESSAGEBEEP @ 1010:0484 ==== 
 * signature: undefined MESSAGEBEEP(void)
 * body: 1010:0484-1010:0487
 * thunk to: USER::MESSAGEBEEP
 */

/* WARNING: Control flow encountered bad instruction data */

void MESSAGEBEEP(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::FLASHWINDOW @ 1010:0488 ==== 
 * signature: undefined FLASHWINDOW(void)
 * body: 1010:0488-1010:048b
 * thunk to: USER::FLASHWINDOW
 */

/* WARNING: Control flow encountered bad instruction data */

void FLASHWINDOW(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::GETKEYSTATE @ 1010:048c ==== 
 * signature: undefined GETKEYSTATE(void)
 * body: 1010:048c-1010:048f
 * thunk to: USER::GETKEYSTATE
 */

/* WARNING: Control flow encountered bad instruction data */

void GETKEYSTATE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::DEFWINDOWPROC @ 1010:0490 ==== 
 * signature: undefined DEFWINDOWPROC(void)
 * body: 1010:0490-1010:0493
 * thunk to: USER::DEFWINDOWPROC
 */

/* WARNING: Control flow encountered bad instruction data */

void DEFWINDOWPROC(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::GETMESSAGE @ 1010:0494 ==== 
 * signature: undefined GETMESSAGE(void)
 * body: 1010:0494-1010:0497
 * thunk to: USER::GETMESSAGE
 */

/* WARNING: Control flow encountered bad instruction data */

void GETMESSAGE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::PEEKMESSAGE @ 1010:0498 ==== 
 * signature: undefined PEEKMESSAGE(void)
 * body: 1010:0498-1010:049b
 * thunk to: USER::PEEKMESSAGE
 */

/* WARNING: Control flow encountered bad instruction data */

void PEEKMESSAGE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::POSTMESSAGE @ 1010:049c ==== 
 * signature: undefined POSTMESSAGE(void)
 * body: 1010:049c-1010:049f
 * thunk to: USER::POSTMESSAGE
 */

/* WARNING: Control flow encountered bad instruction data */

void POSTMESSAGE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::SENDMESSAGE @ 1010:04a0 ==== 
 * signature: undefined SENDMESSAGE(void)
 * body: 1010:04a0-1010:04a3
 * thunk to: USER::SENDMESSAGE
 */

/* WARNING: Control flow encountered bad instruction data */

void SENDMESSAGE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::WAITMESSAGE @ 1010:04a4 ==== 
 * signature: undefined WAITMESSAGE(void)
 * body: 1010:04a4-1010:04a7
 * thunk to: USER::WAITMESSAGE
 */

/* WARNING: Control flow encountered bad instruction data */

void WAITMESSAGE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::TRANSLATEMESSAGE @ 1010:04a8 ==== 
 * signature: undefined TRANSLATEMESSAGE(void)
 * body: 1010:04a8-1010:04ab
 * thunk to: USER::TRANSLATEMESSAGE
 */

/* WARNING: Control flow encountered bad instruction data */

void TRANSLATEMESSAGE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::DISPATCHMESSAGE @ 1010:04ac ==== 
 * signature: undefined DISPATCHMESSAGE(void)
 * body: 1010:04ac-1010:04af
 * thunk to: USER::DISPATCHMESSAGE
 */

/* WARNING: Control flow encountered bad instruction data */

void DISPATCHMESSAGE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::REPLYMESSAGE @ 1010:04b0 ==== 
 * signature: undefined REPLYMESSAGE(void)
 * body: 1010:04b0-1010:04b3
 * thunk to: USER::REPLYMESSAGE
 */

/* WARNING: Control flow encountered bad instruction data */

void REPLYMESSAGE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::POSTAPPMESSAGE @ 1010:04b4 ==== 
 * signature: undefined POSTAPPMESSAGE(void)
 * body: 1010:04b4-1010:04b7
 * thunk to: USER::POSTAPPMESSAGE
 */

/* WARNING: Control flow encountered bad instruction data */

void POSTAPPMESSAGE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::REGISTERWINDOWMESSAGE @ 1010:04b8 ==== 
 * signature: undefined REGISTERWINDOWMESSAGE(void)
 * body: 1010:04b8-1010:04bb
 * thunk to: USER::REGISTERWINDOWMESSAGE
 */

/* WARNING: Control flow encountered bad instruction data */

void REGISTERWINDOWMESSAGE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::GETMESSAGEPOS @ 1010:04bc ==== 
 * signature: undefined GETMESSAGEPOS(void)
 * body: 1010:04bc-1010:04bf
 * thunk to: USER::GETMESSAGEPOS
 */

/* WARNING: Control flow encountered bad instruction data */

void GETMESSAGEPOS(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::GETMESSAGETIME @ 1010:04c0 ==== 
 * signature: undefined GETMESSAGETIME(void)
 * body: 1010:04c0-1010:04c3
 * thunk to: USER::GETMESSAGETIME
 */

/* WARNING: Control flow encountered bad instruction data */

void GETMESSAGETIME(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::SETWINDOWSHOOK @ 1010:04c4 ==== 
 * signature: undefined SETWINDOWSHOOK(void)
 * body: 1010:04c4-1010:04c7
 * thunk to: USER::SETWINDOWSHOOK
 */

/* WARNING: Control flow encountered bad instruction data */

void SETWINDOWSHOOK(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::CALLWINDOWPROC @ 1010:04c8 ==== 
 * signature: undefined CALLWINDOWPROC(void)
 * body: 1010:04c8-1010:04cb
 * thunk to: USER::CALLWINDOWPROC
 */

/* WARNING: Control flow encountered bad instruction data */

void CALLWINDOWPROC(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::CALLMSGFILTER @ 1010:04cc ==== 
 * signature: undefined CALLMSGFILTER(void)
 * body: 1010:04cc-1010:04cf
 * thunk to: USER::CALLMSGFILTER
 */

/* WARNING: Control flow encountered bad instruction data */

void CALLMSGFILTER(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::UPDATEWINDOW @ 1010:04d0 ==== 
 * signature: undefined UPDATEWINDOW(void)
 * body: 1010:04d0-1010:04d3
 * thunk to: USER::UPDATEWINDOW
 */

/* WARNING: Control flow encountered bad instruction data */

void UPDATEWINDOW(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::INVALIDATERECT @ 1010:04d4 ==== 
 * signature: undefined INVALIDATERECT(void)
 * body: 1010:04d4-1010:04d7
 * thunk to: USER::INVALIDATERECT
 */

/* WARNING: Control flow encountered bad instruction data */

void INVALIDATERECT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::INVALIDATERGN @ 1010:04d8 ==== 
 * signature: undefined INVALIDATERGN(void)
 * body: 1010:04d8-1010:04db
 * thunk to: USER::INVALIDATERGN
 */

/* WARNING: Control flow encountered bad instruction data */

void INVALIDATERGN(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::VALIDATERECT @ 1010:04dc ==== 
 * signature: undefined VALIDATERECT(void)
 * body: 1010:04dc-1010:04df
 * thunk to: USER::VALIDATERECT
 */

/* WARNING: Control flow encountered bad instruction data */

void VALIDATERECT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::VALIDATERGN @ 1010:04e0 ==== 
 * signature: undefined VALIDATERGN(void)
 * body: 1010:04e0-1010:04e3
 * thunk to: USER::VALIDATERGN
 */

/* WARNING: Control flow encountered bad instruction data */

void VALIDATERGN(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::GETCLASSWORD @ 1010:04e4 ==== 
 * signature: undefined GETCLASSWORD(void)
 * body: 1010:04e4-1010:04e7
 * thunk to: USER::GETCLASSWORD
 */

/* WARNING: Control flow encountered bad instruction data */

void GETCLASSWORD(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::SETCLASSWORD @ 1010:04e8 ==== 
 * signature: undefined SETCLASSWORD(void)
 * body: 1010:04e8-1010:04eb
 * thunk to: USER::SETCLASSWORD
 */

/* WARNING: Control flow encountered bad instruction data */

void SETCLASSWORD(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::GETCLASSLONG @ 1010:04ec ==== 
 * signature: undefined GETCLASSLONG(void)
 * body: 1010:04ec-1010:04ef
 * thunk to: USER::GETCLASSLONG
 */

/* WARNING: Control flow encountered bad instruction data */

void GETCLASSLONG(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::SETCLASSLONG @ 1010:04f0 ==== 
 * signature: undefined SETCLASSLONG(void)
 * body: 1010:04f0-1010:04f3
 * thunk to: USER::SETCLASSLONG
 */

/* WARNING: Control flow encountered bad instruction data */

void SETCLASSLONG(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::GETWINDOWWORD @ 1010:04f4 ==== 
 * signature: undefined GETWINDOWWORD(void)
 * body: 1010:04f4-1010:04f7
 * thunk to: USER::GETWINDOWWORD
 */

/* WARNING: Control flow encountered bad instruction data */

void GETWINDOWWORD(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::SETWINDOWWORD @ 1010:04f8 ==== 
 * signature: undefined SETWINDOWWORD(void)
 * body: 1010:04f8-1010:04fb
 * thunk to: USER::SETWINDOWWORD
 */

/* WARNING: Control flow encountered bad instruction data */

void SETWINDOWWORD(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::GETWINDOWLONG @ 1010:04fc ==== 
 * signature: undefined GETWINDOWLONG(void)
 * body: 1010:04fc-1010:04ff
 * thunk to: USER::GETWINDOWLONG
 */

/* WARNING: Control flow encountered bad instruction data */

void GETWINDOWLONG(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::SETWINDOWLONG @ 1010:0500 ==== 
 * signature: undefined SETWINDOWLONG(void)
 * body: 1010:0500-1010:0503
 * thunk to: USER::SETWINDOWLONG
 */

/* WARNING: Control flow encountered bad instruction data */

void SETWINDOWLONG(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::OPENCLIPBOARD @ 1010:0504 ==== 
 * signature: undefined OPENCLIPBOARD(void)
 * body: 1010:0504-1010:0507
 * thunk to: USER::OPENCLIPBOARD
 */

/* WARNING: Control flow encountered bad instruction data */

void OPENCLIPBOARD(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::CLOSECLIPBOARD @ 1010:0508 ==== 
 * signature: undefined CLOSECLIPBOARD(void)
 * body: 1010:0508-1010:050b
 * thunk to: USER::CLOSECLIPBOARD
 */

/* WARNING: Control flow encountered bad instruction data */

void CLOSECLIPBOARD(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::EMPTYCLIPBOARD @ 1010:050c ==== 
 * signature: undefined EMPTYCLIPBOARD(void)
 * body: 1010:050c-1010:050f
 * thunk to: USER::EMPTYCLIPBOARD
 */

/* WARNING: Control flow encountered bad instruction data */

void EMPTYCLIPBOARD(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::GETCLIPBOARDOWNER @ 1010:0510 ==== 
 * signature: undefined GETCLIPBOARDOWNER(void)
 * body: 1010:0510-1010:0513
 * thunk to: USER::GETCLIPBOARDOWNER
 */

/* WARNING: Control flow encountered bad instruction data */

void GETCLIPBOARDOWNER(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::SETCLIPBOARDDATA @ 1010:0514 ==== 
 * signature: undefined SETCLIPBOARDDATA(void)
 * body: 1010:0514-1010:0517
 * thunk to: USER::SETCLIPBOARDDATA
 */

/* WARNING: Control flow encountered bad instruction data */

void SETCLIPBOARDDATA(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::GETCLIPBOARDDATA @ 1010:0518 ==== 
 * signature: undefined GETCLIPBOARDDATA(void)
 * body: 1010:0518-1010:051b
 * thunk to: USER::GETCLIPBOARDDATA
 */

/* WARNING: Control flow encountered bad instruction data */

void GETCLIPBOARDDATA(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::COUNTCLIPBOARDFORMATS @ 1010:051c ==== 
 * signature: undefined COUNTCLIPBOARDFORMATS(void)
 * body: 1010:051c-1010:051f
 * thunk to: USER::COUNTCLIPBOARDFORMATS
 */

/* WARNING: Control flow encountered bad instruction data */

void COUNTCLIPBOARDFORMATS(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::ENUMCLIPBOARDFORMATS @ 1010:0520 ==== 
 * signature: undefined ENUMCLIPBOARDFORMATS(void)
 * body: 1010:0520-1010:0523
 * thunk to: USER::ENUMCLIPBOARDFORMATS
 */

/* WARNING: Control flow encountered bad instruction data */

void ENUMCLIPBOARDFORMATS(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::REGISTERCLIPBOARDFORMAT @ 1010:0524 ==== 
 * signature: undefined REGISTERCLIPBOARDFORMAT(void)
 * body: 1010:0524-1010:0527
 * thunk to: USER::REGISTERCLIPBOARDFORMAT
 */

/* WARNING: Control flow encountered bad instruction data */

void REGISTERCLIPBOARDFORMAT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::GETCLIPBOARDFORMATNAME @ 1010:0528 ==== 
 * signature: undefined GETCLIPBOARDFORMATNAME(void)
 * body: 1010:0528-1010:052b
 * thunk to: USER::GETCLIPBOARDFORMATNAME
 */

/* WARNING: Control flow encountered bad instruction data */

void GETCLIPBOARDFORMATNAME(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::SETCLIPBOARDVIEWER @ 1010:052c ==== 
 * signature: undefined SETCLIPBOARDVIEWER(void)
 * body: 1010:052c-1010:052f
 * thunk to: USER::SETCLIPBOARDVIEWER
 */

/* WARNING: Control flow encountered bad instruction data */

void SETCLIPBOARDVIEWER(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::GETCLIPBOARDVIEWER @ 1010:0530 ==== 
 * signature: undefined GETCLIPBOARDVIEWER(void)
 * body: 1010:0530-1010:0533
 * thunk to: USER::GETCLIPBOARDVIEWER
 */

/* WARNING: Control flow encountered bad instruction data */

void GETCLIPBOARDVIEWER(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::CHANGECLIPBOARDCHAIN @ 1010:0534 ==== 
 * signature: undefined CHANGECLIPBOARDCHAIN(void)
 * body: 1010:0534-1010:0537
 * thunk to: USER::CHANGECLIPBOARDCHAIN
 */

/* WARNING: Control flow encountered bad instruction data */

void CHANGECLIPBOARDCHAIN(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::LOADMENU @ 1010:0538 ==== 
 * signature: undefined LOADMENU(void)
 * body: 1010:0538-1010:053b
 * thunk to: USER::LOADMENU
 */

/* WARNING: Control flow encountered bad instruction data */

void LOADMENU(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::CREATEMENU @ 1010:053c ==== 
 * signature: undefined CREATEMENU(void)
 * body: 1010:053c-1010:053f
 * thunk to: USER::CREATEMENU
 */

/* WARNING: Control flow encountered bad instruction data */

void CREATEMENU(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::DESTROYMENU @ 1010:0540 ==== 
 * signature: undefined DESTROYMENU(void)
 * body: 1010:0540-1010:0543
 * thunk to: USER::DESTROYMENU
 */

/* WARNING: Control flow encountered bad instruction data */

void DESTROYMENU(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::CHANGEMENU @ 1010:0544 ==== 
 * signature: undefined CHANGEMENU(void)
 * body: 1010:0544-1010:0547
 * thunk to: USER::CHANGEMENU
 */

/* WARNING: Control flow encountered bad instruction data */

void CHANGEMENU(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::CHECKMENUITEM @ 1010:0548 ==== 
 * signature: undefined CHECKMENUITEM(void)
 * body: 1010:0548-1010:054b
 * thunk to: USER::CHECKMENUITEM
 */

/* WARNING: Control flow encountered bad instruction data */

void CHECKMENUITEM(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::ENABLEMENUITEM @ 1010:054c ==== 
 * signature: undefined ENABLEMENUITEM(void)
 * body: 1010:054c-1010:054f
 * thunk to: USER::ENABLEMENUITEM
 */

/* WARNING: Control flow encountered bad instruction data */

void ENABLEMENUITEM(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::GETSYSTEMMENU @ 1010:0550 ==== 
 * signature: undefined GETSYSTEMMENU(void)
 * body: 1010:0550-1010:0553
 * thunk to: USER::GETSYSTEMMENU
 */

/* WARNING: Control flow encountered bad instruction data */

void GETSYSTEMMENU(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::GETMENU @ 1010:0554 ==== 
 * signature: undefined GETMENU(void)
 * body: 1010:0554-1010:0557
 * thunk to: USER::GETMENU
 */

/* WARNING: Control flow encountered bad instruction data */

void GETMENU(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::SETMENU @ 1010:0558 ==== 
 * signature: undefined SETMENU(void)
 * body: 1010:0558-1010:055b
 * thunk to: USER::SETMENU
 */

/* WARNING: Control flow encountered bad instruction data */

void SETMENU(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::GETSUBMENU @ 1010:055c ==== 
 * signature: undefined GETSUBMENU(void)
 * body: 1010:055c-1010:055f
 * thunk to: USER::GETSUBMENU
 */

/* WARNING: Control flow encountered bad instruction data */

void GETSUBMENU(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::DRAWMENUBAR @ 1010:0560 ==== 
 * signature: undefined DRAWMENUBAR(void)
 * body: 1010:0560-1010:0563
 * thunk to: USER::DRAWMENUBAR
 */

/* WARNING: Control flow encountered bad instruction data */

void DRAWMENUBAR(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::GETMENUSTRING @ 1010:0564 ==== 
 * signature: undefined GETMENUSTRING(void)
 * body: 1010:0564-1010:0567
 * thunk to: USER::GETMENUSTRING
 */

/* WARNING: Control flow encountered bad instruction data */

void GETMENUSTRING(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::HILITEMENUITEM @ 1010:0568 ==== 
 * signature: undefined HILITEMENUITEM(void)
 * body: 1010:0568-1010:056b
 * thunk to: USER::HILITEMENUITEM
 */

/* WARNING: Control flow encountered bad instruction data */

void HILITEMENUITEM(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::CREATECARET @ 1010:056c ==== 
 * signature: undefined CREATECARET(void)
 * body: 1010:056c-1010:056f
 * thunk to: USER::CREATECARET
 */

/* WARNING: Control flow encountered bad instruction data */

void CREATECARET(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::DESTROYCARET @ 1010:0570 ==== 
 * signature: undefined DESTROYCARET(void)
 * body: 1010:0570-1010:0573
 * thunk to: USER::DESTROYCARET
 */

/* WARNING: Control flow encountered bad instruction data */

void DESTROYCARET(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::SETCARETPOS @ 1010:0574 ==== 
 * signature: undefined SETCARETPOS(void)
 * body: 1010:0574-1010:0577
 * thunk to: USER::SETCARETPOS
 */

/* WARNING: Control flow encountered bad instruction data */

void SETCARETPOS(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::HIDECARET @ 1010:0578 ==== 
 * signature: undefined HIDECARET(void)
 * body: 1010:0578-1010:057b
 * thunk to: USER::HIDECARET
 */

/* WARNING: Control flow encountered bad instruction data */

void HIDECARET(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::SHOWCARET @ 1010:057c ==== 
 * signature: undefined SHOWCARET(void)
 * body: 1010:057c-1010:057f
 * thunk to: USER::SHOWCARET
 */

/* WARNING: Control flow encountered bad instruction data */

void SHOWCARET(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::SETCARETBLINKTIME @ 1010:0580 ==== 
 * signature: undefined SETCARETBLINKTIME(void)
 * body: 1010:0580-1010:0583
 * thunk to: USER::SETCARETBLINKTIME
 */

/* WARNING: Control flow encountered bad instruction data */

void SETCARETBLINKTIME(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::GETCARETBLINKTIME @ 1010:0584 ==== 
 * signature: undefined GETCARETBLINKTIME(void)
 * body: 1010:0584-1010:0587
 * thunk to: USER::GETCARETBLINKTIME
 */

/* WARNING: Control flow encountered bad instruction data */

void GETCARETBLINKTIME(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::ARRANGEICONICWINDOWS @ 1010:0588 ==== 
 * signature: undefined ARRANGEICONICWINDOWS(void)
 * body: 1010:0588-1010:058b
 * thunk to: USER::ARRANGEICONICWINDOWS
 */

/* WARNING: Control flow encountered bad instruction data */

void ARRANGEICONICWINDOWS(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::WINHELP @ 1010:058c ==== 
 * signature: undefined WINHELP(void)
 * body: 1010:058c-1010:058f
 * thunk to: USER::WINHELP
 */

/* WARNING: Control flow encountered bad instruction data */

void WINHELP(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::LOADCURSOR @ 1010:0590 ==== 
 * signature: undefined LOADCURSOR(void)
 * body: 1010:0590-1010:0593
 * thunk to: USER::LOADCURSOR
 */

/* WARNING: Control flow encountered bad instruction data */

void LOADCURSOR(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::LOADICON @ 1010:0594 ==== 
 * signature: undefined LOADICON(void)
 * body: 1010:0594-1010:0597
 * thunk to: USER::LOADICON
 */

/* WARNING: Control flow encountered bad instruction data */

void LOADICON(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::LOADBITMAP @ 1010:0598 ==== 
 * signature: undefined LOADBITMAP(void)
 * body: 1010:0598-1010:059b
 * thunk to: USER::LOADBITMAP
 */

/* WARNING: Control flow encountered bad instruction data */

void LOADBITMAP(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::LOADSTRING @ 1010:059c ==== 
 * signature: undefined LOADSTRING(void)
 * body: 1010:059c-1010:059f
 * thunk to: USER::LOADSTRING
 */

/* WARNING: Control flow encountered bad instruction data */

void LOADSTRING(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::LOADACCELERATORS @ 1010:05a0 ==== 
 * signature: undefined LOADACCELERATORS(void)
 * body: 1010:05a0-1010:05a3
 * thunk to: USER::LOADACCELERATORS
 */

/* WARNING: Control flow encountered bad instruction data */

void LOADACCELERATORS(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::TRANSLATEACCELERATOR @ 1010:05a4 ==== 
 * signature: undefined TRANSLATEACCELERATOR(void)
 * body: 1010:05a4-1010:05a7
 * thunk to: USER::TRANSLATEACCELERATOR
 */

/* WARNING: Control flow encountered bad instruction data */

void TRANSLATEACCELERATOR(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::GETSYSTEMMETRICS @ 1010:05a8 ==== 
 * signature: undefined GETSYSTEMMETRICS(void)
 * body: 1010:05a8-1010:05ab
 * thunk to: USER::GETSYSTEMMETRICS
 */

/* WARNING: Control flow encountered bad instruction data */

void GETSYSTEMMETRICS(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::GETSYSCOLOR @ 1010:05ac ==== 
 * signature: undefined GETSYSCOLOR(void)
 * body: 1010:05ac-1010:05af
 * thunk to: USER::GETSYSCOLOR
 */

/* WARNING: Control flow encountered bad instruction data */

void GETSYSCOLOR(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::SETSYSCOLORS @ 1010:05b0 ==== 
 * signature: undefined SETSYSCOLORS(void)
 * body: 1010:05b0-1010:05b3
 * thunk to: USER::SETSYSCOLORS
 */

/* WARNING: Control flow encountered bad instruction data */

void SETSYSCOLORS(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::GETCARETPOS @ 1010:05b4 ==== 
 * signature: undefined GETCARETPOS(void)
 * body: 1010:05b4-1010:05b7
 * thunk to: USER::GETCARETPOS
 */

/* WARNING: Control flow encountered bad instruction data */

void GETCARETPOS(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::QUERYSENDMESSAGE @ 1010:05b8 ==== 
 * signature: undefined QUERYSENDMESSAGE(void)
 * body: 1010:05b8-1010:05bb
 * thunk to: USER::QUERYSENDMESSAGE
 */

/* WARNING: Control flow encountered bad instruction data */

void QUERYSENDMESSAGE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::GRAYSTRING @ 1010:05bc ==== 
 * signature: undefined GRAYSTRING(void)
 * body: 1010:05bc-1010:05bf
 * thunk to: USER::GRAYSTRING
 */

/* WARNING: Control flow encountered bad instruction data */

void GRAYSTRING(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::SWAPMOUSEBUTTON @ 1010:05c0 ==== 
 * signature: undefined SWAPMOUSEBUTTON(void)
 * body: 1010:05c0-1010:05c3
 * thunk to: USER::SWAPMOUSEBUTTON
 */

/* WARNING: Control flow encountered bad instruction data */

void SWAPMOUSEBUTTON(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::SETSYSMODALWINDOW @ 1010:05c4 ==== 
 * signature: undefined SETSYSMODALWINDOW(void)
 * body: 1010:05c4-1010:05c7
 * thunk to: USER::SETSYSMODALWINDOW
 */

/* WARNING: Control flow encountered bad instruction data */

void SETSYSMODALWINDOW(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::GETSYSMODALWINDOW @ 1010:05c8 ==== 
 * signature: undefined GETSYSMODALWINDOW(void)
 * body: 1010:05c8-1010:05cb
 * thunk to: USER::GETSYSMODALWINDOW
 */

/* WARNING: Control flow encountered bad instruction data */

void GETSYSMODALWINDOW(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::GETUPDATERECT @ 1010:05cc ==== 
 * signature: undefined GETUPDATERECT(void)
 * body: 1010:05cc-1010:05cf
 * thunk to: USER::GETUPDATERECT
 */

/* WARNING: Control flow encountered bad instruction data */

void GETUPDATERECT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::CHILDWINDOWFROMPOINT @ 1010:05d0 ==== 
 * signature: undefined CHILDWINDOWFROMPOINT(void)
 * body: 1010:05d0-1010:05d3
 * thunk to: USER::CHILDWINDOWFROMPOINT
 */

/* WARNING: Control flow encountered bad instruction data */

void CHILDWINDOWFROMPOINT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::INSENDMESSAGE @ 1010:05d4 ==== 
 * signature: undefined INSENDMESSAGE(void)
 * body: 1010:05d4-1010:05d7
 * thunk to: USER::INSENDMESSAGE
 */

/* WARNING: Control flow encountered bad instruction data */

void INSENDMESSAGE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::ISCLIPBOARDFORMATAVAILABLE @ 1010:05d8 ==== 
 * signature: undefined ISCLIPBOARDFORMATAVAILABLE(void)
 * body: 1010:05d8-1010:05db
 * thunk to: USER::ISCLIPBOARDFORMATAVAILABLE
 */

/* WARNING: Control flow encountered bad instruction data */

void ISCLIPBOARDFORMATAVAILABLE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::DLGDIRSELECTCOMBOBOX @ 1010:05dc ==== 
 * signature: undefined DLGDIRSELECTCOMBOBOX(void)
 * body: 1010:05dc-1010:05df
 * thunk to: USER::DLGDIRSELECTCOMBOBOX
 */

/* WARNING: Control flow encountered bad instruction data */

void DLGDIRSELECTCOMBOBOX(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::DLGDIRLISTCOMBOBOX @ 1010:05e0 ==== 
 * signature: undefined DLGDIRLISTCOMBOBOX(void)
 * body: 1010:05e0-1010:05e3
 * thunk to: USER::DLGDIRLISTCOMBOBOX
 */

/* WARNING: Control flow encountered bad instruction data */

void DLGDIRLISTCOMBOBOX(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::TABBEDTEXTOUT @ 1010:05e4 ==== 
 * signature: undefined TABBEDTEXTOUT(void)
 * body: 1010:05e4-1010:05e7
 * thunk to: USER::TABBEDTEXTOUT
 */

/* WARNING: Control flow encountered bad instruction data */

void TABBEDTEXTOUT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::GETTABBEDTEXTEXTENT @ 1010:05e8 ==== 
 * signature: undefined GETTABBEDTEXTEXTENT(void)
 * body: 1010:05e8-1010:05eb
 * thunk to: USER::GETTABBEDTEXTEXTENT
 */

/* WARNING: Control flow encountered bad instruction data */

void GETTABBEDTEXTEXTENT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::OPENCOMM @ 1010:05ec ==== 
 * signature: undefined OPENCOMM(void)
 * body: 1010:05ec-1010:05ef
 * thunk to: USER::OPENCOMM
 */

/* WARNING: Control flow encountered bad instruction data */

void OPENCOMM(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::SETCOMMSTATE @ 1010:05f0 ==== 
 * signature: undefined SETCOMMSTATE(void)
 * body: 1010:05f0-1010:05f3
 * thunk to: USER::SETCOMMSTATE
 */

/* WARNING: Control flow encountered bad instruction data */

void SETCOMMSTATE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::GETCOMMSTATE @ 1010:05f4 ==== 
 * signature: undefined GETCOMMSTATE(void)
 * body: 1010:05f4-1010:05f7
 * thunk to: USER::GETCOMMSTATE
 */

/* WARNING: Control flow encountered bad instruction data */

void GETCOMMSTATE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::GETCOMMERROR @ 1010:05f8 ==== 
 * signature: undefined GETCOMMERROR(void)
 * body: 1010:05f8-1010:05fb
 * thunk to: USER::GETCOMMERROR
 */

/* WARNING: Control flow encountered bad instruction data */

void GETCOMMERROR(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::READCOMM @ 1010:05fc ==== 
 * signature: undefined READCOMM(void)
 * body: 1010:05fc-1010:05ff
 * thunk to: USER::READCOMM
 */

/* WARNING: Control flow encountered bad instruction data */

void READCOMM(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::WRITECOMM @ 1010:0600 ==== 
 * signature: undefined WRITECOMM(void)
 * body: 1010:0600-1010:0603
 * thunk to: USER::WRITECOMM
 */

/* WARNING: Control flow encountered bad instruction data */

void WRITECOMM(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::TRANSMITCOMMCHAR @ 1010:0604 ==== 
 * signature: undefined TRANSMITCOMMCHAR(void)
 * body: 1010:0604-1010:0607
 * thunk to: USER::TRANSMITCOMMCHAR
 */

/* WARNING: Control flow encountered bad instruction data */

void TRANSMITCOMMCHAR(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::CLOSECOMM @ 1010:0608 ==== 
 * signature: undefined CLOSECOMM(void)
 * body: 1010:0608-1010:060b
 * thunk to: USER::CLOSECOMM
 */

/* WARNING: Control flow encountered bad instruction data */

void CLOSECOMM(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::SETCOMMEVENTMASK @ 1010:060c ==== 
 * signature: undefined SETCOMMEVENTMASK(void)
 * body: 1010:060c-1010:060f
 * thunk to: USER::SETCOMMEVENTMASK
 */

/* WARNING: Control flow encountered bad instruction data */

void SETCOMMEVENTMASK(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::GETCOMMEVENTMASK @ 1010:0610 ==== 
 * signature: undefined GETCOMMEVENTMASK(void)
 * body: 1010:0610-1010:0613
 * thunk to: USER::GETCOMMEVENTMASK
 */

/* WARNING: Control flow encountered bad instruction data */

void GETCOMMEVENTMASK(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::SETCOMMBREAK @ 1010:0614 ==== 
 * signature: undefined SETCOMMBREAK(void)
 * body: 1010:0614-1010:0617
 * thunk to: USER::SETCOMMBREAK
 */

/* WARNING: Control flow encountered bad instruction data */

void SETCOMMBREAK(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::CLEARCOMMBREAK @ 1010:0618 ==== 
 * signature: undefined CLEARCOMMBREAK(void)
 * body: 1010:0618-1010:061b
 * thunk to: USER::CLEARCOMMBREAK
 */

/* WARNING: Control flow encountered bad instruction data */

void CLEARCOMMBREAK(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::UNGETCOMMCHAR @ 1010:061c ==== 
 * signature: undefined UNGETCOMMCHAR(void)
 * body: 1010:061c-1010:061f
 * thunk to: USER::UNGETCOMMCHAR
 */

/* WARNING: Control flow encountered bad instruction data */

void UNGETCOMMCHAR(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::BUILDCOMMDCB @ 1010:0620 ==== 
 * signature: undefined BUILDCOMMDCB(void)
 * body: 1010:0620-1010:0623
 * thunk to: USER::BUILDCOMMDCB
 */

/* WARNING: Control flow encountered bad instruction data */

void BUILDCOMMDCB(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::ESCAPECOMMFUNCTION @ 1010:0624 ==== 
 * signature: undefined ESCAPECOMMFUNCTION(void)
 * body: 1010:0624-1010:0627
 * thunk to: USER::ESCAPECOMMFUNCTION
 */

/* WARNING: Control flow encountered bad instruction data */

void ESCAPECOMMFUNCTION(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::FLUSHCOMM @ 1010:0628 ==== 
 * signature: undefined FLUSHCOMM(void)
 * body: 1010:0628-1010:062b
 * thunk to: USER::FLUSHCOMM
 */

/* WARNING: Control flow encountered bad instruction data */

void FLUSHCOMM(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::DIALOGBOXINDIRECT @ 1010:062c ==== 
 * signature: undefined DIALOGBOXINDIRECT(void)
 * body: 1010:062c-1010:062f
 * thunk to: USER::DIALOGBOXINDIRECT
 */

/* WARNING: Control flow encountered bad instruction data */

void DIALOGBOXINDIRECT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::CREATEDIALOGINDIRECT @ 1010:0630 ==== 
 * signature: undefined CREATEDIALOGINDIRECT(void)
 * body: 1010:0630-1010:0633
 * thunk to: USER::CREATEDIALOGINDIRECT
 */

/* WARNING: Control flow encountered bad instruction data */

void CREATEDIALOGINDIRECT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::LOADMENUINDIRECT @ 1010:0634 ==== 
 * signature: undefined LOADMENUINDIRECT(void)
 * body: 1010:0634-1010:0637
 * thunk to: USER::LOADMENUINDIRECT
 */

/* WARNING: Control flow encountered bad instruction data */

void LOADMENUINDIRECT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::SCROLLDC @ 1010:0638 ==== 
 * signature: undefined SCROLLDC(void)
 * body: 1010:0638-1010:063b
 * thunk to: USER::SCROLLDC
 */

/* WARNING: Control flow encountered bad instruction data */

void SCROLLDC(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::GETKEYBOARDSTATE @ 1010:063c ==== 
 * signature: undefined GETKEYBOARDSTATE(void)
 * body: 1010:063c-1010:063f
 * thunk to: USER::GETKEYBOARDSTATE
 */

/* WARNING: Control flow encountered bad instruction data */

void GETKEYBOARDSTATE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::SETKEYBOARDSTATE @ 1010:0640 ==== 
 * signature: undefined SETKEYBOARDSTATE(void)
 * body: 1010:0640-1010:0643
 * thunk to: USER::SETKEYBOARDSTATE
 */

/* WARNING: Control flow encountered bad instruction data */

void SETKEYBOARDSTATE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::GETWINDOWTASK @ 1010:0644 ==== 
 * signature: undefined GETWINDOWTASK(void)
 * body: 1010:0644-1010:0647
 * thunk to: USER::GETWINDOWTASK
 */

/* WARNING: Control flow encountered bad instruction data */

void GETWINDOWTASK(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::ENUMTASKWINDOWS @ 1010:0648 ==== 
 * signature: undefined ENUMTASKWINDOWS(void)
 * body: 1010:0648-1010:064b
 * thunk to: USER::ENUMTASKWINDOWS
 */

/* WARNING: Control flow encountered bad instruction data */

void ENUMTASKWINDOWS(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::LOCKINPUT @ 1010:064c ==== 
 * signature: undefined LOCKINPUT(void)
 * body: 1010:064c-1010:064f
 * thunk to: USER::LOCKINPUT
 */

/* WARNING: Control flow encountered bad instruction data */

void LOCKINPUT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::GETNEXTDLGGROUPITEM @ 1010:0650 ==== 
 * signature: undefined GETNEXTDLGGROUPITEM(void)
 * body: 1010:0650-1010:0653
 * thunk to: USER::GETNEXTDLGGROUPITEM
 */

/* WARNING: Control flow encountered bad instruction data */

void GETNEXTDLGGROUPITEM(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::GETNEXTDLGTABITEM @ 1010:0654 ==== 
 * signature: undefined GETNEXTDLGTABITEM(void)
 * body: 1010:0654-1010:0657
 * thunk to: USER::GETNEXTDLGTABITEM
 */

/* WARNING: Control flow encountered bad instruction data */

void GETNEXTDLGTABITEM(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::GETTOPWINDOW @ 1010:0658 ==== 
 * signature: undefined GETTOPWINDOW(void)
 * body: 1010:0658-1010:065b
 * thunk to: USER::GETTOPWINDOW
 */

/* WARNING: Control flow encountered bad instruction data */

void GETTOPWINDOW(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::GETNEXTWINDOW @ 1010:065c ==== 
 * signature: undefined GETNEXTWINDOW(void)
 * body: 1010:065c-1010:065f
 * thunk to: USER::GETNEXTWINDOW
 */

/* WARNING: Control flow encountered bad instruction data */

void GETNEXTWINDOW(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::GETSYSTEMDEBUGSTATE @ 1010:0660 ==== 
 * signature: undefined GETSYSTEMDEBUGSTATE(void)
 * body: 1010:0660-1010:0663
 * thunk to: USER::GETSYSTEMDEBUGSTATE
 */

/* WARNING: Control flow encountered bad instruction data */

void GETSYSTEMDEBUGSTATE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::SETWINDOWPOS @ 1010:0664 ==== 
 * signature: undefined SETWINDOWPOS(void)
 * body: 1010:0664-1010:0667
 * thunk to: USER::SETWINDOWPOS
 */

/* WARNING: Control flow encountered bad instruction data */

void SETWINDOWPOS(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::SETPARENT @ 1010:0668 ==== 
 * signature: undefined SETPARENT(void)
 * body: 1010:0668-1010:066b
 * thunk to: USER::SETPARENT
 */

/* WARNING: Control flow encountered bad instruction data */

void SETPARENT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::UNHOOKWINDOWSHOOK @ 1010:066c ==== 
 * signature: undefined UNHOOKWINDOWSHOOK(void)
 * body: 1010:066c-1010:066f
 * thunk to: USER::UNHOOKWINDOWSHOOK
 */

/* WARNING: Control flow encountered bad instruction data */

void UNHOOKWINDOWSHOOK(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::DEFHOOKPROC @ 1010:0670 ==== 
 * signature: undefined DEFHOOKPROC(void)
 * body: 1010:0670-1010:0673
 * thunk to: USER::DEFHOOKPROC
 */

/* WARNING: Control flow encountered bad instruction data */

void DEFHOOKPROC(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::GETCAPTURE @ 1010:0674 ==== 
 * signature: undefined GETCAPTURE(void)
 * body: 1010:0674-1010:0677
 * thunk to: USER::GETCAPTURE
 */

/* WARNING: Control flow encountered bad instruction data */

void GETCAPTURE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::GETUPDATERGN @ 1010:0678 ==== 
 * signature: undefined GETUPDATERGN(void)
 * body: 1010:0678-1010:067b
 * thunk to: USER::GETUPDATERGN
 */

/* WARNING: Control flow encountered bad instruction data */

void GETUPDATERGN(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::EXCLUDEUPDATERGN @ 1010:067c ==== 
 * signature: undefined EXCLUDEUPDATERGN(void)
 * body: 1010:067c-1010:067f
 * thunk to: USER::EXCLUDEUPDATERGN
 */

/* WARNING: Control flow encountered bad instruction data */

void EXCLUDEUPDATERGN(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::DIALOGBOXPARAM @ 1010:0680 ==== 
 * signature: undefined DIALOGBOXPARAM(void)
 * body: 1010:0680-1010:0683
 * thunk to: USER::DIALOGBOXPARAM
 */

/* WARNING: Control flow encountered bad instruction data */

void DIALOGBOXPARAM(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::DIALOGBOXINDIRECTPARAM @ 1010:0684 ==== 
 * signature: undefined DIALOGBOXINDIRECTPARAM(void)
 * body: 1010:0684-1010:0687
 * thunk to: USER::DIALOGBOXINDIRECTPARAM
 */

/* WARNING: Control flow encountered bad instruction data */

void DIALOGBOXINDIRECTPARAM(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::CREATEDIALOGPARAM @ 1010:0688 ==== 
 * signature: undefined CREATEDIALOGPARAM(void)
 * body: 1010:0688-1010:068b
 * thunk to: USER::CREATEDIALOGPARAM
 */

/* WARNING: Control flow encountered bad instruction data */

void CREATEDIALOGPARAM(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::CREATEDIALOGINDIRECTPARAM @ 1010:068c ==== 
 * signature: undefined CREATEDIALOGINDIRECTPARAM(void)
 * body: 1010:068c-1010:068f
 * thunk to: USER::CREATEDIALOGINDIRECTPARAM
 */

/* WARNING: Control flow encountered bad instruction data */

void CREATEDIALOGINDIRECTPARAM(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::GETDIALOGBASEUNITS @ 1010:0690 ==== 
 * signature: undefined GETDIALOGBASEUNITS(void)
 * body: 1010:0690-1010:0693
 * thunk to: USER::GETDIALOGBASEUNITS
 */

/* WARNING: Control flow encountered bad instruction data */

void GETDIALOGBASEUNITS(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::EQUALRECT @ 1010:0694 ==== 
 * signature: undefined EQUALRECT(void)
 * body: 1010:0694-1010:0697
 * thunk to: USER::EQUALRECT
 */

/* WARNING: Control flow encountered bad instruction data */

void EQUALRECT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::ENABLECOMMNOTIFICATION @ 1010:0698 ==== 
 * signature: undefined ENABLECOMMNOTIFICATION(void)
 * body: 1010:0698-1010:069b
 * thunk to: USER::ENABLECOMMNOTIFICATION
 */

/* WARNING: Control flow encountered bad instruction data */

void ENABLECOMMNOTIFICATION(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::EXITWINDOWSEXEC @ 1010:069c ==== 
 * signature: undefined EXITWINDOWSEXEC(void)
 * body: 1010:069c-1010:069f
 * thunk to: USER::EXITWINDOWSEXEC
 */

/* WARNING: Control flow encountered bad instruction data */

void EXITWINDOWSEXEC(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::GETCURSOR @ 1010:06a0 ==== 
 * signature: undefined GETCURSOR(void)
 * body: 1010:06a0-1010:06a3
 * thunk to: USER::GETCURSOR
 */

/* WARNING: Control flow encountered bad instruction data */

void GETCURSOR(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::GETOPENCLIPBOARDWINDOW @ 1010:06a4 ==== 
 * signature: undefined GETOPENCLIPBOARDWINDOW(void)
 * body: 1010:06a4-1010:06a7
 * thunk to: USER::GETOPENCLIPBOARDWINDOW
 */

/* WARNING: Control flow encountered bad instruction data */

void GETOPENCLIPBOARDWINDOW(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::GETASYNCKEYSTATE @ 1010:06a8 ==== 
 * signature: undefined GETASYNCKEYSTATE(void)
 * body: 1010:06a8-1010:06ab
 * thunk to: USER::GETASYNCKEYSTATE
 */

/* WARNING: Control flow encountered bad instruction data */

void GETASYNCKEYSTATE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::GETMENUSTATE @ 1010:06ac ==== 
 * signature: undefined GETMENUSTATE(void)
 * body: 1010:06ac-1010:06af
 * thunk to: USER::GETMENUSTATE
 */

/* WARNING: Control flow encountered bad instruction data */

void GETMENUSTATE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::SENDDRIVERMESSAGE @ 1010:06b0 ==== 
 * signature: undefined SENDDRIVERMESSAGE(void)
 * body: 1010:06b0-1010:06b3
 * thunk to: USER::SENDDRIVERMESSAGE
 */

/* WARNING: Control flow encountered bad instruction data */

void SENDDRIVERMESSAGE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::OPENDRIVER @ 1010:06b4 ==== 
 * signature: undefined OPENDRIVER(void)
 * body: 1010:06b4-1010:06b7
 * thunk to: USER::OPENDRIVER
 */

/* WARNING: Control flow encountered bad instruction data */

void OPENDRIVER(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::CLOSEDRIVER @ 1010:06b8 ==== 
 * signature: undefined CLOSEDRIVER(void)
 * body: 1010:06b8-1010:06bb
 * thunk to: USER::CLOSEDRIVER
 */

/* WARNING: Control flow encountered bad instruction data */

void CLOSEDRIVER(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::GETDRIVERMODULEHANDLE @ 1010:06bc ==== 
 * signature: undefined GETDRIVERMODULEHANDLE(void)
 * body: 1010:06bc-1010:06bf
 * thunk to: USER::GETDRIVERMODULEHANDLE
 */

/* WARNING: Control flow encountered bad instruction data */

void GETDRIVERMODULEHANDLE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::DEFDRIVERPROC @ 1010:06c0 ==== 
 * signature: undefined DEFDRIVERPROC(void)
 * body: 1010:06c0-1010:06c3
 * thunk to: USER::DEFDRIVERPROC
 */

/* WARNING: Control flow encountered bad instruction data */

void DEFDRIVERPROC(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::GETDRIVERINFO @ 1010:06c4 ==== 
 * signature: undefined GETDRIVERINFO(void)
 * body: 1010:06c4-1010:06c7
 * thunk to: USER::GETDRIVERINFO
 */

/* WARNING: Control flow encountered bad instruction data */

void GETDRIVERINFO(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::GETNEXTDRIVER @ 1010:06c8 ==== 
 * signature: undefined GETNEXTDRIVER(void)
 * body: 1010:06c8-1010:06cb
 * thunk to: USER::GETNEXTDRIVER
 */

/* WARNING: Control flow encountered bad instruction data */

void GETNEXTDRIVER(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::MAPWINDOWPOINTS @ 1010:06cc ==== 
 * signature: undefined MAPWINDOWPOINTS(void)
 * body: 1010:06cc-1010:06cf
 * thunk to: USER::MAPWINDOWPOINTS
 */

/* WARNING: Control flow encountered bad instruction data */

void MAPWINDOWPOINTS(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::BEGINDEFERWINDOWPOS @ 1010:06d0 ==== 
 * signature: undefined BEGINDEFERWINDOWPOS(void)
 * body: 1010:06d0-1010:06d3
 * thunk to: USER::BEGINDEFERWINDOWPOS
 */

/* WARNING: Control flow encountered bad instruction data */

void BEGINDEFERWINDOWPOS(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::DEFERWINDOWPOS @ 1010:06d4 ==== 
 * signature: undefined DEFERWINDOWPOS(void)
 * body: 1010:06d4-1010:06d7
 * thunk to: USER::DEFERWINDOWPOS
 */

/* WARNING: Control flow encountered bad instruction data */

void DEFERWINDOWPOS(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::ENDDEFERWINDOWPOS @ 1010:06d8 ==== 
 * signature: undefined ENDDEFERWINDOWPOS(void)
 * body: 1010:06d8-1010:06db
 * thunk to: USER::ENDDEFERWINDOWPOS
 */

/* WARNING: Control flow encountered bad instruction data */

void ENDDEFERWINDOWPOS(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::GETWINDOW @ 1010:06dc ==== 
 * signature: undefined GETWINDOW(void)
 * body: 1010:06dc-1010:06df
 * thunk to: USER::GETWINDOW
 */

/* WARNING: Control flow encountered bad instruction data */

void GETWINDOW(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::GETMENUITEMCOUNT @ 1010:06e0 ==== 
 * signature: undefined GETMENUITEMCOUNT(void)
 * body: 1010:06e0-1010:06e3
 * thunk to: USER::GETMENUITEMCOUNT
 */

/* WARNING: Control flow encountered bad instruction data */

void GETMENUITEMCOUNT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::GETMENUITEMID @ 1010:06e4 ==== 
 * signature: undefined GETMENUITEMID(void)
 * body: 1010:06e4-1010:06e7
 * thunk to: USER::GETMENUITEMID
 */

/* WARNING: Control flow encountered bad instruction data */

void GETMENUITEMID(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::SHOWOWNEDPOPUPS @ 1010:06e8 ==== 
 * signature: undefined SHOWOWNEDPOPUPS(void)
 * body: 1010:06e8-1010:06eb
 * thunk to: USER::SHOWOWNEDPOPUPS
 */

/* WARNING: Control flow encountered bad instruction data */

void SHOWOWNEDPOPUPS(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::SETMESSAGEQUEUE @ 1010:06ec ==== 
 * signature: undefined SETMESSAGEQUEUE(void)
 * body: 1010:06ec-1010:06ef
 * thunk to: USER::SETMESSAGEQUEUE
 */

/* WARNING: Control flow encountered bad instruction data */

void SETMESSAGEQUEUE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::SHOWSCROLLBAR @ 1010:06f0 ==== 
 * signature: undefined SHOWSCROLLBAR(void)
 * body: 1010:06f0-1010:06f3
 * thunk to: USER::SHOWSCROLLBAR
 */

/* WARNING: Control flow encountered bad instruction data */

void SHOWSCROLLBAR(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::GLOBALADDATOM @ 1010:06f4 ==== 
 * signature: undefined GLOBALADDATOM(void)
 * body: 1010:06f4-1010:06f7
 * thunk to: USER::GLOBALADDATOM
 */

/* WARNING: Control flow encountered bad instruction data */

void GLOBALADDATOM(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::GLOBALDELETEATOM @ 1010:06f8 ==== 
 * signature: undefined GLOBALDELETEATOM(void)
 * body: 1010:06f8-1010:06fb
 * thunk to: USER::GLOBALDELETEATOM
 */

/* WARNING: Control flow encountered bad instruction data */

void GLOBALDELETEATOM(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::GLOBALFINDATOM @ 1010:06fc ==== 
 * signature: undefined GLOBALFINDATOM(void)
 * body: 1010:06fc-1010:06ff
 * thunk to: USER::GLOBALFINDATOM
 */

/* WARNING: Control flow encountered bad instruction data */

void GLOBALFINDATOM(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::GLOBALGETATOMNAME @ 1010:0700 ==== 
 * signature: undefined GLOBALGETATOMNAME(void)
 * body: 1010:0700-1010:0703
 * thunk to: USER::GLOBALGETATOMNAME
 */

/* WARNING: Control flow encountered bad instruction data */

void GLOBALGETATOMNAME(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::ISZOOMED @ 1010:0704 ==== 
 * signature: undefined ISZOOMED(void)
 * body: 1010:0704-1010:0707
 * thunk to: USER::ISZOOMED
 */

/* WARNING: Control flow encountered bad instruction data */

void ISZOOMED(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::GETDLGCTRLID @ 1010:0708 ==== 
 * signature: undefined GETDLGCTRLID(void)
 * body: 1010:0708-1010:070b
 * thunk to: USER::GETDLGCTRLID
 */

/* WARNING: Control flow encountered bad instruction data */

void GETDLGCTRLID(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::SELECTPALETTE @ 1010:070c ==== 
 * signature: undefined SELECTPALETTE(void)
 * body: 1010:070c-1010:070f
 * thunk to: USER::SELECTPALETTE
 */

/* WARNING: Control flow encountered bad instruction data */

void SELECTPALETTE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::REALIZEPALETTE @ 1010:0710 ==== 
 * signature: undefined REALIZEPALETTE(void)
 * body: 1010:0710-1010:0713
 * thunk to: USER::REALIZEPALETTE
 */

/* WARNING: Control flow encountered bad instruction data */

void REALIZEPALETTE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::GETFREESYSTEMRESOURCES @ 1010:0714 ==== 
 * signature: undefined GETFREESYSTEMRESOURCES(void)
 * body: 1010:0714-1010:0717
 * thunk to: USER::GETFREESYSTEMRESOURCES
 */

/* WARNING: Control flow encountered bad instruction data */

void GETFREESYSTEMRESOURCES(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::GETDESKTOPWINDOW @ 1010:0718 ==== 
 * signature: undefined GETDESKTOPWINDOW(void)
 * body: 1010:0718-1010:071b
 * thunk to: USER::GETDESKTOPWINDOW
 */

/* WARNING: Control flow encountered bad instruction data */

void GETDESKTOPWINDOW(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::GETLASTACTIVEPOPUP @ 1010:071c ==== 
 * signature: undefined GETLASTACTIVEPOPUP(void)
 * body: 1010:071c-1010:071f
 * thunk to: USER::GETLASTACTIVEPOPUP
 */

/* WARNING: Control flow encountered bad instruction data */

void GETLASTACTIVEPOPUP(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::GETMESSAGEEXTRAINFO @ 1010:0720 ==== 
 * signature: undefined GETMESSAGEEXTRAINFO(void)
 * body: 1010:0720-1010:0723
 * thunk to: USER::GETMESSAGEEXTRAINFO
 */

/* WARNING: Control flow encountered bad instruction data */

void GETMESSAGEEXTRAINFO(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::REDRAWWINDOW @ 1010:0724 ==== 
 * signature: undefined REDRAWWINDOW(void)
 * body: 1010:0724-1010:0727
 * thunk to: USER::REDRAWWINDOW
 */

/* WARNING: Control flow encountered bad instruction data */

void REDRAWWINDOW(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::SETWINDOWSHOOKEX @ 1010:0728 ==== 
 * signature: undefined SETWINDOWSHOOKEX(void)
 * body: 1010:0728-1010:072b
 * thunk to: USER::SETWINDOWSHOOKEX
 */

/* WARNING: Control flow encountered bad instruction data */

void SETWINDOWSHOOKEX(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::UNHOOKWINDOWSHOOKEX @ 1010:072c ==== 
 * signature: undefined UNHOOKWINDOWSHOOKEX(void)
 * body: 1010:072c-1010:072f
 * thunk to: USER::UNHOOKWINDOWSHOOKEX
 */

/* WARNING: Control flow encountered bad instruction data */

void UNHOOKWINDOWSHOOKEX(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::CALLNEXTHOOKEX @ 1010:0730 ==== 
 * signature: undefined CALLNEXTHOOKEX(void)
 * body: 1010:0730-1010:0733
 * thunk to: USER::CALLNEXTHOOKEX
 */

/* WARNING: Control flow encountered bad instruction data */

void CALLNEXTHOOKEX(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::LOCKWINDOWUPDATE @ 1010:0734 ==== 
 * signature: undefined LOCKWINDOWUPDATE(void)
 * body: 1010:0734-1010:0737
 * thunk to: USER::LOCKWINDOWUPDATE
 */

/* WARNING: Control flow encountered bad instruction data */

void LOCKWINDOWUPDATE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::DEFDLGPROC @ 1010:0738 ==== 
 * signature: undefined DEFDLGPROC(void)
 * body: 1010:0738-1010:073b
 * thunk to: USER::DEFDLGPROC
 */

/* WARNING: Control flow encountered bad instruction data */

void DEFDLGPROC(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::GETCLIPCURSOR @ 1010:073c ==== 
 * signature: undefined GETCLIPCURSOR(void)
 * body: 1010:073c-1010:073f
 * thunk to: USER::GETCLIPCURSOR
 */

/* WARNING: Control flow encountered bad instruction data */

void GETCLIPCURSOR(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::SCROLLWINDOWEX @ 1010:0740 ==== 
 * signature: undefined SCROLLWINDOWEX(void)
 * body: 1010:0740-1010:0743
 * thunk to: USER::SCROLLWINDOWEX
 */

/* WARNING: Control flow encountered bad instruction data */

void SCROLLWINDOWEX(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::ENABLEHARDWAREINPUT @ 1010:0744 ==== 
 * signature: undefined ENABLEHARDWAREINPUT(void)
 * body: 1010:0744-1010:0747
 * thunk to: USER::ENABLEHARDWAREINPUT
 */

/* WARNING: Control flow encountered bad instruction data */

void ENABLEHARDWAREINPUT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::GETQUEUESTATUS @ 1010:0748 ==== 
 * signature: undefined GETQUEUESTATUS(void)
 * body: 1010:0748-1010:074b
 * thunk to: USER::GETQUEUESTATUS
 */

/* WARNING: Control flow encountered bad instruction data */

void GETQUEUESTATUS(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::GETINPUTSTATE @ 1010:074c ==== 
 * signature: undefined GETINPUTSTATE(void)
 * body: 1010:074c-1010:074f
 * thunk to: USER::GETINPUTSTATE
 */

/* WARNING: Control flow encountered bad instruction data */

void GETINPUTSTATE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::ISMENU @ 1010:0750 ==== 
 * signature: undefined ISMENU(void)
 * body: 1010:0750-1010:0753
 * thunk to: USER::ISMENU
 */

/* WARNING: Control flow encountered bad instruction data */

void ISMENU(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::GETDCEX @ 1010:0754 ==== 
 * signature: undefined GETDCEX(void)
 * body: 1010:0754-1010:0757
 * thunk to: USER::GETDCEX
 */

/* WARNING: Control flow encountered bad instruction data */

void GETDCEX(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::COPYICON @ 1010:0758 ==== 
 * signature: undefined COPYICON(void)
 * body: 1010:0758-1010:075b
 * thunk to: USER::COPYICON
 */

/* WARNING: Control flow encountered bad instruction data */

void COPYICON(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::COPYCURSOR @ 1010:075c ==== 
 * signature: undefined COPYCURSOR(void)
 * body: 1010:075c-1010:075f
 * thunk to: USER::COPYCURSOR
 */

/* WARNING: Control flow encountered bad instruction data */

void COPYCURSOR(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::GETWINDOWPLACEMENT @ 1010:0760 ==== 
 * signature: undefined GETWINDOWPLACEMENT(void)
 * body: 1010:0760-1010:0763
 * thunk to: USER::GETWINDOWPLACEMENT
 */

/* WARNING: Control flow encountered bad instruction data */

void GETWINDOWPLACEMENT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::SETWINDOWPLACEMENT @ 1010:0764 ==== 
 * signature: undefined SETWINDOWPLACEMENT(void)
 * body: 1010:0764-1010:0767
 * thunk to: USER::SETWINDOWPLACEMENT
 */

/* WARNING: Control flow encountered bad instruction data */

void SETWINDOWPLACEMENT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::SUBTRACTRECT @ 1010:0768 ==== 
 * signature: undefined SUBTRACTRECT(void)
 * body: 1010:0768-1010:076b
 * thunk to: USER::SUBTRACTRECT
 */

/* WARNING: Control flow encountered bad instruction data */

void SUBTRACTRECT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::GETPRIORITYCLIPBOARDFORMAT @ 1010:076c ==== 
 * signature: undefined GETPRIORITYCLIPBOARDFORMAT(void)
 * body: 1010:076c-1010:076f
 * thunk to: USER::GETPRIORITYCLIPBOARDFORMAT
 */

/* WARNING: Control flow encountered bad instruction data */

void GETPRIORITYCLIPBOARDFORMAT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::UNREGISTERCLASS @ 1010:0770 ==== 
 * signature: undefined UNREGISTERCLASS(void)
 * body: 1010:0770-1010:0773
 * thunk to: USER::UNREGISTERCLASS
 */

/* WARNING: Control flow encountered bad instruction data */

void UNREGISTERCLASS(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::GETCLASSINFO @ 1010:0774 ==== 
 * signature: undefined GETCLASSINFO(void)
 * body: 1010:0774-1010:0777
 * thunk to: USER::GETCLASSINFO
 */

/* WARNING: Control flow encountered bad instruction data */

void GETCLASSINFO(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::CREATECURSOR @ 1010:0778 ==== 
 * signature: undefined CREATECURSOR(void)
 * body: 1010:0778-1010:077b
 * thunk to: USER::CREATECURSOR
 */

/* WARNING: Control flow encountered bad instruction data */

void CREATECURSOR(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::CREATEICON @ 1010:077c ==== 
 * signature: undefined CREATEICON(void)
 * body: 1010:077c-1010:077f
 * thunk to: USER::CREATEICON
 */

/* WARNING: Control flow encountered bad instruction data */

void CREATEICON(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::INSERTMENU @ 1010:0780 ==== 
 * signature: undefined INSERTMENU(void)
 * body: 1010:0780-1010:0783
 * thunk to: USER::INSERTMENU
 */

/* WARNING: Control flow encountered bad instruction data */

void INSERTMENU(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::APPENDMENU @ 1010:0784 ==== 
 * signature: undefined APPENDMENU(void)
 * body: 1010:0784-1010:0787
 * thunk to: USER::APPENDMENU
 */

/* WARNING: Control flow encountered bad instruction data */

void APPENDMENU(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::REMOVEMENU @ 1010:0788 ==== 
 * signature: undefined REMOVEMENU(void)
 * body: 1010:0788-1010:078b
 * thunk to: USER::REMOVEMENU
 */

/* WARNING: Control flow encountered bad instruction data */

void REMOVEMENU(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::DELETEMENU @ 1010:078c ==== 
 * signature: undefined DELETEMENU(void)
 * body: 1010:078c-1010:078f
 * thunk to: USER::DELETEMENU
 */

/* WARNING: Control flow encountered bad instruction data */

void DELETEMENU(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::MODIFYMENU @ 1010:0790 ==== 
 * signature: undefined MODIFYMENU(void)
 * body: 1010:0790-1010:0793
 * thunk to: USER::MODIFYMENU
 */

/* WARNING: Control flow encountered bad instruction data */

void MODIFYMENU(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::CREATEPOPUPMENU @ 1010:0794 ==== 
 * signature: undefined CREATEPOPUPMENU(void)
 * body: 1010:0794-1010:0797
 * thunk to: USER::CREATEPOPUPMENU
 */

/* WARNING: Control flow encountered bad instruction data */

void CREATEPOPUPMENU(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::TRACKPOPUPMENU @ 1010:0798 ==== 
 * signature: undefined TRACKPOPUPMENU(void)
 * body: 1010:0798-1010:079b
 * thunk to: USER::TRACKPOPUPMENU
 */

/* WARNING: Control flow encountered bad instruction data */

void TRACKPOPUPMENU(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::GETMENUCHECKMARKDIMENSIONS @ 1010:079c ==== 
 * signature: undefined GETMENUCHECKMARKDIMENSIONS(void)
 * body: 1010:079c-1010:079f
 * thunk to: USER::GETMENUCHECKMARKDIMENSIONS
 */

/* WARNING: Control flow encountered bad instruction data */

void GETMENUCHECKMARKDIMENSIONS(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::SETMENUITEMBITMAPS @ 1010:07a0 ==== 
 * signature: undefined SETMENUITEMBITMAPS(void)
 * body: 1010:07a0-1010:07a3
 * thunk to: USER::SETMENUITEMBITMAPS
 */

/* WARNING: Control flow encountered bad instruction data */

void SETMENUITEMBITMAPS(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::WVSPRINTF @ 1010:07a4 ==== 
 * signature: undefined WVSPRINTF(void)
 * body: 1010:07a4-1010:07a7
 * thunk to: USER::WVSPRINTF
 */

/* WARNING: Control flow encountered bad instruction data */

void WVSPRINTF(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::DLGDIRSELECTEX @ 1010:07a8 ==== 
 * signature: undefined DLGDIRSELECTEX(void)
 * body: 1010:07a8-1010:07ab
 * thunk to: USER::DLGDIRSELECTEX
 */

/* WARNING: Control flow encountered bad instruction data */

void DLGDIRSELECTEX(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::DLGDIRSELECTCOMBOBOXEX @ 1010:07ac ==== 
 * signature: undefined DLGDIRSELECTCOMBOBOXEX(void)
 * body: 1010:07ac-1010:07af
 * thunk to: USER::DLGDIRSELECTCOMBOBOXEX
 */

/* WARNING: Control flow encountered bad instruction data */

void DLGDIRSELECTCOMBOBOXEX(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::LSTRCMP @ 1010:07b0 ==== 
 * signature: undefined LSTRCMP(void)
 * body: 1010:07b0-1010:07b3
 * thunk to: USER::LSTRCMP
 */

/* WARNING: Control flow encountered bad instruction data */

void LSTRCMP(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::ANSIUPPER @ 1010:07b4 ==== 
 * signature: undefined ANSIUPPER(void)
 * body: 1010:07b4-1010:07b7
 * thunk to: USER::ANSIUPPER
 */

/* WARNING: Control flow encountered bad instruction data */

void ANSIUPPER(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::ANSILOWER @ 1010:07b8 ==== 
 * signature: undefined ANSILOWER(void)
 * body: 1010:07b8-1010:07bb
 * thunk to: USER::ANSILOWER
 */

/* WARNING: Control flow encountered bad instruction data */

void ANSILOWER(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::ISCHARALPHA @ 1010:07bc ==== 
 * signature: undefined ISCHARALPHA(void)
 * body: 1010:07bc-1010:07bf
 * thunk to: USER::ISCHARALPHA
 */

/* WARNING: Control flow encountered bad instruction data */

void ISCHARALPHA(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::ISCHARALPHANUMERIC @ 1010:07c0 ==== 
 * signature: undefined ISCHARALPHANUMERIC(void)
 * body: 1010:07c0-1010:07c3
 * thunk to: USER::ISCHARALPHANUMERIC
 */

/* WARNING: Control flow encountered bad instruction data */

void ISCHARALPHANUMERIC(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::ISCHARUPPER @ 1010:07c4 ==== 
 * signature: undefined ISCHARUPPER(void)
 * body: 1010:07c4-1010:07c7
 * thunk to: USER::ISCHARUPPER
 */

/* WARNING: Control flow encountered bad instruction data */

void ISCHARUPPER(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::ISCHARLOWER @ 1010:07c8 ==== 
 * signature: undefined ISCHARLOWER(void)
 * body: 1010:07c8-1010:07cb
 * thunk to: USER::ISCHARLOWER
 */

/* WARNING: Control flow encountered bad instruction data */

void ISCHARLOWER(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::ANSIUPPERBUFF @ 1010:07cc ==== 
 * signature: undefined ANSIUPPERBUFF(void)
 * body: 1010:07cc-1010:07cf
 * thunk to: USER::ANSIUPPERBUFF
 */

/* WARNING: Control flow encountered bad instruction data */

void ANSIUPPERBUFF(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::ANSILOWERBUFF @ 1010:07d0 ==== 
 * signature: undefined ANSILOWERBUFF(void)
 * body: 1010:07d0-1010:07d3
 * thunk to: USER::ANSILOWERBUFF
 */

/* WARNING: Control flow encountered bad instruction data */

void ANSILOWERBUFF(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::DEFFRAMEPROC @ 1010:07d4 ==== 
 * signature: undefined DEFFRAMEPROC(void)
 * body: 1010:07d4-1010:07d7
 * thunk to: USER::DEFFRAMEPROC
 */

/* WARNING: Control flow encountered bad instruction data */

void DEFFRAMEPROC(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::DEFMDICHILDPROC @ 1010:07d8 ==== 
 * signature: undefined DEFMDICHILDPROC(void)
 * body: 1010:07d8-1010:07db
 * thunk to: USER::DEFMDICHILDPROC
 */

/* WARNING: Control flow encountered bad instruction data */

void DEFMDICHILDPROC(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::TRANSLATEMDISYSACCEL @ 1010:07dc ==== 
 * signature: undefined TRANSLATEMDISYSACCEL(void)
 * body: 1010:07dc-1010:07df
 * thunk to: USER::TRANSLATEMDISYSACCEL
 */

/* WARNING: Control flow encountered bad instruction data */

void TRANSLATEMDISYSACCEL(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::CREATEWINDOWEX @ 1010:07e0 ==== 
 * signature: undefined CREATEWINDOWEX(void)
 * body: 1010:07e0-1010:07e3
 * thunk to: USER::CREATEWINDOWEX
 */

/* WARNING: Control flow encountered bad instruction data */

void CREATEWINDOWEX(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::ADJUSTWINDOWRECTEX @ 1010:07e4 ==== 
 * signature: undefined ADJUSTWINDOWRECTEX(void)
 * body: 1010:07e4-1010:07e7
 * thunk to: USER::ADJUSTWINDOWRECTEX
 */

/* WARNING: Control flow encountered bad instruction data */

void ADJUSTWINDOWRECTEX(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::DESTROYICON @ 1010:07e8 ==== 
 * signature: undefined DESTROYICON(void)
 * body: 1010:07e8-1010:07eb
 * thunk to: USER::DESTROYICON
 */

/* WARNING: Control flow encountered bad instruction data */

void DESTROYICON(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::DESTROYCURSOR @ 1010:07ec ==== 
 * signature: undefined DESTROYCURSOR(void)
 * body: 1010:07ec-1010:07ef
 * thunk to: USER::DESTROYCURSOR
 */

/* WARNING: Control flow encountered bad instruction data */

void DESTROYCURSOR(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::DRAWFOCUSRECT @ 1010:07f0 ==== 
 * signature: undefined DRAWFOCUSRECT(void)
 * body: 1010:07f0-1010:07f3
 * thunk to: USER::DRAWFOCUSRECT
 */

/* WARNING: Control flow encountered bad instruction data */

void DRAWFOCUSRECT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::LSTRCMPI @ 1010:07f4 ==== 
 * signature: undefined LSTRCMPI(void)
 * body: 1010:07f4-1010:07f7
 * thunk to: USER::LSTRCMPI
 */

/* WARNING: Control flow encountered bad instruction data */

void LSTRCMPI(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::ANSINEXT @ 1010:07f8 ==== 
 * signature: undefined ANSINEXT(void)
 * body: 1010:07f8-1010:07fb
 * thunk to: USER::ANSINEXT
 */

/* WARNING: Control flow encountered bad instruction data */

void ANSINEXT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::ANSIPREV @ 1010:07fc ==== 
 * signature: undefined ANSIPREV(void)
 * body: 1010:07fc-1010:07ff
 * thunk to: USER::ANSIPREV
 */

/* WARNING: Control flow encountered bad instruction data */

void ANSIPREV(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::ENABLESCROLLBAR @ 1010:0800 ==== 
 * signature: undefined ENABLESCROLLBAR(void)
 * body: 1010:0800-1010:0803
 * thunk to: USER::ENABLESCROLLBAR
 */

/* WARNING: Control flow encountered bad instruction data */

void ENABLESCROLLBAR(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::SYSTEMPARAMETERSINFO @ 1010:0804 ==== 
 * signature: undefined SYSTEMPARAMETERSINFO(void)
 * body: 1010:0804-1010:0807
 * thunk to: USER::SYSTEMPARAMETERSINFO
 */

/* WARNING: Control flow encountered bad instruction data */

void SYSTEMPARAMETERSINFO(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::WNETGETCONNECTION @ 1010:0808 ==== 
 * signature: undefined WNETGETCONNECTION(void)
 * body: 1010:0808-1010:080b
 * thunk to: USER::WNETGETCONNECTION
 */

/* WARNING: Control flow encountered bad instruction data */

void WNETGETCONNECTION(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::WNETADDCONNECTION @ 1010:080c ==== 
 * signature: undefined WNETADDCONNECTION(void)
 * body: 1010:080c-1010:080f
 * thunk to: USER::WNETADDCONNECTION
 */

/* WARNING: Control flow encountered bad instruction data */

void WNETADDCONNECTION(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::WNETCANCELCONNECTION @ 1010:0810 ==== 
 * signature: undefined WNETCANCELCONNECTION(void)
 * body: 1010:0810-1010:0813
 * thunk to: USER::WNETCANCELCONNECTION
 */

/* WARNING: Control flow encountered bad instruction data */

void WNETCANCELCONNECTION(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::FATALEXIT @ 1010:0814 ==== 
 * signature: undefined FATALEXIT(void)
 * body: 1010:0814-1010:0817
 * thunk to: KERNEL::FATALEXIT
 */

/* WARNING: Control flow encountered bad instruction data */

void FATALEXIT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::GETVERSION @ 1010:0818 ==== 
 * signature: undefined GETVERSION(void)
 * body: 1010:0818-1010:081b
 * thunk to: KERNEL::GETVERSION
 */

/* WARNING: Control flow encountered bad instruction data */

void GETVERSION(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::LOCALINIT @ 1010:081c ==== 
 * signature: undefined LOCALINIT(void)
 * body: 1010:081c-1010:081f
 * thunk to: KERNEL::LOCALINIT
 */

/* WARNING: Control flow encountered bad instruction data */

void LOCALINIT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::LOCALALLOC @ 1010:0820 ==== 
 * signature: undefined LOCALALLOC(void)
 * body: 1010:0820-1010:0823
 * thunk to: KERNEL::LOCALALLOC
 */

/* WARNING: Control flow encountered bad instruction data */

void LOCALALLOC(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::LOCALREALLOC @ 1010:0824 ==== 
 * signature: undefined LOCALREALLOC(void)
 * body: 1010:0824-1010:0827
 * thunk to: KERNEL::LOCALREALLOC
 */

/* WARNING: Control flow encountered bad instruction data */

void LOCALREALLOC(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::LOCALFREE @ 1010:0828 ==== 
 * signature: undefined LOCALFREE(void)
 * body: 1010:0828-1010:082b
 * thunk to: KERNEL::LOCALFREE
 */

/* WARNING: Control flow encountered bad instruction data */

void LOCALFREE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::LOCALLOCK @ 1010:082c ==== 
 * signature: undefined LOCALLOCK(void)
 * body: 1010:082c-1010:082f
 * thunk to: KERNEL::LOCALLOCK
 */

/* WARNING: Control flow encountered bad instruction data */

void LOCALLOCK(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::LOCALUNLOCK @ 1010:0830 ==== 
 * signature: undefined LOCALUNLOCK(void)
 * body: 1010:0830-1010:0833
 * thunk to: KERNEL::LOCALUNLOCK
 */

/* WARNING: Control flow encountered bad instruction data */

void LOCALUNLOCK(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::LOCALSIZE @ 1010:0834 ==== 
 * signature: undefined LOCALSIZE(void)
 * body: 1010:0834-1010:0837
 * thunk to: KERNEL::LOCALSIZE
 */

/* WARNING: Control flow encountered bad instruction data */

void LOCALSIZE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::LOCALHANDLE @ 1010:0838 ==== 
 * signature: undefined LOCALHANDLE(void)
 * body: 1010:0838-1010:083b
 * thunk to: KERNEL::LOCALHANDLE
 */

/* WARNING: Control flow encountered bad instruction data */

void LOCALHANDLE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::LOCALFLAGS @ 1010:083c ==== 
 * signature: undefined LOCALFLAGS(void)
 * body: 1010:083c-1010:083f
 * thunk to: KERNEL::LOCALFLAGS
 */

/* WARNING: Control flow encountered bad instruction data */

void LOCALFLAGS(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::LOCALCOMPACT @ 1010:0840 ==== 
 * signature: undefined LOCALCOMPACT(void)
 * body: 1010:0840-1010:0843
 * thunk to: KERNEL::LOCALCOMPACT
 */

/* WARNING: Control flow encountered bad instruction data */

void LOCALCOMPACT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::GLOBALALLOC @ 1010:0844 ==== 
 * signature: undefined GLOBALALLOC(void)
 * body: 1010:0844-1010:0847
 * thunk to: KERNEL::GLOBALALLOC
 */

/* WARNING: Control flow encountered bad instruction data */

void GLOBALALLOC(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::GLOBALREALLOC @ 1010:0848 ==== 
 * signature: undefined GLOBALREALLOC(void)
 * body: 1010:0848-1010:084b
 * thunk to: KERNEL::GLOBALREALLOC
 */

/* WARNING: Control flow encountered bad instruction data */

void GLOBALREALLOC(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::GLOBALFREE @ 1010:084c ==== 
 * signature: undefined GLOBALFREE(void)
 * body: 1010:084c-1010:084f
 * thunk to: KERNEL::GLOBALFREE
 */

/* WARNING: Control flow encountered bad instruction data */

void GLOBALFREE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::GLOBALLOCK @ 1010:0850 ==== 
 * signature: undefined GLOBALLOCK(void)
 * body: 1010:0850-1010:0853
 * thunk to: KERNEL::GLOBALLOCK
 */

/* WARNING: Control flow encountered bad instruction data */

void GLOBALLOCK(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::GLOBALUNLOCK @ 1010:0854 ==== 
 * signature: undefined GLOBALUNLOCK(void)
 * body: 1010:0854-1010:0857
 * thunk to: KERNEL::GLOBALUNLOCK
 */

/* WARNING: Control flow encountered bad instruction data */

void GLOBALUNLOCK(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::GLOBALSIZE @ 1010:0858 ==== 
 * signature: undefined GLOBALSIZE(void)
 * body: 1010:0858-1010:085b
 * thunk to: KERNEL::GLOBALSIZE
 */

/* WARNING: Control flow encountered bad instruction data */

void GLOBALSIZE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::GLOBALHANDLE @ 1010:085c ==== 
 * signature: undefined GLOBALHANDLE(void)
 * body: 1010:085c-1010:085f
 * thunk to: KERNEL::GLOBALHANDLE
 */

/* WARNING: Control flow encountered bad instruction data */

void GLOBALHANDLE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::GLOBALFLAGS @ 1010:0860 ==== 
 * signature: undefined GLOBALFLAGS(void)
 * body: 1010:0860-1010:0863
 * thunk to: KERNEL::GLOBALFLAGS
 */

/* WARNING: Control flow encountered bad instruction data */

void GLOBALFLAGS(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::LOCKSEGMENT @ 1010:0864 ==== 
 * signature: undefined LOCKSEGMENT(void)
 * body: 1010:0864-1010:0867
 * thunk to: KERNEL::LOCKSEGMENT
 */

/* WARNING: Control flow encountered bad instruction data */

void LOCKSEGMENT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::UNLOCKSEGMENT @ 1010:0868 ==== 
 * signature: undefined UNLOCKSEGMENT(void)
 * body: 1010:0868-1010:086b
 * thunk to: KERNEL::UNLOCKSEGMENT
 */

/* WARNING: Control flow encountered bad instruction data */

void UNLOCKSEGMENT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::GLOBALCOMPACT @ 1010:086c ==== 
 * signature: undefined GLOBALCOMPACT(void)
 * body: 1010:086c-1010:086f
 * thunk to: KERNEL::GLOBALCOMPACT
 */

/* WARNING: Control flow encountered bad instruction data */

void GLOBALCOMPACT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::YIELD @ 1010:0870 ==== 
 * signature: undefined YIELD(void)
 * body: 1010:0870-1010:0873
 * thunk to: KERNEL::YIELD
 */

/* WARNING: Control flow encountered bad instruction data */

void YIELD(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::GETCURRENTTASK @ 1010:0874 ==== 
 * signature: undefined GETCURRENTTASK(void)
 * body: 1010:0874-1010:0877
 * thunk to: KERNEL::GETCURRENTTASK
 */

/* WARNING: Control flow encountered bad instruction data */

void GETCURRENTTASK(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::GETCURRENTPDB @ 1010:0878 ==== 
 * signature: undefined GETCURRENTPDB(void)
 * body: 1010:0878-1010:087b
 * thunk to: KERNEL::GETCURRENTPDB
 */

/* WARNING: Control flow encountered bad instruction data */

void GETCURRENTPDB(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::LOADMODULE @ 1010:087c ==== 
 * signature: undefined LOADMODULE(void)
 * body: 1010:087c-1010:087f
 * thunk to: KERNEL::LOADMODULE
 */

/* WARNING: Control flow encountered bad instruction data */

void LOADMODULE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::FREEMODULE @ 1010:0880 ==== 
 * signature: undefined FREEMODULE(void)
 * body: 1010:0880-1010:0883
 * thunk to: KERNEL::FREEMODULE
 */

/* WARNING: Control flow encountered bad instruction data */

void FREEMODULE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::GETMODULEHANDLE @ 1010:0884 ==== 
 * signature: undefined GETMODULEHANDLE(void)
 * body: 1010:0884-1010:0887
 * thunk to: KERNEL::GETMODULEHANDLE
 */

/* WARNING: Control flow encountered bad instruction data */

void GETMODULEHANDLE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::GETMODULEUSAGE @ 1010:0888 ==== 
 * signature: undefined GETMODULEUSAGE(void)
 * body: 1010:0888-1010:088b
 * thunk to: KERNEL::GETMODULEUSAGE
 */

/* WARNING: Control flow encountered bad instruction data */

void GETMODULEUSAGE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::GETMODULEFILENAME @ 1010:088c ==== 
 * signature: undefined GETMODULEFILENAME(void)
 * body: 1010:088c-1010:088f
 * thunk to: KERNEL::GETMODULEFILENAME
 */

/* WARNING: Control flow encountered bad instruction data */

void GETMODULEFILENAME(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::GETPROCADDRESS @ 1010:0890 ==== 
 * signature: undefined GETPROCADDRESS(void)
 * body: 1010:0890-1010:0893
 * thunk to: KERNEL::GETPROCADDRESS
 */

/* WARNING: Control flow encountered bad instruction data */

void GETPROCADDRESS(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::MAKEPROCINSTANCE @ 1010:0894 ==== 
 * signature: undefined MAKEPROCINSTANCE(void)
 * body: 1010:0894-1010:0897
 * thunk to: KERNEL::MAKEPROCINSTANCE
 */

/* WARNING: Control flow encountered bad instruction data */

void MAKEPROCINSTANCE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::FREEPROCINSTANCE @ 1010:0898 ==== 
 * signature: undefined FREEPROCINSTANCE(void)
 * body: 1010:0898-1010:089b
 * thunk to: KERNEL::FREEPROCINSTANCE
 */

/* WARNING: Control flow encountered bad instruction data */

void FREEPROCINSTANCE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::GETINSTANCEDATA @ 1010:089c ==== 
 * signature: undefined GETINSTANCEDATA(void)
 * body: 1010:089c-1010:089f
 * thunk to: KERNEL::GETINSTANCEDATA
 */

/* WARNING: Control flow encountered bad instruction data */

void GETINSTANCEDATA(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::CATCH @ 1010:08a0 ==== 
 * signature: undefined CATCH(void)
 * body: 1010:08a0-1010:08a3
 * thunk to: KERNEL::CATCH
 */

/* WARNING: Control flow encountered bad instruction data */

void CATCH(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::THROW @ 1010:08a4 ==== 
 * signature: undefined THROW(void)
 * body: 1010:08a4-1010:08a7
 * thunk to: KERNEL::THROW
 */

/* WARNING: Control flow encountered bad instruction data */

void THROW(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::GETPROFILEINT @ 1010:08a8 ==== 
 * signature: undefined GETPROFILEINT(void)
 * body: 1010:08a8-1010:08ab
 * thunk to: KERNEL::GETPROFILEINT
 */

/* WARNING: Control flow encountered bad instruction data */

void GETPROFILEINT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::GETPROFILESTRING @ 1010:08ac ==== 
 * signature: undefined GETPROFILESTRING(void)
 * body: 1010:08ac-1010:08af
 * thunk to: KERNEL::GETPROFILESTRING
 */

/* WARNING: Control flow encountered bad instruction data */

void GETPROFILESTRING(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::WRITEPROFILESTRING @ 1010:08b0 ==== 
 * signature: undefined WRITEPROFILESTRING(void)
 * body: 1010:08b0-1010:08b3
 * thunk to: KERNEL::WRITEPROFILESTRING
 */

/* WARNING: Control flow encountered bad instruction data */

void WRITEPROFILESTRING(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::FINDRESOURCE @ 1010:08b4 ==== 
 * signature: undefined FINDRESOURCE(void)
 * body: 1010:08b4-1010:08b7
 * thunk to: KERNEL::FINDRESOURCE
 */

/* WARNING: Control flow encountered bad instruction data */

void FINDRESOURCE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::LOADRESOURCE @ 1010:08b8 ==== 
 * signature: undefined LOADRESOURCE(void)
 * body: 1010:08b8-1010:08bb
 * thunk to: KERNEL::LOADRESOURCE
 */

/* WARNING: Control flow encountered bad instruction data */

void LOADRESOURCE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::LOCKRESOURCE @ 1010:08bc ==== 
 * signature: undefined LOCKRESOURCE(void)
 * body: 1010:08bc-1010:08bf
 * thunk to: KERNEL::LOCKRESOURCE
 */

/* WARNING: Control flow encountered bad instruction data */

void LOCKRESOURCE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::FREERESOURCE @ 1010:08c0 ==== 
 * signature: undefined FREERESOURCE(void)
 * body: 1010:08c0-1010:08c3
 * thunk to: KERNEL::FREERESOURCE
 */

/* WARNING: Control flow encountered bad instruction data */

void FREERESOURCE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::ACCESSRESOURCE @ 1010:08c4 ==== 
 * signature: undefined ACCESSRESOURCE(void)
 * body: 1010:08c4-1010:08c7
 * thunk to: KERNEL::ACCESSRESOURCE
 */

/* WARNING: Control flow encountered bad instruction data */

void ACCESSRESOURCE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::SIZEOFRESOURCE @ 1010:08c8 ==== 
 * signature: undefined SIZEOFRESOURCE(void)
 * body: 1010:08c8-1010:08cb
 * thunk to: KERNEL::SIZEOFRESOURCE
 */

/* WARNING: Control flow encountered bad instruction data */

void SIZEOFRESOURCE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::ALLOCRESOURCE @ 1010:08cc ==== 
 * signature: undefined ALLOCRESOURCE(void)
 * body: 1010:08cc-1010:08cf
 * thunk to: KERNEL::ALLOCRESOURCE
 */

/* WARNING: Control flow encountered bad instruction data */

void ALLOCRESOURCE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::SETRESOURCEHANDLER @ 1010:08d0 ==== 
 * signature: undefined SETRESOURCEHANDLER(void)
 * body: 1010:08d0-1010:08d3
 * thunk to: KERNEL::SETRESOURCEHANDLER
 */

/* WARNING: Control flow encountered bad instruction data */

void SETRESOURCEHANDLER(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::INITATOMTABLE @ 1010:08d4 ==== 
 * signature: undefined INITATOMTABLE(void)
 * body: 1010:08d4-1010:08d7
 * thunk to: KERNEL::INITATOMTABLE
 */

/* WARNING: Control flow encountered bad instruction data */

void INITATOMTABLE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::FINDATOM @ 1010:08d8 ==== 
 * signature: undefined FINDATOM(void)
 * body: 1010:08d8-1010:08db
 * thunk to: KERNEL::FINDATOM
 */

/* WARNING: Control flow encountered bad instruction data */

void FINDATOM(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::ADDATOM @ 1010:08dc ==== 
 * signature: undefined ADDATOM(void)
 * body: 1010:08dc-1010:08df
 * thunk to: KERNEL::ADDATOM
 */

/* WARNING: Control flow encountered bad instruction data */

void ADDATOM(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::DELETEATOM @ 1010:08e0 ==== 
 * signature: undefined DELETEATOM(void)
 * body: 1010:08e0-1010:08e3
 * thunk to: KERNEL::DELETEATOM
 */

/* WARNING: Control flow encountered bad instruction data */

void DELETEATOM(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::GETATOMNAME @ 1010:08e4 ==== 
 * signature: undefined GETATOMNAME(void)
 * body: 1010:08e4-1010:08e7
 * thunk to: KERNEL::GETATOMNAME
 */

/* WARNING: Control flow encountered bad instruction data */

void GETATOMNAME(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::GETATOMHANDLE @ 1010:08e8 ==== 
 * signature: undefined GETATOMHANDLE(void)
 * body: 1010:08e8-1010:08eb
 * thunk to: KERNEL::GETATOMHANDLE
 */

/* WARNING: Control flow encountered bad instruction data */

void GETATOMHANDLE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::OPENFILE @ 1010:08ec ==== 
 * signature: undefined OPENFILE(void)
 * body: 1010:08ec-1010:08ef
 * thunk to: KERNEL::OPENFILE
 */

/* WARNING: Control flow encountered bad instruction data */

void OPENFILE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::_LCLOSE @ 1010:08f0 ==== 
 * signature: undefined _LCLOSE(void)
 * body: 1010:08f0-1010:08f3
 * thunk to: KERNEL::_LCLOSE
 */

/* WARNING: Control flow encountered bad instruction data */

void _LCLOSE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::_LREAD @ 1010:08f4 ==== 
 * signature: undefined _LREAD(void)
 * body: 1010:08f4-1010:08f7
 * thunk to: KERNEL::_LREAD
 */

/* WARNING: Control flow encountered bad instruction data */

void _LREAD(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::_LCREAT @ 1010:08f8 ==== 
 * signature: undefined _LCREAT(void)
 * body: 1010:08f8-1010:08fb
 * thunk to: KERNEL::_LCREAT
 */

/* WARNING: Control flow encountered bad instruction data */

void _LCREAT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::_LLSEEK @ 1010:08fc ==== 
 * signature: undefined _LLSEEK(void)
 * body: 1010:08fc-1010:08ff
 * thunk to: KERNEL::_LLSEEK
 */

/* WARNING: Control flow encountered bad instruction data */

void _LLSEEK(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::_LOPEN @ 1010:0900 ==== 
 * signature: undefined _LOPEN(void)
 * body: 1010:0900-1010:0903
 * thunk to: KERNEL::_LOPEN
 */

/* WARNING: Control flow encountered bad instruction data */

void _LOPEN(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::_LWRITE @ 1010:0904 ==== 
 * signature: undefined _LWRITE(void)
 * body: 1010:0904-1010:0907
 * thunk to: KERNEL::_LWRITE
 */

/* WARNING: Control flow encountered bad instruction data */

void _LWRITE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::LSTRCPY @ 1010:0908 ==== 
 * signature: undefined LSTRCPY(void)
 * body: 1010:0908-1010:090b
 * thunk to: KERNEL::LSTRCPY
 */

/* WARNING: Control flow encountered bad instruction data */

void LSTRCPY(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::LSTRCAT @ 1010:090c ==== 
 * signature: undefined LSTRCAT(void)
 * body: 1010:090c-1010:090f
 * thunk to: KERNEL::LSTRCAT
 */

/* WARNING: Control flow encountered bad instruction data */

void LSTRCAT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::LSTRLEN @ 1010:0910 ==== 
 * signature: undefined LSTRLEN(void)
 * body: 1010:0910-1010:0913
 * thunk to: KERNEL::LSTRLEN
 */

/* WARNING: Control flow encountered bad instruction data */

void LSTRLEN(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::GETTEMPDRIVE @ 1010:0914 ==== 
 * signature: undefined GETTEMPDRIVE(void)
 * body: 1010:0914-1010:0917
 * thunk to: KERNEL::GETTEMPDRIVE
 */

/* WARNING: Control flow encountered bad instruction data */

void GETTEMPDRIVE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::GETCODEHANDLE @ 1010:0918 ==== 
 * signature: undefined GETCODEHANDLE(void)
 * body: 1010:0918-1010:091b
 * thunk to: KERNEL::GETCODEHANDLE
 */

/* WARNING: Control flow encountered bad instruction data */

void GETCODEHANDLE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::LOADLIBRARY @ 1010:091c ==== 
 * signature: undefined LOADLIBRARY(void)
 * body: 1010:091c-1010:091f
 * thunk to: KERNEL::LOADLIBRARY
 */

/* WARNING: Control flow encountered bad instruction data */

void LOADLIBRARY(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::FREELIBRARY @ 1010:0920 ==== 
 * signature: undefined FREELIBRARY(void)
 * body: 1010:0920-1010:0923
 * thunk to: KERNEL::FREELIBRARY
 */

/* WARNING: Control flow encountered bad instruction data */

void FREELIBRARY(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::GETTEMPFILENAME @ 1010:0924 ==== 
 * signature: undefined GETTEMPFILENAME(void)
 * body: 1010:0924-1010:0927
 * thunk to: KERNEL::GETTEMPFILENAME
 */

/* WARNING: Control flow encountered bad instruction data */

void GETTEMPFILENAME(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::VALIDATECODESEGMENTS @ 1010:0928 ==== 
 * signature: undefined VALIDATECODESEGMENTS(void)
 * body: 1010:0928-1010:092b
 * thunk to: KERNEL::VALIDATECODESEGMENTS
 */

/* WARNING: Control flow encountered bad instruction data */

void VALIDATECODESEGMENTS(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::GETCODEINFO @ 1010:092c ==== 
 * signature: undefined GETCODEINFO(void)
 * body: 1010:092c-1010:092f
 * thunk to: KERNEL::GETCODEINFO
 */

/* WARNING: Control flow encountered bad instruction data */

void GETCODEINFO(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::SETSWAPAREASIZE @ 1010:0930 ==== 
 * signature: undefined SETSWAPAREASIZE(void)
 * body: 1010:0930-1010:0933
 * thunk to: KERNEL::SETSWAPAREASIZE
 */

/* WARNING: Control flow encountered bad instruction data */

void SETSWAPAREASIZE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::SETERRORMODE @ 1010:0934 ==== 
 * signature: undefined SETERRORMODE(void)
 * body: 1010:0934-1010:0937
 * thunk to: KERNEL::SETERRORMODE
 */

/* WARNING: Control flow encountered bad instruction data */

void SETERRORMODE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::SWITCHSTACKTO @ 1010:0938 ==== 
 * signature: undefined SWITCHSTACKTO(void)
 * body: 1010:0938-1010:093b
 * thunk to: KERNEL::SWITCHSTACKTO
 */

/* WARNING: Control flow encountered bad instruction data */

void SWITCHSTACKTO(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::SWITCHSTACKBACK @ 1010:093c ==== 
 * signature: undefined SWITCHSTACKBACK(void)
 * body: 1010:093c-1010:093f
 * thunk to: KERNEL::SWITCHSTACKBACK
 */

/* WARNING: Control flow encountered bad instruction data */

void SWITCHSTACKBACK(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::GLOBALWIRE @ 1010:0940 ==== 
 * signature: undefined GLOBALWIRE(void)
 * body: 1010:0940-1010:0943
 * thunk to: KERNEL::GLOBALWIRE
 */

/* WARNING: Control flow encountered bad instruction data */

void GLOBALWIRE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::GLOBALUNWIRE @ 1010:0944 ==== 
 * signature: undefined GLOBALUNWIRE(void)
 * body: 1010:0944-1010:0947
 * thunk to: KERNEL::GLOBALUNWIRE
 */

/* WARNING: Control flow encountered bad instruction data */

void GLOBALUNWIRE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::OUTPUTDEBUGSTRING @ 1010:0948 ==== 
 * signature: undefined OUTPUTDEBUGSTRING(void)
 * body: 1010:0948-1010:094b
 * thunk to: KERNEL::OUTPUTDEBUGSTRING
 */

/* WARNING: Control flow encountered bad instruction data */

void OUTPUTDEBUGSTRING(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::LOCALSHRINK @ 1010:094c ==== 
 * signature: undefined LOCALSHRINK(void)
 * body: 1010:094c-1010:094f
 * thunk to: KERNEL::LOCALSHRINK
 */

/* WARNING: Control flow encountered bad instruction data */

void LOCALSHRINK(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::GETPRIVATEPROFILEINT @ 1010:0950 ==== 
 * signature: undefined GETPRIVATEPROFILEINT(void)
 * body: 1010:0950-1010:0953
 * thunk to: KERNEL::GETPRIVATEPROFILEINT
 */

/* WARNING: Control flow encountered bad instruction data */

void GETPRIVATEPROFILEINT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::GETPRIVATEPROFILESTRING @ 1010:0954 ==== 
 * signature: undefined GETPRIVATEPROFILESTRING(void)
 * body: 1010:0954-1010:0957
 * thunk to: KERNEL::GETPRIVATEPROFILESTRING
 */

/* WARNING: Control flow encountered bad instruction data */

void GETPRIVATEPROFILESTRING(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::WRITEPRIVATEPROFILESTRING @ 1010:0958 ==== 
 * signature: undefined WRITEPRIVATEPROFILESTRING(void)
 * body: 1010:0958-1010:095b
 * thunk to: KERNEL::WRITEPRIVATEPROFILESTRING
 */

/* WARNING: Control flow encountered bad instruction data */

void WRITEPRIVATEPROFILESTRING(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::GETDOSENVIRONMENT @ 1010:095c ==== 
 * signature: undefined GETDOSENVIRONMENT(void)
 * body: 1010:095c-1010:095f
 * thunk to: KERNEL::GETDOSENVIRONMENT
 */

/* WARNING: Control flow encountered bad instruction data */

void GETDOSENVIRONMENT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::GETWINFLAGS @ 1010:0960 ==== 
 * signature: undefined GETWINFLAGS(void)
 * body: 1010:0960-1010:0963
 * thunk to: KERNEL::GETWINFLAGS
 */

/* WARNING: Control flow encountered bad instruction data */

void GETWINFLAGS(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::GETWINDOWSDIRECTORY @ 1010:0964 ==== 
 * signature: undefined GETWINDOWSDIRECTORY(void)
 * body: 1010:0964-1010:0967
 * thunk to: KERNEL::GETWINDOWSDIRECTORY
 */

/* WARNING: Control flow encountered bad instruction data */

void GETWINDOWSDIRECTORY(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::GETSYSTEMDIRECTORY @ 1010:0968 ==== 
 * signature: undefined GETSYSTEMDIRECTORY(void)
 * body: 1010:0968-1010:096b
 * thunk to: KERNEL::GETSYSTEMDIRECTORY
 */

/* WARNING: Control flow encountered bad instruction data */

void GETSYSTEMDIRECTORY(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::GETDRIVETYPE @ 1010:096c ==== 
 * signature: undefined GETDRIVETYPE(void)
 * body: 1010:096c-1010:096f
 * thunk to: KERNEL::GETDRIVETYPE
 */

/* WARNING: Control flow encountered bad instruction data */

void GETDRIVETYPE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::FATALAPPEXIT @ 1010:0970 ==== 
 * signature: undefined FATALAPPEXIT(void)
 * body: 1010:0970-1010:0973
 * thunk to: KERNEL::FATALAPPEXIT
 */

/* WARNING: Control flow encountered bad instruction data */

void FATALAPPEXIT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::DIRECTEDYIELD @ 1010:0974 ==== 
 * signature: undefined DIRECTEDYIELD(void)
 * body: 1010:0974-1010:0977
 * thunk to: KERNEL::DIRECTEDYIELD
 */

/* WARNING: Control flow encountered bad instruction data */

void DIRECTEDYIELD(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::GETNUMTASKS @ 1010:0978 ==== 
 * signature: undefined GETNUMTASKS(void)
 * body: 1010:0978-1010:097b
 * thunk to: KERNEL::GETNUMTASKS
 */

/* WARNING: Control flow encountered bad instruction data */

void GETNUMTASKS(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::GLOBALNOTIFY @ 1010:097c ==== 
 * signature: undefined GLOBALNOTIFY(void)
 * body: 1010:097c-1010:097f
 * thunk to: KERNEL::GLOBALNOTIFY
 */

/* WARNING: Control flow encountered bad instruction data */

void GLOBALNOTIFY(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::LIMITEMSPAGES @ 1010:0980 ==== 
 * signature: undefined LIMITEMSPAGES(void)
 * body: 1010:0980-1010:0983
 * thunk to: KERNEL::LIMITEMSPAGES
 */

/* WARNING: Control flow encountered bad instruction data */

void LIMITEMSPAGES(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::GLOBALLRUOLDEST @ 1010:0984 ==== 
 * signature: undefined GLOBALLRUOLDEST(void)
 * body: 1010:0984-1010:0987
 * thunk to: KERNEL::GLOBALLRUOLDEST
 */

/* WARNING: Control flow encountered bad instruction data */

void GLOBALLRUOLDEST(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::GLOBALLRUNEWEST @ 1010:0988 ==== 
 * signature: undefined GLOBALLRUNEWEST(void)
 * body: 1010:0988-1010:098b
 * thunk to: KERNEL::GLOBALLRUNEWEST
 */

/* WARNING: Control flow encountered bad instruction data */

void GLOBALLRUNEWEST(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::WINEXEC @ 1010:098c ==== 
 * signature: undefined WINEXEC(void)
 * body: 1010:098c-1010:098f
 * thunk to: KERNEL::WINEXEC
 */

/* WARNING: Control flow encountered bad instruction data */

void WINEXEC(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::GETFREESPACE @ 1010:0990 ==== 
 * signature: undefined GETFREESPACE(void)
 * body: 1010:0990-1010:0993
 * thunk to: KERNEL::GETFREESPACE
 */

/* WARNING: Control flow encountered bad instruction data */

void GETFREESPACE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::ALLOCDSTOCSALIAS @ 1010:0994 ==== 
 * signature: undefined ALLOCDSTOCSALIAS(void)
 * body: 1010:0994-1010:0997
 * thunk to: KERNEL::ALLOCDSTOCSALIAS
 */

/* WARNING: Control flow encountered bad instruction data */

void ALLOCDSTOCSALIAS(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::__A000H @ 1010:0998 ==== 
 * signature: undefined __A000H(void)
 * body: 1010:0998-1010:099b
 * thunk to: KERNEL::__A000H
 */

/* WARNING: Control flow encountered bad instruction data */

void __A000H(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::ALLOCSELECTOR @ 1010:099c ==== 
 * signature: undefined ALLOCSELECTOR(void)
 * body: 1010:099c-1010:099f
 * thunk to: KERNEL::ALLOCSELECTOR
 */

/* WARNING: Control flow encountered bad instruction data */

void ALLOCSELECTOR(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::FREESELECTOR @ 1010:09a0 ==== 
 * signature: undefined FREESELECTOR(void)
 * body: 1010:09a0-1010:09a3
 * thunk to: KERNEL::FREESELECTOR
 */

/* WARNING: Control flow encountered bad instruction data */

void FREESELECTOR(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::__D000H @ 1010:09a4 ==== 
 * signature: undefined __D000H(void)
 * body: 1010:09a4-1010:09a7
 * thunk to: KERNEL::__D000H
 */

/* WARNING: Control flow encountered bad instruction data */

void __D000H(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::__B000H @ 1010:09a8 ==== 
 * signature: undefined __B000H(void)
 * body: 1010:09a8-1010:09ab
 * thunk to: KERNEL::__B000H
 */

/* WARNING: Control flow encountered bad instruction data */

void __B000H(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::__B800H @ 1010:09ac ==== 
 * signature: undefined __B800H(void)
 * body: 1010:09ac-1010:09af
 * thunk to: KERNEL::__B800H
 */

/* WARNING: Control flow encountered bad instruction data */

void __B800H(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::GLOBALDOSALLOC @ 1010:09b0 ==== 
 * signature: undefined GLOBALDOSALLOC(void)
 * body: 1010:09b0-1010:09b3
 * thunk to: KERNEL::GLOBALDOSALLOC
 */

/* WARNING: Control flow encountered bad instruction data */

void GLOBALDOSALLOC(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::GLOBALDOSFREE @ 1010:09b4 ==== 
 * signature: undefined GLOBALDOSFREE(void)
 * body: 1010:09b4-1010:09b7
 * thunk to: KERNEL::GLOBALDOSFREE
 */

/* WARNING: Control flow encountered bad instruction data */

void GLOBALDOSFREE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::GETSELECTORBASE @ 1010:09b8 ==== 
 * signature: undefined GETSELECTORBASE(void)
 * body: 1010:09b8-1010:09bb
 * thunk to: KERNEL::GETSELECTORBASE
 */

/* WARNING: Control flow encountered bad instruction data */

void GETSELECTORBASE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::SETSELECTORBASE @ 1010:09bc ==== 
 * signature: undefined SETSELECTORBASE(void)
 * body: 1010:09bc-1010:09bf
 * thunk to: KERNEL::SETSELECTORBASE
 */

/* WARNING: Control flow encountered bad instruction data */

void SETSELECTORBASE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::GETSELECTORLIMIT @ 1010:09c0 ==== 
 * signature: undefined GETSELECTORLIMIT(void)
 * body: 1010:09c0-1010:09c3
 * thunk to: KERNEL::GETSELECTORLIMIT
 */

/* WARNING: Control flow encountered bad instruction data */

void GETSELECTORLIMIT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::SETSELECTORLIMIT @ 1010:09c4 ==== 
 * signature: undefined SETSELECTORLIMIT(void)
 * body: 1010:09c4-1010:09c7
 * thunk to: KERNEL::SETSELECTORLIMIT
 */

/* WARNING: Control flow encountered bad instruction data */

void SETSELECTORLIMIT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::__E000H @ 1010:09c8 ==== 
 * signature: undefined __E000H(void)
 * body: 1010:09c8-1010:09cb
 * thunk to: KERNEL::__E000H
 */

/* WARNING: Control flow encountered bad instruction data */

void __E000H(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::GLOBALPAGELOCK @ 1010:09cc ==== 
 * signature: undefined GLOBALPAGELOCK(void)
 * body: 1010:09cc-1010:09cf
 * thunk to: KERNEL::GLOBALPAGELOCK
 */

/* WARNING: Control flow encountered bad instruction data */

void GLOBALPAGELOCK(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::GLOBALPAGEUNLOCK @ 1010:09d0 ==== 
 * signature: undefined GLOBALPAGEUNLOCK(void)
 * body: 1010:09d0-1010:09d3
 * thunk to: KERNEL::GLOBALPAGEUNLOCK
 */

/* WARNING: Control flow encountered bad instruction data */

void GLOBALPAGEUNLOCK(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::__F000H @ 1010:09d4 ==== 
 * signature: undefined __F000H(void)
 * body: 1010:09d4-1010:09d7
 * thunk to: KERNEL::__F000H
 */

/* WARNING: Control flow encountered bad instruction data */

void __F000H(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::__C000H @ 1010:09d8 ==== 
 * signature: undefined __C000H(void)
 * body: 1010:09d8-1010:09db
 * thunk to: KERNEL::__C000H
 */

/* WARNING: Control flow encountered bad instruction data */

void __C000H(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::GLOBALFIX @ 1010:09dc ==== 
 * signature: undefined GLOBALFIX(void)
 * body: 1010:09dc-1010:09df
 * thunk to: KERNEL::GLOBALFIX
 */

/* WARNING: Control flow encountered bad instruction data */

void GLOBALFIX(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::GLOBALUNFIX @ 1010:09e0 ==== 
 * signature: undefined GLOBALUNFIX(void)
 * body: 1010:09e0-1010:09e3
 * thunk to: KERNEL::GLOBALUNFIX
 */

/* WARNING: Control flow encountered bad instruction data */

void GLOBALUNFIX(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::SETHANDLECOUNT @ 1010:09e4 ==== 
 * signature: undefined SETHANDLECOUNT(void)
 * body: 1010:09e4-1010:09e7
 * thunk to: KERNEL::SETHANDLECOUNT
 */

/* WARNING: Control flow encountered bad instruction data */

void SETHANDLECOUNT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::VALIDATEFREESPACES @ 1010:09e8 ==== 
 * signature: undefined VALIDATEFREESPACES(void)
 * body: 1010:09e8-1010:09eb
 * thunk to: KERNEL::VALIDATEFREESPACES
 */

/* WARNING: Control flow encountered bad instruction data */

void VALIDATEFREESPACES(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::DEBUGBREAK @ 1010:09ec ==== 
 * signature: undefined DEBUGBREAK(void)
 * body: 1010:09ec-1010:09ef
 * thunk to: KERNEL::DEBUGBREAK
 */

/* WARNING: Control flow encountered bad instruction data */

void DEBUGBREAK(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::SWAPRECORDING @ 1010:09f0 ==== 
 * signature: undefined SWAPRECORDING(void)
 * body: 1010:09f0-1010:09f3
 * thunk to: KERNEL::SWAPRECORDING
 */

/* WARNING: Control flow encountered bad instruction data */

void SWAPRECORDING(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::ISDBCSLEADBYTE @ 1010:09f4 ==== 
 * signature: undefined ISDBCSLEADBYTE(void)
 * body: 1010:09f4-1010:09f7
 * thunk to: KERNEL::ISDBCSLEADBYTE
 */

/* WARNING: Control flow encountered bad instruction data */

void ISDBCSLEADBYTE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::ISTASK @ 1010:09f8 ==== 
 * signature: undefined ISTASK(void)
 * body: 1010:09f8-1010:09fb
 * thunk to: KERNEL::ISTASK
 */

/* WARNING: Control flow encountered bad instruction data */

void ISTASK(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::LOGERROR @ 1010:09fc ==== 
 * signature: undefined LOGERROR(void)
 * body: 1010:09fc-1010:09ff
 * thunk to: KERNEL::LOGERROR
 */

/* WARNING: Control flow encountered bad instruction data */

void LOGERROR(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::LOGPARAMERROR @ 1010:0a00 ==== 
 * signature: undefined LOGPARAMERROR(void)
 * body: 1010:0a00-1010:0a03
 * thunk to: KERNEL::LOGPARAMERROR
 */

/* WARNING: Control flow encountered bad instruction data */

void LOGPARAMERROR(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::ISBADREADPTR @ 1010:0a04 ==== 
 * signature: undefined ISBADREADPTR(void)
 * body: 1010:0a04-1010:0a07
 * thunk to: KERNEL::ISBADREADPTR
 */

/* WARNING: Control flow encountered bad instruction data */

void ISBADREADPTR(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::ISBADWRITEPTR @ 1010:0a08 ==== 
 * signature: undefined ISBADWRITEPTR(void)
 * body: 1010:0a08-1010:0a0b
 * thunk to: KERNEL::ISBADWRITEPTR
 */

/* WARNING: Control flow encountered bad instruction data */

void ISBADWRITEPTR(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::ISBADCODEPTR @ 1010:0a0c ==== 
 * signature: undefined ISBADCODEPTR(void)
 * body: 1010:0a0c-1010:0a0f
 * thunk to: KERNEL::ISBADCODEPTR
 */

/* WARNING: Control flow encountered bad instruction data */

void ISBADCODEPTR(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::ISBADSTRINGPTR @ 1010:0a10 ==== 
 * signature: undefined ISBADSTRINGPTR(void)
 * body: 1010:0a10-1010:0a13
 * thunk to: KERNEL::ISBADSTRINGPTR
 */

/* WARNING: Control flow encountered bad instruction data */

void ISBADSTRINGPTR(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::ISBADHUGEREADPTR @ 1010:0a14 ==== 
 * signature: undefined ISBADHUGEREADPTR(void)
 * body: 1010:0a14-1010:0a17
 * thunk to: KERNEL::ISBADHUGEREADPTR
 */

/* WARNING: Control flow encountered bad instruction data */

void ISBADHUGEREADPTR(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::ISBADHUGEWRITEPTR @ 1010:0a18 ==== 
 * signature: undefined ISBADHUGEWRITEPTR(void)
 * body: 1010:0a18-1010:0a1b
 * thunk to: KERNEL::ISBADHUGEWRITEPTR
 */

/* WARNING: Control flow encountered bad instruction data */

void ISBADHUGEWRITEPTR(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== SOUND::Ordinal_1 @ 1010:0a1c ==== 
 * signature: undefined Ordinal_1(void)
 * body: 1010:0a1c-1010:0a1f
 * thunk to: SOUND::Ordinal_1
 */

/* WARNING: Control flow encountered bad instruction data */

void Ordinal_1(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== SOUND::Ordinal_2 @ 1010:0a20 ==== 
 * signature: undefined Ordinal_2(void)
 * body: 1010:0a20-1010:0a23
 * thunk to: SOUND::Ordinal_2
 */

/* WARNING: Control flow encountered bad instruction data */

void Ordinal_2(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== SOUND::Ordinal_3 @ 1010:0a24 ==== 
 * signature: undefined Ordinal_3(void)
 * body: 1010:0a24-1010:0a27
 * thunk to: SOUND::Ordinal_3
 */

/* WARNING: Control flow encountered bad instruction data */

void Ordinal_3(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== SOUND::Ordinal_4 @ 1010:0a28 ==== 
 * signature: undefined Ordinal_4(void)
 * body: 1010:0a28-1010:0a2b
 * thunk to: SOUND::Ordinal_4
 */

/* WARNING: Control flow encountered bad instruction data */

void Ordinal_4(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== SOUND::Ordinal_5 @ 1010:0a2c ==== 
 * signature: undefined Ordinal_5(void)
 * body: 1010:0a2c-1010:0a2f
 * thunk to: SOUND::Ordinal_5
 */

/* WARNING: Control flow encountered bad instruction data */

void Ordinal_5(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== SOUND::Ordinal_6 @ 1010:0a30 ==== 
 * signature: undefined Ordinal_6(void)
 * body: 1010:0a30-1010:0a33
 * thunk to: SOUND::Ordinal_6
 */

/* WARNING: Control flow encountered bad instruction data */

void Ordinal_6(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== SOUND::Ordinal_7 @ 1010:0a34 ==== 
 * signature: undefined Ordinal_7(void)
 * body: 1010:0a34-1010:0a37
 * thunk to: SOUND::Ordinal_7
 */

/* WARNING: Control flow encountered bad instruction data */

void Ordinal_7(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== SOUND::Ordinal_8 @ 1010:0a38 ==== 
 * signature: undefined Ordinal_8(void)
 * body: 1010:0a38-1010:0a3b
 * thunk to: SOUND::Ordinal_8
 */

/* WARNING: Control flow encountered bad instruction data */

void Ordinal_8(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== SOUND::Ordinal_9 @ 1010:0a3c ==== 
 * signature: undefined Ordinal_9(void)
 * body: 1010:0a3c-1010:0a3f
 * thunk to: SOUND::Ordinal_9
 */

/* WARNING: Control flow encountered bad instruction data */

void Ordinal_9(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== SOUND::Ordinal_10 @ 1010:0a40 ==== 
 * signature: undefined Ordinal_10(void)
 * body: 1010:0a40-1010:0a43
 * thunk to: SOUND::Ordinal_10
 */

/* WARNING: Control flow encountered bad instruction data */

void Ordinal_10(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== SOUND::Ordinal_11 @ 1010:0a44 ==== 
 * signature: undefined Ordinal_11(void)
 * body: 1010:0a44-1010:0a47
 * thunk to: SOUND::Ordinal_11
 */

/* WARNING: Control flow encountered bad instruction data */

void Ordinal_11(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== SOUND::Ordinal_12 @ 1010:0a48 ==== 
 * signature: undefined Ordinal_12(void)
 * body: 1010:0a48-1010:0a4b
 * thunk to: SOUND::Ordinal_12
 */

/* WARNING: Control flow encountered bad instruction data */

void Ordinal_12(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== SOUND::Ordinal_13 @ 1010:0a4c ==== 
 * signature: undefined Ordinal_13(void)
 * body: 1010:0a4c-1010:0a4f
 * thunk to: SOUND::Ordinal_13
 */

/* WARNING: Control flow encountered bad instruction data */

void Ordinal_13(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== SOUND::Ordinal_14 @ 1010:0a50 ==== 
 * signature: undefined Ordinal_14(void)
 * body: 1010:0a50-1010:0a53
 * thunk to: SOUND::Ordinal_14
 */

/* WARNING: Control flow encountered bad instruction data */

void Ordinal_14(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== SOUND::Ordinal_15 @ 1010:0a54 ==== 
 * signature: undefined Ordinal_15(void)
 * body: 1010:0a54-1010:0a57
 * thunk to: SOUND::Ordinal_15
 */

/* WARNING: Control flow encountered bad instruction data */

void Ordinal_15(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== SOUND::Ordinal_16 @ 1010:0a58 ==== 
 * signature: undefined Ordinal_16(void)
 * body: 1010:0a58-1010:0a5b
 * thunk to: SOUND::Ordinal_16
 */

/* WARNING: Control flow encountered bad instruction data */

void Ordinal_16(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KEYBOARD::Ordinal_4 @ 1010:0a5c ==== 
 * signature: undefined Ordinal_4(void)
 * body: 1010:0a5c-1010:0a5f
 * thunk to: KEYBOARD::Ordinal_4
 */

/* WARNING: Control flow encountered bad instruction data */

void Ordinal_4(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KEYBOARD::Ordinal_5 @ 1010:0a60 ==== 
 * signature: undefined Ordinal_5(void)
 * body: 1010:0a60-1010:0a63
 * thunk to: KEYBOARD::Ordinal_5
 */

/* WARNING: Control flow encountered bad instruction data */

void Ordinal_5(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KEYBOARD::Ordinal_6 @ 1010:0a64 ==== 
 * signature: undefined Ordinal_6(void)
 * body: 1010:0a64-1010:0a67
 * thunk to: KEYBOARD::Ordinal_6
 */

/* WARNING: Control flow encountered bad instruction data */

void Ordinal_6(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KEYBOARD::Ordinal_128 @ 1010:0a68 ==== 
 * signature: undefined Ordinal_128(void)
 * body: 1010:0a68-1010:0a6b
 * thunk to: KEYBOARD::Ordinal_128
 */

/* WARNING: Control flow encountered bad instruction data */

void Ordinal_128(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KEYBOARD::Ordinal_129 @ 1010:0a6c ==== 
 * signature: undefined Ordinal_129(void)
 * body: 1010:0a6c-1010:0a6f
 * thunk to: KEYBOARD::Ordinal_129
 */

/* WARNING: Control flow encountered bad instruction data */

void Ordinal_129(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KEYBOARD::Ordinal_130 @ 1010:0a70 ==== 
 * signature: undefined Ordinal_130(void)
 * body: 1010:0a70-1010:0a73
 * thunk to: KEYBOARD::Ordinal_130
 */

/* WARNING: Control flow encountered bad instruction data */

void Ordinal_130(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KEYBOARD::Ordinal_131 @ 1010:0a74 ==== 
 * signature: undefined Ordinal_131(void)
 * body: 1010:0a74-1010:0a77
 * thunk to: KEYBOARD::Ordinal_131
 */

/* WARNING: Control flow encountered bad instruction data */

void Ordinal_131(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KEYBOARD::Ordinal_132 @ 1010:0a78 ==== 
 * signature: undefined Ordinal_132(void)
 * body: 1010:0a78-1010:0a7b
 * thunk to: KEYBOARD::Ordinal_132
 */

/* WARNING: Control flow encountered bad instruction data */

void Ordinal_132(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KEYBOARD::Ordinal_133 @ 1010:0a7c ==== 
 * signature: undefined Ordinal_133(void)
 * body: 1010:0a7c-1010:0a7f
 * thunk to: KEYBOARD::Ordinal_133
 */

/* WARNING: Control flow encountered bad instruction data */

void Ordinal_133(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KEYBOARD::Ordinal_134 @ 1010:0a80 ==== 
 * signature: undefined Ordinal_134(void)
 * body: 1010:0a80-1010:0a83
 * thunk to: KEYBOARD::Ordinal_134
 */

/* WARNING: Control flow encountered bad instruction data */

void Ordinal_134(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KEYBOARD::Ordinal_135 @ 1010:0a84 ==== 
 * signature: undefined Ordinal_135(void)
 * body: 1010:0a84-1010:0a87
 * thunk to: KEYBOARD::Ordinal_135
 */

/* WARNING: Control flow encountered bad instruction data */

void Ordinal_135(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


