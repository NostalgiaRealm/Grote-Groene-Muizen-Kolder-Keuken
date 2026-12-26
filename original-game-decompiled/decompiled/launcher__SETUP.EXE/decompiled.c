/* Ghidra 12.1.4 generated C-like pseudocode for SETUP.EXE.
 * Not original source. Names and types are inferred unless a header says otherwise. Not verified to compile. */

/* ==== FUN_1000_0012 @ 1000:0012 ==== 
 * signature: undefined FUN_1000_0012(void)
 * body: 1000:0012-1000:0017
 */

/* WARNING: Removing unreachable block (ram,0x10000064) */

void FUN_1000_0012(void)

{
  code *pcVar1;
  undefined2 uVar2;
  int iVar3;
  uint in_CX;
  undefined2 in_BX;
  undefined2 unaff_SI;
  undefined2 unaff_DI;
  undefined2 unaff_ES;
  bool bVar4;
  undefined4 uVar5;
  undefined2 uVar6;
  
  do {
    do {
      FUN_1000_01bf(0xff);
      uVar5 = INITTASK();
    } while ((int)uVar5 == 0);
    bVar4 = 0xfeff < in_CX;
    in_CX = in_CX + 0x100;
    DAT_1008_0192 = unaff_ES;
  } while (bVar4);
  DAT_1008_015c = in_CX;
  DAT_1008_015e = unaff_SI;
  DAT_1008_0160 = unaff_DI;
  DAT_1008_0162 = in_BX;
  DAT_1008_0164 = unaff_ES;
  DAT_1008_0166 = (int)((ulong)uVar5 >> 0x10);
  LOCKSEGMENT(0x1020,0xffff);
  uVar6 = 0x54;
  uVar2 = GETVERSION(0x1020);
  DAT_1008_0194 = CONCAT11((char)uVar2,(char)((uint)uVar2 >> 8));
  pcVar1 = (code *)swi(0x21);
  DAT_1008_0198 = (*pcVar1)();
  DAT_1008_0196 = CONCAT11((char)DAT_1008_0198,(char)((uint)DAT_1008_0198 >> 8));
  DAT_1008_019b = 0;
  WAITEVENT(0x1000,0,uVar6);
  iVar3 = INITAPP(0x1020,DAT_1008_0160);
  if (iVar3 != 0) {
    FUN_1000_00e8();
    FUN_1000_02a4();
    FUN_1000_0448();
    FUN_1000_0922();
    uVar2 = FUN_1000_00cc(DAT_1008_01cc,DAT_1008_01ce,DAT_1008_01d0,DAT_1008_01d2,DAT_1008_01d4);
    FUN_1000_01b8(uVar2);
    FUN_1000_04fe();
    return;
  }
  FUN_1000_0012();
  return;
}



/* ==== entry @ 1000:0018 ==== 
 * signature: undefined entry(void)
 * body: 1000:0018-1000:00ca
 */

/* WARNING: Removing unreachable block (ram,0x10000064) */

void entry(void)

{
  code *pcVar1;
  undefined2 uVar2;
  int iVar3;
  uint in_CX;
  undefined2 in_BX;
  undefined2 unaff_SI;
  undefined2 unaff_DI;
  undefined2 unaff_ES;
  undefined2 unaff_CS;
  bool bVar4;
  undefined4 uVar5;
  undefined2 uVar6;
  
  while( true ) {
    uVar5 = INITTASK(unaff_CS,0);
    if (((int)uVar5 != 0) &&
       (bVar4 = in_CX < 0xff00, in_CX = in_CX + 0x100, DAT_1008_0192 = unaff_ES, bVar4)) break;
    FUN_1000_01bf(0xff);
    unaff_CS = 0x1020;
  }
  DAT_1008_015c = in_CX;
  DAT_1008_015e = unaff_SI;
  DAT_1008_0160 = unaff_DI;
  DAT_1008_0162 = in_BX;
  DAT_1008_0164 = unaff_ES;
  DAT_1008_0166 = (int)((ulong)uVar5 >> 0x10);
  LOCKSEGMENT(0x1020,0xffff);
  uVar6 = 0x54;
  uVar2 = GETVERSION(0x1020);
  DAT_1008_0194 = CONCAT11((char)uVar2,(char)((uint)uVar2 >> 8));
  pcVar1 = (code *)swi(0x21);
  DAT_1008_0198 = (*pcVar1)();
  DAT_1008_0196 = CONCAT11((char)DAT_1008_0198,(char)((uint)DAT_1008_0198 >> 8));
  DAT_1008_019b = 0;
  WAITEVENT(0x1000,0,uVar6);
  iVar3 = INITAPP(0x1020,DAT_1008_0160);
  if (iVar3 != 0) {
    FUN_1000_00e8();
    FUN_1000_02a4();
    FUN_1000_0448();
    FUN_1000_0922();
    uVar2 = FUN_1000_00cc(DAT_1008_01cc,DAT_1008_01ce,DAT_1008_01d0,DAT_1008_01d2,DAT_1008_01d4);
    FUN_1000_01b8(uVar2);
    FUN_1000_04fe();
    return;
  }
  FUN_1000_0012();
  return;
}



/* ==== FUN_1000_00cc @ 1000:00cc ==== 
 * signature: undefined __cdecl16near FUN_1000_00cc(void)
 * body: 1000:00cc-1000:00e7
 */

void __cdecl16near FUN_1000_00cc(void)

{
  FUN_1000_0b3e(DAT_1008_0166,DAT_1008_0162,DAT_1008_0164,DAT_1008_015e,DAT_1008_0160);
  return;
}



/* ==== FUN_1000_00e8 @ 1000:00e8 ==== 
 * signature: undefined __cdecl16near FUN_1000_00e8(void)
 * body: 1000:00e8-1000:01b7
 */

/* WARNING: Removing unreachable block (ram,0x100000f4) */
/* WARNING: Removing unreachable block (ram,0x10000116) */

void __cdecl16near FUN_1000_00e8(void)

{
  byte *pbVar1;
  byte *pbVar2;
  byte *pbVar3;
  int iVar4;
  code *pcVar5;
  undefined2 uVar6;
  int iVar7;
  undefined2 in_BX;
  byte *pbVar8;
  byte *pbVar9;
  undefined2 unaff_ES;
  bool bVar10;
  
  pcVar5 = (code *)swi(0x21);
  (*pcVar5)();
  uVar6 = 0x1000;
  pcVar5 = (code *)swi(0x21);
  DAT_1008_017e = in_BX;
  DAT_1008_0180 = unaff_ES;
  (*pcVar5)();
  uVar6 = FUN_1000_0614(uVar6);
  if (*(int *)&DAT_1008_020e != 0) {
    bVar10 = false;
    (*(code *)*(undefined2 *)&DAT_1008_020c)(0x1000);
    if (bVar10) {
      FUN_1000_029e();
      return;
    }
    (*(code *)*(undefined2 *)&DAT_1008_020c)(0x1000);
  }
  iVar4 = *(int *)0x2c;
  if (iVar4 != 0) {
    pbVar9 = (byte *)0x0;
    do {
      if (*pbVar9 == 0) break;
      iVar7 = 0xd;
      pbVar8 = (byte *)s__C_FILE_INFO__1008_0170;
      bVar10 = false;
      do {
        if (iVar7 == 0) break;
        iVar7 = iVar7 + -1;
        pbVar3 = pbVar9;
        pbVar9 = pbVar9 + 1;
        pbVar1 = pbVar8;
        pbVar8 = pbVar8 + 1;
        bVar10 = *pbVar1 == *pbVar3;
      } while (bVar10);
      if (bVar10) {
        pbVar8 = (byte *)0x1a4;
        goto LAB_1000_0188;
      }
      iVar7 = 0x7fff;
      bVar10 = true;
      do {
        if (iVar7 == 0) break;
        iVar7 = iVar7 + -1;
        pbVar1 = pbVar9;
        pbVar9 = pbVar9 + 1;
        bVar10 = *pbVar1 == 0;
      } while (!bVar10);
    } while (bVar10);
  }
LAB_1000_019c:
  FUN_1000_0274();
  FUN_1000_0265();
  FUN_1000_0274();
  return;
LAB_1000_0188:
  pbVar1 = pbVar9;
  pbVar2 = pbVar9 + 1;
  if (*pbVar1 < 0x41) goto LAB_1000_019c;
  pbVar9 = pbVar9 + 2;
  if (*pbVar2 < 0x41) goto LAB_1000_019c;
  pbVar3 = pbVar8;
  pbVar8 = pbVar8 + 1;
  *pbVar3 = *pbVar2 + 0xbf | (*pbVar1 + 0xbf) * '\x10';
  goto LAB_1000_0188;
}



/* ==== FUN_1000_01b8 @ 1000:01b8 ==== 
 * signature: undefined FUN_1000_01b8(void)
 * body: 1000:01b8-1000:01be
 */

void FUN_1000_01b8(void)

{
  FUN_1000_01d9();
  return;
}



/* ==== FUN_1000_01bf @ 1000:01bf ==== 
 * signature: undefined FUN_1000_01bf(void)
 * body: 1000:01bf-1000:01c6
 */

void FUN_1000_01bf(void)

{
  FUN_1000_01d9();
  return;
}



/* ==== FUN_1000_01c7 @ 1000:01c7 ==== 
 * signature: undefined FUN_1000_01c7(void)
 * body: 1000:01c7-1000:01d0
 */

void FUN_1000_01c7(void)

{
  FUN_1000_01d9();
  return;
}



/* ==== FUN_1000_01d1 @ 1000:01d1 ==== 
 * signature: undefined FUN_1000_01d1(void)
 * body: 1000:01d1-1000:01d8
 */

/* WARNING: Removing unreachable block (ram,0x100001e2) */
/* WARNING: Removing unreachable block (ram,0x1000022f) */

void FUN_1000_01d1(void)

{
  code *pcVar1;
  char cVar2;
  
  DAT_1008_01dd = 1;
  cVar2 = '\x01';
  FUN_1000_0265();
  FUN_1000_0274();
  FUN_1000_023c();
  if (cVar2 == '\0') {
    pcVar1 = (code *)swi(0x21);
    (*pcVar1)();
  }
  return;
}



/* ==== FUN_1000_01d9 @ 1000:01d9 ==== 
 * signature: undefined __cdecl16near FUN_1000_01d9(void)
 * body: 1000:01d9-1000:023b
 */

/* WARNING: Removing unreachable block (ram,0x1000022f) */

void __cdecl16near FUN_1000_01d9(void)

{
  code *pcVar1;
  undefined2 in_CX;
  int unaff_BP;
  undefined2 unaff_SS;
  char cVar2;
  
  DAT_1008_01dd = (undefined1)((uint)in_CX >> 8);
  if ((char)in_CX == '\0') {
    FUN_1000_0265();
    FUN_1000_0274();
    FUN_1000_0265();
    FUN_1000_0922(*(undefined2 *)(unaff_BP + 4));
  }
  cVar2 = (char)((uint)in_CX >> 8);
  FUN_1000_0265();
  FUN_1000_0274();
  FUN_1000_023c();
  if (cVar2 == '\0') {
    pcVar1 = (code *)swi(0x21);
    (*pcVar1)();
  }
  return;
}



/* ==== FUN_1000_023c @ 1000:023c ==== 
 * signature: undefined __cdecl16near FUN_1000_023c(void)
 * body: 1000:023c-1000:0264
 */

/* WARNING: Removing unreachable block (ram,0x1000025a) */

void __cdecl16near FUN_1000_023c(void)

{
  code *pcVar1;
  
  if (DAT_1008_020e != 0) {
    (*DAT_1008_020c)();
  }
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000_0265 @ 1000:0265 ==== 
 * signature: undefined __cdecl16near FUN_1000_0265(void)
 * body: 1000:0265-1000:0273
 */

void __cdecl16near FUN_1000_0265(void)

{
  int *unaff_SI;
  int *unaff_DI;
  
  while (unaff_SI < unaff_DI) {
    unaff_DI = unaff_DI + -1;
    if ((code *)*unaff_DI != (code *)0x0) {
      (*(code *)*unaff_DI)();
    }
  }
  return;
}



/* ==== FUN_1000_0274 @ 1000:0274 ==== 
 * signature: undefined __cdecl16near FUN_1000_0274(void)
 * body: 1000:0274-1000:0286
 */

void __cdecl16near FUN_1000_0274(void)

{
  int *piVar1;
  int *unaff_SI;
  int *unaff_DI;
  int *piVar2;
  
  while (unaff_SI < unaff_DI) {
    piVar2 = unaff_DI + -2;
    piVar1 = unaff_DI + -1;
    unaff_DI = piVar2;
    if (*piVar2 != 0 || *piVar1 != 0) {
      (*(code *)*piVar2)();
    }
  }
  return;
}



/* ==== FUN_1000_0288 @ 1000:0288 ==== 
 * signature: undefined __cdecl16near FUN_1000_0288(void)
 * body: 1000:0288-1000:029c
 */

void __cdecl16near FUN_1000_0288(void)

{
  FUN_1000_0569(0xfc);
  FUN_1000_0569(0xff);
  return;
}



/* ==== FUN_1000_029e @ 1000:029e ==== 
 * signature: undefined FUN_1000_029e(void)
 * body: 1000:029e-1000:02a3
 */

void FUN_1000_029e(void)

{
  FUN_1000_04fe();
  return;
}



/* ==== FUN_1000_02a4 @ 1000:02a4 ==== 
 * signature: undefined FUN_1000_02a4(void)
 * body: 1000:02a4-1000:0447
 */

/* WARNING (jumptable): Unable to track spacebase fully for stack */
/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: Restarted to delay deadcode elimination for space: ram */

void FUN_1000_02a4(void)

{
  char *pcVar1;
  char cVar2;
  int iVar3;
  undefined2 uVar4;
  uint uVar5;
  uint uVar6;
  undefined2 *puVar7;
  char *pcVar8;
  char *pcVar9;
  int iVar10;
  char *pcVar11;
  undefined2 uVar12;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined4 uVar13;
  undefined2 in_stack_00000000;
  int iStack_4;
  undefined2 uStack_2;
  
  DAT_1008_01e0 = in_stack_00000000;
  uVar13 = FUN_1000_059a();
  DAT_1008_01d6._2_2_ = (undefined2)((ulong)uVar13 >> 0x10);
  uStack_2 = (undefined2)uVar13;
  iStack_4 = DAT_1008_0160;
  DAT_1008_01d6._0_2_ = uStack_2;
  iVar3 = GETMODULEFILENAME(unaff_CS,0x104,uVar13);
  *(undefined1 *)(iStack_4 + iVar3) = 0;
  iVar3 = 1;
  DAT_1008_01cc = 1;
  pcVar8 = (char *)0x81;
LAB_1000_02e0:
  do {
    do {
      pcVar1 = pcVar8;
      pcVar8 = pcVar8 + 1;
      cVar2 = *pcVar1;
    } while (cVar2 == ' ');
  } while (cVar2 == '\t');
  if ((cVar2 != '\r') && (cVar2 != '\0')) {
    DAT_1008_01cc = DAT_1008_01cc + 1;
    do {
      pcVar8 = pcVar8 + -1;
LAB_1000_02f3:
      pcVar1 = pcVar8;
      pcVar8 = pcVar8 + 1;
      cVar2 = *pcVar1;
      if ((cVar2 == ' ') || (cVar2 == '\t')) goto LAB_1000_02e0;
      if ((cVar2 == '\r') || (cVar2 == '\0')) break;
      if (cVar2 == '\"') {
LAB_1000_032c:
        do {
          while( true ) {
            while( true ) {
              pcVar1 = pcVar8;
              pcVar8 = pcVar8 + 1;
              cVar2 = *pcVar1;
              if ((cVar2 == '\r') || (cVar2 == '\0')) goto LAB_1000_035c;
              if (cVar2 == '\"') goto LAB_1000_02f3;
              if (cVar2 == '\\') break;
              iVar3 = iVar3 + 1;
            }
            uVar5 = 0;
            do {
              pcVar11 = pcVar8;
              uVar5 = uVar5 + 1;
              pcVar8 = pcVar11 + 1;
            } while (*pcVar11 == '\\');
            if (*pcVar11 == '\"') break;
            iVar3 = iVar3 + uVar5;
            pcVar8 = pcVar11;
          }
          iVar3 = iVar3 + (uVar5 >> 1) + (uint)((uVar5 & 1) != 0);
        } while ((uVar5 & 1) != 0);
        goto LAB_1000_02f3;
      }
      if (cVar2 != '\\') {
        iVar3 = iVar3 + 1;
        goto LAB_1000_02f3;
      }
      uVar5 = 0;
      do {
        uVar5 = uVar5 + 1;
        pcVar1 = pcVar8;
        pcVar8 = pcVar8 + 1;
      } while (*pcVar1 == '\\');
      if (*pcVar1 == '\"') {
        iVar3 = iVar3 + (uVar5 >> 1) + (uint)((uVar5 & 1) != 0);
        if ((uVar5 & 1) == 0) goto LAB_1000_032c;
        goto LAB_1000_02f3;
      }
      iVar3 = iVar3 + uVar5;
    } while( true );
  }
LAB_1000_035c:
  uStack_2 = 0x1008;
  iVar10 = (DAT_1008_01cc + 1) * 4;
  iVar3 = -(iVar3 + DAT_1008_01cc + iVar10 + 1U & 0xfffe);
  DAT_1008_01ce = &stack0x0000 + iVar3;
  pcVar11 = &stack0x0000 + iVar10 + iVar3;
  *(undefined2 *)((int)&uStack_2 + iVar3) = unaff_SS;
  uVar12 = *(undefined2 *)((int)&uStack_2 + iVar3);
  *(undefined2 *)(&stack0x0000 + iVar3) = (undefined2)DAT_1008_01d6;
  *(undefined2 *)(&stack0x0002 + iVar3) = DAT_1008_01d6._2_2_;
  puVar7 = (undefined2 *)(&stack0x0004 + iVar3);
  *(int *)((int)&uStack_2 + iVar3) = (int)&stack0x0000 + iVar3;
  *(undefined2 *)((int)&iStack_4 + iVar3) = 0x392;
  DAT_1008_01d0 = unaff_SS;
  uVar4 = FUN_1000_0614();
  uVar4 = *(undefined2 *)&DAT_1008_0192;
  pcVar8 = (char *)0x81;
LAB_1000_03a1:
  do {
    do {
      pcVar1 = pcVar8;
      pcVar8 = pcVar8 + 1;
      cVar2 = *pcVar1;
    } while (cVar2 == ' ');
  } while (cVar2 == '\t');
  if ((cVar2 == '\r') || (cVar2 == '\0')) {
LAB_1000_0434:
    *(undefined2 *)((int)&uStack_2 + iVar3) = 0x437;
    uVar4 = FUN_1000_0614();
    *puVar7 = 0;
    puVar7[1] = 0;
                    /* WARNING: Could not recover jumptable at 0x10000444. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)*(undefined2 *)&DAT_1008_01e0)();
    return;
  }
  *puVar7 = pcVar11;
  puVar7[1] = unaff_SS;
  puVar7 = puVar7 + 2;
  do {
    pcVar8 = pcVar8 + -1;
LAB_1000_03c2:
    pcVar1 = pcVar8;
    pcVar8 = pcVar8 + 1;
    cVar2 = *pcVar1;
    if ((cVar2 == ' ') || (cVar2 == '\t')) {
      pcVar1 = pcVar11;
      pcVar11 = pcVar11 + 1;
      *pcVar1 = '\0';
      goto LAB_1000_03a1;
    }
    if ((cVar2 == '\r') || (cVar2 == '\0')) {
LAB_1000_0431:
      *pcVar11 = '\0';
      goto LAB_1000_0434;
    }
    pcVar9 = pcVar8;
    if (cVar2 == '\"') {
LAB_1000_03fe:
      while( true ) {
        pcVar8 = pcVar9 + 1;
        cVar2 = *pcVar9;
        if ((cVar2 == '\r') || (cVar2 == '\0')) goto LAB_1000_0431;
        if (cVar2 == '\"') break;
        if (cVar2 == '\\') {
          uVar5 = 0;
          do {
            pcVar9 = pcVar8;
            uVar5 = uVar5 + 1;
            pcVar8 = pcVar9 + 1;
          } while (*pcVar9 == '\\');
          if (*pcVar9 == '\"') {
            for (uVar6 = uVar5 >> 1; uVar6 != 0; uVar6 = uVar6 - 1) {
              pcVar1 = pcVar11;
              pcVar11 = pcVar11 + 1;
              *pcVar1 = '\\';
            }
            if ((uVar5 & 1) == 0) break;
            pcVar1 = pcVar11;
            pcVar11 = pcVar11 + 1;
            *pcVar1 = '\"';
            pcVar9 = pcVar8;
          }
          else {
            for (; uVar5 != 0; uVar5 = uVar5 - 1) {
              pcVar1 = pcVar11;
              pcVar11 = pcVar11 + 1;
              *pcVar1 = '\\';
            }
          }
        }
        else {
          pcVar1 = pcVar11;
          pcVar11 = pcVar11 + 1;
          *pcVar1 = cVar2;
          pcVar9 = pcVar8;
        }
      }
      goto LAB_1000_03c2;
    }
    if (cVar2 != '\\') {
      pcVar1 = pcVar11;
      pcVar11 = pcVar11 + 1;
      *pcVar1 = cVar2;
      goto LAB_1000_03c2;
    }
    uVar5 = 0;
    do {
      uVar5 = uVar5 + 1;
      pcVar1 = pcVar8;
      pcVar8 = pcVar8 + 1;
    } while (*pcVar1 == '\\');
    if (*pcVar1 == '\"') {
      for (uVar6 = uVar5 >> 1; uVar6 != 0; uVar6 = uVar6 - 1) {
        pcVar1 = pcVar11;
        pcVar11 = pcVar11 + 1;
        *pcVar1 = '\\';
      }
      pcVar9 = pcVar8;
      if ((uVar5 & 1) == 0) goto LAB_1000_03fe;
      pcVar1 = pcVar11;
      pcVar11 = pcVar11 + 1;
      *pcVar1 = '\"';
      goto LAB_1000_03c2;
    }
    for (; uVar5 != 0; uVar5 = uVar5 - 1) {
      pcVar1 = pcVar11;
      pcVar11 = pcVar11 + 1;
      *pcVar1 = '\\';
    }
  } while( true );
}



/* ==== FUN_1000_0448 @ 1000:0448 ==== 
 * signature: undefined __cdecl16near FUN_1000_0448(void)
 * body: 1000:0448-1000:04f4
 */

void __cdecl16near FUN_1000_0448(void)

{
  int *piVar1;
  int *piVar2;
  char cVar3;
  undefined2 *puVar4;
  int iVar5;
  int iVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  int iVar9;
  int *piVar10;
  int *piVar11;
  char *pcVar12;
  int *piVar13;
  bool bVar14;
  undefined4 uVar15;
  char *pcVar16;
  undefined2 *puVar17;
  
  uVar15 = GETDOSENVIRONMENT();
  iVar6 = (int)((ulong)uVar15 >> 0x10);
  if ((int)uVar15 != 0) {
    iVar6 = 0;
  }
  iVar9 = 0;
  pcVar12 = (char *)0x0;
  iVar5 = -1;
  if (iVar6 != 0) {
    cVar3 = *(char *)0x0;
    while (cVar3 != '\0') {
      do {
        if (iVar5 == 0) break;
        iVar5 = iVar5 + -1;
        pcVar16 = pcVar12;
        pcVar12 = pcVar12 + 1;
      } while (*pcVar16 != '\0');
      iVar9 = iVar9 + 1;
      pcVar16 = pcVar12;
      pcVar12 = pcVar12 + 1;
      cVar3 = *pcVar16;
    }
  }
  pcVar16 = (char *)FUN_1000_059a();
  uVar7 = (undefined2)((ulong)pcVar16 >> 0x10);
  pcVar12 = (char *)pcVar16;
  puVar17 = (undefined2 *)FUN_1000_059a();
  uVar8 = (undefined2)((ulong)puVar17 >> 0x10);
  DAT_1008_01d2 = (undefined2 *)puVar17;
  piVar10 = (int *)0x0;
  do {
    DAT_1008_01d4 = (undefined2)((ulong)puVar17 >> 0x10);
    puVar4 = (undefined2 *)puVar17;
    if (iVar9 == 0) {
      *puVar4 = 0;
      puVar4[1] = 0;
      return;
    }
    bVar14 = *piVar10 == s__C_FILE_INFO__1008_0170._0_2_;
    if (bVar14) {
      piVar13 = (int *)s__C_FILE_INFO__1008_0170;
      iVar5 = 6;
      piVar11 = piVar10;
      do {
        if (iVar5 == 0) break;
        iVar5 = iVar5 + -1;
        piVar2 = piVar13;
        piVar13 = piVar13 + 1;
        piVar1 = piVar11;
        piVar11 = piVar11 + 1;
        bVar14 = *piVar1 == *piVar2;
      } while (bVar14);
      if (!bVar14) goto LAB_1000_04d2;
    }
    else {
LAB_1000_04d2:
      *puVar4 = pcVar12;
      puVar4[1] = uVar7;
      puVar17 = (undefined2 *)CONCAT22(DAT_1008_01d4,puVar4 + 2);
    }
    do {
      DAT_1008_01d4 = (undefined2)((ulong)puVar17 >> 0x10);
      piVar1 = piVar10;
      piVar10 = (int *)((int)piVar10 + 1);
      iVar5 = *piVar1;
      pcVar16 = pcVar12;
      pcVar12 = pcVar12 + 1;
      *pcVar16 = (char)iVar5;
      puVar17 = (undefined2 *)CONCAT22(DAT_1008_01d4,(undefined2 *)puVar17);
    } while ((char)iVar5 != '\0');
    iVar9 = iVar9 + -1;
  } while( true );
}



/* ==== FUN_1000_04f6 @ 1000:04f6 ==== 
 * signature: undefined FUN_1000_04f6(void)
 * body: 1000:04f6-1000:04fd
 */

int * FUN_1000_04f6(void)

{
  int *piVar1;
  char *pcVar2;
  undefined2 uVar3;
  char *pcVar4;
  int iVar5;
  undefined2 extraout_DX;
  int unaff_BP;
  int *piVar6;
  int *piVar7;
  char *unaff_DI;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined2 uVar8;
  
  uVar3 = FUN_1000_0614();
  FUN_1000_0288(3,3);
  FUN_1000_0569();
                    /* WARNING: Call to offcut address within same function */
  pcVar4 = (char *)func_0x1000053e();
  if (pcVar4 != (char *)0x0) {
    iVar5 = 9;
    if (*pcVar4 == 'M') {
      iVar5 = 0xf;
    }
    pcVar4 = pcVar4 + iVar5;
    iVar5 = 0x22;
    unaff_DI = pcVar4;
    do {
      if (iVar5 == 0) break;
      iVar5 = iVar5 + -1;
      pcVar2 = unaff_DI;
      unaff_DI = unaff_DI + 1;
    } while (*pcVar2 != '\r');
    unaff_DI[-1] = '\0';
  }
  uVar8 = 0;
  FATALAPPEXIT(unaff_CS,pcVar4,uVar3);
  FATALEXIT(0x1020,0xff,uVar8);
  unaff_DI[-0x75] = unaff_DI[-0x75] + (char)extraout_DX;
  in(extraout_DX);
  piVar6 = (int *)&DAT_1008_0220;
  do {
    piVar1 = piVar6;
    piVar6 = piVar6 + 1;
    piVar7 = piVar6;
    if ((*piVar1 == *(int *)(unaff_BP + 4)) || (piVar7 = (int *)0x0, *piVar1 == -1)) {
      return piVar7;
    }
    iVar5 = -1;
    do {
      if (iVar5 == 0) break;
      iVar5 = iVar5 + -1;
      piVar1 = piVar6;
      piVar6 = (int *)((int)piVar6 + 1);
    } while ((char)*piVar1 != '\0');
  } while( true );
}



/* ==== FUN_1000_04fe @ 1000:04fe ==== 
 * signature: undefined __stdcall16near FUN_1000_04fe(void)
 * body: 1000:04fe-1000:053d;1000:053f-1000:0568
 */

int * FUN_1000_04fe(void)

{
  int *piVar1;
  char *pcVar2;
  char *pcVar3;
  int iVar4;
  undefined2 extraout_DX;
  int unaff_BP;
  int *piVar5;
  int *piVar6;
  char *unaff_DI;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined2 uVar7;
  
  FUN_1000_0288();
  FUN_1000_0569();
                    /* WARNING: Call to offcut address within same function */
  pcVar3 = (char *)func_0x1000053e();
  if (pcVar3 != (char *)0x0) {
    iVar4 = 9;
    if (*pcVar3 == 'M') {
      iVar4 = 0xf;
    }
    pcVar3 = pcVar3 + iVar4;
    iVar4 = 0x22;
    unaff_DI = pcVar3;
    do {
      if (iVar4 == 0) break;
      iVar4 = iVar4 + -1;
      pcVar2 = unaff_DI;
      unaff_DI = unaff_DI + 1;
    } while (*pcVar2 != '\r');
    unaff_DI[-1] = '\0';
  }
  uVar7 = 0;
  FATALAPPEXIT(unaff_CS,pcVar3,0x1008);
  FATALEXIT(0x1020,0xff,uVar7);
  unaff_DI[-0x75] = unaff_DI[-0x75] + (char)extraout_DX;
  in(extraout_DX);
  piVar5 = (int *)&DAT_1008_0220;
  do {
    piVar1 = piVar5;
    piVar5 = piVar5 + 1;
    piVar6 = piVar5;
    if ((*piVar1 == *(int *)(unaff_BP + 4)) || (piVar6 = (int *)0x0, *piVar1 == -1)) {
      return piVar6;
    }
    iVar4 = -1;
    do {
      if (iVar4 == 0) break;
      iVar4 = iVar4 + -1;
      piVar1 = piVar5;
      piVar5 = (int *)((int)piVar5 + 1);
    } while ((char)*piVar1 != '\0');
  } while( true );
}



/* ==== FUN_1000_0569 @ 1000:0569 ==== 
 * signature: undefined __stdcall16near FUN_1000_0569(void)
 * body: 1000:0569-1000:0598
 */

void FUN_1000_0569(undefined2 param_1)

{
  char *pcVar1;
  char *pcVar2;
  int iVar3;
  undefined2 unaff_ES;
  
  if (DAT_1008_01f8 != 0) {
    pcVar2 = (char *)func_0x1000053e(param_1);
    if (pcVar2 != (char *)0x0) {
      iVar3 = -1;
      do {
        if (iVar3 == 0) break;
        iVar3 = iVar3 + -1;
        pcVar1 = pcVar2;
        pcVar2 = pcVar2 + 1;
      } while (*pcVar1 != '\0');
      FUN_1000_0927();
    }
  }
  return;
}



/* ==== FUN_1000_059a @ 1000:059a ==== 
 * signature: undefined __cdecl16near FUN_1000_059a(void)
 * body: 1000:059a-1000:05c4
 */

void __cdecl16near FUN_1000_059a(void)

{
  undefined2 uVar1;
  long lVar2;
  
  uVar1 = DAT_1008_01f6;
  LOCK();
  DAT_1008_01f6 = 0x1000;
  UNLOCK();
  lVar2 = FUN_1000_0941();
  DAT_1008_01f6 = uVar1;
  if (lVar2 != 0) {
    return;
  }
  FUN_1000_04fe();
  return;
}



/* ==== FUN_1000_05c6 @ 1000:05c6 ==== 
 * signature: undefined __cdecl16near FUN_1000_05c6(void)
 * body: 1000:05c6-1000:05cd
 */

long __cdecl16near FUN_1000_05c6(void)

{
  uint in_DX;
  bool in_CF;
  
  if (!in_CF) {
    return (ulong)in_DX << 0x10;
  }
  FUN_1000_05ee();
  return -1;
}



/* ==== FUN_1000_05ce @ 1000:05ce ==== 
 * signature: undefined FUN_1000_05ce(void)
 * body: 1000:05ce-1000:05da
 */

undefined1 FUN_1000_05ce(void)

{
  undefined1 in_AL;
  bool in_CF;
  
  if (in_CF) {
    FUN_1000_05ee();
    return in_AL;
  }
  return 0;
}



/* ==== FUN_1000_05db @ 1000:05db ==== 
 * signature: undefined FUN_1000_05db(void)
 * body: 1000:05db-1000:05e7
 */

void FUN_1000_05db(void)

{
  bool in_CF;
  
  if (in_CF) {
    FUN_1000_05ee();
  }
  return;
}



/* ==== FUN_1000_05e8 @ 1000:05e8 ==== 
 * signature: undefined FUN_1000_05e8(void)
 * body: 1000:05e8-1000:05ed
 */

void FUN_1000_05e8(void)

{
  FUN_1000_05ee();
  return;
}



/* ==== FUN_1000_05ee @ 1000:05ee ==== 
 * signature: undefined __cdecl16near FUN_1000_05ee(void)
 * body: 1000:05ee-1000:0613
 */

void __cdecl16near FUN_1000_05ee(void)

{
  char cVar1;
  uint in_AX;
  
  DAT_1008_019c = (byte)in_AX;
  cVar1 = (char)(in_AX >> 8);
  if (cVar1 != '\0') goto LAB_1000_060b;
  if (DAT_1008_019c < 0x22) {
    if (DAT_1008_019c < 0x20) {
      if (0x13 < DAT_1008_019c) goto LAB_1000_0605;
    }
    else {
      in_AX = 5;
    }
  }
  else {
LAB_1000_0605:
    in_AX = 0x13;
  }
  cVar1 = *(char *)(ulong)((in_AX & 0xff) + 0x1e2);
LAB_1000_060b:
  DAT_1008_018c = (int)cVar1;
  return;
}



/* ==== FUN_1000_0614 @ 1000:0614 ==== 
 * signature: undefined __cdecl16near FUN_1000_0614(void)
 * body: 1000:0614-1000:0623
 */

undefined2 __cdecl16near FUN_1000_0614(void)

{
  undefined2 unaff_SS;
  
  if (___EXPORTEDSTUB != (code)0xb8) {
    return unaff_SS;
  }
  return uRam10000625;
}



/* ==== ___EXPORTEDSTUB @ 1000:0624 ==== 
 * signature: undefined __cdecl16far ___EXPORTEDSTUB(void)
 * body: 1000:0624-1000:0636
 */

undefined2 __cdecl16far ___EXPORTEDSTUB(void)

{
  return 0;
}



/* ==== FUN_1000_0638 @ 1000:0638 ==== 
 * signature: undefined __cdecl16near FUN_1000_0638(void)
 * body: 1000:0638-1000:06c6
 */

void __cdecl16near FUN_1000_0638(void)

{
  int *piVar1;
  undefined2 uVar2;
  int iVar3;
  uint uVar4;
  int in_CX;
  uint uVar5;
  int iVar6;
  int in_BX;
  uint *unaff_SI;
  undefined2 *puVar7;
  bool bVar8;
  
  if ((*(byte *)(in_BX + 2) & 1) != 0) {
    FUN_1000_072d();
    if ((*unaff_SI & 1) != 0) {
      in_CX = (in_CX - *unaff_SI) + -1;
    }
    uVar4 = *(uint *)(in_BX + 4);
    if (uVar4 != 0) {
      if (!CARRY2(in_CX + 2U,uVar4)) {
        uVar2 = FUN_1000_0614();
        uVar4 = *(uint *)&DAT_1008_01f6;
        if (uVar4 == 0x1000) goto LAB_1000_0688;
        uVar5 = 0x8000;
        while (uVar4 <= uVar5) {
          uVar5 = uVar5 >> 1;
          if (uVar5 == 0) goto LAB_1000_06a1;
        }
        if (uVar5 < 8) goto LAB_1000_06a1;
        uVar4 = uVar5 << 1;
        goto LAB_1000_0688;
      }
      uVar5 = 0xfff0;
      if (in_CX + 2U + uVar4 == 0) {
        while( true ) {
          bVar8 = false;
          iVar3 = FUN_1000_06c7();
          if (!bVar8) break;
          if (uVar5 == 0xfff0) {
            return;
          }
LAB_1000_06a1:
          uVar4 = 0x10;
LAB_1000_0688:
          uVar5 = ~(uVar4 - 1);
        }
        iVar6 = iVar3 - *(int *)(in_BX + 4);
        *(int *)(in_BX + 4) = iVar3;
        *(undefined2 *)(in_BX + 10) = unaff_SI;
        piVar1 = (int *)*(int *)(in_BX + 0xc);
        *piVar1 = iVar6 + -1;
        puVar7 = (undefined2 *)((int)piVar1 + iVar6);
        *puVar7 = 0xfffe;
        *(undefined2 *)(in_BX + 0xc) = puVar7;
      }
    }
  }
  return;
}



/* ==== FUN_1000_06c7 @ 1000:06c7 ==== 
 * signature: undefined __cdecl16near FUN_1000_06c7(void)
 * body: 1000:06c7-1000:072c
 */

void __cdecl16near FUN_1000_06c7(void)

{
  int in_AX;
  int iVar1;
  int in_BX;
  long lVar2;
  int iVar3;
  int iVar4;
  
  if ((*(byte *)(in_BX + 2) & 4) == 0) {
    iVar3 = *(int *)(in_BX + 6);
    iVar4 = iVar3;
    iVar1 = GLOBALREALLOC(0x1000,0x20,in_AX,in_AX == 0);
    if (iVar1 != 0) {
      if ((iVar1 != iVar3) || (lVar2 = GLOBALSIZE(0x1020,iVar3,iVar4), lVar2 == 0))
      goto LAB_1000_0722;
      if ((*(byte *)(iVar3 + 2) & 4) != 0) {
        *(int *)(iVar3 + -2) = in_BX + -1;
      }
    }
    return;
  }
LAB_1000_0722:
  FUN_1000_04fe();
  return;
}



/* ==== FUN_1000_072d @ 1000:072d ==== 
 * signature: undefined __cdecl16near FUN_1000_072d(void)
 * body: 1000:072d-1000:074c
 */

void __cdecl16near FUN_1000_072d(void)

{
  int in_BX;
  uint *puVar1;
  
  puVar1 = (uint *)*(undefined2 *)(in_BX + 10);
  if (puVar1 == (uint *)*(undefined2 *)(in_BX + 0xc)) {
    puVar1 = (uint *)*(undefined2 *)(in_BX + 8);
  }
  while( true ) {
    if (*puVar1 == 0xfffe) break;
    puVar1 = (uint *)((int)puVar1 + (*puVar1 & 0xfffe) + 2);
  }
  return;
}



/* ==== FUN_1000_074e @ 1000:074e ==== 
 * signature: undefined __cdecl16near FUN_1000_074e(void)
 * body: 1000:074e-1000:07ab
 */

undefined2 * __cdecl16near FUN_1000_074e(undefined2 *param_1,undefined2 *param_2,int param_3)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined2 *puVar6;
  undefined2 *puVar7;
  int iVar8;
  
  if (param_3 != 0) {
    iVar8 = (int)((ulong)param_2 >> 0x10);
    puVar6 = (undefined2 *)param_2;
    puVar7 = (undefined2 *)param_1;
    iVar3 = param_1._2_2_;
    while( true ) {
      uVar4 = ~(uint)puVar7;
      uVar4 = ((param_3 - 1U) - uVar4 & -(uint)(param_3 - 1U < uVar4)) + uVar4;
      uVar5 = ~(uint)puVar6;
      uVar4 = (uVar4 - uVar5 & -(uint)(uVar4 < uVar5)) + uVar5 + 1;
      param_3 = param_3 - uVar4;
      for (uVar5 = uVar4 >> 1; uVar5 != 0; uVar5 = uVar5 - 1) {
        puVar2 = puVar7;
        puVar7 = puVar7 + 1;
        puVar1 = puVar6;
        puVar6 = puVar6 + 1;
        *puVar2 = *puVar1;
      }
      for (uVar4 = (uint)((uVar4 & 1) != 0); uVar4 != 0; uVar4 = uVar4 - 1) {
        puVar2 = puVar7;
        puVar7 = (undefined2 *)((int)puVar7 + 1);
        puVar1 = puVar6;
        puVar6 = (undefined2 *)((int)puVar6 + 1);
        *(undefined1 *)puVar2 = *(undefined1 *)puVar1;
      }
      if (param_3 == 0) break;
      if (puVar6 == (undefined2 *)0x0) {
        iVar8 = iVar8 + 0x6c;
      }
      if (puVar7 == (undefined2 *)0x0) {
        iVar3 = iVar3 + 0x6c;
      }
    }
  }
  return param_1;
}



/* ==== FUN_1000_07ac @ 1000:07ac ==== 
 * signature: undefined __cdecl16near FUN_1000_07ac(void)
 * body: 1000:07ac-1000:07f3
 */

undefined2 * __cdecl16near FUN_1000_07ac(undefined2 *param_1,undefined1 param_2,uint param_3)

{
  undefined2 *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined2 *puVar5;
  
  if (param_3 != 0) {
    uVar2 = -(int)(undefined2 *)param_1;
    uVar4 = 0;
    uVar3 = param_3;
    if (uVar2 != 0) {
      uVar3 = (uVar2 - param_3 & -(uint)(uVar2 < param_3)) + param_3;
      uVar4 = param_3 - uVar3;
    }
    puVar5 = (undefined2 *)param_1;
    for (uVar2 = uVar3 >> 1; uVar2 != 0; uVar2 = uVar2 - 1) {
      puVar1 = puVar5;
      puVar5 = puVar5 + 1;
      *puVar1 = CONCAT11(param_2,param_2);
    }
    for (uVar3 = (uint)((uVar3 & 1) != 0); uVar3 != 0; uVar3 = uVar3 - 1) {
      puVar1 = puVar5;
      puVar5 = (undefined2 *)((int)puVar5 + 1);
      *(undefined1 *)puVar1 = param_2;
    }
    if (uVar4 != 0) {
      for (uVar3 = uVar4 >> 1; uVar3 != 0; uVar3 = uVar3 - 1) {
        puVar1 = puVar5;
        puVar5 = puVar5 + 1;
        *puVar1 = CONCAT11(param_2,param_2);
      }
      for (uVar4 = (uint)((uVar4 & 1) != 0); uVar4 != 0; uVar4 = uVar4 - 1) {
        puVar1 = puVar5;
        puVar5 = (undefined2 *)((int)puVar5 + 1);
        *(undefined1 *)puVar1 = param_2;
      }
    }
  }
  return param_1;
}



/* ==== FUN_1000_07f4 @ 1000:07f4 ==== 
 * signature: undefined FUN_1000_07f4(void)
 * body: 1000:07f4-1000:0824
 */

/* WARNING: Removing unreachable block (ram,0x10000807) */

void FUN_1000_07f4(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  FUN_1000_05c6();
  return;
}



/* ==== FUN_1000_0826 @ 1000:0826 ==== 
 * signature: undefined FUN_1000_0826(void)
 * body: 1000:0826-1000:0844
 */

/* WARNING: Removing unreachable block (ram,0x10000838) */

void FUN_1000_0826(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  FUN_1000_05c6();
  return;
}



/* ==== FUN_1000_0846 @ 1000:0846 ==== 
 * signature: undefined __cdecl16far FUN_1000_0846(void)
 * body: 1000:0846-1000:0850
 */

void __cdecl16far FUN_1000_0846(void)

{
  uint in_CX;
  uint uVar1;
  
  for (uVar1 = in_CX & 0xff; uVar1 != 0; uVar1 = uVar1 - 1) {
  }
  return;
}



/* ==== FUN_1000_0852 @ 1000:0852 ==== 
 * signature: undefined __stdcall16near FUN_1000_0852(void)
 * body: 1000:0852-1000:086f
 */

void FUN_1000_0852(undefined2 *param_1)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  puVar1 = (undefined2 *)param_1;
  uVar3 = FUN_1000_0916();
  *puVar1 = (int)uVar3;
  puVar1[1] = (int)((ulong)uVar3 >> 0x10);
  return;
}



/* ==== FUN_1000_0870 @ 1000:0870 ==== 
 * signature: undefined __stdcall16near FUN_1000_0870(void)
 * body: 1000:0870-1000:0909
 */

undefined4 FUN_1000_0870(uint param_1,uint param_2,uint param_3,uint param_4)

{
  ulong uVar1;
  long lVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  bool bVar10;
  char cVar11;
  uint uVar9;
  
  cVar11 = (int)param_2 < 0;
  if ((bool)cVar11) {
    bVar10 = param_1 != 0;
    param_1 = -param_1;
    param_2 = -(uint)bVar10 - param_2;
  }
  if ((int)param_4 < 0) {
    cVar11 = cVar11 + '\x01';
    bVar10 = param_3 != 0;
    param_3 = -param_3;
    param_4 = -(uint)bVar10 - param_4;
  }
  uVar7 = param_1;
  uVar3 = param_3;
  uVar5 = param_2;
  uVar9 = param_4;
  if (param_4 == 0) {
    uVar3 = param_2 / param_3;
    iVar4 = (int)(((ulong)param_2 % (ulong)param_3 << 0x10 | (ulong)param_1) / (ulong)param_3);
  }
  else {
    do {
      uVar8 = uVar9 >> 1;
      uVar3 = (uint)(CONCAT12((uVar9 & 1) != 0,uVar3) >> 1);
      uVar6 = uVar5 >> 1;
      uVar7 = (uint)(CONCAT12((uVar5 & 1) != 0,uVar7) >> 1);
      uVar5 = uVar6;
      uVar9 = uVar8;
    } while (uVar8 != 0);
    uVar1 = CONCAT22(uVar6,uVar7) / (ulong)uVar3;
    iVar4 = (int)uVar1;
    lVar2 = (ulong)param_3 * (uVar1 & 0xffff);
    uVar3 = (uint)((ulong)lVar2 >> 0x10);
    uVar7 = uVar3 + iVar4 * param_4;
    if (((CARRY2(uVar3,iVar4 * param_4)) || (param_2 < uVar7)) ||
       ((param_2 <= uVar7 && (param_1 < (uint)lVar2)))) {
      iVar4 = iVar4 + -1;
    }
    uVar3 = 0;
  }
  if (cVar11 == '\x01') {
    bVar10 = iVar4 != 0;
    iVar4 = -iVar4;
    uVar3 = -(uint)bVar10 - uVar3;
  }
  return CONCAT22(uVar3,iVar4);
}



/* ==== FUN_1000_090a @ 1000:090a ==== 
 * signature: undefined __cdecl16near FUN_1000_090a(void)
 * body: 1000:090a-1000:0914
 */

void __cdecl16near FUN_1000_090a(void)

{
  uint in_CX;
  uint uVar1;
  
  for (uVar1 = in_CX & 0xff; uVar1 != 0; uVar1 = uVar1 - 1) {
  }
  return;
}



/* ==== FUN_1000_0916 @ 1000:0916 ==== 
 * signature: undefined __cdecl16near FUN_1000_0916(void)
 * body: 1000:0916-1000:0920
 */

void __cdecl16near FUN_1000_0916(void)

{
  uint in_CX;
  uint uVar1;
  
  for (uVar1 = in_CX & 0xff; uVar1 != 0; uVar1 = uVar1 - 1) {
  }
  return;
}



/* ==== FUN_1000_0922 @ 1000:0922 ==== 
 * signature: undefined __cdecl16near FUN_1000_0922(void)
 * body: 1000:0922-1000:0926
 */

void __cdecl16near FUN_1000_0922(void)

{
  return;
}



/* ==== FUN_1000_0927 @ 1000:0927 ==== 
 * signature: undefined FUN_1000_0927(void)
 * body: 1000:0927-1000:092c
 */

void FUN_1000_0927(void)

{
  FUN_1000_04fe();
  return;
}



/* ==== FUN_1000_092e @ 1000:092e ==== 
 * signature: undefined __cdecl16near FUN_1000_092e(void)
 * body: 1000:092e-1000:0940
 */

void __cdecl16near FUN_1000_092e(undefined4 param_1)

{
  byte *pbVar1;
  int iVar2;
  
  iVar2 = (int)((ulong)param_1 >> 0x10);
  if (iVar2 != 0) {
    pbVar1 = (byte *)((int)param_1 + -2);
    *pbVar1 = *pbVar1 | 1;
  }
  return;
}



/* ==== FUN_1000_0941 @ 1000:0941 ==== 
 * signature: undefined __cdecl16near FUN_1000_0941(void)
 * body: 1000:0941-1000:09d5
 */

void __cdecl16near FUN_1000_0941(uint param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined2 extraout_DX;
  undefined2 extraout_DX_00;
  undefined2 uVar3;
  int in_BX;
  uint uVar4;
  code *pcVar5;
  undefined2 uVar6;
  uint uVar7;
  uint uVar8;
  bool bVar9;
  bool bVar10;
  
  uVar6 = 0x1008;
  do {
    if (param_1 < 0xffe7) {
      bVar9 = false;
      if (*(int *)((int)(undefined4 *)&DAT_1008_01fc + 2) != 0) {
        pcVar5 = (code *)0xa40;
        while( true ) {
          uVar4 = *(uint *)&DAT_1008_0206;
          uVar7 = (uint)((ulong)*(undefined4 *)&DAT_1008_0200 >> 0x10);
          in_BX = (int)*(undefined4 *)&DAT_1008_0200;
          uVar8 = uVar7;
          do {
            do {
              (*pcVar5)();
              if (!bVar9) {
                uVar3 = extraout_DX;
                if (pcVar5 == (code *)0xa40) goto LAB_1000_09ab;
                goto LAB_1000_09a8;
              }
              puVar1 = (undefined4 *)(in_BX + 0xe);
              in_BX = (int)*puVar1;
              bVar9 = uVar7 < uVar4;
              bVar10 = uVar7 != uVar4;
              uVar7 = (uint)((ulong)*puVar1 >> 0x10);
            } while (bVar10);
            uVar4 = *(uint *)((int)*(undefined4 *)&DAT_1008_0200 + 0x14);
            uVar7 = (uint)((ulong)*(undefined4 *)&DAT_1008_01fc >> 0x10);
            in_BX = (int)*(undefined4 *)&DAT_1008_01fc;
            bVar9 = uVar7 < uVar8;
            bVar10 = uVar7 != uVar8;
            uVar8 = uVar7;
          } while (bVar10);
          bVar9 = pcVar5 < (code *)0x638;
          if (pcVar5 == (code *)0x638) break;
          pcVar5 = (code *)0x638;
        }
      }
      FUN_1000_0abc();
      if (!bVar9) {
LAB_1000_09a8:
        FUN_1000_0a40();
        uVar3 = extraout_DX_00;
LAB_1000_09ab:
        *(undefined2 *)((int)(undefined4 *)&DAT_1008_0200 + 2) = uVar3;
        *(int *)&DAT_1008_0200 = in_BX;
        return;
      }
    }
    if (*(int *)&DAT_1008_01fa == 0) {
      return;
    }
    iVar2 = (*(code *)*(undefined2 *)&DAT_1008_01fa)(param_1);
    if (iVar2 == 0) {
      return;
    }
  } while( true );
}



/* ==== FUN_1000_09d6 @ 1000:09d6 ==== 
 * signature: undefined __cdecl16near FUN_1000_09d6(void)
 * body: 1000:09d6-1000:0a09
 */

void __cdecl16near FUN_1000_09d6(void)

{
  int *piVar1;
  int in_AX;
  undefined2 *in_BX;
  undefined2 *puVar2;
  
  in_BX[2] = in_AX + (int)in_BX;
  puVar2 = (undefined2 *)(in_AX + (int)in_BX + -2);
  piVar1 = in_BX + 0xb;
  *puVar2 = 0xfffe;
  in_BX[6] = puVar2;
  *piVar1 = in_AX + -0x19;
  *in_BX = 0x1008;
  in_BX[4] = piVar1;
  in_BX[5] = piVar1;
  in_BX[7] = 0;
  in_BX[8] = 0;
  in_BX[9] = 0;
  in_BX[10] = 0;
  return;
}



/* ==== FUN_1000_0a0a @ 1000:0a0a ==== 
 * signature: undefined __cdecl16near FUN_1000_0a0a(void)
 * body: 1000:0a0a-1000:0a3f
 */

void __cdecl16near FUN_1000_0a0a(void)

{
  int in_BX;
  int iVar1;
  int *unaff_DI;
  undefined2 unaff_ES;
  undefined2 uVar2;
  
  if (unaff_DI[1] == 0) {
    unaff_DI[1] = 0x1008;
    *unaff_DI = in_BX;
  }
  else {
    uVar2 = (undefined2)((ulong)*(undefined4 *)(unaff_DI + 4) >> 0x10);
    iVar1 = (int)*(undefined4 *)(unaff_DI + 4);
    *(undefined2 *)(iVar1 + 0x10) = 0x1008;
    *(int *)(iVar1 + 0xe) = in_BX;
    *(undefined2 *)(in_BX + 0x14) = uVar2;
    *(int *)(in_BX + 0x12) = iVar1;
  }
  unaff_DI[5] = 0x1008;
  unaff_DI[4] = in_BX;
  unaff_DI[3] = 0x1008;
  unaff_DI[2] = in_BX;
  return;
}



/* ==== FUN_1000_0a40 @ 1000:0a40 ==== 
 * signature: undefined __cdecl16near FUN_1000_0a40(void)
 * body: 1000:0a40-1000:0a66;1000:0a68-1000:0abb
 */

uint * __cdecl16near FUN_1000_0a40(void)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  int in_CX;
  uint uVar4;
  int in_BX;
  uint *puVar5;
  uint *puVar6;
  uint *puVar7;
  
  uVar4 = in_CX + 1U & 0xfffe;
  puVar7 = (uint *)*(undefined2 *)(in_BX + 10);
  puVar5 = (uint *)*(undefined2 *)(in_BX + 0xc);
  do {
    while( true ) {
      puVar1 = puVar7 + 1;
      uVar3 = *puVar7;
      puVar6 = puVar1;
      if ((uVar3 & 1) != 0) {
        while( true ) {
          uVar2 = uVar3 - 1;
          if (uVar4 <= uVar2) {
            *puVar7 = uVar4;
            puVar7 = puVar1;
            if (uVar2 != uVar4) {
              *(int *)((int)puVar1 + uVar4) = (uVar2 - uVar4) + -1;
              puVar7 = (uint *)((int)((int)puVar1 + uVar4) - uVar4);
            }
            *(int *)(in_BX + 10) = (int)puVar7 + uVar4;
            return puVar1;
          }
          if (CARRY2((uint)puVar1,uVar2)) goto LAB_1000_0a99;
          puVar6 = (uint *)((int)puVar1 + uVar2) + 1;
          uVar3 = *(uint *)((int)puVar1 + uVar2);
          if ((uVar3 & 1) == 0) break;
          uVar3 = uVar3 + uVar2 + 2;
          *puVar7 = uVar3;
        }
      }
      if (puVar6 + -1 < puVar5) break;
      if (((uint)puVar5 & 1) != 0) goto LAB_1000_0a99;
      puVar7 = (uint *)*(undefined2 *)(in_BX + 8);
      if ((uint *)*(undefined2 *)(in_BX + 10) == puVar7) goto LAB_1000_0a99;
      puVar5 = (uint *)((int)*(undefined2 *)(in_BX + 10) + -1);
    }
    puVar7 = (uint *)((int)puVar6 + uVar3);
  } while (!CARRY2((uint)puVar6,uVar3));
LAB_1000_0a99:
  puVar7 = (uint *)*(undefined2 *)(in_BX + 8);
  *(undefined2 *)(in_BX + 10) = puVar7;
  return puVar7;
}



/* ==== FUN_1000_0abc @ 1000:0abc ==== 
 * signature: undefined __cdecl16near FUN_1000_0abc(void)
 * body: 1000:0abc-1000:0b3c
 */

void __cdecl16near FUN_1000_0abc(void)

{
  int in_CX;
  uint uVar1;
  uint uVar2;
  int unaff_DI;
  undefined4 uVar3;
  long lVar4;
  uint uVar5;
  undefined2 uVar6;
  
  uVar2 = in_CX + 0x1019U & 0xf000;
  uVar1 = (uint)(uVar2 == 0);
  uVar6 = 0x80;
  uVar5 = 0;
  uVar2 = GLOBALALLOC(0x1000,uVar2,uVar1);
  if (uVar2 != 0) {
    if ((uVar5 & 1) != 0) {
      uVar1 = uVar2;
      uVar3 = GLOBALLOCK(0x1020,uVar2,uVar2,uVar6);
      uVar2 = (uint)((ulong)uVar3 >> 0x10);
      if (((int)uVar3 != 0) || (uVar2 == 0)) goto LAB_1000_0b33;
    }
    lVar4 = GLOBALSIZE(0x1020,uVar2);
    if (lVar4 == 0) {
LAB_1000_0b33:
      FUN_1000_04fe();
      return;
    }
    *(uint *)0x6 = uVar1;
    *(undefined2 *)0x2 = *(undefined2 *)(unaff_DI + 0xc);
    FUN_1000_09d6();
    FUN_1000_0a0a();
  }
  return;
}



/* ==== FUN_1000_0b3e @ 1000:0b3e ==== 
 * signature: undefined __stdcall16near FUN_1000_0b3e(void)
 * body: 1000:0b3e-1000:0fd9
 */

undefined2 FUN_1000_0b3e(undefined2 param_1,char *param_2,int param_3,undefined2 param_4)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  uint uVar4;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  bool bVar5;
  char *pcVar6;
  undefined4 uVar7;
  code *pcVar8;
  undefined2 uVar9;
  undefined2 uVar10;
  undefined2 uVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  undefined1 local_314 [256];
  undefined1 local_214 [256];
  char local_114 [128];
  char local_94 [128];
  char *local_14;
  undefined2 local_12;
  int local_10;
  int local_e;
  undefined4 local_c;
  char local_7;
  undefined4 local_6;
  
  local_12 = (undefined2)((ulong)param_2 >> 0x10);
  pcVar2 = (char *)param_2;
  if ((*param_2 == '/') && ((pcVar2[1] == 'S' || (pcVar2[1] == 's')))) {
    DAT_1008_03ba = 1;
  }
  GETMODULEFILENAME(unaff_CS,0x100,local_214,unaff_SS);
  local_6._2_2_ = local_12;
  for (pcVar3 = pcVar2; (*pcVar3 != '\0' && (*pcVar3 != '\x7f')); pcVar3 = pcVar3 + 1) {
  }
  local_14 = pcVar2;
  local_6._0_2_ = pcVar2;
  if (*pcVar3 != '\0') {
    uVar4 = 0;
    *pcVar3 = '\0';
    while ((pcVar2 = pcVar3 + 1, *pcVar2 != '\0' && (*pcVar2 != ' '))) {
      uVar4 = ((int)*pcVar2 + uVar4 * 10) - 0x30;
      pcVar3 = pcVar2;
    }
    bVar5 = CARRY2(DAT_1008_0010,uVar4);
    DAT_1008_0010 = DAT_1008_0010 + uVar4;
    DAT_1008_0012 = DAT_1008_0012 + ((int)uVar4 >> 0xf) + (uint)bVar5;
    LSTRCPY(0x1020,pcVar3 + 2,local_12,local_214);
  }
  DAT_1008_03ae = _LOPEN(0x1020,0,local_214);
  if (DAT_1008_03ae < 0) {
LAB_1000_0bf9:
    FUN_1000_14b4();
    return 0;
  }
  FUN_1000_1610();
  DAT_1008_03a6 = DAT_1008_0010;
  DAT_1008_03a8 = DAT_1008_0012;
  DAT_1008_039e = DAT_1008_0010;
  DAT_1008_03a0 = DAT_1008_0012;
  _LLSEEK(0x1020,0,DAT_1008_0010,DAT_1008_0012);
  _LREAD(0x1020,1,&local_7,unaff_SS);
  if (local_7 != '\0') {
    _LREAD(0x1020,local_7,local_314,unaff_SS);
    _LREAD(0x1020,4,&local_6,unaff_SS);
    iVar1 = _LOPEN(0x1020,0,local_314);
    if (iVar1 < 0) {
      local_314[0] = 0;
    }
    else {
      iVar12 = iVar1;
      pcVar6 = (char *)_LLSEEK(0x1020,2,0,0);
      if (pcVar6 != (char *)CONCAT22(local_6._2_2_,(char *)local_6)) {
        local_314[0] = 0;
      }
      _LCLOSE(0x1020,iVar1,iVar12);
    }
  }
  iVar14 = DAT_1008_03ae;
  _LREAD(0x1020,4,0x3bc,0x1008);
  iVar13 = DAT_1008_03ae;
  _LREAD(0x1020,0xc,0x38a,0x1008);
  iVar12 = DAT_1008_03ae;
  _LREAD(0x1020,8,0x3fc,0x1008);
  iVar1 = DAT_1008_03ae;
  _LREAD(0x1020,0x38,0x3c4,0x1008);
  if ((DAT_1008_03bd & 0x10) != 0) {
    DAT_1008_03c0 = 1;
  }
  if ((((DAT_1008_03bc & 0x80) != 0) && (DAT_1008_03ba == 0)) && ((DAT_1008_03bc & 3) != 2)) {
    FUN_1000_14cc(iVar1,iVar12,iVar13,iVar14);
  }
  if ((param_3 == 0) && (iVar1 = FUN_1000_0fda(param_4), iVar1 == 0)) {
    return 0;
  }
  iVar1 = FUN_1000_1042(param_4,param_1);
  if (iVar1 == 0) {
    return 0;
  }
  DAT_1008_039a = DAT_1008_0374;
  DAT_1008_039c = param_4;
  if (DAT_1008_03fa != 0 || DAT_1008_03f8 != 0) {
    local_6 = (char *)_LLSEEK(0x1020,1,0,0);
    local_c = _LLSEEK(0x1020,2,0,0);
    _LLSEEK(0x1020,0,local_6);
    if (local_c != CONCAT22(DAT_1008_03fa,DAT_1008_03f8)) goto LAB_1000_0bf9;
  }
  uVar11 = 0x1000;
  uVar7 = MAKEPROCINSTANCE(0x1020,param_4,0x26fc);
  DAT_1008_0410 = (undefined2)((ulong)uVar7 >> 0x10);
  DAT_1008_040e = (undefined2)uVar7;
  uVar10 = 0x1000;
  uVar7 = MAKEPROCINSTANCE(0x1020,param_4,0x29dc);
  DAT_1008_0414 = (undefined2)((ulong)uVar7 >> 0x10);
  DAT_1008_0412 = (undefined2)uVar7;
  uVar9 = 2;
  DAT_1008_0404 =
       GLOBALALLOC(0x1020,DAT_1008_03c4 + 1,DAT_1008_03c6 + (uint)(0xfffe < DAT_1008_03c4));
  uVar7 = GLOBALLOCK(0x1020,DAT_1008_0404,uVar9,uVar10,uVar11);
  DAT_1008_0408 = (undefined2)((ulong)uVar7 >> 0x10);
  DAT_1008_0406 = (undefined2)uVar7;
  DAT_1008_0436 = 0x28d0;
  DAT_1008_0438 = 0x1000;
  uVar9 = 0x1000;
  DAT_1008_040a = DAT_1008_0406;
  DAT_1008_040c = DAT_1008_0408;
  pcVar2 = DAT_1008_03ca;
  FUN_1000_26fc(0,0,DAT_1008_03c8,DAT_1008_03ca,0,0,DAT_1008_03ae);
  DAT_1008_040c = 0;
  DAT_1008_040a = 0;
  if (local_7 == '\0') {
    FUN_1000_144a(local_314);
    uVar9 = _LCREAT(0x1000,0,local_314);
    _LCLOSE(0x1020,uVar9);
    pcVar2 = (char *)_LOPEN(0x1020,2,local_314);
    if ((int)pcVar2 < 0) goto LAB_1000_0bf9;
    FUN_1000_26fc(0,0,DAT_1008_03cc,DAT_1008_03ce,pcVar2,(int)pcVar2 >> 0xf,DAT_1008_03ae);
    uVar9 = 0x1020;
    _LCLOSE(0x1000,pcVar2);
  }
  local_10 = 1;
  local_e = 0;
  local_94[0] = '\0';
  if (DAT_1008_03b2 == '\0') {
    pcVar2 = (char *)LOADLIBRARY(uVar9,local_314);
    uVar7 = CONCAT22(DAT_1008_0442,DAT_1008_0440);
    if ((char *)0x1f < pcVar2) {
      pcVar8 = (code *)GETPROCADDRESS(0x1020,0x28fa,0x1000);
      DAT_1008_043e = (int)((ulong)pcVar8 >> 0x10);
      DAT_1008_043c = (code *)pcVar8;
      uVar7 = GETPROCADDRESS(0x1020,0x2904,0x1000);
      DAT_1008_0426 = (undefined2)((ulong)uVar7 >> 0x10);
      DAT_1008_0424 = (undefined2)uVar7;
      uVar7 = GETPROCADDRESS(0x1020,0x2912,0x1000);
      DAT_1008_0398 = (undefined2)((ulong)uVar7 >> 0x10);
      DAT_1008_0396 = (undefined2)uVar7;
      uVar7 = GETPROCADDRESS(0x1020,0x2922,0x1000);
      DAT_1008_0372 = (undefined2)((ulong)uVar7 >> 0x10);
      DAT_1008_0370 = (undefined2)uVar7;
      uVar7 = GETPROCADDRESS(0x1020,0x292e,0x1000);
      DAT_1008_0438 = (undefined2)((ulong)uVar7 >> 0x10);
      DAT_1008_0436 = (undefined2)uVar7;
      uVar7 = GETPROCADDRESS(0x1020,0x2938,0x1000);
    }
    DAT_1008_0442 = (undefined2)((ulong)uVar7 >> 0x10);
    DAT_1008_0440 = (undefined2)uVar7;
    local_6._0_2_ = pcVar2;
    if (DAT_1008_043e == 0 && DAT_1008_043c == (code *)0x0) {
      if (local_7 == '\0') {
        uVar10 = 0x298c;
      }
      else {
        uVar10 = 0x294a;
      }
      local_6._2_2_ = 0x1000;
      uVar9 = 0x1020;
      pcVar2 = DAT_1008_0374;
      MESSAGEBOX(0x1020,0,0x2942,0x1000,uVar10,0x1000);
    }
    else {
      local_6._2_2_ = (*DAT_1008_043c)(0x1020,local_114);
      uVar9 = 0x1020;
      pcVar2 = (char *)local_6;
      FREELIBRARY(0x1020,(char *)local_6);
    }
  }
  else {
    FUN_1000_14b4();
  }
  FUN_1000_16d2(pcVar2);
  if (local_7 == '\0') {
    FUN_1000_0826(local_314);
  }
  uVar10 = uVar9;
  if (DAT_1008_043a != 0) {
    uVar10 = 0x1020;
    DELETEOBJECT(uVar9,DAT_1008_043a);
  }
  if ((local_10 != 1) || (uVar9 = uVar10, pcVar6 = local_6, local_e != 0)) {
    uVar9 = 0x1020;
    EXITWINDOWS(uVar10,0,local_10);
    pcVar6 = local_6;
  }
  local_6._2_2_ = (undefined2)((ulong)pcVar6 >> 0x10);
  if (local_94[0] != '\0') {
    local_6 = pcVar6;
    if (local_114[0] == '\0') {
      WINEXEC(uVar9,5,local_94);
      return local_6._2_2_;
    }
    EXITWINDOWSEXEC(uVar9,local_114,unaff_SS,local_94);
    return local_6._2_2_;
  }
  return local_6._2_2_;
}



/* ==== FUN_1000_0fda @ 1000:0fda ==== 
 * signature: undefined __cdecl16near FUN_1000_0fda(void)
 * body: 1000:0fda-1000:1040
 */

void __cdecl16near FUN_1000_0fda(undefined2 param_1)

{
  undefined2 unaff_CS;
  undefined2 uVar1;
  undefined2 local_1c;
  undefined2 local_1a;
  undefined2 local_18;
  undefined2 local_16;
  undefined2 local_14;
  undefined2 local_12;
  undefined2 local_10;
  undefined2 local_e;
  undefined2 local_c;
  undefined2 local_a;
  undefined2 local_8;
  undefined2 local_6;
  undefined2 local_4;
  
  local_1c = 0;
  local_1a = 0x115a;
  local_18 = 0x1000;
  local_16 = 0;
  local_14 = 0;
  local_12 = param_1;
  local_10 = LOADICON(unaff_CS,0x6c,0);
  uVar1 = 0;
  local_e = LOADCURSOR(0x1020,0x7f00,0);
  local_c = GETSTOCKOBJECT(0x1020,0,uVar1,param_1);
  local_8 = 0;
  local_a = 0;
  local_6 = DAT_1008_0014;
  local_4 = DAT_1008_0016;
  REGISTERCLASS(0x1020,&local_1c);
  return;
}



/* ==== FUN_1000_1042 @ 1000:1042 ==== 
 * signature: undefined __cdecl16near FUN_1000_1042(void)
 * body: 1000:1042-1000:1138
 */

undefined2 __cdecl16near FUN_1000_1042(undefined2 param_1)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 unaff_SI;
  undefined2 unaff_CS;
  int iVar3;
  int iVar4;
  int iVar5;
  
  if ((DAT_1008_03bc & 8) == 0) {
    uVar2 = 0x8004;
  }
  else {
    uVar2 = 0xcd;
  }
  DAT_1008_0374 =
       CREATEWINDOW(unaff_CS,0,0,param_1,0,0,0,0x8000,0,0x8000,0,uVar2,0x29ac,0x1000,DAT_1008_0014,
                    DAT_1008_0016,unaff_SI);
  if (DAT_1008_0374 == 0) {
    return 0;
  }
  iVar1 = GETDC(0x1020,DAT_1008_0374);
  DAT_1008_03b4 = GETDEVICECAPS(0x1020,8);
  iVar5 = iVar1;
  DAT_1008_03b6 = GETDEVICECAPS(0x1020,10);
  iVar3 = 0x1020;
  uVar2 = 0x10af;
  iVar4 = DAT_1008_0374;
  RELEASEDC(0x1020,iVar1);
  if (DAT_1008_03ba == 0) {
    if ((DAT_1008_03bc & 3) == 0) {
      iVar3 = 3;
      iVar1 = DAT_1008_0374;
    }
    else {
      if ((DAT_1008_03bc & 3) != 1) goto LAB_1000_10fe;
      DAT_1008_03b6 = (int)(DAT_1008_03b6 * 3 + (DAT_1008_03b6 * 3 >> 0xf & 3U)) >> 2;
      iVar1 = DAT_1008_0374;
      SETWINDOWPOS(0x1020,4,DAT_1008_03b6,DAT_1008_03b4,0,0,0);
      uVar2 = 5;
      iVar3 = DAT_1008_0374;
    }
    SHOWWINDOW(0x1020,uVar2);
  }
LAB_1000_10fe:
  if ((DAT_1008_03ba != 0) || ((DAT_1008_03bc & 3) == 2)) {
    SETWINDOWPOS(0x1020,4,DAT_1008_03b6,DAT_1008_03b4,0,0,0);
  }
  FUN_1000_113a(iVar3,iVar1,iVar4,iVar5);
  UPDATEWINDOW(0x1020,DAT_1008_0374);
  return 1;
}



/* ==== FUN_1000_113a @ 1000:113a ==== 
 * signature: undefined __cdecl16near FUN_1000_113a(void)
 * body: 1000:113a-1000:1159
 */

void __cdecl16near FUN_1000_113a(void)

{
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined1 local_a [4];
  undefined2 local_6;
  undefined2 local_4;
  
  GETCLIENTRECT(unaff_CS,local_a,unaff_SS);
  DAT_1008_03b4 = local_6;
  DAT_1008_03b6 = local_4;
  return;
}



/* ==== FUN_1000_144a @ 1000:144a ==== 
 * signature: undefined __cdecl16near FUN_1000_144a(void)
 * body: 1000:144a-1000:14b2
 */

void __cdecl16near FUN_1000_144a(int param_1,undefined2 param_2)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  undefined2 unaff_CS;
  undefined2 uVar4;
  undefined2 uVar5;
  
  uVar5 = param_2;
  GETWINDOWSDIRECTORY(unaff_CS,0x100,param_1);
  uVar4 = param_2;
  iVar1 = LSTRLEN(0x1020,param_1);
  pcVar3 = (char *)(iVar1 + param_1) + -1;
  if (*pcVar3 != '\\') {
    pcVar3 = (char *)(iVar1 + param_1);
  }
  iVar1 = 0;
  do {
    _WSPRINTF(0x1020,pcVar3,param_2,0x29ae,0x1000,iVar1,uVar4,uVar5);
    iVar1 = iVar1 + 1;
    iVar2 = FUN_1000_07f4(param_1,param_2,0);
  } while (iVar2 == 0);
  return;
}



/* ==== FUN_1000_14b4 @ 1000:14b4 ==== 
 * signature: undefined __cdecl16near FUN_1000_14b4(void)
 * body: 1000:14b4-1000:14cb
 */

void __cdecl16near FUN_1000_14b4(void)

{
  undefined2 unaff_CS;
  
  MESSAGEBOX(unaff_CS,0,0x2942,0x1000,0x29bc,0x1000);
  return;
}



/* ==== FUN_1000_14cc @ 1000:14cc ==== 
 * signature: undefined __cdecl16near FUN_1000_14cc(void)
 * body: 1000:14cc-1000:160e
 */

void __cdecl16near FUN_1000_14cc(void)

{
  int iVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  undefined2 uVar5;
  int iVar6;
  undefined2 uVar7;
  undefined2 unaff_SS;
  undefined2 *puVar8;
  undefined2 uVar9;
  undefined2 uVar10;
  undefined1 local_10 [2];
  undefined1 local_e;
  undefined1 local_c;
  undefined2 local_a;
  undefined4 local_8;
  int local_4;
  
  if (((DAT_1008_0390 != 0) || (DAT_1008_0392 != 0)) || (DAT_1008_0394 != 0)) {
    uVar9 = DAT_1008_0374;
    uVar2 = GETDC();
    local_a = uVar2;
    iVar3 = GETDEVICECAPS(0x1020,0xe);
    uVar7 = local_a;
    iVar4 = GETDEVICECAPS(0x1020,0xc);
    if (7 < iVar4 * iVar3) {
      uVar10 = 0x42;
      uVar5 = GLOBALALLOC(0x1020,0x184,0);
      puVar8 = (undefined2 *)GLOBALLOCK(0x1020,uVar5,uVar10,uVar7,uVar2,uVar9);
      local_8 = puVar8;
      ((undefined2 *)puVar8)[1] = 0x60;
      *puVar8 = 0x300;
      iVar3 = 0;
      while( true ) {
        local_8._2_2_ = (undefined2)((ulong)puVar8 >> 0x10);
        uVar7 = local_8._2_2_;
        local_8._0_2_ = (undefined2 *)puVar8;
        if (0x5f < iVar3) break;
        iVar4 = 0;
        local_4 = iVar3;
        while( true ) {
          local_8._2_2_ = (undefined2)((ulong)puVar8 >> 0x10);
          local_8._0_2_ = (undefined2 *)puVar8;
          if (2 < iVar4) break;
          iVar1 = iVar4 * 2;
          iVar6 = (*(int *)(iVar1 + 0x390) * iVar3) / 0x5f + *(int *)(iVar1 + 0x38a);
          local_8 = puVar8;
          *(int *)(local_10 + iVar1) = iVar6;
          if (iVar6 < 0) {
            *(undefined2 *)(local_10 + iVar4 * 2) = 0;
          }
          puVar8 = local_8;
          if (0xff < *(int *)(local_10 + iVar4 * 2)) {
            *(undefined2 *)(local_10 + iVar4 * 2) = 0xff;
            puVar8 = local_8;
          }
          iVar4 = iVar4 + 1;
        }
        *(undefined1 *)((undefined2 *)local_8 + iVar3 * 2 + 2) = local_10[0];
        *(undefined1 *)((int)(undefined2 *)local_8 + iVar3 * 4 + 5) = local_e;
        *(undefined1 *)((undefined2 *)local_8 + iVar3 * 2 + 3) = local_c;
        *(undefined1 *)((int)(undefined2 *)local_8 + iVar3 * 4 + 7) = 0;
        iVar3 = iVar3 + 1;
      }
      local_4 = DAT_1008_043a;
      uVar9 = local_8._2_2_;
      DAT_1008_043a = CREATEPALETTE(0x1020,(undefined2 *)local_8);
      local_8 = puVar8;
      uVar7 = GLOBALHANDLE(0x1020,uVar7,uVar9);
      GLOBALFREE(0x1020,uVar7);
      uVar7 = local_a;
      SELECTPALETTE(0x1020,0,DAT_1008_043a);
      if (local_4 != 0) {
        DELETEOBJECT(0x1020,local_4,uVar7);
      }
      REALIZEPALETTE(0x1020,local_a);
    }
    RELEASEDC(0x1020,local_a);
  }
  return;
}



/* ==== FUN_1000_1610 @ 1000:1610 ==== 
 * signature: undefined __cdecl16near FUN_1000_1610(void)
 * body: 1000:1610-1000:16d1
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl16near FUN_1000_1610(void)

{
  uint uVar1;
  int iVar2;
  undefined2 *puVar3;
  uint uVar4;
  undefined2 unaff_CS;
  undefined4 uVar5;
  undefined2 *puVar6;
  undefined2 uVar7;
  uint local_6;
  uint local_4;
  
  uVar7 = 2;
  DAT_1008_0388 = GLOBALALLOC(unaff_CS,0,1);
  uVar5 = GLOBALLOCK(0x1020,DAT_1008_0388,uVar7);
  DAT_1008_0386 = (undefined2)((ulong)uVar5 >> 0x10);
  DAT_1008_0384 = (undefined2)uVar5;
  uVar7 = 2;
  DAT_1008_0376 = GLOBALALLOC(0x1020,0x8040,0);
  DAT_1008_037e = GLOBALLOCK(0x1020,DAT_1008_0376,uVar7);
  puVar6 = (undefined2 *)FUN_1000_0941(0x400);
  _DAT_1008_042e = puVar6;
  ((undefined2 *)puVar6)[1] = 0;
  *puVar6 = 0;
  uVar4 = 1;
  do {
    local_4 = (int)uVar4 >> 0xf;
    local_6 = uVar4;
    for (iVar2 = 8; iVar2 != 0; iVar2 = iVar2 + -1) {
      if ((local_6 & 1) == 0) {
        uVar1 = local_4 & 1;
        local_4 = local_4 >> 1;
        local_6 = (uint)(CONCAT12(uVar1 != 0,local_6) >> 1);
      }
      else {
        local_6 = ~(uint)((CONCAT12(((local_4 ^ 0x248e) & 1) != 0,local_6) ^ 0xf9be) >> 1);
        local_4 = ~((local_4 ^ 0x248e) >> 1);
      }
    }
    uVar7 = (undefined2)((ulong)_DAT_1008_042e >> 0x10);
    puVar3 = (undefined2 *)_DAT_1008_042e;
    puVar3[uVar4 * 2] = local_6;
    puVar3[uVar4 * 2 + 1] = local_4;
    uVar4 = uVar4 + 1;
  } while ((int)uVar4 < 0x100);
  return;
}



/* ==== FUN_1000_16d2 @ 1000:16d2 ==== 
 * signature: undefined __cdecl16near FUN_1000_16d2(void)
 * body: 1000:16d2-1000:1704
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl16near FUN_1000_16d2(void)

{
  undefined2 uVar1;
  
  uVar1 = DAT_1008_0388;
  GLOBALUNLOCK();
  GLOBALFREE(0x1020,DAT_1008_0388,uVar1);
  GLOBALUNLOCK(0x1020,DAT_1008_0376);
  GLOBALFREE(0x1020,DAT_1008_0376);
  FUN_1000_092e(DAT_1008_042e,_DAT_1008_0430);
  return;
}



/* ==== FUN_1000_1706 @ 1000:1706 ==== 
 * signature: undefined __cdecl16near FUN_1000_1706(void)
 * body: 1000:1706-1000:17af
 */

undefined2 __cdecl16near FUN_1000_1706(uint *param_1)

{
  uint uVar1;
  undefined2 uVar2;
  uint local_8;
  undefined2 local_6;
  undefined2 local_4;
  
  local_8 = DAT_1008_0432;
  local_6 = DAT_1008_0434;
  local_4 = DAT_1008_0422;
  FUN_1000_251a(1,&local_8);
  *param_1 = local_8 & 1;
  FUN_1000_256c(1,&local_8);
  FUN_1000_251a(2,&local_8);
  uVar1 = local_8;
  FUN_1000_256c(2,&local_8);
  DAT_1008_0432 = local_8;
  DAT_1008_0434 = local_6;
  DAT_1008_0422 = local_4;
  uVar1 = uVar1 & 3;
  if (uVar1 == 0) {
    uVar2 = FUN_1000_1f40();
  }
  else if (uVar1 == 1) {
    uVar2 = FUN_1000_2048();
  }
  else if (uVar1 == 2) {
    uVar2 = FUN_1000_215a();
  }
  else {
    uVar2 = 0xfffe;
  }
  return uVar2;
}



/* ==== FUN_1000_17b0 @ 1000:17b0 ==== 
 * signature: undefined __cdecl16near FUN_1000_17b0(void)
 * body: 1000:17b0-1000:1bb1
 */

/* WARNING: Type propagation algorithm not settling */

undefined2 __cdecl16near
FUN_1000_17b0(uint param_1,uint param_2,int *param_3,undefined2 param_4,int param_5,
             undefined2 param_6,undefined4 param_7,undefined2 *param_8,uint *param_9)

{
  undefined2 *puVar1;
  undefined1 uVar2;
  uint uVar3;
  byte bVar4;
  uint *puVar5;
  int iVar6;
  uint uVar7;
  uint *puVar8;
  undefined2 uVar9;
  undefined2 unaff_SS;
  undefined2 *puVar10;
  uint local_2ec [286];
  undefined4 uStack_b0;
  undefined2 local_ac [32];
  uint local_6c [17];
  uint local_4a [17];
  undefined2 *local_28;
  undefined2 local_26;
  uint local_24;
  undefined2 local_22;
  uint local_20;
  int local_1e;
  uint local_1c;
  uint local_1a;
  uint local_18;
  uint local_16;
  int local_14;
  int local_12;
  uint *local_10;
  uint local_c;
  uint local_a;
  undefined2 *local_8;
  undefined2 uVar11;
  
  local_10 = (uint *)param_3;
  FUN_1000_07ac(local_4a);
  uVar7 = param_1;
  do {
    local_4a[*local_10] = local_4a[*local_10] + 1;
    local_10 = local_10 + 1;
    uVar7 = uVar7 - 1;
  } while (uVar7 != 0);
  if (local_4a[0] == param_1) {
    *param_9 = 0;
    ((undefined2 *)param_8)[1] = 0;
    *param_8 = 0;
  }
  else {
    local_18 = *param_9;
    for (uVar7 = 1; (uVar7 < 0x11 && (local_4a[uVar7] == 0)); uVar7 = uVar7 + 1) {
    }
    local_1c = uVar7;
    if (local_18 < uVar7) {
      local_18 = uVar7;
    }
    for (local_c = 0x10; (local_c != 0 && (local_4a[local_c] == 0)); local_c = local_c - 1) {
    }
    local_20 = local_c;
    if (local_c < local_18) {
      local_18 = local_c;
    }
    *param_9 = local_18;
    local_a._0_1_ = (byte)uVar7;
    local_1e = 1 << ((byte)local_a & 0x1f);
    for (; uVar7 < local_c; uVar7 = uVar7 + 1) {
      if ((int)(local_1e - local_4a[uVar7]) < 0) {
        return 0xfffd;
      }
      local_1e = (local_1e - local_4a[uVar7]) * 2;
    }
    iVar6 = local_1e - local_4a[local_c];
    if (iVar6 < 0) {
      return 0xfffd;
    }
    local_4a[local_c] = local_4a[local_c] + iVar6;
    puVar8 = local_4a;
    local_6c[1] = 0;
    local_1e = iVar6;
    uVar7 = 0;
    puVar5 = local_6c + 2;
    while( true ) {
      puVar8 = puVar8 + 1;
      local_c = local_c - 1;
      if (local_c == 0) break;
      uVar7 = uVar7 + *puVar8;
      *puVar5 = uVar7;
      puVar5 = puVar5 + 1;
    }
    uVar7 = 0;
    do {
      iVar6 = *param_3;
      if (iVar6 != 0) {
        local_2ec[local_6c[iVar6]] = uVar7;
        local_6c[iVar6] = local_6c[iVar6] + 1;
      }
      uVar7 = uVar7 + 1;
      param_3 = param_3 + 1;
    } while (uVar7 < param_1);
    local_8 = (undefined2 *)0x0;
    uVar11 = 0;
    local_ac[1] = 0;
    local_ac[0] = 0;
    local_14 = -1;
    local_12 = -local_18;
    local_10 = local_2ec;
    local_16 = 0;
    local_6c[0] = 0;
    local_c = 0;
    for (; (int)local_1c <= (int)local_20; local_1c = local_1c + 1) {
      local_1a = local_4a[local_1c];
      while (uVar7 = local_1a, local_1a = local_1a - 1, uVar7 != 0) {
        while ((int)(local_12 + local_18) < (int)local_1c) {
          local_14 = local_14 + 1;
          local_12 = local_12 + local_18;
          uVar7 = local_18;
          if ((int)(local_20 - local_12) <= (int)local_18) {
            uVar7 = local_20 - local_12;
          }
          local_a = local_1c - local_12;
          uVar3 = 1 << ((byte)local_a & 0x1f);
          if (local_1a + 1 < uVar3) {
            puVar8 = local_4a + local_1c;
            iVar6 = uVar3 - (local_1a + 1);
            while (local_a = local_a + 1, local_a < uVar7) {
              puVar8 = puVar8 + 1;
              if ((uint)(iVar6 * 2) <= *puVar8) break;
              iVar6 = iVar6 * 2 - *puVar8;
            }
          }
          local_16 = 1 << ((byte)local_a & 0x1f);
          puVar10 = (undefined2 *)FUN_1000_0941((local_16 + 1) * 8);
          iVar6 = local_14;
          uVar11 = (undefined2)((ulong)puVar10 >> 0x10);
          if (puVar10 == (undefined2 *)0x0) {
            if (local_14 != 0) {
              FUN_1000_1bb2(local_ac[0],local_ac[1]);
            }
            return 0xfffe;
          }
          local_8 = (undefined2 *)puVar10 + 4;
          *param_8 = local_8;
          ((undefined2 *)param_8)[1] = uVar11;
          DAT_1008_0420 = DAT_1008_0420 + local_16 + 1;
          ((undefined2 *)puVar10)[1] = 0;
          *puVar10 = 0;
          local_ac[local_14 * 2] = local_8;
          local_ac[iVar6 * 2 + 1] = uVar11;
          param_8 = puVar10;
          if (local_14 != 0) {
            local_6c[local_14] = local_c;
            local_28 = local_8;
            local_26 = uVar11;
            local_22 = CONCAT11((byte)local_a + 0x10,(char)local_18);
            uVar9 = (undefined2)((ulong)(&uStack_b0)[local_14] >> 0x10);
            puVar1 = (undefined2 *)
                     ((local_c >> ((char)local_12 - (char)local_18 & 0x1fU)) * 8 +
                     (int)(&uStack_b0)[local_14]);
            *puVar1 = local_8;
            puVar1[1] = uVar11;
            puVar1[2] = local_24;
            puVar1[3] = local_22;
          }
        }
        bVar4 = (byte)local_12;
        if (local_10 < local_2ec + param_1) {
          if (*local_10 < param_2) {
            local_24 = *local_10;
            if (*local_10 < 0x100) {
              uVar2 = 0x10;
            }
            else {
              uVar2 = 0xf;
            }
          }
          else {
            iVar6 = (*local_10 - param_2) * 2;
            local_24 = *(uint *)(iVar6 + param_5);
            uVar2 = *(undefined1 *)((int)param_7 + iVar6);
          }
          local_22 = CONCAT11(uVar2,(char)local_1c - bVar4);
          local_10 = local_10 + 1;
        }
        else {
          local_22 = CONCAT11(0xff,(char)local_1c - bVar4);
        }
        for (local_a = local_c >> (bVar4 & 0x1f); local_a < local_16;
            local_a = local_a + (1 << ((char)local_1c - bVar4 & 0x1f))) {
          puVar1 = local_8 + local_a * 4;
          *puVar1 = local_28;
          puVar1[1] = local_26;
          puVar1[2] = local_24;
          puVar1[3] = local_22;
        }
        uVar7 = 1 << ((char)local_1c - 1U & 0x1f);
        while ((local_c & uVar7) != 0) {
          local_c = local_c ^ uVar7;
          uVar7 = uVar7 >> 1;
        }
        local_c = local_c ^ uVar7;
        for (; ((1 << ((byte)local_12 & 0x1f)) - 1U & local_c) != local_6c[local_14];
            local_14 = local_14 + -1) {
          local_12 = local_12 - local_18;
        }
      }
    }
    if ((local_20 != 1) && (local_1e != 0)) {
      return 0xffff;
    }
  }
  return 0;
}



/* ==== FUN_1000_1bb2 @ 1000:1bb2 ==== 
 * signature: undefined __cdecl16near FUN_1000_1bb2(void)
 * body: 1000:1bb2-1000:1bef
 */

void __cdecl16near FUN_1000_1bb2(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined2 local_8;
  
  local_8 = param_2;
  while (local_8 != 0 || param_1 != 0) {
    iVar1 = *(int *)(param_1 + -8);
    iVar2 = *(int *)(param_1 + -6);
    FUN_1000_092e((int *)(param_1 + -8),local_8);
    param_1 = iVar1;
    local_8 = iVar2;
  }
  return;
}



/* ==== FUN_1000_1bf0 @ 1000:1bf0 ==== 
 * signature: undefined __cdecl16near FUN_1000_1bf0(void)
 * body: 1000:1bf0-1000:1f3e
 */

undefined2 __cdecl16near
FUN_1000_1bf0(int param_1,undefined2 param_2,int param_3,int param_4,undefined2 param_5,int param_6)

{
  undefined1 *puVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined1 *puVar8;
  uint uVar9;
  undefined2 uVar10;
  bool bVar11;
  uint local_14;
  undefined2 local_12;
  uint local_10;
  undefined2 local_e;
  uint local_c;
  uint local_a;
  uint local_8;
  undefined4 local_6;
  
  uVar3 = *(uint *)(param_3 * 2 + 0x136);
  uVar4 = *(uint *)(param_6 * 2 + 0x136);
  local_c = DAT_1008_0428;
  local_14 = DAT_1008_0432;
  local_12 = DAT_1008_0434;
  local_e = DAT_1008_0422;
  uVar9 = local_c;
  while( true ) {
    while( true ) {
      local_c = uVar9;
      if (DAT_1008_03b0 != 0) {
        return 0xffff;
      }
      FUN_1000_251a(param_3,&local_14);
      puVar7 = (undefined4 *)((local_14 & uVar3) * 8 + param_1);
      local_6 = (undefined4 *)CONCAT22(param_2,puVar7);
      uVar9 = (uint)*(byte *)((int)puVar7 + 7);
      local_8 = uVar9;
      if (0x10 < uVar9) {
        do {
          if (uVar9 == 0xff) {
            return 0xffff;
          }
          FUN_1000_256c(*(undefined1 *)((int)puVar7 + 6),&local_14);
          FUN_1000_251a(uVar9 - 0x10,&local_14);
          uVar10 = (undefined2)((ulong)*puVar7 >> 0x10);
          puVar7 = (undefined4 *)
                   ((int)*puVar7 + (*(uint *)((uVar9 - 0x10) * 2 + 0x136) & local_14) * 8);
          local_6 = (undefined4 *)CONCAT22(uVar10,(undefined4 *)local_6);
          uVar9 = (uint)*(byte *)((int)puVar7 + 7);
        } while (0x10 < uVar9);
        local_6 = (undefined4 *)CONCAT22(uVar10,puVar7);
        local_8 = uVar9;
      }
      FUN_1000_256c(*(undefined1 *)((int)puVar7 + 6),&local_14);
      uVar9 = local_8;
      if (local_8 != 0x10) break;
      *(undefined1 *)(local_c + DAT_1008_0384) = *(undefined1 *)(puVar7 + 1);
      local_c = local_c + 1;
      uVar9 = local_c;
      if (local_c == 0x8000) {
        DAT_1008_0428 = local_c;
        FUN_1000_2588();
        local_c = 0;
        uVar9 = local_c;
      }
    }
    if (local_8 == 0xf) break;
    FUN_1000_251a(local_8,&local_14);
    local_10 = (*(uint *)(uVar9 * 2 + 0x136) & local_14) + *(int *)((undefined4 *)local_6 + 1);
    FUN_1000_256c(uVar9,&local_14);
    FUN_1000_251a(param_6,&local_14);
    puVar7 = (undefined4 *)((local_14 & uVar4) * 8 + param_4);
    local_6 = (undefined4 *)CONCAT22(param_5,puVar7);
    bVar2 = *(byte *)((int)puVar7 + 7);
    puVar6 = local_6;
    while( true ) {
      uVar9 = (uint)bVar2;
      local_6._2_2_ = (undefined2)((ulong)puVar6 >> 0x10);
      uVar10 = local_6._2_2_;
      local_6 = puVar6;
      if (uVar9 < 0x11) break;
      if (uVar9 == 0xff) {
        return 0xffff;
      }
      puVar1 = (undefined1 *)((int)puVar7 + 6);
      FUN_1000_256c(*puVar1,&local_14);
      FUN_1000_251a(uVar9 - 0x10,&local_14);
      uVar10 = (undefined2)((ulong)*puVar7 >> 0x10);
      puVar7 = (undefined4 *)((int)*puVar7 + (*(uint *)((uVar9 - 0x10) * 2 + 0x136) & local_14) * 8)
      ;
      local_6 = (undefined4 *)CONCAT22(uVar10,(undefined4 *)local_6);
      bVar2 = *(byte *)((int)puVar7 + 7);
      puVar6 = local_6;
    }
    puVar1 = (undefined1 *)((int)puVar7 + 6);
    FUN_1000_256c(*puVar1,&local_14);
    FUN_1000_251a(uVar9,&local_14);
    local_a = -*(int *)(puVar7 + 1) - ((*(uint *)(uVar9 * 2 + 0x136) & local_14) - local_c);
    FUN_1000_256c(uVar9,&local_14);
    uVar9 = local_c;
    do {
      local_a = local_a & 0x7fff;
      uVar5 = uVar9;
      if (uVar9 < local_a) {
        uVar5 = local_a;
      }
      local_8 = 0x8000 - uVar5;
      if (local_10 < 0x8000 - uVar5) {
        local_8 = local_10;
      }
      local_10 = local_10 - local_8;
      do {
        bVar11 = CARRY2(uVar9,DAT_1008_0384);
        puVar8 = (undefined1 *)(uVar9 + DAT_1008_0384);
        uVar9 = uVar9 + 1;
        *puVar8 = *(undefined1 *)(local_a + DAT_1008_0384);
        local_a = local_a + 1;
        local_8 = local_8 - 1;
      } while (local_8 != 0);
      if (uVar9 == 0x8000) {
        DAT_1008_0428 = uVar9;
        FUN_1000_2588();
        uVar9 = 0;
      }
    } while (local_10 != 0);
  }
  DAT_1008_0422 = local_e;
  DAT_1008_0428 = local_c;
  DAT_1008_0432 = local_14;
  DAT_1008_0434 = local_12;
  return 0;
}



/* ==== FUN_1000_1f40 @ 1000:1f40 ==== 
 * signature: undefined __cdecl16near FUN_1000_1f40(void)
 * body: 1000:1f40-1000:2046
 */

undefined2 __cdecl16near FUN_1000_1f40(void)

{
  undefined2 uVar1;
  uint uVar2;
  uint uVar3;
  uint local_8;
  undefined2 local_6;
  uint local_4;
  
  uVar2 = DAT_1008_0428;
  local_8 = DAT_1008_0432;
  local_6 = DAT_1008_0434;
  local_4 = DAT_1008_0422;
  FUN_1000_256c(DAT_1008_0422 & 7,&local_8);
  FUN_1000_251a(0x10,&local_8);
  uVar3 = local_8;
  FUN_1000_256c(0x10,&local_8);
  FUN_1000_251a(0x10,&local_8);
  if (~local_8 == uVar3) {
    FUN_1000_256c(0x10,&local_8);
    for (; uVar3 != 0; uVar3 = uVar3 - 1) {
      if (DAT_1008_03b0 != 0) goto LAB_1000_1fb3;
      FUN_1000_251a(8,&local_8);
      *(undefined1 *)(uVar2 + DAT_1008_0384) = (undefined1)local_8;
      uVar2 = uVar2 + 1;
      if (uVar2 == 0x8000) {
        DAT_1008_0428 = uVar2;
        FUN_1000_2588();
        uVar2 = 0;
      }
      FUN_1000_256c(8,&local_8);
    }
    DAT_1008_0432 = local_8;
    DAT_1008_0434 = local_6;
    DAT_1008_0422 = local_4;
    uVar1 = 0;
    DAT_1008_0428 = uVar2;
  }
  else {
LAB_1000_1fb3:
    uVar1 = 0xffff;
  }
  return uVar1;
}



/* ==== FUN_1000_2048 @ 1000:2048 ==== 
 * signature: undefined __cdecl16near FUN_1000_2048(void)
 * body: 1000:2048-1000:2159
 */

int __cdecl16near FUN_1000_2048(void)

{
  int iVar1;
  undefined2 unaff_SS;
  undefined2 local_24e [288];
  undefined2 local_e;
  undefined2 local_c;
  undefined2 local_a;
  undefined2 local_8;
  undefined2 local_6;
  undefined2 local_4;
  
  iVar1 = 0;
  do {
    local_24e[iVar1] = 8;
    iVar1 = iVar1 + 1;
  } while (iVar1 < 0x90);
  for (; iVar1 < 0x100; iVar1 = iVar1 + 1) {
    local_24e[iVar1] = 9;
  }
  for (; iVar1 < 0x118; iVar1 = iVar1 + 1) {
    local_24e[iVar1] = 7;
  }
  for (; iVar1 < 0x120; iVar1 = iVar1 + 1) {
    local_24e[iVar1] = 8;
  }
  local_4 = 7;
  iVar1 = FUN_1000_17b0(0x120,0x101,local_24e);
  if (iVar1 == 0) {
    iVar1 = 0;
    do {
      local_24e[iVar1] = 5;
      iVar1 = iVar1 + 1;
    } while (iVar1 < 0x1e);
    local_6 = 5;
    iVar1 = FUN_1000_17b0(0x1e,0,local_24e);
    if (-2 < iVar1) {
      iVar1 = FUN_1000_1bf0(local_a,local_8,local_4,local_e,local_c,local_6);
      if (iVar1 == 0) {
        FUN_1000_1bb2(local_a,local_8);
        FUN_1000_1bb2(local_e,local_c);
        return 0;
      }
      return -1;
    }
    FUN_1000_1bb2(local_a,local_8);
  }
  return iVar1;
}



/* ==== FUN_1000_215a @ 1000:215a ==== 
 * signature: undefined __cdecl16near FUN_1000_215a(void)
 * body: 1000:215a-1000:2518
 */

int __cdecl16near FUN_1000_215a(void)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined2 unaff_SS;
  uint local_29a [316];
  uint local_22;
  uint local_20;
  uint local_1e;
  int local_1c;
  undefined2 uStack_1a;
  int local_18;
  undefined2 local_16;
  uint local_14;
  undefined2 local_12;
  uint local_10;
  undefined2 local_e;
  int local_c;
  undefined2 local_a;
  uint local_8;
  undefined2 local_6;
  uint local_4;
  
  local_14 = DAT_1008_0432;
  local_12 = DAT_1008_0434;
  local_a = DAT_1008_0422;
  FUN_1000_251a(5,&local_14);
  uVar4 = (local_14 & 0x1f) + 0x101;
  FUN_1000_256c(5,&local_14);
  FUN_1000_251a(5,&local_14);
  uVar2 = (local_14 & 0x1f) + 1;
  FUN_1000_256c(5,&local_14);
  FUN_1000_251a(4,&local_14);
  local_4 = (local_14 & 0xf) + 4;
  FUN_1000_256c(4,&local_14);
  uVar5 = local_4;
  if ((uVar4 < 0x11f) && (uVar2 < 0x1f)) {
    local_6 = 0;
    local_22 = uVar2;
    local_1e = uVar4;
    for (uVar3 = 0; uVar3 < uVar5; uVar3 = uVar3 + 1) {
      FUN_1000_251a(3,&local_14);
      local_29a[*(int *)(uVar3 * 2 + 0x1c)] = local_14 & 7;
      FUN_1000_256c(3,&local_14);
    }
    for (; uVar3 < 0x13; uVar3 = uVar3 + 1) {
      local_29a[*(int *)(uVar3 * 2 + 0x1c)] = 0;
    }
    local_c = 7;
    iVar1 = FUN_1000_17b0(0x13,0x13,local_29a);
    if (iVar1 == 0) {
      local_10 = local_22 + local_1e;
      local_20 = *(uint *)(local_c * 2 + 0x136);
      uVar5 = 0;
      local_8 = 0;
      while (uVar2 = local_1e, uVar5 < local_10) {
        FUN_1000_251a(local_c,&local_14);
        iVar1 = (local_14 & local_20) * 8 + local_18;
        _local_1c = CONCAT22(local_16,iVar1);
        FUN_1000_256c(*(undefined1 *)(iVar1 + 6),&local_14);
        uVar4 = local_10;
        uVar2 = *(uint *)((int)_local_1c + 4);
        if (uVar2 < 0x10) {
          local_29a[uVar5] = uVar2;
          uVar5 = uVar5 + 1;
          local_8 = uVar2;
        }
        else if (uVar2 == 0x10) {
          FUN_1000_251a(2,&local_14);
          iVar1 = (local_14 & 3) + 3;
          FUN_1000_256c(2,&local_14);
          uVar2 = local_8;
          if (local_10 < uVar5 + iVar1) goto LAB_1000_2512;
          for (; iVar1 != 0; iVar1 = iVar1 + -1) {
            local_29a[uVar5] = uVar2;
            uVar5 = uVar5 + 1;
          }
        }
        else {
          local_4 = uVar5;
          if (uVar2 == 0x11) {
            FUN_1000_251a(3,&local_14);
            iVar1 = (local_14 & 7) + 3;
            FUN_1000_256c(3,&local_14);
            uVar5 = local_4;
            if (uVar4 < local_4 + iVar1) goto LAB_1000_2512;
            for (; iVar1 != 0; iVar1 = iVar1 + -1) {
              local_29a[uVar5] = 0;
              uVar5 = uVar5 + 1;
            }
          }
          else {
            FUN_1000_251a(7,&local_14);
            iVar1 = (local_14 & 0x7f) + 0xb;
            FUN_1000_256c(7,&local_14);
            uVar5 = local_4;
            if (uVar4 < local_4 + iVar1) goto LAB_1000_2512;
            for (; iVar1 != 0; iVar1 = iVar1 + -1) {
              local_29a[uVar5] = 0;
              uVar5 = uVar5 + 1;
            }
          }
          local_8 = 0;
        }
      }
      FUN_1000_1bb2(local_18,local_16);
      local_c = DAT_1008_0158;
      DAT_1008_0432 = local_14;
      DAT_1008_0434 = local_12;
      DAT_1008_0422 = local_a;
      iVar1 = FUN_1000_17b0(uVar2,0x101,local_29a);
      if (iVar1 == 0) {
        local_e = DAT_1008_015a;
        local_4 = FUN_1000_17b0(local_22,0,local_29a + uVar2);
        if (local_4 != 0) {
          FUN_1000_1bb2(local_18,local_16);
          if (local_4 != -1) {
            return local_4;
          }
          FUN_1000_1bb2(local_1c,uStack_1a);
          return local_4;
        }
        iVar1 = FUN_1000_1bf0(local_18,local_16,local_c,local_1c,uStack_1a,local_e);
        if (iVar1 == 0) {
          FUN_1000_1bb2(local_18,local_16);
          FUN_1000_1bb2(local_1c,uStack_1a);
          return 0;
        }
        goto LAB_1000_2512;
      }
    }
    if (iVar1 == -1) {
      FUN_1000_1bb2(local_18,local_16);
    }
  }
  else {
LAB_1000_2512:
    iVar1 = -1;
  }
  return iVar1;
}



/* ==== FUN_1000_251a @ 1000:251a ==== 
 * signature: undefined __cdecl16near FUN_1000_251a(void)
 * body: 1000:251a-1000:256b
 */

void __cdecl16near FUN_1000_251a(uint param_1,uint *param_2,uint *param_3,undefined2 param_4)

{
  undefined4 uVar1;
  
  while (*param_3 < param_1) {
    if (DAT_1008_041a < DAT_1008_0382) {
      DAT_1008_041a = DAT_1008_041a + 1;
    }
    else {
      FUN_1000_262c();
    }
    uVar1 = FUN_1000_090a();
    *param_2 = *param_2 | (uint)uVar1;
    ((uint *)param_2)[1] = ((uint *)param_2)[1] | (uint)((ulong)uVar1 >> 0x10);
    *param_3 = *param_3 + 8;
  }
  return;
}



/* ==== FUN_1000_256c @ 1000:256c ==== 
 * signature: undefined __cdecl16near FUN_1000_256c(void)
 * body: 1000:256c-1000:2587
 */

void __cdecl16near FUN_1000_256c(int param_1,undefined2 param_2,undefined2 param_3,int *param_4)

{
  FUN_1000_0852(param_2,param_3,param_1);
  *param_4 = *param_4 - param_1;
  return;
}



/* ==== FUN_1000_2588 @ 1000:2588 ==== 
 * signature: undefined __cdecl16near FUN_1000_2588(void)
 * body: 1000:2588-1000:262b
 */

void __cdecl16near FUN_1000_2588(void)

{
  uint uVar1;
  bool bVar2;
  undefined4 uVar3;
  
  uVar3 = CONCAT22(DAT_1008_041e,DAT_1008_041c);
  if (DAT_1008_0428 != 0) {
    if (DAT_1008_040c == 0 && DAT_1008_040a == 0) {
      if ((DAT_1008_03be & 1) != 0) {
        bVar2 = CARRY2(DAT_1008_03aa,DAT_1008_0428);
        DAT_1008_03aa = DAT_1008_03aa + DAT_1008_0428;
        DAT_1008_03ac = DAT_1008_03ac + (uint)bVar2;
      }
      uVar1 = (*DAT_1008_0436)();
      if (uVar1 != DAT_1008_0428) {
        DAT_1008_03b0 = 1;
        DAT_1008_03b2 = 1;
      }
    }
    else {
      FUN_1000_074e(DAT_1008_040a,DAT_1008_040c,DAT_1008_0384,DAT_1008_0386,DAT_1008_0428);
      bVar2 = CARRY2(DAT_1008_040a,DAT_1008_0428);
      DAT_1008_040a = DAT_1008_040a + DAT_1008_0428;
      DAT_1008_040c = DAT_1008_040c + (uint)bVar2 * 0x100;
    }
    uVar3 = FUN_1000_29dc(DAT_1008_0428,DAT_1008_0384,DAT_1008_0386);
    DAT_1008_0428 = 0;
  }
  DAT_1008_041e = (undefined2)((ulong)uVar3 >> 0x10);
  DAT_1008_041c = (undefined2)uVar3;
  return;
}



/* ==== FUN_1000_262c @ 1000:262c ==== 
 * signature: undefined __cdecl16near FUN_1000_262c(void)
 * body: 1000:262c-1000:26fa
 */

uint __cdecl16near FUN_1000_262c(void)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined2 unaff_CS;
  bool bVar4;
  undefined2 uVar5;
  
  if (DAT_1008_03b0 == 0) {
    DAT_1008_018c = 0;
    uVar3 = DAT_1008_037a;
    if ((-1 < DAT_1008_037c) && ((0 < DAT_1008_037c || (0x8000 < DAT_1008_037a)))) {
      uVar3 = 0x8000;
    }
    uVar5 = DAT_1008_0378;
    uVar1 = _LREAD(unaff_CS,uVar3,(byte *)DAT_1008_037e,DAT_1008_037e._2_2_);
    if ((uVar1 != 0) && (uVar1 != 0xffff)) {
LAB_1000_26cb:
      bVar4 = DAT_1008_037a < uVar1;
      DAT_1008_037a = DAT_1008_037a - uVar1;
      DAT_1008_037c = DAT_1008_037c - (uint)bVar4;
      bVar4 = CARRY2(DAT_1008_039e,uVar1);
      DAT_1008_039e = DAT_1008_039e + uVar1;
      DAT_1008_03a0 = DAT_1008_03a0 + (uint)bVar4;
      DAT_1008_0382 = uVar1;
      DAT_1008_041a = 1;
      return (uint)*DAT_1008_037e;
    }
    if ((DAT_1008_0372 != 0 || DAT_1008_0370 != (code *)0x0) &&
       (iVar2 = (*DAT_1008_0370)(0x1020,uVar3,DAT_1008_037a,DAT_1008_037c,uVar5), iVar2 == 0)) {
      DAT_1008_0378 = DAT_1008_03ae;
      _LLSEEK(0x1020,0,DAT_1008_039e - DAT_1008_03a2,
              (DAT_1008_03a0 - DAT_1008_03a4) - (uint)(DAT_1008_039e < DAT_1008_03a2));
      uVar1 = _LREAD(0x1020,uVar3,(byte *)DAT_1008_037e,DAT_1008_037e._2_2_);
      if ((uVar1 != 0) && (uVar1 != 0xffff)) goto LAB_1000_26cb;
    }
  }
  return 0xffff;
}



/* ==== FUN_1000_26fc @ 1000:26fc ==== 
 * signature: undefined __stdcall16far FUN_1000_26fc(void)
 * body: 1000:26fc-1000:28c4
 */

int __stdcall16far
FUN_1000_26fc(int *param_1,int param_2,int param_3,undefined2 param_4,undefined2 param_5,int param_6
             )

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  undefined2 unaff_CS;
  undefined2 uVar4;
  undefined2 unaff_SS;
  undefined4 uVar5;
  int iVar6;
  int local_18;
  int local_16;
  int local_c;
  int local_8;
  int local_6;
  int local_4;
  
  iVar6 = 0x1008;
  *(int *)&DAT_1008_037a = param_2;
  *(int *)&DAT_1008_037c = param_3;
  if (param_3 != 0 || param_2 != 0) {
    if ((*(byte *)&DAT_1008_03bd & 1) == 0) {
      puVar1 = (uint *)&DAT_1008_037a;
      uVar3 = *puVar1;
      *puVar1 = *puVar1 - 4;
      *(int *)&DAT_1008_037c = *(int *)&DAT_1008_037c - (uint)(uVar3 < 4);
    }
    else {
      uVar4 = unaff_CS;
      if ((param_6 == -1) && (*(int *)&DAT_1008_0372 != 0 || *(int *)&DAT_1008_0370 != 0)) {
        iVar6 = (*(code *)*(undefined2 *)&DAT_1008_0370)();
        if (iVar6 != 0) {
          return 0;
        }
        param_6 = *(int *)&DAT_1008_03ae;
        uVar4 = 0x1020;
        iVar6 = param_6;
        _LLSEEK(unaff_CS,0,*(uint *)&DAT_1008_039e - *(uint *)&DAT_1008_03a2,
                (*(int *)&DAT_1008_03a0 - *(int *)&DAT_1008_03a4) -
                (uint)(*(uint *)&DAT_1008_039e < *(uint *)&DAT_1008_03a2));
      }
      _LLSEEK(uVar4,1,0xe,0);
      _LREAD(0x1020,0x10,&local_18,unaff_SS);
      local_8 = local_18;
      local_6 = local_16;
      _LLSEEK(0x1020,1,local_c,0);
      puVar1 = (uint *)&DAT_1008_037a;
      uVar3 = *puVar1;
      *puVar1 = *puVar1 - (local_c + 0x1eU);
      *(int *)&DAT_1008_037c = *(int *)&DAT_1008_037c - (uint)(uVar3 < local_c + 0x1eU);
    }
    if (*(int *)&DAT_1008_037c != 0 || *(int *)&DAT_1008_037a != 0) {
      uVar5 = FUN_1000_29dc(0,0,0);
      *(undefined2 *)&DAT_1008_041c = (int)uVar5;
      *(undefined2 *)&DAT_1008_041e = (int)((ulong)uVar5 >> 0x10);
      *(int *)&DAT_1008_0378 = param_6;
      *(undefined2 *)&DAT_1008_042a = param_4;
      *(undefined2 *)&DAT_1008_042c = param_5;
      uVar3 = 0;
      *(undefined2 *)&DAT_1008_0422 = 0;
      *(undefined2 *)&DAT_1008_0382 = 0;
      *(undefined2 *)&DAT_1008_041a = 0;
      *(undefined2 *)&DAT_1008_0428 = 0;
      *(undefined2 *)&DAT_1008_0434 = 0;
      *(undefined2 *)&DAT_1008_0432 = 0;
      do {
        if (*(int *)&DAT_1008_0426 != 0 || *(int *)&DAT_1008_0424 != 0) {
          (*(code *)*(undefined2 *)&DAT_1008_0424)(0x1000,1,iVar6);
        }
        *(undefined2 *)&DAT_1008_0420 = 0;
        iVar2 = FUN_1000_1706(&local_4);
        if (iVar2 != 0) {
          if (*(int *)&DAT_1008_03b0 == 0) {
            *(undefined1 *)&DAT_1008_03b2 = 2;
            return iVar2;
          }
          return iVar2;
        }
        if (uVar3 < *(uint *)&DAT_1008_0420) {
          uVar3 = *(uint *)&DAT_1008_0420;
        }
      } while (((local_4 == 0) && (*(int *)&DAT_1008_03b0 == 0)) &&
              (*(char *)&DAT_1008_03b2 == '\0'));
      while (7 < *(uint *)&DAT_1008_0422) {
        *(int *)&DAT_1008_0422 = *(int *)&DAT_1008_0422 + -8;
        *(int *)&DAT_1008_041a = *(int *)&DAT_1008_041a + -1;
      }
      FUN_1000_2588();
      if ((*(byte *)&DAT_1008_03bd & 1) == 0) {
        _LREAD(0x1000,4,&local_8,unaff_SS);
      }
      if (((local_8 != *(int *)&DAT_1008_041c) || (local_6 != *(int *)&DAT_1008_041e)) &&
         ((*(int *)&DAT_1008_03b0 == 0 && (*(char *)&DAT_1008_03b2 == '\0')))) {
        *(undefined1 *)&DAT_1008_03b2 = 2;
      }
      if (param_1._2_2_ != 0 || (int *)param_1 != (int *)0x0) {
        *param_1 = local_8;
        ((int *)param_1)[1] = local_6;
      }
    }
  }
  return 0;
}



/* ==== FUN_1000_29dc @ 1000:29dc ==== 
 * signature: undefined __stdcall16far FUN_1000_29dc(void)
 * body: 1000:29dc-1000:2a6d
 */

undefined4 __stdcall16far FUN_1000_29dc(int param_1,byte *param_2,int param_3)

{
  uint uVar1;
  uint *puVar2;
  undefined2 unaff_SS;
  undefined2 uVar3;
  uint local_6;
  uint local_4;
  
  uVar3 = 0x1008;
  if (param_3 == 0 && param_2 == (byte *)0x0) {
    *(undefined2 *)0x18 = 0xffff;
    *(undefined2 *)0x1a = 0xffff;
    local_6 = 0xffff;
    local_4 = 0xffff;
  }
  else {
    local_6 = *(uint *)0x18;
    local_4 = *(uint *)0x1a;
    while (param_1 != 0) {
      uVar1 = FUN_1000_0846(uVar3);
      puVar2 = (uint *)((uint)(*param_2 ^ (byte)local_6) * 4 + *(int *)&DAT_1008_042e);
      local_6 = uVar1 ^ *puVar2;
      local_4 = local_4 ^ puVar2[1];
      param_2 = param_2 + 1;
      param_1 = param_1 + -1;
    }
    *(uint *)0x18 = local_6;
    *(uint *)0x1a = local_4;
  }
  return CONCAT22(~local_4,~local_6);
}



/* ==== KERNEL::FATALEXIT @ 1020:0000 ==== 
 * signature: undefined FATALEXIT(void)
 * body: 1020:0000-1020:0003
 * thunk to: KERNEL::FATALEXIT
 */

/* WARNING: Control flow encountered bad instruction data */

void FATALEXIT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::GETVERSION @ 1020:0004 ==== 
 * signature: undefined GETVERSION(void)
 * body: 1020:0004-1020:0007
 * thunk to: KERNEL::GETVERSION
 */

/* WARNING: Control flow encountered bad instruction data */

void GETVERSION(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::GLOBALALLOC @ 1020:0008 ==== 
 * signature: undefined GLOBALALLOC(void)
 * body: 1020:0008-1020:000b
 * thunk to: KERNEL::GLOBALALLOC
 */

/* WARNING: Control flow encountered bad instruction data */

void GLOBALALLOC(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::GLOBALREALLOC @ 1020:000c ==== 
 * signature: undefined GLOBALREALLOC(void)
 * body: 1020:000c-1020:000f
 * thunk to: KERNEL::GLOBALREALLOC
 */

/* WARNING: Control flow encountered bad instruction data */

void GLOBALREALLOC(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::GLOBALFREE @ 1020:0010 ==== 
 * signature: undefined GLOBALFREE(void)
 * body: 1020:0010-1020:0013
 * thunk to: KERNEL::GLOBALFREE
 */

/* WARNING: Control flow encountered bad instruction data */

void GLOBALFREE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::GLOBALLOCK @ 1020:0014 ==== 
 * signature: undefined GLOBALLOCK(void)
 * body: 1020:0014-1020:0017
 * thunk to: KERNEL::GLOBALLOCK
 */

/* WARNING: Control flow encountered bad instruction data */

void GLOBALLOCK(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::GLOBALUNLOCK @ 1020:0018 ==== 
 * signature: undefined GLOBALUNLOCK(void)
 * body: 1020:0018-1020:001b
 * thunk to: KERNEL::GLOBALUNLOCK
 */

/* WARNING: Control flow encountered bad instruction data */

void GLOBALUNLOCK(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::GLOBALSIZE @ 1020:001c ==== 
 * signature: undefined GLOBALSIZE(void)
 * body: 1020:001c-1020:001f
 * thunk to: KERNEL::GLOBALSIZE
 */

/* WARNING: Control flow encountered bad instruction data */

void GLOBALSIZE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::GLOBALHANDLE @ 1020:0020 ==== 
 * signature: undefined GLOBALHANDLE(void)
 * body: 1020:0020-1020:0023
 * thunk to: KERNEL::GLOBALHANDLE
 */

/* WARNING: Control flow encountered bad instruction data */

void GLOBALHANDLE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::LOCKSEGMENT @ 1020:0024 ==== 
 * signature: undefined LOCKSEGMENT(void)
 * body: 1020:0024-1020:0027
 * thunk to: KERNEL::LOCKSEGMENT
 */

/* WARNING: Control flow encountered bad instruction data */

void LOCKSEGMENT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::WAITEVENT @ 1020:0028 ==== 
 * signature: undefined WAITEVENT(void)
 * body: 1020:0028-1020:002b
 * thunk to: KERNEL::WAITEVENT
 */

/* WARNING: Control flow encountered bad instruction data */

void WAITEVENT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::GETMODULEFILENAME @ 1020:002c ==== 
 * signature: undefined GETMODULEFILENAME(void)
 * body: 1020:002c-1020:002f
 * thunk to: KERNEL::GETMODULEFILENAME
 */

/* WARNING: Control flow encountered bad instruction data */

void GETMODULEFILENAME(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::GETPROCADDRESS @ 1020:0030 ==== 
 * signature: undefined GETPROCADDRESS(void)
 * body: 1020:0030-1020:0033
 * thunk to: KERNEL::GETPROCADDRESS
 */

/* WARNING: Control flow encountered bad instruction data */

void GETPROCADDRESS(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::MAKEPROCINSTANCE @ 1020:0034 ==== 
 * signature: undefined MAKEPROCINSTANCE(void)
 * body: 1020:0034-1020:0037
 * thunk to: KERNEL::MAKEPROCINSTANCE
 */

/* WARNING: Control flow encountered bad instruction data */

void MAKEPROCINSTANCE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::_LCLOSE @ 1020:0038 ==== 
 * signature: undefined _LCLOSE(void)
 * body: 1020:0038-1020:003b
 * thunk to: KERNEL::_LCLOSE
 */

/* WARNING: Control flow encountered bad instruction data */

void _LCLOSE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::_LREAD @ 1020:003c ==== 
 * signature: undefined _LREAD(void)
 * body: 1020:003c-1020:003f
 * thunk to: KERNEL::_LREAD
 */

/* WARNING: Control flow encountered bad instruction data */

void _LREAD(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::_LCREAT @ 1020:0040 ==== 
 * signature: undefined _LCREAT(void)
 * body: 1020:0040-1020:0043
 * thunk to: KERNEL::_LCREAT
 */

/* WARNING: Control flow encountered bad instruction data */

void _LCREAT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::_LLSEEK @ 1020:0044 ==== 
 * signature: undefined _LLSEEK(void)
 * body: 1020:0044-1020:0047
 * thunk to: KERNEL::_LLSEEK
 */

/* WARNING: Control flow encountered bad instruction data */

void _LLSEEK(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::_LOPEN @ 1020:0048 ==== 
 * signature: undefined _LOPEN(void)
 * body: 1020:0048-1020:004b
 * thunk to: KERNEL::_LOPEN
 */

/* WARNING: Control flow encountered bad instruction data */

void _LOPEN(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::_LWRITE @ 1020:004c ==== 
 * signature: undefined _LWRITE(void)
 * body: 1020:004c-1020:004f
 * thunk to: KERNEL::_LWRITE
 */

/* WARNING: Control flow encountered bad instruction data */

void _LWRITE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::LSTRCPY @ 1020:0050 ==== 
 * signature: undefined LSTRCPY(void)
 * body: 1020:0050-1020:0053
 * thunk to: KERNEL::LSTRCPY
 */

/* WARNING: Control flow encountered bad instruction data */

void LSTRCPY(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::LSTRLEN @ 1020:0054 ==== 
 * signature: undefined LSTRLEN(void)
 * body: 1020:0054-1020:0057
 * thunk to: KERNEL::LSTRLEN
 */

/* WARNING: Control flow encountered bad instruction data */

void LSTRLEN(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::INITTASK @ 1020:0058 ==== 
 * signature: undefined INITTASK(void)
 * body: 1020:0058-1020:005b
 * thunk to: KERNEL::INITTASK
 */

/* WARNING: Control flow encountered bad instruction data */

void INITTASK(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::LOADLIBRARY @ 1020:005c ==== 
 * signature: undefined LOADLIBRARY(void)
 * body: 1020:005c-1020:005f
 * thunk to: KERNEL::LOADLIBRARY
 */

/* WARNING: Control flow encountered bad instruction data */

void LOADLIBRARY(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::FREELIBRARY @ 1020:0060 ==== 
 * signature: undefined FREELIBRARY(void)
 * body: 1020:0060-1020:0063
 * thunk to: KERNEL::FREELIBRARY
 */

/* WARNING: Control flow encountered bad instruction data */

void FREELIBRARY(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::DOS3CALL @ 1020:0064 ==== 
 * signature: undefined DOS3CALL(void)
 * body: 1020:0064-1020:0067
 * thunk to: KERNEL::DOS3CALL
 */

/* WARNING: Control flow encountered bad instruction data */

void DOS3CALL(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::__AHSHIFT @ 1020:0068 ==== 
 * signature: undefined __AHSHIFT(void)
 * body: 1020:0068-1020:006b
 * thunk to: KERNEL::__AHSHIFT
 */

/* WARNING: Control flow encountered bad instruction data */

void __AHSHIFT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::__AHINCR @ 1020:006c ==== 
 * signature: undefined __AHINCR(void)
 * body: 1020:006c-1020:006f
 * thunk to: KERNEL::__AHINCR
 */

/* WARNING: Control flow encountered bad instruction data */

void __AHINCR(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::GETDOSENVIRONMENT @ 1020:0070 ==== 
 * signature: undefined GETDOSENVIRONMENT(void)
 * body: 1020:0070-1020:0073
 * thunk to: KERNEL::GETDOSENVIRONMENT
 */

/* WARNING: Control flow encountered bad instruction data */

void GETDOSENVIRONMENT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::GETWINDOWSDIRECTORY @ 1020:0074 ==== 
 * signature: undefined GETWINDOWSDIRECTORY(void)
 * body: 1020:0074-1020:0077
 * thunk to: KERNEL::GETWINDOWSDIRECTORY
 */

/* WARNING: Control flow encountered bad instruction data */

void GETWINDOWSDIRECTORY(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::FATALAPPEXIT @ 1020:0078 ==== 
 * signature: undefined FATALAPPEXIT(void)
 * body: 1020:0078-1020:007b
 * thunk to: KERNEL::FATALAPPEXIT
 */

/* WARNING: Control flow encountered bad instruction data */

void FATALAPPEXIT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::WINEXEC @ 1020:007c ==== 
 * signature: undefined WINEXEC(void)
 * body: 1020:007c-1020:007f
 * thunk to: KERNEL::WINEXEC
 */

/* WARNING: Control flow encountered bad instruction data */

void WINEXEC(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::__WINFLAGS @ 1020:0080 ==== 
 * signature: undefined __WINFLAGS(void)
 * body: 1020:0080-1020:0083
 * thunk to: KERNEL::__WINFLAGS
 */

/* WARNING: Control flow encountered bad instruction data */

void __WINFLAGS(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::PATBLT @ 1020:0084 ==== 
 * signature: undefined PATBLT(void)
 * body: 1020:0084-1020:0087
 * thunk to: GDI::PATBLT
 */

/* WARNING: Control flow encountered bad instruction data */

void PATBLT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::SELECTOBJECT @ 1020:0088 ==== 
 * signature: undefined SELECTOBJECT(void)
 * body: 1020:0088-1020:008b
 * thunk to: GDI::SELECTOBJECT
 */

/* WARNING: Control flow encountered bad instruction data */

void SELECTOBJECT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::CREATESOLIDBRUSH @ 1020:008c ==== 
 * signature: undefined CREATESOLIDBRUSH(void)
 * body: 1020:008c-1020:008f
 * thunk to: GDI::CREATESOLIDBRUSH
 */

/* WARNING: Control flow encountered bad instruction data */

void CREATESOLIDBRUSH(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::DELETEOBJECT @ 1020:0090 ==== 
 * signature: undefined DELETEOBJECT(void)
 * body: 1020:0090-1020:0093
 * thunk to: GDI::DELETEOBJECT
 */

/* WARNING: Control flow encountered bad instruction data */

void DELETEOBJECT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::GETDEVICECAPS @ 1020:0094 ==== 
 * signature: undefined GETDEVICECAPS(void)
 * body: 1020:0094-1020:0097
 * thunk to: GDI::GETDEVICECAPS
 */

/* WARNING: Control flow encountered bad instruction data */

void GETDEVICECAPS(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::GETSTOCKOBJECT @ 1020:0098 ==== 
 * signature: undefined GETSTOCKOBJECT(void)
 * body: 1020:0098-1020:009b
 * thunk to: GDI::GETSTOCKOBJECT
 */

/* WARNING: Control flow encountered bad instruction data */

void GETSTOCKOBJECT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::CREATEPALETTE @ 1020:009c ==== 
 * signature: undefined CREATEPALETTE(void)
 * body: 1020:009c-1020:009f
 * thunk to: GDI::CREATEPALETTE
 */

/* WARNING: Control flow encountered bad instruction data */

void CREATEPALETTE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::MESSAGEBOX @ 1020:00a0 ==== 
 * signature: undefined MESSAGEBOX(void)
 * body: 1020:00a0-1020:00a3
 * thunk to: USER::MESSAGEBOX
 */

/* WARNING: Control flow encountered bad instruction data */

void MESSAGEBOX(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::INITAPP @ 1020:00a4 ==== 
 * signature: undefined INITAPP(void)
 * body: 1020:00a4-1020:00a7
 * thunk to: USER::INITAPP
 */

/* WARNING: Control flow encountered bad instruction data */

void INITAPP(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::POSTQUITMESSAGE @ 1020:00a8 ==== 
 * signature: undefined POSTQUITMESSAGE(void)
 * body: 1020:00a8-1020:00ab
 * thunk to: USER::POSTQUITMESSAGE
 */

/* WARNING: Control flow encountered bad instruction data */

void POSTQUITMESSAGE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::EXITWINDOWS @ 1020:00ac ==== 
 * signature: undefined EXITWINDOWS(void)
 * body: 1020:00ac-1020:00af
 * thunk to: USER::EXITWINDOWS
 */

/* WARNING: Control flow encountered bad instruction data */

void EXITWINDOWS(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::GETCLIENTRECT @ 1020:00b0 ==== 
 * signature: undefined GETCLIENTRECT(void)
 * body: 1020:00b0-1020:00b3
 * thunk to: USER::GETCLIENTRECT
 */

/* WARNING: Control flow encountered bad instruction data */

void GETCLIENTRECT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::BEGINPAINT @ 1020:00b4 ==== 
 * signature: undefined BEGINPAINT(void)
 * body: 1020:00b4-1020:00b7
 * thunk to: USER::BEGINPAINT
 */

/* WARNING: Control flow encountered bad instruction data */

void BEGINPAINT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::ENDPAINT @ 1020:00b8 ==== 
 * signature: undefined ENDPAINT(void)
 * body: 1020:00b8-1020:00bb
 * thunk to: USER::ENDPAINT
 */

/* WARNING: Control flow encountered bad instruction data */

void ENDPAINT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::CREATEWINDOW @ 1020:00bc ==== 
 * signature: undefined CREATEWINDOW(void)
 * body: 1020:00bc-1020:00bf
 * thunk to: USER::CREATEWINDOW
 */

/* WARNING: Control flow encountered bad instruction data */

void CREATEWINDOW(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::SHOWWINDOW @ 1020:00c0 ==== 
 * signature: undefined SHOWWINDOW(void)
 * body: 1020:00c0-1020:00c3
 * thunk to: USER::SHOWWINDOW
 */

/* WARNING: Control flow encountered bad instruction data */

void SHOWWINDOW(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::REGISTERCLASS @ 1020:00c4 ==== 
 * signature: undefined REGISTERCLASS(void)
 * body: 1020:00c4-1020:00c7
 * thunk to: USER::REGISTERCLASS
 */

/* WARNING: Control flow encountered bad instruction data */

void REGISTERCLASS(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::GETDC @ 1020:00c8 ==== 
 * signature: undefined GETDC(void)
 * body: 1020:00c8-1020:00cb
 * thunk to: USER::GETDC
 */

/* WARNING: Control flow encountered bad instruction data */

void GETDC(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::RELEASEDC @ 1020:00cc ==== 
 * signature: undefined RELEASEDC(void)
 * body: 1020:00cc-1020:00cf
 * thunk to: USER::RELEASEDC
 */

/* WARNING: Control flow encountered bad instruction data */

void RELEASEDC(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::DEFWINDOWPROC @ 1020:00d0 ==== 
 * signature: undefined DEFWINDOWPROC(void)
 * body: 1020:00d0-1020:00d3
 * thunk to: USER::DEFWINDOWPROC
 */

/* WARNING: Control flow encountered bad instruction data */

void DEFWINDOWPROC(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::SENDMESSAGE @ 1020:00d4 ==== 
 * signature: undefined SENDMESSAGE(void)
 * body: 1020:00d4-1020:00d7
 * thunk to: USER::SENDMESSAGE
 */

/* WARNING: Control flow encountered bad instruction data */

void SENDMESSAGE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::UPDATEWINDOW @ 1020:00d8 ==== 
 * signature: undefined UPDATEWINDOW(void)
 * body: 1020:00d8-1020:00db
 * thunk to: USER::UPDATEWINDOW
 */

/* WARNING: Control flow encountered bad instruction data */

void UPDATEWINDOW(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::INVALIDATERECT @ 1020:00dc ==== 
 * signature: undefined INVALIDATERECT(void)
 * body: 1020:00dc-1020:00df
 * thunk to: USER::INVALIDATERECT
 */

/* WARNING: Control flow encountered bad instruction data */

void INVALIDATERECT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::LOADCURSOR @ 1020:00e0 ==== 
 * signature: undefined LOADCURSOR(void)
 * body: 1020:00e0-1020:00e3
 * thunk to: USER::LOADCURSOR
 */

/* WARNING: Control flow encountered bad instruction data */

void LOADCURSOR(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::LOADICON @ 1020:00e4 ==== 
 * signature: undefined LOADICON(void)
 * body: 1020:00e4-1020:00e7
 * thunk to: USER::LOADICON
 */

/* WARNING: Control flow encountered bad instruction data */

void LOADICON(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::SETWINDOWPOS @ 1020:00e8 ==== 
 * signature: undefined SETWINDOWPOS(void)
 * body: 1020:00e8-1020:00eb
 * thunk to: USER::SETWINDOWPOS
 */

/* WARNING: Control flow encountered bad instruction data */

void SETWINDOWPOS(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::EXITWINDOWSEXEC @ 1020:00ec ==== 
 * signature: undefined EXITWINDOWSEXEC(void)
 * body: 1020:00ec-1020:00ef
 * thunk to: USER::EXITWINDOWSEXEC
 */

/* WARNING: Control flow encountered bad instruction data */

void EXITWINDOWSEXEC(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::SELECTPALETTE @ 1020:00f0 ==== 
 * signature: undefined SELECTPALETTE(void)
 * body: 1020:00f0-1020:00f3
 * thunk to: USER::SELECTPALETTE
 */

/* WARNING: Control flow encountered bad instruction data */

void SELECTPALETTE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::REALIZEPALETTE @ 1020:00f4 ==== 
 * signature: undefined REALIZEPALETTE(void)
 * body: 1020:00f4-1020:00f7
 * thunk to: USER::REALIZEPALETTE
 */

/* WARNING: Control flow encountered bad instruction data */

void REALIZEPALETTE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::_WSPRINTF @ 1020:00f8 ==== 
 * signature: undefined _WSPRINTF(void)
 * body: 1020:00f8-1020:00fb
 * thunk to: USER::_WSPRINTF
 */

/* WARNING: Control flow encountered bad instruction data */

void _WSPRINTF(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


