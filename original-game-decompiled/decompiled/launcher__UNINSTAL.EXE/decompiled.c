/* Ghidra 12.1.4 generated C-like pseudocode for UNINSTAL.EXE.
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
    DAT_1008_00d6 = unaff_ES;
  } while (bVar4);
  DAT_1008_00a0 = in_CX;
  DAT_1008_00a2 = unaff_SI;
  DAT_1008_00a4 = unaff_DI;
  DAT_1008_00a6 = in_BX;
  DAT_1008_00a8 = unaff_ES;
  DAT_1008_00aa = (int)((ulong)uVar5 >> 0x10);
  LOCKSEGMENT(0x1070,0xffff);
  uVar6 = 0x54;
  uVar2 = GETVERSION(0x1070);
  DAT_1008_00d8 = CONCAT11((char)uVar2,(char)((uint)uVar2 >> 8));
  pcVar1 = (code *)swi(0x21);
  DAT_1008_00dc = (*pcVar1)();
  DAT_1008_00da = CONCAT11((char)DAT_1008_00dc,(char)((uint)DAT_1008_00dc >> 8));
  DAT_1008_00df = 0;
  WAITEVENT(0x1000,0,uVar6);
  iVar3 = INITAPP(0x1070,DAT_1008_00a4);
  if (iVar3 != 0) {
    FUN_1000_00e8();
    FUN_1000_02fc();
    FUN_1000_04a0();
    FUN_1000_15fa();
    uVar2 = FUN_1000_00cc(DAT_1008_0110,DAT_1008_0112,DAT_1008_0114,DAT_1008_0116,DAT_1008_0118);
    FUN_1000_01b8(uVar2);
    FUN_1000_0556();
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
       (bVar4 = in_CX < 0xff00, in_CX = in_CX + 0x100, DAT_1008_00d6 = unaff_ES, bVar4)) break;
    FUN_1000_01bf(0xff);
    unaff_CS = 0x1070;
  }
  DAT_1008_00a0 = in_CX;
  DAT_1008_00a2 = unaff_SI;
  DAT_1008_00a4 = unaff_DI;
  DAT_1008_00a6 = in_BX;
  DAT_1008_00a8 = unaff_ES;
  DAT_1008_00aa = (int)((ulong)uVar5 >> 0x10);
  LOCKSEGMENT(0x1070,0xffff);
  uVar6 = 0x54;
  uVar2 = GETVERSION(0x1070);
  DAT_1008_00d8 = CONCAT11((char)uVar2,(char)((uint)uVar2 >> 8));
  pcVar1 = (code *)swi(0x21);
  DAT_1008_00dc = (*pcVar1)();
  DAT_1008_00da = CONCAT11((char)DAT_1008_00dc,(char)((uint)DAT_1008_00dc >> 8));
  DAT_1008_00df = 0;
  WAITEVENT(0x1000,0,uVar6);
  iVar3 = INITAPP(0x1070,DAT_1008_00a4);
  if (iVar3 != 0) {
    FUN_1000_00e8();
    FUN_1000_02fc();
    FUN_1000_04a0();
    FUN_1000_15fa();
    uVar2 = FUN_1000_00cc(DAT_1008_0110,DAT_1008_0112,DAT_1008_0114,DAT_1008_0116,DAT_1008_0118);
    FUN_1000_01b8(uVar2);
    FUN_1000_0556();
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
  FUN_1000_1816(DAT_1008_00aa,DAT_1008_00a6,DAT_1008_00a8,DAT_1008_00a2,DAT_1008_00a4);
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
  DAT_1008_00c2 = in_BX;
  DAT_1008_00c4 = unaff_ES;
  (*pcVar5)();
  uVar6 = FUN_1000_066c(uVar6);
  if (*(int *)&DAT_1008_025a != 0) {
    bVar10 = false;
    (*(code *)*(undefined2 *)&DAT_1008_0258)(0x1000);
    if (bVar10) {
      FUN_1000_029e();
      return;
    }
    (*(code *)*(undefined2 *)&DAT_1008_0258)(0x1000);
  }
  iVar4 = *(int *)0x2c;
  if (iVar4 != 0) {
    pbVar9 = (byte *)0x0;
    do {
      if (*pbVar9 == 0) break;
      iVar7 = 0xd;
      pbVar8 = (byte *)s__C_FILE_INFO__1008_00b4;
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
        pbVar8 = (byte *)0xe8;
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

/* WARNING: Removing unreachable block (ram,0x1000022f) */

void FUN_1000_01c7(undefined2 param_1)

{
  code *pcVar1;
  char cVar2;
  
  DAT_1008_0121 = 1;
  cVar2 = '\x01';
  FUN_1000_0265();
  FUN_1000_0274();
  FUN_1000_0265();
  FUN_1000_15fa(param_1);
  FUN_1000_0265();
  FUN_1000_0274();
  FUN_1000_023c();
  if (cVar2 == '\0') {
    pcVar1 = (code *)swi(0x21);
    (*pcVar1)();
  }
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
  
  DAT_1008_0121 = 1;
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
  
  DAT_1008_0121 = (undefined1)((uint)in_CX >> 8);
  if ((char)in_CX == '\0') {
    FUN_1000_0265();
    FUN_1000_0274();
    FUN_1000_0265();
    FUN_1000_15fa(*(undefined2 *)(unaff_BP + 4));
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
  
  if (DAT_1008_025a != 0) {
    (*DAT_1008_0258)();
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
  FUN_1000_05c1(0xfc);
  FUN_1000_05c1(0xff);
  return;
}



/* ==== FUN_1000_029e @ 1000:029e ==== 
 * signature: undefined FUN_1000_029e(void)
 * body: 1000:029e-1000:02a3
 */

void FUN_1000_029e(void)

{
  FUN_1000_0556();
  return;
}



/* ==== FUN_1000_02a4 @ 1000:02a4 ==== 
 * signature: undefined FUN_1000_02a4(void)
 * body: 1000:02a4-1000:02c3;1000:02f6-1000:02fb
 */

void FUN_1000_02a4(void)

{
  int in_AX;
  undefined1 *puVar1;
  uint uVar2;
  undefined2 unaff_SS;
  code *in_stack_00000000;
  
  puVar1 = (undefined1 *)(in_AX + 1U & 0xfffe);
  if ((puVar1 < &stack0x0002) && (uVar2 = -((int)puVar1 - (int)&stack0x0002), *(uint *)0xa <= uVar2)
     ) {
    if (uVar2 < *(uint *)0xc) {
      *(uint *)0xc = uVar2;
    }
                    /* WARNING: Could not recover jumptable at 0x100002c2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*in_stack_00000000)();
    return;
  }
  FUN_1000_0556();
  return;
}



/* ==== FUN_1000_02fc @ 1000:02fc ==== 
 * signature: undefined FUN_1000_02fc(void)
 * body: 1000:02fc-1000:049f
 */

/* WARNING (jumptable): Unable to track spacebase fully for stack */
/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: Restarted to delay deadcode elimination for space: ram */

void FUN_1000_02fc(void)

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
  
  DAT_1008_0126 = in_stack_00000000;
  uVar13 = FUN_1000_05f2();
  DAT_1008_011a._2_2_ = (undefined2)((ulong)uVar13 >> 0x10);
  uStack_2 = (undefined2)uVar13;
  iStack_4 = DAT_1008_00a4;
  DAT_1008_011a._0_2_ = uStack_2;
  iVar3 = GETMODULEFILENAME(unaff_CS,0x104,uVar13);
  *(undefined1 *)(iStack_4 + iVar3) = 0;
  iVar3 = 1;
  DAT_1008_0110 = 1;
  pcVar8 = (char *)0x81;
LAB_1000_0338:
  do {
    do {
      pcVar1 = pcVar8;
      pcVar8 = pcVar8 + 1;
      cVar2 = *pcVar1;
    } while (cVar2 == ' ');
  } while (cVar2 == '\t');
  if ((cVar2 != '\r') && (cVar2 != '\0')) {
    DAT_1008_0110 = DAT_1008_0110 + 1;
    do {
      pcVar8 = pcVar8 + -1;
LAB_1000_034b:
      pcVar1 = pcVar8;
      pcVar8 = pcVar8 + 1;
      cVar2 = *pcVar1;
      if ((cVar2 == ' ') || (cVar2 == '\t')) goto LAB_1000_0338;
      if ((cVar2 == '\r') || (cVar2 == '\0')) break;
      if (cVar2 == '\"') {
LAB_1000_0384:
        do {
          while( true ) {
            while( true ) {
              pcVar1 = pcVar8;
              pcVar8 = pcVar8 + 1;
              cVar2 = *pcVar1;
              if ((cVar2 == '\r') || (cVar2 == '\0')) goto LAB_1000_03b4;
              if (cVar2 == '\"') goto LAB_1000_034b;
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
        goto LAB_1000_034b;
      }
      if (cVar2 != '\\') {
        iVar3 = iVar3 + 1;
        goto LAB_1000_034b;
      }
      uVar5 = 0;
      do {
        uVar5 = uVar5 + 1;
        pcVar1 = pcVar8;
        pcVar8 = pcVar8 + 1;
      } while (*pcVar1 == '\\');
      if (*pcVar1 == '\"') {
        iVar3 = iVar3 + (uVar5 >> 1) + (uint)((uVar5 & 1) != 0);
        if ((uVar5 & 1) == 0) goto LAB_1000_0384;
        goto LAB_1000_034b;
      }
      iVar3 = iVar3 + uVar5;
    } while( true );
  }
LAB_1000_03b4:
  uStack_2 = 0x1008;
  iVar10 = (DAT_1008_0110 + 1) * 4;
  iVar3 = -(iVar3 + DAT_1008_0110 + iVar10 + 1U & 0xfffe);
  DAT_1008_0112 = &stack0x0000 + iVar3;
  pcVar11 = &stack0x0000 + iVar10 + iVar3;
  *(undefined2 *)((int)&uStack_2 + iVar3) = unaff_SS;
  uVar12 = *(undefined2 *)((int)&uStack_2 + iVar3);
  *(undefined2 *)(&stack0x0000 + iVar3) = (undefined2)DAT_1008_011a;
  *(undefined2 *)(&stack0x0002 + iVar3) = DAT_1008_011a._2_2_;
  puVar7 = (undefined2 *)(&stack0x0004 + iVar3);
  *(int *)((int)&uStack_2 + iVar3) = (int)&stack0x0000 + iVar3;
  *(undefined2 *)((int)&iStack_4 + iVar3) = 0x3ea;
  DAT_1008_0114 = unaff_SS;
  uVar4 = FUN_1000_066c();
  uVar4 = *(undefined2 *)&DAT_1008_00d6;
  pcVar8 = (char *)0x81;
LAB_1000_03f9:
  do {
    do {
      pcVar1 = pcVar8;
      pcVar8 = pcVar8 + 1;
      cVar2 = *pcVar1;
    } while (cVar2 == ' ');
  } while (cVar2 == '\t');
  if ((cVar2 == '\r') || (cVar2 == '\0')) {
LAB_1000_048c:
    *(undefined2 *)((int)&uStack_2 + iVar3) = 0x48f;
    uVar4 = FUN_1000_066c();
    *puVar7 = 0;
    puVar7[1] = 0;
                    /* WARNING: Could not recover jumptable at 0x1000049c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)*(undefined2 *)&DAT_1008_0126)();
    return;
  }
  *puVar7 = pcVar11;
  puVar7[1] = unaff_SS;
  puVar7 = puVar7 + 2;
  do {
    pcVar8 = pcVar8 + -1;
LAB_1000_041a:
    pcVar1 = pcVar8;
    pcVar8 = pcVar8 + 1;
    cVar2 = *pcVar1;
    if ((cVar2 == ' ') || (cVar2 == '\t')) {
      pcVar1 = pcVar11;
      pcVar11 = pcVar11 + 1;
      *pcVar1 = '\0';
      goto LAB_1000_03f9;
    }
    if ((cVar2 == '\r') || (cVar2 == '\0')) {
LAB_1000_0489:
      *pcVar11 = '\0';
      goto LAB_1000_048c;
    }
    pcVar9 = pcVar8;
    if (cVar2 == '\"') {
LAB_1000_0456:
      while( true ) {
        pcVar8 = pcVar9 + 1;
        cVar2 = *pcVar9;
        if ((cVar2 == '\r') || (cVar2 == '\0')) goto LAB_1000_0489;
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
      goto LAB_1000_041a;
    }
    if (cVar2 != '\\') {
      pcVar1 = pcVar11;
      pcVar11 = pcVar11 + 1;
      *pcVar1 = cVar2;
      goto LAB_1000_041a;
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
      if ((uVar5 & 1) == 0) goto LAB_1000_0456;
      pcVar1 = pcVar11;
      pcVar11 = pcVar11 + 1;
      *pcVar1 = '\"';
      goto LAB_1000_041a;
    }
    for (; uVar5 != 0; uVar5 = uVar5 - 1) {
      pcVar1 = pcVar11;
      pcVar11 = pcVar11 + 1;
      *pcVar1 = '\\';
    }
  } while( true );
}



/* ==== FUN_1000_04a0 @ 1000:04a0 ==== 
 * signature: undefined __cdecl16near FUN_1000_04a0(void)
 * body: 1000:04a0-1000:054c
 */

void __cdecl16near FUN_1000_04a0(void)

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
  pcVar16 = (char *)FUN_1000_05f2();
  uVar7 = (undefined2)((ulong)pcVar16 >> 0x10);
  pcVar12 = (char *)pcVar16;
  puVar17 = (undefined2 *)FUN_1000_05f2();
  uVar8 = (undefined2)((ulong)puVar17 >> 0x10);
  DAT_1008_0116 = (undefined2 *)puVar17;
  piVar10 = (int *)0x0;
  do {
    DAT_1008_0118 = (undefined2)((ulong)puVar17 >> 0x10);
    puVar4 = (undefined2 *)puVar17;
    if (iVar9 == 0) {
      *puVar4 = 0;
      puVar4[1] = 0;
      return;
    }
    bVar14 = *piVar10 == s__C_FILE_INFO__1008_00b4._0_2_;
    if (bVar14) {
      piVar13 = (int *)s__C_FILE_INFO__1008_00b4;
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
      if (!bVar14) goto LAB_1000_052a;
    }
    else {
LAB_1000_052a:
      *puVar4 = pcVar12;
      puVar4[1] = uVar7;
      puVar17 = (undefined2 *)CONCAT22(DAT_1008_0118,puVar4 + 2);
    }
    do {
      DAT_1008_0118 = (undefined2)((ulong)puVar17 >> 0x10);
      piVar1 = piVar10;
      piVar10 = (int *)((int)piVar10 + 1);
      iVar5 = *piVar1;
      pcVar16 = pcVar12;
      pcVar12 = pcVar12 + 1;
      *pcVar16 = (char)iVar5;
      puVar17 = (undefined2 *)CONCAT22(DAT_1008_0118,(undefined2 *)puVar17);
    } while ((char)iVar5 != '\0');
    iVar9 = iVar9 + -1;
  } while( true );
}



/* ==== FUN_1000_054e @ 1000:054e ==== 
 * signature: undefined FUN_1000_054e(void)
 * body: 1000:054e-1000:0555
 */

int * FUN_1000_054e(void)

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
  
  uVar3 = FUN_1000_066c();
  FUN_1000_0288(3,3);
  FUN_1000_05c1();
                    /* WARNING: Call to offcut address within same function */
  pcVar4 = (char *)func_0x10000596();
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
  FATALEXIT(0x1070,0xff,uVar8);
  unaff_DI[-0x75] = unaff_DI[-0x75] + (char)extraout_DX;
  in(extraout_DX);
  piVar6 = (int *)&DAT_1008_026c;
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



/* ==== FUN_1000_0556 @ 1000:0556 ==== 
 * signature: undefined __stdcall16near FUN_1000_0556(void)
 * body: 1000:0556-1000:0595;1000:0597-1000:05c0
 */

int * FUN_1000_0556(void)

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
  FUN_1000_05c1();
                    /* WARNING: Call to offcut address within same function */
  pcVar3 = (char *)func_0x10000596();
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
  FATALEXIT(0x1070,0xff,uVar7);
  unaff_DI[-0x75] = unaff_DI[-0x75] + (char)extraout_DX;
  in(extraout_DX);
  piVar5 = (int *)&DAT_1008_026c;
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



/* ==== FUN_1000_05c1 @ 1000:05c1 ==== 
 * signature: undefined __stdcall16near FUN_1000_05c1(void)
 * body: 1000:05c1-1000:05f0
 */

void FUN_1000_05c1(undefined2 param_1)

{
  char *pcVar1;
  char *pcVar2;
  int iVar3;
  undefined2 unaff_ES;
  
  if (DAT_1008_0244 != 0) {
    pcVar2 = (char *)func_0x10000596(param_1);
    if (pcVar2 != (char *)0x0) {
      iVar3 = -1;
      do {
        if (iVar3 == 0) break;
        iVar3 = iVar3 + -1;
        pcVar1 = pcVar2;
        pcVar2 = pcVar2 + 1;
      } while (*pcVar1 != '\0');
      FUN_1000_15ff();
    }
  }
  return;
}



/* ==== FUN_1000_05f2 @ 1000:05f2 ==== 
 * signature: undefined __cdecl16near FUN_1000_05f2(void)
 * body: 1000:05f2-1000:061c
 */

void __cdecl16near FUN_1000_05f2(void)

{
  undefined2 uVar1;
  long lVar2;
  
  uVar1 = DAT_1008_0140;
  LOCK();
  DAT_1008_0140 = 0x1000;
  UNLOCK();
  lVar2 = FUN_1000_1619();
  DAT_1008_0140 = uVar1;
  if (lVar2 != 0) {
    return;
  }
  FUN_1000_0556();
  return;
}



/* ==== FUN_1000_061e @ 1000:061e ==== 
 * signature: undefined __cdecl16near FUN_1000_061e(void)
 * body: 1000:061e-1000:0625
 */

long __cdecl16near FUN_1000_061e(void)

{
  uint in_DX;
  bool in_CF;
  
  if (!in_CF) {
    return (ulong)in_DX << 0x10;
  }
  FUN_1000_0646();
  return -1;
}



/* ==== FUN_1000_0626 @ 1000:0626 ==== 
 * signature: undefined __cdecl16near FUN_1000_0626(void)
 * body: 1000:0626-1000:0632
 */

undefined1 __cdecl16near FUN_1000_0626(void)

{
  undefined1 in_AL;
  bool in_CF;
  
  if (in_CF) {
    FUN_1000_0646();
    return in_AL;
  }
  return 0;
}



/* ==== FUN_1000_0633 @ 1000:0633 ==== 
 * signature: undefined __cdecl16near FUN_1000_0633(void)
 * body: 1000:0633-1000:063f
 */

void __cdecl16near FUN_1000_0633(void)

{
  bool in_CF;
  
  if (in_CF) {
    FUN_1000_0646();
  }
  return;
}



/* ==== FUN_1000_0640 @ 1000:0640 ==== 
 * signature: undefined __cdecl16near FUN_1000_0640(void)
 * body: 1000:0640-1000:0645
 */

void __cdecl16near FUN_1000_0640(void)

{
  FUN_1000_0646();
  return;
}



/* ==== FUN_1000_0646 @ 1000:0646 ==== 
 * signature: undefined __cdecl16near FUN_1000_0646(void)
 * body: 1000:0646-1000:066b
 */

void __cdecl16near FUN_1000_0646(void)

{
  char cVar1;
  uint in_AX;
  
  DAT_1008_00e0 = (byte)in_AX;
  cVar1 = (char)(in_AX >> 8);
  if (cVar1 != '\0') goto LAB_1000_0663;
  if (DAT_1008_00e0 < 0x22) {
    if (DAT_1008_00e0 < 0x20) {
      if (0x13 < DAT_1008_00e0) goto LAB_1000_065d;
    }
    else {
      in_AX = 5;
    }
  }
  else {
LAB_1000_065d:
    in_AX = 0x13;
  }
  cVar1 = *(char *)(ulong)((in_AX & 0xff) + 0x128);
LAB_1000_0663:
  DAT_1008_00d0 = (int)cVar1;
  return;
}



/* ==== FUN_1000_066c @ 1000:066c ==== 
 * signature: undefined __cdecl16near FUN_1000_066c(void)
 * body: 1000:066c-1000:067b
 */

undefined2 __cdecl16near FUN_1000_066c(void)

{
  undefined2 unaff_SS;
  
  if (___EXPORTEDSTUB != (code)0xb8) {
    return unaff_SS;
  }
  return uRam1000067d;
}



/* ==== ___EXPORTEDSTUB @ 1000:067c ==== 
 * signature: undefined __cdecl16far ___EXPORTEDSTUB(void)
 * body: 1000:067c-1000:068e
 */

undefined2 __cdecl16far ___EXPORTEDSTUB(void)

{
  return 0;
}



/* ==== FUN_1000_0690 @ 1000:0690 ==== 
 * signature: undefined FUN_1000_0690(void)
 * body: 1000:0690-1000:06bf
 */

/* WARNING: Removing unreachable block (ram,0x100006ad) */

void FUN_1000_0690(uint param_1)

{
  code *pcVar1;
  bool bVar2;
  
  if (param_1 < DAT_1008_00e2) {
    bVar2 = false;
    pcVar1 = (code *)swi(0x21);
    (*pcVar1)();
    if (!bVar2) {
      *(undefined1 *)(param_1 + 0xe8) = 0;
    }
  }
  FUN_1000_061e();
  return;
}



/* ==== FUN_1000_06c0 @ 1000:06c0 ==== 
 * signature: undefined FUN_1000_06c0(void)
 * body: 1000:06c0-1000:078c
 */

/* WARNING: Removing unreachable block (ram,0x10000738) */
/* WARNING: Removing unreachable block (ram,0x10000704) */
/* WARNING: Removing unreachable block (ram,0x1000077a) */
/* WARNING: Removing unreachable block (ram,0x1000075b) */

void FUN_1000_06c0(uint param_1,uint param_2,uint param_3,uint param_4)

{
  code *pcVar1;
  bool bVar2;
  undefined4 uVar3;
  
  if (((DAT_1008_00e2 <= param_1) && (DAT_1008_0244 != 0)) && (param_1 < 3)) goto LAB_1000_078a;
  if ((DAT_1008_013e != 0) && ((param_3 & 0x8000) != 0)) {
    if (param_4 == 0) goto LAB_1000_078a;
    bVar2 = false;
    pcVar1 = (code *)swi(0x21);
    uVar3 = (*pcVar1)();
    if (bVar2) goto LAB_1000_078a;
    if ((param_4 & 2) == 0) {
      if ((int)((int)((ulong)uVar3 >> 0x10) + param_3 + (uint)CARRY2((uint)uVar3,param_2)) < 0)
      goto LAB_1000_078a;
    }
    else {
      pcVar1 = (code *)swi(0x21);
      uVar3 = (*pcVar1)(uVar3);
      if ((int)((int)((ulong)uVar3 >> 0x10) + param_3 + (uint)CARRY2((uint)uVar3,param_2)) < 0) {
        pcVar1 = (code *)swi(0x21);
        (*pcVar1)();
        goto LAB_1000_078a;
      }
    }
  }
  bVar2 = false;
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  if (!bVar2) {
    *(byte *)(param_1 + 0xe8) = *(byte *)(param_1 + 0xe8) & 0xfd;
  }
LAB_1000_078a:
  FUN_1000_0633();
  return;
}



/* ==== FUN_1000_078e @ 1000:078e ==== 
 * signature: undefined FUN_1000_078e(void)
 * body: 1000:078e-1000:079e
 */

/* WARNING: Removing unreachable block (ram,0x10000a2f) */
/* WARNING: Removing unreachable block (ram,0x10000930) */
/* WARNING: Removing unreachable block (ram,0x10000901) */
/* WARNING: Removing unreachable block (ram,0x100008c1) */
/* WARNING: Removing unreachable block (ram,0x100009b0) */
/* WARNING: Removing unreachable block (ram,0x10000968) */
/* WARNING: Removing unreachable block (ram,0x10000892) */
/* WARNING: Removing unreachable block (ram,0x100007db) */
/* WARNING: Removing unreachable block (ram,0x1000082d) */
/* WARNING: Removing unreachable block (ram,0x10000879) */
/* WARNING: Removing unreachable block (ram,0x10000990) */
/* WARNING: Removing unreachable block (ram,0x100009dd) */
/* WARNING: Removing unreachable block (ram,0x100008dd) */
/* WARNING: Removing unreachable block (ram,0x10000917) */
/* WARNING: Removing unreachable block (ram,0x100009ff) */
/* WARNING: Removing unreachable block (ram,0x1000080f) */
/* WARNING: Removing unreachable block (ram,0x10000862) */

uint FUN_1000_078e(undefined2 param_1,undefined2 param_2,uint param_3,byte param_4,uint param_5)

{
  code *pcVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  byte bVar5;
  uint uVar6;
  uint extraout_DX;
  uint unaff_SS;
  bool bVar7;
  uint in_stack_0000fff4;
  uint in_stack_0000fff6;
  uint uVar8;
  undefined2 uVar9;
  byte bVar10;
  char cVar11;
  uint uVar12;
  
  bVar10 = param_4;
  _param_4 = param_5;
  uVar12 = (uint)bVar10;
  uVar3 = 0;
  if (((param_3 & 0x8000) == 0) && (((param_3 & 0x4000) != 0 || ((DAT_1008_013d & 0x80) == 0)))) {
    uVar3 = 0x80;
  }
  uVar9 = 0x1008;
  bVar7 = false;
  pcVar1 = (code *)swi(0x21);
  uVar6 = param_3;
  uVar4 = (*pcVar1)();
  cVar11 = (char)uVar12;
  if (bVar7) {
    if ((uVar4 != 2) || ((uVar6 & 0x100) == 0)) goto LAB_1000_07f5;
    uVar3 = uVar3 & 0xff;
    uVar8 = 0x946;
    FUN_1000_0a52();
    _param_4 = param_5;
    if ((cVar11 != '\0') || (uVar6 = param_5, (param_3 & 2) == 0)) {
      uVar6 = 0;
    }
LAB_1000_0959:
    cVar11 = (char)in_stack_0000fff6;
    bVar7 = false;
    pcVar1 = (code *)swi(0x21);
    in_stack_0000fff6 = uVar3;
    uVar4 = (*pcVar1)();
    if (bVar7) {
LAB_1000_0974:
      uVar3 = FUN_1000_0633();
      return uVar3;
    }
    uVar3 = in_stack_0000fff6;
    if ((cVar11 != '\0') || ((param_3 & 2) == 0)) {
      pcVar1 = (code *)swi(0x21);
      (*pcVar1)(uVar9);
      bVar7 = false;
      pcVar1 = (code *)swi(0x21);
      in_stack_0000fff6 = uVar8;
      uVar4 = (*pcVar1)();
      if (bVar7) goto LAB_1000_0974;
      if (((uVar3 & 0x100) == 0) && ((_param_4 & 1) != 0)) {
        uVar6 = (uint)(byte)((byte)uVar6 | 1);
        bVar7 = false;
        pcVar1 = (code *)swi(0x21);
        in_stack_0000fff6 = in_stack_0000fff4;
        (*pcVar1)();
        if (bVar7) goto LAB_1000_0974;
      }
    }
  }
  else {
    if ((uVar6 & 0x500) == 0x500) {
      pcVar1 = (code *)swi(0x21);
      (*pcVar1)();
      goto LAB_1000_07f5;
    }
    uVar3 = CONCAT11(1,(char)uVar3);
    pcVar1 = (code *)swi(0x21);
    uVar8 = in_stack_0000fff6;
    (*pcVar1)();
    if ((extraout_DX & 0x80) != 0) {
      uVar3 = uVar3 | 0x40;
    }
    if ((uVar3 & 0x40) == 0) {
      if ((param_3 & 0x200) == 0) {
        if (((uVar3 & 0x80) != 0) && ((param_3 & 2) != 0)) {
          pcVar1 = (code *)swi(0x21);
          (*pcVar1)();
          pcVar1 = (code *)swi(0x21);
          uVar12 = in_stack_0000fff6;
          iVar2 = (*pcVar1)();
          in_stack_0000fff6 = unaff_SS;
          uVar3 = in_stack_0000fff6;
          if ((iVar2 != 0) && ((char)(uVar12 >> 8) == '\x1a')) {
            pcVar1 = (code *)swi(0x21);
            (*pcVar1)();
            pcVar1 = (code *)swi(0x21);
            (*pcVar1)();
          }
          uVar6 = 0;
          pcVar1 = (code *)swi(0x21);
          (*pcVar1)();
        }
      }
      else {
        if ((param_3 & 3) == 0) {
          pcVar1 = (code *)swi(0x21);
          (*pcVar1)();
          pcVar1 = (code *)swi(0x21);
          in_stack_0000fff6 = uVar12;
          (*pcVar1)();
          goto LAB_1000_0959;
        }
        uVar6 = 0;
        pcVar1 = (code *)swi(0x21);
        (*pcVar1)();
      }
    }
  }
  bVar10 = (byte)uVar3;
  if ((uVar3 & 0x40) == 0) {
    pcVar1 = (code *)swi(0x21);
    (*pcVar1)();
    bVar5 = 0;
    if ((uVar6 & 1) != 0) {
      bVar5 = 0x10;
    }
    if ((param_3 & 8) != 0) {
      bVar5 = bVar5 | 0x20;
    }
  }
  else {
    bVar5 = 0;
  }
  if (uVar4 < *(uint *)&DAT_1008_00e2) {
    *(byte *)(uVar4 + 0xe8) = bVar5 | bVar10 | 1;
    return uVar4;
  }
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
LAB_1000_07f5:
  uVar3 = FUN_1000_0633();
  return uVar3;
}



/* ==== FUN_1000_079f @ 1000:079f ==== 
 * signature: undefined __cdecl16near FUN_1000_079f(void)
 * body: 1000:079f-1000:0a51
 */

/* WARNING: Removing unreachable block (ram,0x10000a2f) */
/* WARNING: Removing unreachable block (ram,0x10000930) */
/* WARNING: Removing unreachable block (ram,0x10000901) */
/* WARNING: Removing unreachable block (ram,0x100008c1) */
/* WARNING: Removing unreachable block (ram,0x100009b0) */
/* WARNING: Removing unreachable block (ram,0x10000968) */
/* WARNING: Removing unreachable block (ram,0x10000892) */
/* WARNING: Removing unreachable block (ram,0x100007db) */
/* WARNING: Removing unreachable block (ram,0x1000082d) */
/* WARNING: Removing unreachable block (ram,0x10000879) */
/* WARNING: Removing unreachable block (ram,0x10000990) */
/* WARNING: Removing unreachable block (ram,0x100009dd) */
/* WARNING: Removing unreachable block (ram,0x100008dd) */
/* WARNING: Removing unreachable block (ram,0x10000917) */
/* WARNING: Removing unreachable block (ram,0x100009ff) */
/* WARNING: Removing unreachable block (ram,0x1000080f) */
/* WARNING: Removing unreachable block (ram,0x10000862) */

uint __cdecl16near FUN_1000_079f(undefined2 param_1,undefined2 param_2,uint param_3,uint param_4)

{
  code *pcVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  byte bVar5;
  uint uVar6;
  uint extraout_DX;
  uint unaff_SS;
  bool bVar7;
  uint in_stack_0000fff4;
  uint in_stack_0000fff6;
  uint uVar8;
  undefined2 uVar9;
  byte bVar10;
  char cVar11;
  uint uVar12;
  
  uVar12 = 0;
  uVar3 = 0;
  if (((param_3 & 0x8000) == 0) && (((param_3 & 0x4000) != 0 || ((DAT_1008_013d & 0x80) == 0)))) {
    uVar3 = 0x80;
  }
  uVar9 = 0x1008;
  bVar7 = false;
  pcVar1 = (code *)swi(0x21);
  uVar6 = param_3;
  uVar4 = (*pcVar1)();
  cVar11 = (char)uVar12;
  if (bVar7) {
    if ((uVar4 != 2) || ((uVar6 & 0x100) == 0)) goto LAB_1000_07f5;
    uVar3 = uVar3 & 0xff;
    uVar8 = 0x946;
    FUN_1000_0a52();
    if ((cVar11 != '\0') || (uVar6 = param_4, (param_3 & 2) == 0)) {
      uVar6 = 0;
    }
LAB_1000_0959:
    cVar11 = (char)in_stack_0000fff6;
    bVar7 = false;
    pcVar1 = (code *)swi(0x21);
    in_stack_0000fff6 = uVar3;
    uVar4 = (*pcVar1)();
    if (bVar7) {
LAB_1000_0974:
      uVar3 = FUN_1000_0633();
      return uVar3;
    }
    uVar3 = in_stack_0000fff6;
    if ((cVar11 != '\0') || ((param_3 & 2) == 0)) {
      pcVar1 = (code *)swi(0x21);
      (*pcVar1)(uVar9);
      bVar7 = false;
      pcVar1 = (code *)swi(0x21);
      in_stack_0000fff6 = uVar8;
      uVar4 = (*pcVar1)();
      if (bVar7) goto LAB_1000_0974;
      if (((uVar3 & 0x100) == 0) && ((param_4 & 1) != 0)) {
        uVar6 = (uint)(byte)((byte)uVar6 | 1);
        bVar7 = false;
        pcVar1 = (code *)swi(0x21);
        in_stack_0000fff6 = in_stack_0000fff4;
        (*pcVar1)();
        if (bVar7) goto LAB_1000_0974;
      }
    }
  }
  else {
    if ((uVar6 & 0x500) == 0x500) {
      pcVar1 = (code *)swi(0x21);
      (*pcVar1)();
      goto LAB_1000_07f5;
    }
    uVar3 = CONCAT11(1,(char)uVar3);
    pcVar1 = (code *)swi(0x21);
    uVar8 = in_stack_0000fff6;
    (*pcVar1)();
    if ((extraout_DX & 0x80) != 0) {
      uVar3 = uVar3 | 0x40;
    }
    if ((uVar3 & 0x40) == 0) {
      if ((param_3 & 0x200) == 0) {
        if (((uVar3 & 0x80) != 0) && ((param_3 & 2) != 0)) {
          pcVar1 = (code *)swi(0x21);
          (*pcVar1)();
          pcVar1 = (code *)swi(0x21);
          uVar12 = in_stack_0000fff6;
          iVar2 = (*pcVar1)();
          in_stack_0000fff6 = unaff_SS;
          uVar3 = in_stack_0000fff6;
          if ((iVar2 != 0) && ((char)(uVar12 >> 8) == '\x1a')) {
            pcVar1 = (code *)swi(0x21);
            (*pcVar1)();
            pcVar1 = (code *)swi(0x21);
            (*pcVar1)();
          }
          uVar6 = 0;
          pcVar1 = (code *)swi(0x21);
          (*pcVar1)();
        }
      }
      else {
        if ((param_3 & 3) == 0) {
          pcVar1 = (code *)swi(0x21);
          (*pcVar1)();
          pcVar1 = (code *)swi(0x21);
          in_stack_0000fff6 = uVar12;
          (*pcVar1)();
          goto LAB_1000_0959;
        }
        uVar6 = 0;
        pcVar1 = (code *)swi(0x21);
        (*pcVar1)();
      }
    }
  }
  bVar10 = (byte)uVar3;
  if ((uVar3 & 0x40) == 0) {
    pcVar1 = (code *)swi(0x21);
    (*pcVar1)();
    bVar5 = 0;
    if ((uVar6 & 1) != 0) {
      bVar5 = 0x10;
    }
    if ((param_3 & 8) != 0) {
      bVar5 = bVar5 | 0x20;
    }
  }
  else {
    bVar5 = 0;
  }
  if (uVar4 < *(uint *)&DAT_1008_00e2) {
    *(byte *)(uVar4 + 0xe8) = bVar5 | bVar10 | 1;
    return uVar4;
  }
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
LAB_1000_07f5:
  uVar3 = FUN_1000_0633();
  return uVar3;
}



/* ==== FUN_1000_0a52 @ 1000:0a52 ==== 
 * signature: undefined __cdecl16near FUN_1000_0a52(void)
 * body: 1000:0a52-1000:0a62
 */

void __cdecl16near FUN_1000_0a52(void)

{
  return;
}



/* ==== FUN_1000_0a64 @ 1000:0a64 ==== 
 * signature: undefined FUN_1000_0a64(void)
 * body: 1000:0a64-1000:0b40
 */

/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: Removing unreachable block (ram,0x10000aab) */
/* WARNING: Removing unreachable block (ram,0x10000b66) */

uint FUN_1000_0a64(uint param_1,char *param_2,int param_3)

{
  char *pcVar1;
  code *pcVar2;
  char cVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  char *pcVar8;
  char *extraout_DX;
  char *pcVar9;
  undefined2 unaff_SI;
  char *pcVar10;
  undefined2 unaff_SS;
  bool bVar11;
  undefined1 uVar12;
  uint in_stack_0000ffe4;
  
  uVar5 = DAT_1008_00e2;
  uVar4 = DAT_1008_00e2;
  if ((DAT_1008_0244 != 0) && (uVar4 = DAT_1008_00e6, param_1 < 3)) {
    param_1 = DAT_1008_00e2;
  }
  if (uVar4 <= param_1) {
LAB_1000_0a91:
    uVar5 = FUN_1000_0633();
    return uVar5;
  }
  uVar4 = param_1;
  if ((*(byte *)(param_1 + 0xe8) & 0x20) != 0) {
    bVar11 = false;
    pcVar2 = (code *)swi(0x21);
    (*pcVar2)();
    if (bVar11) goto LAB_1000_0a91;
  }
  if ((*(byte *)(uVar4 + 0xe8) & 0x80) == 0) {
LAB_1000_0b38:
    uVar5 = FUN_1000_0bc1();
    return uVar5;
  }
  pcVar8 = (char *)param_2;
  bVar11 = true;
  iVar7 = param_3;
  pcVar10 = pcVar8;
  if (param_3 != 0) {
    do {
      if (iVar7 == 0) break;
      iVar7 = iVar7 + -1;
      pcVar1 = pcVar10;
      pcVar10 = pcVar10 + 1;
      bVar11 = *pcVar1 == '\n';
    } while (!bVar11);
    if (!bVar11) goto LAB_1000_0b38;
    pcVar9 = &stack0xffee;
    uVar6 = FUN_1000_0c14(param_2._2_2_);
    if (uVar6 < 0xa9) {
      FUN_1000_02a4();
      if (pcVar10 != extraout_DX) {
        uVar12 = param_1 < uVar5;
        if ((bool)uVar12) {
          uVar12 = 0;
          pcVar2 = (code *)swi(0x21);
          uVar5 = (*pcVar2)(0x1008,iVar7);
        }
        else {
          in_stack_0000ffe4 = 0xb59;
          uVar5 = FUN_1000_15ff();
        }
        if (((bool)uVar12) || (uVar5 < in_stack_0000ffe4)) {
          uVar5 = FUN_1000_0633();
          return uVar5;
        }
      }
      return uVar4;
    }
    pcVar10 = &stack0xffee;
    do {
      pcVar1 = pcVar8;
      pcVar8 = pcVar8 + 1;
      cVar3 = *pcVar1;
      if (cVar3 == '\n') {
        cVar3 = '\r';
        if (pcVar10 == pcVar9) {
          cVar3 = FUN_1000_0b41();
        }
        pcVar1 = pcVar10;
        pcVar10 = pcVar10 + 1;
        *pcVar1 = cVar3;
        cVar3 = '\n';
      }
      if (pcVar10 == pcVar9) {
        cVar3 = FUN_1000_0b41();
      }
      pcVar1 = pcVar10;
      pcVar10 = pcVar10 + 1;
      *pcVar1 = cVar3;
      param_3 = param_3 + -1;
    } while (param_3 != 0);
    FUN_1000_0b41();
  }
  uVar5 = FUN_1000_0bb0();
  return uVar5;
}



/* ==== FUN_1000_0b41 @ 1000:0b41 ==== 
 * signature: undefined __cdecl16near FUN_1000_0b41(void)
 * body: 1000:0b41-1000:0baf
 */

/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: Removing unreachable block (ram,0x10000b66) */

undefined2 __cdecl16near FUN_1000_0b41(void)

{
  code *pcVar1;
  uint uVar2;
  undefined2 uVar3;
  int in_DX;
  undefined2 in_BX;
  int unaff_BP;
  int unaff_DI;
  undefined2 unaff_SS;
  undefined1 uVar4;
  uint in_stack_0000fff4;
  
  if (unaff_DI != in_DX) {
    uVar4 = *(uint *)(unaff_BP + 4) < *(uint *)(unaff_BP + -10);
    if ((bool)uVar4) {
      uVar4 = 0;
      pcVar1 = (code *)swi(0x21);
      uVar2 = (*pcVar1)(0x1008);
    }
    else {
      in_stack_0000fff4 = 0xb59;
      uVar2 = FUN_1000_15ff();
    }
    if (((bool)uVar4) ||
       (*(int *)(unaff_BP + -2) = *(int *)(unaff_BP + -2) + uVar2, uVar2 < in_stack_0000fff4)) {
      uVar3 = FUN_1000_0633();
      return uVar3;
    }
  }
  return in_BX;
}



/* ==== FUN_1000_0bb0 @ 1000:0bb0 ==== 
 * signature: undefined FUN_1000_0bb0(void)
 * body: 1000:0bb0-1000:0bc0
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

void FUN_1000_0bb0(void)

{
  FUN_1000_0633();
  return;
}



/* ==== FUN_1000_0bc1 @ 1000:0bc1 ==== 
 * signature: undefined FUN_1000_0bc1(void)
 * body: 1000:0bc1-1000:0c13
 */

/* WARNING: Removing unreachable block (ram,0x10000be6) */

void FUN_1000_0bc1(void)

{
  code *pcVar1;
  uint in_BX;
  int unaff_BP;
  undefined2 unaff_SS;
  
  if (*(int *)(unaff_BP + 10) == 0) {
    FUN_1000_0633();
    return;
  }
  if (in_BX < *(uint *)(unaff_BP + -10)) {
    pcVar1 = (code *)swi(0x21);
    (*pcVar1)();
  }
  else {
    FUN_1000_15ff();
  }
  FUN_1000_0633();
  return;
}



/* ==== FUN_1000_0c14 @ 1000:0c14 ==== 
 * signature: undefined FUN_1000_0c14(void)
 * body: 1000:0c14-1000:0c25
 */

void FUN_1000_0c14(void)

{
  code *in_stack_00000000;
  
                    /* WARNING: Could not recover jumptable at 0x10000c20. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*in_stack_00000000)();
  return;
}



/* ==== FUN_1000_0c26 @ 1000:0c26 ==== 
 * signature: undefined __cdecl16near FUN_1000_0c26(void)
 * body: 1000:0c26-1000:0cb4
 */

void __cdecl16near FUN_1000_0c26(void)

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
    FUN_1000_0d1b();
    if ((*unaff_SI & 1) != 0) {
      in_CX = (in_CX - *unaff_SI) + -1;
    }
    uVar4 = *(uint *)(in_BX + 4);
    if (uVar4 != 0) {
      if (!CARRY2(in_CX + 2U,uVar4)) {
        uVar2 = FUN_1000_066c();
        uVar4 = *(uint *)&DAT_1008_0140;
        if (uVar4 == 0x1000) goto LAB_1000_0c76;
        uVar5 = 0x8000;
        while (uVar4 <= uVar5) {
          uVar5 = uVar5 >> 1;
          if (uVar5 == 0) goto LAB_1000_0c8f;
        }
        if (uVar5 < 8) goto LAB_1000_0c8f;
        uVar4 = uVar5 << 1;
        goto LAB_1000_0c76;
      }
      uVar5 = 0xfff0;
      if (in_CX + 2U + uVar4 == 0) {
        while( true ) {
          bVar8 = false;
          iVar3 = FUN_1000_0cb5();
          if (!bVar8) break;
          if (uVar5 == 0xfff0) {
            return;
          }
LAB_1000_0c8f:
          uVar4 = 0x10;
LAB_1000_0c76:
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



/* ==== FUN_1000_0cb5 @ 1000:0cb5 ==== 
 * signature: undefined __cdecl16near FUN_1000_0cb5(void)
 * body: 1000:0cb5-1000:0d1a
 */

void __cdecl16near FUN_1000_0cb5(void)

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
      if ((iVar1 != iVar3) || (lVar2 = GLOBALSIZE(0x1070,iVar3,iVar4), lVar2 == 0))
      goto LAB_1000_0d10;
      if ((*(byte *)(iVar3 + 2) & 4) != 0) {
        *(int *)(iVar3 + -2) = in_BX + -1;
      }
    }
    return;
  }
LAB_1000_0d10:
  FUN_1000_0556();
  return;
}



/* ==== FUN_1000_0d1b @ 1000:0d1b ==== 
 * signature: undefined __cdecl16near FUN_1000_0d1b(void)
 * body: 1000:0d1b-1000:0d3a
 */

void __cdecl16near FUN_1000_0d1b(void)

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



/* ==== FUN_1000_0d3c @ 1000:0d3c ==== 
 * signature: undefined __cdecl16near FUN_1000_0d3c(void)
 * body: 1000:0d3c-1000:0d77
 */

void __cdecl16near FUN_1000_0d3c(char *param_1,char *param_2)

{
  char *pcVar1;
  char *pcVar2;
  uint uVar3;
  uint uVar4;
  char *pcVar5;
  char *pcVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  bool bVar9;
  
  uVar8 = (undefined2)((ulong)param_2 >> 0x10);
  pcVar5 = (char *)param_2;
  bVar9 = true;
  uVar3 = 0xffff;
  pcVar6 = pcVar5;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    pcVar1 = pcVar6;
    pcVar6 = pcVar6 + 1;
    bVar9 = *pcVar1 == '\0';
  } while (!bVar9);
  uVar3 = ~uVar3;
  uVar7 = (undefined2)((ulong)param_1 >> 0x10);
  pcVar6 = (char *)param_1;
  if (bVar9) {
    if (((ulong)param_1 & 1) != 0) {
      pcVar6 = pcVar6 + 1;
      pcVar5 = pcVar5 + 1;
      *param_1 = *param_2;
      uVar3 = uVar3 - 1;
    }
  }
  else {
    pcVar6 = pcVar6 + 2;
    pcVar5 = pcVar5 + 2;
    *(undefined2 *)param_1 = *(undefined2 *)param_2;
    uVar3 = uVar3 - 1;
  }
  for (uVar4 = uVar3 >> 1; uVar4 != 0; uVar4 = uVar4 - 1) {
    pcVar2 = pcVar6;
    pcVar6 = pcVar6 + 2;
    pcVar1 = pcVar5;
    pcVar5 = pcVar5 + 2;
    *(undefined2 *)pcVar2 = *(undefined2 *)pcVar1;
  }
  for (uVar3 = (uint)((uVar3 & 1) != 0); uVar3 != 0; uVar3 = uVar3 - 1) {
    pcVar2 = pcVar6;
    pcVar6 = pcVar6 + 1;
    pcVar1 = pcVar5;
    pcVar5 = pcVar5 + 1;
    *pcVar2 = *pcVar1;
  }
  return;
}



/* ==== FUN_1000_0d78 @ 1000:0d78 ==== 
 * signature: undefined __cdecl16near FUN_1000_0d78(void)
 * body: 1000:0d78-1000:0d90
 */

uint __cdecl16near FUN_1000_0d78(char *param_1)

{
  char *pcVar1;
  uint uVar2;
  char *pcVar3;
  bool bVar4;
  
  pcVar3 = (char *)param_1;
  bVar4 = true;
  uVar2 = 0xffff;
  do {
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    pcVar1 = pcVar3;
    pcVar3 = pcVar3 + 1;
    bVar4 = *pcVar1 == '\0';
  } while (!bVar4);
  uVar2 = ~uVar2;
  if (bVar4) {
    uVar2 = uVar2 - 1;
  }
  return uVar2;
}



/* ==== FUN_1000_0d92 @ 1000:0d92 ==== 
 * signature: undefined __cdecl16near FUN_1000_0d92(void)
 * body: 1000:0d92-1000:0dbb
 */

char * __cdecl16near FUN_1000_0d92(char *param_1,char *param_2,int param_3)

{
  char *pcVar1;
  char *pcVar2;
  char *pcVar3;
  char *pcVar4;
  undefined2 uVar5;
  
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  pcVar4 = (char *)param_1;
  pcVar3 = (char *)param_2;
  if (param_3 != 0) {
    do {
      pcVar1 = pcVar3;
      pcVar3 = pcVar3 + 1;
      if (*pcVar1 == '\0') break;
      pcVar2 = pcVar4;
      pcVar4 = pcVar4 + 1;
      *pcVar2 = *pcVar1;
      param_3 = param_3 + -1;
    } while (param_3 != 0);
    for (; param_3 != 0; param_3 = param_3 + -1) {
      pcVar1 = pcVar4;
      pcVar4 = pcVar4 + 1;
      *pcVar1 = '\0';
    }
  }
  return param_1;
}



/* ==== thunk_FUN_1000_0dc4 @ 1000:0dbc ==== 
 * signature: undefined __cdecl16near thunk_FUN_1000_0dc4(void)
 * body: 1000:0dbc-1000:0dbe
 * thunk to: FUN_1000_0dc4
 */

undefined4 __cdecl16near thunk_FUN_1000_0dc4(byte *param_1)

{
  byte *pbVar1;
  byte bVar2;
  uint uVar3;
  byte bVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  byte *pbVar10;
  undefined2 uVar11;
  bool bVar12;
  
  uVar11 = (undefined2)((ulong)param_1 >> 0x10);
  pbVar10 = (byte *)param_1;
  iVar5 = 0;
  iVar7 = 0;
  do {
    do {
      pbVar1 = pbVar10;
      pbVar10 = pbVar10 + 1;
      bVar2 = *pbVar1;
    } while (bVar2 == 0x20);
  } while (bVar2 == 9);
  if ((bVar2 != 0x2d) && (bVar4 = bVar2, bVar2 != 0x2b)) goto LAB_1000_0de5;
  while( true ) {
    pbVar1 = pbVar10;
    pbVar10 = pbVar10 + 1;
    bVar4 = *pbVar1;
LAB_1000_0de5:
    if ((0x39 < bVar4) || (bVar4 < 0x30)) break;
    uVar8 = iVar7 * 2;
    uVar6 = iVar5 << 1 | (uint)(iVar7 < 0);
    iVar5 = iVar7 << 2;
    uVar9 = iVar7 * 8;
    uVar3 = iVar7 * 10;
    iVar7 = uVar3 + (byte)(bVar4 - 0x30);
    iVar5 = ((uVar6 << 1 | (uint)((int)uVar8 < 0)) << 1 | (uint)(iVar5 < 0)) + uVar6 +
            (uint)CARRY2(uVar9,uVar8) + (uint)CARRY2(uVar3,(uint)(byte)(bVar4 - 0x30));
  }
  if (bVar2 == 0x2d) {
    bVar12 = iVar7 != 0;
    iVar7 = -iVar7;
    iVar5 = -(iVar5 + (uint)bVar12);
  }
  return CONCAT22(iVar5,iVar7);
}



/* ==== thunk_FUN_1000_0dc4 @ 1000:0dc0 ==== 
 * signature: undefined __cdecl16near thunk_FUN_1000_0dc4(void)
 * body: 1000:0dc0-1000:0dc2
 * thunk to: FUN_1000_0dc4
 */

undefined4 __cdecl16near thunk_FUN_1000_0dc4(byte *param_1)

{
  byte *pbVar1;
  byte bVar2;
  uint uVar3;
  byte bVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  byte *pbVar10;
  undefined2 uVar11;
  bool bVar12;
  
  uVar11 = (undefined2)((ulong)param_1 >> 0x10);
  pbVar10 = (byte *)param_1;
  iVar5 = 0;
  iVar7 = 0;
  do {
    do {
      pbVar1 = pbVar10;
      pbVar10 = pbVar10 + 1;
      bVar2 = *pbVar1;
    } while (bVar2 == 0x20);
  } while (bVar2 == 9);
  if ((bVar2 != 0x2d) && (bVar4 = bVar2, bVar2 != 0x2b)) goto LAB_1000_0de5;
  while( true ) {
    pbVar1 = pbVar10;
    pbVar10 = pbVar10 + 1;
    bVar4 = *pbVar1;
LAB_1000_0de5:
    if ((0x39 < bVar4) || (bVar4 < 0x30)) break;
    uVar8 = iVar7 * 2;
    uVar6 = iVar5 << 1 | (uint)(iVar7 < 0);
    iVar5 = iVar7 << 2;
    uVar9 = iVar7 * 8;
    uVar3 = iVar7 * 10;
    iVar7 = uVar3 + (byte)(bVar4 - 0x30);
    iVar5 = ((uVar6 << 1 | (uint)((int)uVar8 < 0)) << 1 | (uint)(iVar5 < 0)) + uVar6 +
            (uint)CARRY2(uVar9,uVar8) + (uint)CARRY2(uVar3,(uint)(byte)(bVar4 - 0x30));
  }
  if (bVar2 == 0x2d) {
    bVar12 = iVar7 != 0;
    iVar7 = -iVar7;
    iVar5 = -(iVar5 + (uint)bVar12);
  }
  return CONCAT22(iVar5,iVar7);
}



/* ==== FUN_1000_0dc4 @ 1000:0dc4 ==== 
 * signature: undefined __cdecl16near FUN_1000_0dc4(void)
 * body: 1000:0dc4-1000:0e19
 */

undefined4 __cdecl16near FUN_1000_0dc4(byte *param_1)

{
  byte *pbVar1;
  byte bVar2;
  uint uVar3;
  byte bVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  byte *pbVar10;
  undefined2 uVar11;
  bool bVar12;
  
  uVar11 = (undefined2)((ulong)param_1 >> 0x10);
  pbVar10 = (byte *)param_1;
  iVar5 = 0;
  iVar7 = 0;
  do {
    do {
      pbVar1 = pbVar10;
      pbVar10 = pbVar10 + 1;
      bVar2 = *pbVar1;
    } while (bVar2 == 0x20);
  } while (bVar2 == 9);
  if ((bVar2 != 0x2d) && (bVar4 = bVar2, bVar2 != 0x2b)) goto LAB_1000_0de5;
  while( true ) {
    pbVar1 = pbVar10;
    pbVar10 = pbVar10 + 1;
    bVar4 = *pbVar1;
LAB_1000_0de5:
    if ((0x39 < bVar4) || (bVar4 < 0x30)) break;
    uVar8 = iVar7 * 2;
    uVar6 = iVar5 << 1 | (uint)(iVar7 < 0);
    iVar5 = iVar7 << 2;
    uVar9 = iVar7 * 8;
    uVar3 = iVar7 * 10;
    iVar7 = uVar3 + (byte)(bVar4 - 0x30);
    iVar5 = ((uVar6 << 1 | (uint)((int)uVar8 < 0)) << 1 | (uint)(iVar5 < 0)) + uVar6 +
            (uint)CARRY2(uVar9,uVar8) + (uint)CARRY2(uVar3,(uint)(byte)(bVar4 - 0x30));
  }
  if (bVar2 == 0x2d) {
    bVar12 = iVar7 != 0;
    iVar7 = -iVar7;
    iVar5 = -(iVar5 + (uint)bVar12);
  }
  return CONCAT22(iVar5,iVar7);
}



/* ==== FUN_1000_0e1a @ 1000:0e1a ==== 
 * signature: undefined __cdecl16near FUN_1000_0e1a(void)
 * body: 1000:0e1a-1000:0eb8;1000:0eba-1000:0f81
 */

/* WARNING: Removing unreachable block (ram,0x10000f7a) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2 __cdecl16near FUN_1000_0e1a(int param_1,uint param_2,int param_3)

{
  undefined1 uVar1;
  uint uVar2;
  int iVar3;
  uint unaff_SS;
  long lVar4;
  undefined4 uVar5;
  undefined1 local_21a [512];
  uint local_1a;
  undefined2 local_18;
  int local_16;
  undefined2 local_14;
  undefined1 *local_12;
  undefined2 uStack_10;
  undefined2 *puStack_e;
  uint local_6;
  uint uVar6;
  
  FUN_1000_02a4();
  lVar4 = FUN_1000_06c0();
  if (lVar4 != -1) {
    uVar5 = FUN_1000_06c0();
    iVar3 = (param_3 - (int)((ulong)uVar5 >> 0x10)) - (uint)(param_2 < (uint)uVar5);
    if ((-1 < iVar3) && ((0 < iVar3 || (param_2 != (uint)uVar5)))) {
      local_6 = 0;
      FUN_1000_10c2();
      uVar1 = *(undefined1 *)(param_1 + 0xe8);
      *(byte *)(param_1 + 0xe8) = *(byte *)(param_1 + 0xe8) & 0x7f;
      uVar2 = local_6;
      uVar6 = 0x200;
      while( true ) {
        local_6 = uVar2;
        if ((-1 < (int)uVar6) && ((0 < (int)uVar6 || (0x1ff < local_6)))) {
          local_6 = 0x200;
        }
        local_1a = local_6;
        local_1a = FUN_1000_0a64();
        if (local_1a == -1) break;
        uVar2 = unaff_SS;
        uVar6 = local_6;
        if (local_6 == 0 && unaff_SS == 0) {
          *(undefined1 *)(param_1 + 0xe8) = uVar1;
          FUN_1000_06c0();
          return 0;
        }
      }
      *(undefined1 *)(param_1 + 0xe8) = uVar1;
      if (_DAT_1008_00e0 == 5) {
        DAT_1008_00d0 = 0xd;
      }
      return 0xffff;
    }
    FUN_1000_06c0();
    local_18 = 0x4000;
    local_16 = param_1;
    local_14 = 0;
    puStack_e = &local_18;
    uStack_10 = 0xf5c;
    local_12 = local_21a;
    FUN_1000_0f82();
    FUN_1000_06c0();
  }
  return 0xffff;
}



/* ==== FUN_1000_0f82 @ 1000:0f82 ==== 
 * signature: undefined __cdecl16near FUN_1000_0f82(void)
 * body: 1000:0f82-1000:0ff1
 */

/* WARNING: Removing unreachable block (ram,0x10000fae) */

undefined2 __cdecl16near FUN_1000_0f82(undefined4 param_1,undefined2 *param_2,undefined2 *param_3)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  code *pcVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  int iVar8;
  undefined2 *puVar9;
  undefined2 uVar10;
  undefined2 uVar11;
  bool bVar12;
  undefined4 uVar13;
  undefined2 uVar14;
  
  uVar10 = (undefined2)((ulong)param_1 >> 0x10);
  iVar8 = (int)param_1;
  uVar7 = *(undefined2 *)(iVar8 + 2);
  uVar6 = *(undefined2 *)(iVar8 + 4);
  uVar2 = *(undefined2 *)(iVar8 + 8);
  uVar3 = *(undefined2 *)(iVar8 + 10);
  uVar11 = (undefined2)((ulong)param_3 >> 0x10);
  uVar10 = *param_3;
  uVar1 = ((undefined2 *)param_3)[3];
  bVar12 = false;
  pcVar4 = (code *)swi(0x21);
  uVar14 = uVar3;
  uVar13 = (*pcVar4)();
  uVar5 = (undefined2)uVar13;
  *param_3 = uVar10;
  ((undefined2 *)param_3)[3] = uVar1;
  uVar10 = (undefined2)((ulong)param_2 >> 0x10);
  puVar9 = (undefined2 *)param_2;
  *param_2 = uVar5;
  puVar9[1] = uVar7;
  puVar9[2] = uVar6;
  puVar9[3] = (int)((ulong)uVar13 >> 0x10);
  puVar9[4] = uVar2;
  puVar9[5] = uVar3;
  if (bVar12) {
    FUN_1000_0640(uVar14);
    uVar5 = *param_2;
  }
  puVar9[6] = (uint)bVar12;
  return uVar5;
}



/* ==== FUN_1000_0ff2 @ 1000:0ff2 ==== 
 * signature: undefined __cdecl16near FUN_1000_0ff2(void)
 * body: 1000:0ff2-1000:1023
 */

char * __cdecl16near FUN_1000_0ff2(char *param_1,char param_2)

{
  char *pcVar1;
  uint uVar2;
  char *pcVar3;
  char *pcVar4;
  undefined2 uVar5;
  bool bVar6;
  
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  pcVar3 = (char *)param_1;
  bVar6 = true;
  uVar2 = 0xffff;
  pcVar4 = pcVar3;
  do {
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    pcVar1 = pcVar4;
    pcVar4 = pcVar4 + 1;
    bVar6 = *pcVar1 == '\0';
  } while (!bVar6);
  uVar2 = ~uVar2;
  do {
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    pcVar1 = pcVar3;
    pcVar3 = pcVar3 + 1;
    bVar6 = param_2 == *pcVar1;
  } while (!bVar6);
  if (!bVar6) {
    if (param_2 != '\0') {
      pcVar3 = (char *)0x0;
      uVar5 = 0;
      goto LAB_1000_101f;
    }
    pcVar3 = pcVar3 + 1;
  }
  pcVar3 = pcVar3 + -1;
LAB_1000_101f:
  return (char *)CONCAT22(uVar5,pcVar3);
}



/* ==== FUN_1000_1024 @ 1000:1024 ==== 
 * signature: undefined __cdecl16near FUN_1000_1024(void)
 * body: 1000:1024-1000:1068
 */

int __cdecl16near FUN_1000_1024(byte *param_1,byte *param_2)

{
  byte *pbVar1;
  byte bVar2;
  byte bVar3;
  char cVar4;
  byte *pbVar5;
  byte *pbVar6;
  
  pbVar6 = (byte *)param_2;
  pbVar5 = (byte *)param_1;
  bVar3 = 0xff;
  do {
    do {
      cVar4 = '\0';
      if (bVar3 == 0) goto LAB_1000_1063;
      pbVar1 = pbVar6;
      pbVar6 = pbVar6 + 1;
      bVar3 = *pbVar1;
      pbVar1 = pbVar5;
      pbVar5 = pbVar5 + 1;
    } while (*pbVar1 == bVar3);
    bVar2 = bVar3 + 0xbf + (-((byte)(bVar3 + 0xbf) < 0x1a) & 0x20U) + 0x41;
    bVar3 = *pbVar1 + 0xbf;
    bVar3 = bVar3 + (-(bVar3 < 0x1a) & 0x20U) + 0x41;
  } while (bVar3 == bVar2);
  cVar4 = (bVar3 < bVar2) * -2 + '\x01';
LAB_1000_1063:
  return (int)cVar4;
}



/* ==== FUN_1000_106a @ 1000:106a ==== 
 * signature: undefined __cdecl16near FUN_1000_106a(void)
 * body: 1000:106a-1000:10c1
 */

uint __cdecl16near FUN_1000_106a(byte *param_1,byte *param_2,int param_3)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  byte *pbVar4;
  byte *pbVar5;
  bool bVar6;
  
  pbVar4 = (byte *)param_1;
  pbVar5 = (byte *)param_2;
  uVar3 = 0;
  if (param_3 != 0) {
    do {
      bVar2 = *pbVar4;
      bVar1 = *pbVar5;
      if ((bVar2 == 0) || (bVar1 == 0)) break;
      pbVar4 = pbVar4 + 1;
      pbVar5 = pbVar5 + 1;
      if ((0x40 < bVar2) && (bVar2 < 0x5b)) {
        bVar2 = bVar2 + 0x20;
      }
      if ((0x40 < bVar1) && (bVar1 < 0x5b)) {
        bVar1 = bVar1 + 0x20;
      }
      bVar6 = bVar2 < bVar1;
      if (bVar2 != bVar1) goto LAB_1000_10b0;
      param_3 = param_3 + -1;
    } while (param_3 != 0);
    uVar3 = 0;
    bVar6 = bVar2 < bVar1;
    if (bVar2 != bVar1) {
LAB_1000_10b0:
      uVar3 = 0;
      if (!bVar6) {
        uVar3 = 0xfffe;
      }
      uVar3 = ~uVar3;
    }
  }
  return uVar3;
}



/* ==== FUN_1000_10c2 @ 1000:10c2 ==== 
 * signature: undefined __cdecl16near FUN_1000_10c2(void)
 * body: 1000:10c2-1000:1109
 */

undefined2 * __cdecl16near FUN_1000_10c2(undefined2 *param_1,undefined1 param_2,uint param_3)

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



/* ==== FUN_1000_110a @ 1000:110a ==== 
 * signature: undefined FUN_1000_110a(void)
 * body: 1000:110a-1000:113a
 */

/* WARNING: Removing unreachable block (ram,0x1000111d) */

void FUN_1000_110a(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  FUN_1000_061e();
  return;
}



/* ==== FUN_1000_113c @ 1000:113c ==== 
 * signature: undefined FUN_1000_113c(void)
 * body: 1000:113c-1000:1142
 */

/* WARNING: Removing unreachable block (ram,0x10001155) */

void FUN_1000_113c(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  FUN_1000_061e();
  return;
}



/* ==== FUN_1000_1143 @ 1000:1143 ==== 
 * signature: undefined FUN_1000_1143(void)
 * body: 1000:1143-1000:1161
 */

/* WARNING: Removing unreachable block (ram,0x10001155) */

void FUN_1000_1143(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  FUN_1000_061e();
  return;
}



/* ==== FUN_1000_1162 @ 1000:1162 ==== 
 * signature: undefined FUN_1000_1162(void)
 * body: 1000:1162-1000:119a
 */

/* WARNING: Removing unreachable block (ram,0x10001174) */

void FUN_1000_1162(undefined4 param_1)

{
  char cVar1;
  code *pcVar2;
  char *pcVar3;
  bool bVar4;
  undefined4 uVar5;
  
  bVar4 = false;
  pcVar2 = (code *)swi(0x21);
  uVar5 = (*pcVar2)();
  pcVar3 = (char *)((ulong)uVar5 >> 0x10);
  if ((bVar4) && ((int)uVar5 == 0x10)) {
    while( true ) {
      cVar1 = *pcVar3;
      pcVar3 = pcVar3 + 1;
      if (cVar1 == '\0') break;
      if ((cVar1 == '?') || (cVar1 == '*')) break;
    }
  }
  FUN_1000_061e();
  return;
}



/* ==== FUN_1000_119c @ 1000:119c ==== 
 * signature: undefined __cdecl16near FUN_1000_119c(void)
 * body: 1000:119c-1000:11b7
 */

/* WARNING: Removing unreachable block (ram,0x100011aa) */

int __cdecl16near FUN_1000_119c(void)

{
  code *pcVar1;
  byte bVar2;
  
  pcVar1 = (code *)swi(0x21);
  bVar2 = (*pcVar1)();
  return bVar2 + 1;
}



/* ==== FUN_1000_11b8 @ 1000:11b8 ==== 
 * signature: undefined __cdecl16near FUN_1000_11b8(void)
 * body: 1000:11b8-1000:11f2
 */

/* WARNING: Removing unreachable block (ram,0x100011ca) */
/* WARNING: Removing unreachable block (ram,0x100011de) */

undefined2 __cdecl16near FUN_1000_11b8(char param_1)

{
  code *pcVar1;
  char cVar2;
  undefined2 uVar3;
  
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  pcVar1 = (code *)swi(0x21);
  cVar2 = (*pcVar1)();
  uVar3 = 0xffff;
  if ((char)(cVar2 + '\x01') == param_1) {
    uVar3 = 0;
  }
  return uVar3;
}



/* ==== FUN_1000_11f4 @ 1000:11f4 ==== 
 * signature: undefined __cdecl16near FUN_1000_11f4(void)
 * body: 1000:11f4-1000:1209
 */

void __cdecl16near FUN_1000_11f4(undefined2 param_1,undefined2 param_2,undefined2 param_3)

{
  FUN_1000_120a(0,param_1,param_2,param_3);
  return;
}



/* ==== FUN_1000_120a @ 1000:120a ==== 
 * signature: undefined __cdecl16near FUN_1000_120a(void)
 * body: 1000:120a-1000:12a1;1000:12a4-1000:1320
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl16near FUN_1000_120a(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  undefined2 unaff_SS;
  long lVar2;
  char *local_12e;
  int iVar3;
  undefined2 local_122;
  int local_116;
  undefined1 local_114;
  undefined1 local_113;
  char local_10e;
  char *local_10c;
  char local_106 [260];
  
  _local_12e = (char *)CONCAT22(unaff_SS,local_106);
  if (param_1 == 0) {
    param_1 = FUN_1000_119c();
  }
  *_local_12e = (char)param_1 + '@';
  local_106[1] = 0x3a;
  local_10c = local_106 + 3;
  local_106[2] = 0x5c;
  local_113 = 0x47;
  local_10e = (char)param_1;
  FUN_1000_0f82(&local_114);
  if (local_116 == 0) {
    iVar1 = FUN_1000_0d78(local_106);
    iVar1 = iVar1 + 1;
    local_12e = (char *)param_2;
    iVar3 = param_3;
    if (param_3 == 0 && param_2 == 0) {
      if (param_4 < iVar1) {
        param_4 = iVar1;
      }
      lVar2 = FUN_1000_1619(param_4);
      iVar3 = (int)((ulong)lVar2 >> 0x10);
      local_12e = (char *)lVar2;
      if (lVar2 == 0) {
        DAT_1008_00d0 = 0xc;
        return;
      }
    }
    if (param_4 < iVar1) {
      DAT_1008_00d0 = 0x22;
    }
    else {
      FUN_1000_0d3c(local_12e,iVar3,local_106);
    }
  }
  else {
    DAT_1008_00d0 = 0xd;
    _DAT_1008_00e0 = local_122;
  }
  return;
}



/* ==== FUN_1000_1322 @ 1000:1322 ==== 
 * signature: undefined FUN_1000_1322(void)
 * body: 1000:1322-1000:1345
 */

/* WARNING: Removing unreachable block (ram,0x10001338) */

void FUN_1000_1322(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  FUN_1000_061e();
  return;
}



/* ==== FUN_1000_1346 @ 1000:1346 ==== 
 * signature: undefined FUN_1000_1346(void)
 * body: 1000:1346-1000:1350
 */

/* WARNING: Removing unreachable block (ram,0x10001397) */
/* WARNING: Removing unreachable block (ram,0x10001365) */
/* WARNING: Removing unreachable block (ram,0x10001379) */
/* WARNING: Removing unreachable block (ram,0x100013b4) */

void FUN_1000_1346(void)

{
  code *pcVar1;
  undefined2 uVar2;
  
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  pcVar1 = (code *)swi(0x21);
  uVar2 = (*pcVar1)();
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)(uVar2);
  FUN_1000_0626();
  return;
}



/* ==== FUN_1000_1351 @ 1000:1351 ==== 
 * signature: undefined FUN_1000_1351(void)
 * body: 1000:1351-1000:13c3
 */

/* WARNING: Removing unreachable block (ram,0x10001397) */
/* WARNING: Removing unreachable block (ram,0x10001365) */
/* WARNING: Removing unreachable block (ram,0x10001379) */
/* WARNING: Removing unreachable block (ram,0x100013b4) */

void FUN_1000_1351(void)

{
  code *pcVar1;
  undefined2 uVar2;
  
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  pcVar1 = (code *)swi(0x21);
  uVar2 = (*pcVar1)();
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)(uVar2);
  FUN_1000_0626();
  return;
}



/* ==== FUN_1000_13c4 @ 1000:13c4 ==== 
 * signature: undefined FUN_1000_13c4(void)
 * body: 1000:13c4-1000:13ef
 */

/* WARNING: Removing unreachable block (ram,0x100013d6) */

void FUN_1000_13c4(undefined2 param_1,undefined2 *param_2,undefined2 *param_3)

{
  code *pcVar1;
  undefined2 in_CX;
  undefined2 extraout_DX;
  bool bVar2;
  
  bVar2 = false;
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  if (!bVar2) {
    *param_3 = in_CX;
    *param_2 = extraout_DX;
  }
  FUN_1000_0626();
  return;
}



/* ==== FUN_1000_13f0 @ 1000:13f0 ==== 
 * signature: undefined FUN_1000_13f0(void)
 * body: 1000:13f0-1000:1412
 */

/* WARNING: Removing unreachable block (ram,0x10001406) */

void FUN_1000_13f0(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  FUN_1000_0626();
  return;
}



/* ==== FUN_1000_1414 @ 1000:1414 ==== 
 * signature: undefined FUN_1000_1414(void)
 * body: 1000:1414-1000:1437
 */

/* WARNING: Removing unreachable block (ram,0x1000142c) */

void FUN_1000_1414(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  FUN_1000_0626();
  return;
}



/* ==== FUN_1000_1438 @ 1000:1438 ==== 
 * signature: undefined __cdecl16near FUN_1000_1438(void)
 * body: 1000:1438-1000:1464
 */

/* WARNING: Removing unreachable block (ram,0x10001446) */

undefined2 __cdecl16near FUN_1000_1438(undefined1 *param_1)

{
  code *pcVar1;
  undefined1 uVar2;
  undefined2 in_CX;
  undefined1 extraout_DL;
  undefined1 extraout_DH;
  undefined1 *puVar3;
  undefined2 uVar4;
  
  pcVar1 = (code *)swi(0x21);
  uVar2 = (*pcVar1)();
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  puVar3 = (undefined1 *)param_1;
  *(undefined2 *)(puVar3 + 2) = in_CX;
  puVar3[1] = extraout_DH;
  *param_1 = extraout_DL;
  puVar3[4] = uVar2;
  return 0;
}



/* ==== FUN_1000_1466 @ 1000:1466 ==== 
 * signature: undefined __cdecl16near FUN_1000_1466(void)
 * body: 1000:1466-1000:1492
 */

/* WARNING: Removing unreachable block (ram,0x10001474) */

undefined2 __cdecl16near FUN_1000_1466(undefined1 *param_1)

{
  code *pcVar1;
  undefined1 in_CL;
  undefined1 in_CH;
  undefined1 extraout_DL;
  undefined1 extraout_DH;
  undefined1 *puVar2;
  undefined2 uVar3;
  
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  puVar2 = (undefined1 *)param_1;
  *param_1 = in_CH;
  puVar2[1] = in_CL;
  puVar2[2] = extraout_DH;
  puVar2[3] = extraout_DL;
  return 0;
}



/* ==== FUN_1000_1494 @ 1000:1494 ==== 
 * signature: undefined FUN_1000_1494(void)
 * body: 1000:1494-1000:152d
 */

undefined4 FUN_1000_1494(undefined2 param_1,uint param_2,uint param_3,uint param_4,uint param_5)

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
  
  cVar11 = (int)param_3 < 0;
  if ((bool)cVar11) {
    bVar10 = param_2 != 0;
    param_2 = -param_2;
    param_3 = -(uint)bVar10 - param_3;
  }
  if ((int)param_5 < 0) {
    cVar11 = cVar11 + '\x01';
    bVar10 = param_4 != 0;
    param_4 = -param_4;
    param_5 = -(uint)bVar10 - param_5;
  }
  uVar7 = param_2;
  uVar3 = param_4;
  uVar5 = param_3;
  uVar9 = param_5;
  if (param_5 == 0) {
    uVar3 = param_3 / param_4;
    iVar4 = (int)(((ulong)param_3 % (ulong)param_4 << 0x10 | (ulong)param_2) / (ulong)param_4);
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
    lVar2 = (ulong)param_4 * (uVar1 & 0xffff);
    uVar3 = (uint)((ulong)lVar2 >> 0x10);
    uVar7 = uVar3 + iVar4 * param_5;
    if (((CARRY2(uVar3,iVar4 * param_5)) || (param_3 < uVar7)) ||
       ((param_3 <= uVar7 && (param_2 < (uint)lVar2)))) {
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



/* ==== FUN_1000_152e @ 1000:152e ==== 
 * signature: undefined __stdcall16near FUN_1000_152e(void)
 * body: 1000:152e-1000:15c7
 */

undefined4 FUN_1000_152e(uint param_1,uint param_2,uint param_3,uint param_4)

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



/* ==== FUN_1000_15c8 @ 1000:15c8 ==== 
 * signature: undefined __stdcall16near FUN_1000_15c8(void)
 * body: 1000:15c8-1000:15f9
 */

long FUN_1000_15c8(uint param_1,int param_2,uint param_3,int param_4)

{
  if (param_4 == 0 && param_2 == 0) {
    return (ulong)param_1 * (ulong)param_3;
  }
  return CONCAT22((int)((ulong)param_1 * (ulong)param_3 >> 0x10) +
                  param_2 * param_3 + param_1 * param_4,(int)((ulong)param_1 * (ulong)param_3));
}



/* ==== FUN_1000_15fa @ 1000:15fa ==== 
 * signature: undefined __cdecl16near FUN_1000_15fa(void)
 * body: 1000:15fa-1000:15fe
 */

void __cdecl16near FUN_1000_15fa(void)

{
  return;
}



/* ==== FUN_1000_15ff @ 1000:15ff ==== 
 * signature: undefined FUN_1000_15ff(void)
 * body: 1000:15ff-1000:1604
 */

void FUN_1000_15ff(void)

{
  FUN_1000_0556();
  return;
}



/* ==== FUN_1000_1606 @ 1000:1606 ==== 
 * signature: undefined __cdecl16near FUN_1000_1606(void)
 * body: 1000:1606-1000:1618
 */

void __cdecl16near FUN_1000_1606(undefined4 param_1)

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



/* ==== FUN_1000_1619 @ 1000:1619 ==== 
 * signature: undefined __cdecl16near FUN_1000_1619(void)
 * body: 1000:1619-1000:16ad
 */

void __cdecl16near FUN_1000_1619(uint param_1)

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
      if (*(int *)((int)(undefined4 *)&DAT_1008_0248 + 2) != 0) {
        pcVar5 = (code *)0x1718;
        while( true ) {
          uVar4 = *(uint *)&DAT_1008_0252;
          uVar7 = (uint)((ulong)*(undefined4 *)&DAT_1008_024c >> 0x10);
          in_BX = (int)*(undefined4 *)&DAT_1008_024c;
          uVar8 = uVar7;
          do {
            do {
              (*pcVar5)();
              if (!bVar9) {
                uVar3 = extraout_DX;
                if (pcVar5 == (code *)0x1718) goto LAB_1000_1683;
                goto LAB_1000_1680;
              }
              puVar1 = (undefined4 *)(in_BX + 0xe);
              in_BX = (int)*puVar1;
              bVar9 = uVar7 < uVar4;
              bVar10 = uVar7 != uVar4;
              uVar7 = (uint)((ulong)*puVar1 >> 0x10);
            } while (bVar10);
            uVar4 = *(uint *)((int)*(undefined4 *)&DAT_1008_024c + 0x14);
            uVar7 = (uint)((ulong)*(undefined4 *)&DAT_1008_0248 >> 0x10);
            in_BX = (int)*(undefined4 *)&DAT_1008_0248;
            bVar9 = uVar7 < uVar8;
            bVar10 = uVar7 != uVar8;
            uVar8 = uVar7;
          } while (bVar10);
          bVar9 = pcVar5 < (code *)0xc26;
          if (pcVar5 == (code *)0xc26) break;
          pcVar5 = (code *)0xc26;
        }
      }
      FUN_1000_1794();
      if (!bVar9) {
LAB_1000_1680:
        FUN_1000_1718();
        uVar3 = extraout_DX_00;
LAB_1000_1683:
        *(undefined2 *)((int)(undefined4 *)&DAT_1008_024c + 2) = uVar3;
        *(int *)&DAT_1008_024c = in_BX;
        return;
      }
    }
    if (*(int *)&DAT_1008_0246 == 0) {
      return;
    }
    iVar2 = (*(code *)*(undefined2 *)&DAT_1008_0246)(param_1);
    if (iVar2 == 0) {
      return;
    }
  } while( true );
}



/* ==== FUN_1000_16ae @ 1000:16ae ==== 
 * signature: undefined __cdecl16near FUN_1000_16ae(void)
 * body: 1000:16ae-1000:16e1
 */

void __cdecl16near FUN_1000_16ae(void)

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



/* ==== FUN_1000_16e2 @ 1000:16e2 ==== 
 * signature: undefined __cdecl16near FUN_1000_16e2(void)
 * body: 1000:16e2-1000:1717
 */

void __cdecl16near FUN_1000_16e2(void)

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



/* ==== FUN_1000_1718 @ 1000:1718 ==== 
 * signature: undefined __cdecl16near FUN_1000_1718(void)
 * body: 1000:1718-1000:173e;1000:1740-1000:1793
 */

uint * __cdecl16near FUN_1000_1718(void)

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
          if (CARRY2((uint)puVar1,uVar2)) goto LAB_1000_1771;
          puVar6 = (uint *)((int)puVar1 + uVar2) + 1;
          uVar3 = *(uint *)((int)puVar1 + uVar2);
          if ((uVar3 & 1) == 0) break;
          uVar3 = uVar3 + uVar2 + 2;
          *puVar7 = uVar3;
        }
      }
      if (puVar6 + -1 < puVar5) break;
      if (((uint)puVar5 & 1) != 0) goto LAB_1000_1771;
      puVar7 = (uint *)*(undefined2 *)(in_BX + 8);
      if ((uint *)*(undefined2 *)(in_BX + 10) == puVar7) goto LAB_1000_1771;
      puVar5 = (uint *)((int)*(undefined2 *)(in_BX + 10) + -1);
    }
    puVar7 = (uint *)((int)puVar6 + uVar3);
  } while (!CARRY2((uint)puVar6,uVar3));
LAB_1000_1771:
  puVar7 = (uint *)*(undefined2 *)(in_BX + 8);
  *(undefined2 *)(in_BX + 10) = puVar7;
  return puVar7;
}



/* ==== FUN_1000_1794 @ 1000:1794 ==== 
 * signature: undefined __cdecl16near FUN_1000_1794(void)
 * body: 1000:1794-1000:1814
 */

void __cdecl16near FUN_1000_1794(void)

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
  uVar6 = 0xc0;
  uVar5 = 0;
  uVar2 = GLOBALALLOC(0x1000,uVar2,uVar1);
  if (uVar2 != 0) {
    if ((uVar5 & 1) != 0) {
      uVar1 = uVar2;
      uVar3 = GLOBALLOCK(0x1070,uVar2,uVar2,uVar6);
      uVar2 = (uint)((ulong)uVar3 >> 0x10);
      if (((int)uVar3 != 0) || (uVar2 == 0)) goto LAB_1000_180b;
    }
    lVar4 = GLOBALSIZE(0x1070,uVar2);
    if (lVar4 == 0) {
LAB_1000_180b:
      FUN_1000_0556();
      return;
    }
    *(uint *)0x6 = uVar1;
    *(undefined2 *)0x2 = *(undefined2 *)(unaff_DI + 0xc);
    FUN_1000_16ae();
    FUN_1000_16e2();
  }
  return;
}



/* ==== FUN_1000_1816 @ 1000:1816 ==== 
 * signature: undefined __stdcall16near FUN_1000_1816(void)
 * body: 1000:1816-1000:298d
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2
FUN_1000_1816(undefined2 param_1,undefined2 param_2,undefined2 param_3,int param_4,
             undefined2 param_5)

{
  int iVar1;
  undefined2 uVar2;
  uint uVar3;
  undefined1 *puVar4;
  char *pcVar5;
  int iVar6;
  undefined2 uVar7;
  undefined2 unaff_CS;
  char *unaff_SS;
  undefined4 uVar8;
  undefined1 *puVar9;
  code *pcVar10;
  undefined4 uVar11;
  long lVar12;
  int iVar13;
  char *pcVar14;
  char *pcVar15;
  undefined2 uVar16;
  undefined2 uVar17;
  undefined1 local_9f8 [511];
  char acStack_7f9 [254];
  undefined1 auStack_6fb [4];
  undefined1 local_6f7 [252];
  char acStack_5fb [256];
  undefined1 auStack_4fb [258];
  char local_3f9 [257];
  char local_2f8 [256];
  undefined1 local_1f8;
  undefined1 local_f8 [136];
  undefined2 local_70;
  undefined2 local_6e;
  char *local_6c;
  undefined2 local_6a;
  undefined1 *local_68;
  undefined1 local_28 [4];
  undefined2 local_24;
  undefined2 local_16;
  undefined2 local_14;
  undefined2 local_12;
  int local_10;
  undefined4 local_e;
  char *local_a;
  
  local_1f8 = 0;
  FUN_1000_931c();
  uVar8 = FUN_1000_1619(0x100);
  DAT_1008_03ec = (undefined2)((ulong)uVar8 >> 0x10);
  DAT_1008_03ea = (int)uVar8;
  uVar2 = param_5;
  GETMODULEFILENAME(unaff_CS,0x100,uVar8);
  uVar16 = DAT_1008_03ec;
  iVar1 = LSTRLEN(0x1070,DAT_1008_03ea);
  uVar7 = DAT_1008_03ec;
  LSTRCPY(0x1070,0xac4e,0x1000,iVar1 + DAT_1008_03ea + -3);
  uVar8 = FUN_1000_1619(0x4000,uVar7,uVar16,uVar2);
  DAT_1008_06e6 = (undefined2)((ulong)uVar8 >> 0x10);
  DAT_1008_06e4 = (undefined2)uVar8;
  local_10 = 1;
  LSTRCPY(0x1070,param_2,param_3,local_2f8);
  if (local_2f8[0] == '\0') {
    LSTRCPY(0x1070,DAT_1008_03ea,DAT_1008_03ec,local_3f9 + 1);
    FUN_1000_98a4(local_3f9 + 1);
    iVar1 = LSTRLEN(0x1070,local_3f9 + 1);
    for (pcVar5 = local_3f9 + iVar1; (local_3f9 + 1 < pcVar5 && (*pcVar5 != '\\'));
        pcVar5 = pcVar5 + -1) {
    }
    if (*pcVar5 == '\\') {
      pcVar5 = pcVar5 + 1;
    }
    LSTRCPY(0x1070,0xac52,0x1000,pcVar5);
    iVar1 = FUN_1000_9a44(local_3f9 + 1);
    if (iVar1 == 0) {
      LSTRCPY(0x1070,local_3f9 + 1,unaff_SS,local_2f8);
    }
  }
  iVar1 = FUN_1000_106a(local_2f8);
  if (iVar1 != 0) {
    if (DAT_1008_03d0 != 2) {
      GETTEMPFILENAME(0x1070,auStack_4fb + 3,unaff_SS,0x1a2b,0xac62,0x1000);
      iVar1 = LSTRLEN(0x1070,auStack_4fb + 3);
      LSTRCPY(0x1070,0xac66,0x1000,auStack_4fb + iVar1);
      GETMODULEFILENAME(0x1070,0x100,acStack_5fb + 3,unaff_SS);
      iVar1 = FUN_1000_9a9a(acStack_5fb + 3);
      if (iVar1 != 0) {
        FUN_1000_a7ee(auStack_4fb + 3);
      }
      if (DAT_1008_03f4 == 0) {
        if (iVar1 == 0) {
          OPENFILE(0x1070,0x200,local_f8,unaff_SS,auStack_4fb + 3);
        }
        else {
          LSTRCPY(0x1070,auStack_4fb + 3,unaff_SS,acStack_5fb + 3);
          LSTRCAT(0x1070,0xac6a,0x1000,acStack_5fb + 3);
          LSTRCAT(0x1070,local_2f8,unaff_SS,acStack_5fb + 3);
          LSTRCPY(0x1070,auStack_4fb + 3,unaff_SS,auStack_6fb + 3);
          iVar1 = LSTRLEN(0x1070,auStack_6fb + 3);
          LSTRCPY(0x1070,0xac4e,0x1000,auStack_6fb + iVar1);
          iVar1 = FUN_1000_9a9a(DAT_1008_03ea,DAT_1008_03ec,auStack_6fb + 3);
          if (iVar1 != 0) {
            FUN_1000_a7ee(auStack_6fb + 3);
          }
          uVar3 = WINEXEC(0x1070,5,acStack_5fb + 3);
          if (0x1f < uVar3) {
            return 0;
          }
        }
      }
    }
    local_10 = 0;
  }
  uVar7 = param_5;
  uVar16 = param_5;
  local_12 = FINDRESOURCE(0x1070,5,0,0x6a,0);
  local_12 = LOADRESOURCE(0x1070,local_12);
  LOCKRESOURCE(0x1070,local_12,uVar7,uVar16);
  uVar7 = param_5;
  uVar16 = param_5;
  local_14 = FINDRESOURCE(0x1070,5,0,0x68,0);
  local_14 = LOADRESOURCE(0x1070,local_14);
  LOCKRESOURCE(0x1070,local_14,uVar7,uVar16);
  uVar7 = param_5;
  uVar16 = param_5;
  uVar2 = FINDRESOURCE(0x1070,2,0,0x6a,0);
  uVar2 = LOADRESOURCE(0x1070,uVar2);
  LOCKRESOURCE(0x1070,uVar2,uVar7,uVar16);
  DAT_1008_06ec = LOADBITMAP(0x1070,0x6a,0);
  local_e._0_2_ = (char *)0x0;
  local_a = local_2f8;
  local_16 = uVar2;
  local_e._0_2_ = (char *)0x0;
  while (*local_a == '/') {
    if ((*(byte *)(local_a[1] + 0x143) & 2) == 0) {
      iVar1 = (int)local_a[1];
    }
    else {
      iVar1 = local_a[1] + -0x20;
    }
    if (iVar1 == 0x5a) {
      if (local_a[1] == 'z') {
        DAT_1008_06c6 = 1;
      }
      for (local_a = local_a + 2; *local_a == ' '; local_a = local_a + 1) {
      }
    }
    else {
      if ((*(byte *)(local_a[1] + 0x143) & 2) == 0) {
        iVar1 = (int)local_a[1];
      }
      else {
        iVar1 = local_a[1] + -0x20;
      }
      if (iVar1 == 0x41) {
        local_e._0_2_ = (char *)0x1;
      }
      else {
        if ((*(byte *)(local_a[1] + 0x143) & 2) == 0) {
          iVar1 = (int)local_a[1];
        }
        else {
          iVar1 = local_a[1] + -0x20;
        }
        if (iVar1 == 0x53) {
          local_e._0_2_ = (char *)0x1;
          DAT_1008_06b4 = 1;
        }
        else {
          if ((*(byte *)(local_a[1] + 0x143) & 2) == 0) {
            iVar1 = (int)local_a[1];
          }
          else {
            iVar1 = local_a[1] + -0x20;
          }
          if (iVar1 != 0x52) break;
          DAT_1008_06ba = 1;
        }
      }
      local_a = local_a + 2;
    }
    for (; *local_a == ' '; local_a = local_a + 1) {
    }
  }
  for (; *local_a == ' '; local_a = local_a + 1) {
  }
  puVar9 = (undefined1 *)FUN_1000_0ff2(local_a);
  uVar7 = (undefined2)((ulong)puVar9 >> 0x10);
  if ((puVar9 != (undefined1 *)0x0) && (DAT_1008_06c6 == 0)) {
    *puVar9 = 0;
    pcVar5 = (undefined1 *)puVar9 + 1;
    if (*pcVar5 == '\"') {
      pcVar5 = (undefined1 *)puVar9 + 2;
    }
    _DAT_1008_0684 = (char *)CONCAT22(uVar7,pcVar5);
    iVar1 = LSTRLEN(0x1070,pcVar5);
    iVar1 = iVar1 + -1;
    if (-1 < iVar1) {
      uVar7 = (undefined2)((ulong)_DAT_1008_0684 >> 0x10);
      if (((char *)_DAT_1008_0684)[iVar1] == '\"') {
        ((char *)_DAT_1008_0684)[iVar1] = '\0';
      }
    }
  }
  DAT_1008_0688 = GETPRIVATEPROFILEINT(0x1070,DAT_1008_03ea,DAT_1008_03ec,0,0xac70,0x1000,0xac7a);
  DAT_1008_068a = GETPRIVATEPROFILEINT(0x1070,DAT_1008_03ea,DAT_1008_03ec,0,0xac84,0x1000,0xac7a);
  DAT_1008_068c = GETPRIVATEPROFILEINT(0x1070,DAT_1008_03ea,DAT_1008_03ec,0xff,0xac90,0x1000,0xac7a)
  ;
  uVar17 = 0x1000;
  iVar1 = GETPRIVATEPROFILEINT(0x1070,DAT_1008_03ea,DAT_1008_03ec,0,0xac9c,0x1000,0xac7a);
  DAT_1008_068e = iVar1 - DAT_1008_0688;
  uVar2 = 0x1000;
  iVar1 = GETPRIVATEPROFILEINT(0x1070,DAT_1008_03ea,DAT_1008_03ec,0,0xaca4,0x1000,0xac7a);
  DAT_1008_0690 = iVar1 - DAT_1008_068a;
  uVar16 = 0x1000;
  iVar1 = GETPRIVATEPROFILEINT(0x1070,DAT_1008_03ea,DAT_1008_03ec,0,0xacae,0x1000,0xac7a);
  DAT_1008_0692 = iVar1 - DAT_1008_068c;
  uVar7 = 0x1000;
  DAT_1008_06a2 = GETPRIVATEPROFILEINT(0x1070,DAT_1008_03ea,DAT_1008_03ec,0,0xacb8,0x1000,0xac7a);
  FUN_1000_a0ee(uVar7,uVar16,uVar2,uVar17);
  if (((param_4 == 0) && (iVar1 = FUN_1000_298e(param_5), iVar1 == 0)) ||
     (iVar1 = FUN_1000_29f6(param_5,param_1), pcVar5 = local_a, iVar1 == 0)) {
    return 0;
  }
  if ((DAT_1008_06c6 != 0) && (*local_a != '\0')) {
    DAT_1008_06c4 = 1;
    SETTIMER(0x1070,0,0,1000,0x206a);
    do {
      while (iVar1 = PEEKMESSAGE(0x1070,1,0,0,0,local_28,unaff_SS), iVar1 != 0) {
        TRANSLATEMESSAGE(0x1070,local_28);
        DISPATCHMESSAGE(0x1070,local_28);
      }
    } while (DAT_1008_06c4 != 0);
    KILLTIMER(0x1070,0x206a);
    LSTRCPY(0x1070,pcVar5,unaff_SS,acStack_5fb + 3);
    local_e = (char *)FUN_1000_0ff2(acStack_5fb + 3);
    if (local_e != (char *)0x0) {
      *local_e = '\0';
    }
    iVar1 = LSTRLEN(0x1070,acStack_5fb + 3);
    for (pcVar5 = acStack_5fb + iVar1 + 2; (acStack_5fb + 3 < pcVar5 && (*pcVar5 != '\\'));
        pcVar5 = pcVar5 + -1) {
    }
    if (*pcVar5 == '\\') {
      *pcVar5 = '\0';
    }
    iVar1 = 0;
    FUN_1000_7e8e(acStack_5fb + 3);
    if (local_e._2_2_ != 0 || (char *)local_e != (char *)0x0) {
      local_e._0_2_ = (char *)local_e + 1;
      if (*local_e != '\0') {
        iVar1 = local_e._2_2_;
        iVar6 = LSTRLEN(0x1070,(char *)local_e);
        if (((char *)local_e)[iVar6 + -1] == '\\') {
          ((char *)local_e)[iVar6 + -1] = '\0';
        }
        FUN_1000_7e8e((char *)local_e,local_e._2_2_,0,iVar1);
      }
    }
    pcVar5 = DAT_1008_03d6;
    DESTROYWINDOW(0x1070,DAT_1008_03d6,iVar1);
    while (iVar1 = GETMESSAGE(0x1070,0,0,0,local_28,unaff_SS,pcVar5), uVar16 = local_14,
          uVar7 = local_16, iVar1 != 0) {
      pcVar5 = unaff_SS;
      TRANSLATEMESSAGE(0x1070,local_28);
      DISPATCHMESSAGE(0x1070,local_28);
    }
    DELETEOBJECT(0x1070,DAT_1008_06ec);
    GLOBALUNLOCK(0x1070,uVar7);
    FREERESOURCE(0x1070,uVar7);
    GLOBALUNLOCK(0x1070,uVar16);
    FREERESOURCE(0x1070,uVar16);
    GLOBALUNLOCK(0x1070,local_12);
    FREERESOURCE(0x1070,local_12);
    GETMODULEFILENAME(0x1070,0x100,acStack_5fb + 3,unaff_SS);
    OPENFILE(0x1070,0x200,local_f8,unaff_SS,acStack_5fb + 3);
    if (DAT_1008_06c0 != 0) {
      DELETEOBJECT(0x1070,DAT_1008_06c0);
    }
    if (DAT_1008_07a0 != 0) {
      DELETEOBJECT(0x1070,DAT_1008_07a0);
    }
    if (DAT_1008_0770 != 0) {
      DELETEOBJECT(0x1070,DAT_1008_0770);
      return local_24;
    }
    return local_24;
  }
  SETERRORMODE(0x1070,0x8000);
  uVar16 = 0x1000;
  uVar7 = 0xacc6;
  uVar3 = LOADLIBRARY(0x1070,0xacc6);
  if (0x1f < uVar3) {
    uVar7 = 0x1000;
    uVar3 = LOADLIBRARY(0x1070,0xacd0);
  }
  uVar8 = CONCAT22(DAT_1008_0774,DAT_1008_0772);
  if (0x1f < uVar3) {
    pcVar10 = (code *)GETPROCADDRESS(0x1070,0xacdc,0x1000);
    DAT_1008_07b4 = (int)((ulong)pcVar10 >> 0x10);
    DAT_1008_07b2 = (code *)pcVar10;
    pcVar10 = (code *)GETPROCADDRESS(0x1070,0xacea,0x1000);
    DAT_1008_0766 = (int)((ulong)pcVar10 >> 0x10);
    DAT_1008_0764 = (code *)pcVar10;
    pcVar10 = (code *)GETPROCADDRESS(0x1070,0xacfa,0x1000);
    DAT_1008_079e = (undefined2)((ulong)pcVar10 >> 0x10);
    DAT_1008_079c = (code *)pcVar10;
    uVar8 = GETPROCADDRESS(0x1070,0xad0c,0x1000);
  }
  DAT_1008_0774 = (undefined2)((ulong)uVar8 >> 0x10);
  DAT_1008_0772 = (undefined2)uVar8;
  DAT_1008_075c = 0xffff;
  DAT_1008_075e = 0xff;
  uVar11 = 0xffffff;
  if (DAT_1008_07b4 != 0 || DAT_1008_07b2 != (code *)0x0) {
    uVar2 = 0x1070;
    iVar1 = (*DAT_1008_07b2)(0x1070,param_5,uVar7,uVar16);
    uVar11 = CONCAT22(DAT_1008_075e,DAT_1008_075c);
    uVar8 = CONCAT22(DAT_1008_0774,DAT_1008_0772);
    if (iVar1 == 0) {
      DAT_1008_07b4 = 0;
      DAT_1008_07b2 = (code *)0x0;
    }
    else {
      if ((DAT_1008_03d0 != 1) || (DAT_1008_03f4 == 0)) {
        uVar2 = 0x1070;
        (*DAT_1008_079c)(0x1070,param_5);
      }
      uVar11 = GETSYSCOLOR(uVar2,0xf,0x1070);
      uVar8 = CONCAT22(DAT_1008_0774,DAT_1008_0772);
    }
  }
  DAT_1008_075e = (undefined2)((ulong)uVar11 >> 0x10);
  DAT_1008_075c = (undefined2)uVar11;
  DAT_1008_0774 = (undefined2)((ulong)uVar8 >> 0x10);
  DAT_1008_0772 = (undefined2)uVar8;
  acStack_7f9[1] = '\0';
  pcVar15 = unaff_SS;
  if (*pcVar5 == '\0') {
    FUN_1000_10c2(&local_70);
    local_70 = 0x48;
    local_6e = 0;
    local_6c = DAT_1008_03d6;
    local_6a = param_5;
    FUN_1000_9ca8(DAT_1008_078e,1,auStack_6fb + 3);
    iVar1 = LSTRLEN(0x1070,auStack_6fb + 3);
    puVar4 = local_6f7 + iVar1;
    pcVar5 = unaff_SS;
    LSTRCPY(0x1070,0xad20,0x1000,puVar4);
    iVar1 = LSTRLEN(0x1070,puVar4);
    puVar4[iVar1 + 1] = 0;
    local_68 = auStack_6fb + 3;
    pcVar14 = unaff_SS;
    LSTRCPY(0x1070,0xac52,0x1000,acStack_5fb + 3);
    iVar1 = GETOPENFILENAME(0x1070,&local_70);
    uVar8 = CONCAT22(DAT_1008_0774,DAT_1008_0772);
    uVar11 = CONCAT22(DAT_1008_075e,DAT_1008_075c);
    if (iVar1 == 0) goto LAB_1000_20cb;
  }
  else {
    pcVar5 = acStack_7f9 + 1;
    pcVar14 = local_a;
  }
  DAT_1008_0774 = (undefined2)((ulong)uVar8 >> 0x10);
  DAT_1008_0772 = (undefined2)uVar8;
  DAT_1008_075e = (undefined2)((ulong)uVar11 >> 0x10);
  DAT_1008_075c = (undefined2)uVar11;
  LSTRCPY(0x1070,pcVar14,pcVar15,pcVar5);
LAB_1000_20cb:
  uVar8 = FUN_1000_1619(0x100);
  DAT_1008_06dc = (undefined2)((ulong)uVar8 >> 0x10);
  DAT_1008_06da = (undefined2)uVar8;
  uVar8 = FUN_1000_1619(0x400);
  _DAT_1008_03ce = (undefined2)((ulong)uVar8 >> 0x10);
  DAT_1008_03cc = (undefined2)uVar8;
  FUN_1000_10c2(uVar8,0,0x400);
  uVar8 = FUN_1000_1619(0x100);
  DAT_1008_03e0 = (undefined2)((ulong)uVar8 >> 0x10);
  DAT_1008_03de = (undefined2)uVar8;
  uVar8 = FUN_1000_1619(0x400);
  DAT_1008_075a = (undefined2)((ulong)uVar8 >> 0x10);
  DAT_1008_0758 = (undefined2)uVar8;
  uVar8 = FUN_1000_1619(0x100);
  DAT_1008_06e0 = (undefined2)((ulong)uVar8 >> 0x10);
  DAT_1008_06de = (undefined2)uVar8;
  uVar8 = FUN_1000_1619(0x104);
  DAT_1008_06be = (undefined2)((ulong)uVar8 >> 0x10);
  DAT_1008_06bc = (undefined2)uVar8;
  DAT_1008_03e6 = FUN_1000_1619(0x200);
  FUN_1000_10c2(DAT_1008_03e6,0,0x200);
  _DAT_1008_03e2 = FUN_1000_1619(0x4000);
  DAT_1008_06f2 = FUN_1000_1619(0x4000);
  _DAT_1008_0760 = FUN_1000_1619(0x4000);
  DAT_1008_06d4 = FUN_1000_1619(0x4000);
  _DAT_1008_0698 = FUN_1000_1619(0x4000);
  DAT_1008_03f0 = FUN_1000_1619(0x4000);
  DAT_1008_06aa = FUN_1000_1619(0x4000);
  _DAT_1008_0780 = FUN_1000_1619(0x4000);
  DAT_1008_06cc = FUN_1000_1619(0x4000);
  DAT_1008_03d8 = FUN_1000_1619(0x4000);
  DAT_1008_06b6 = FUN_1000_1619(0x4000);
  _DAT_1008_0798 = FUN_1000_1619(0x4000);
  if (acStack_7f9[1] != '\0') {
    uVar16 = 0;
    uVar7 = LOADCURSOR(0x1070,0x7f02,0);
    uVar7 = SETCURSOR(0x1070,uVar7,uVar16);
    iVar1 = FUN_1000_3d6c(acStack_7f9 + 1);
    if (iVar1 == 0) {
      SETCURSOR(0x1070,uVar7);
      if ((char *)local_e != (char *)0x0) {
        DAT_1008_0790 = 1000;
        DAT_1008_03dc = 0xb;
      }
      if (DAT_1008_06b4 == 0) {
        ENABLEWINDOW(0x1070,0);
        DAT_1008_078c = CREATEDIALOG(0x1070,0x2b8c,0x1000,DAT_1008_03d6,0x6a,0);
        if ((char *)local_e == (char *)0x0) {
          while ((local_e._2_2_ = uVar3, uVar3 = local_e._2_2_, DAT_1008_03d2 == 0 &&
                 (DAT_1008_067e == 0))) {
            while (iVar1 = PEEKMESSAGE(0x1070,1,0,0,0,local_28,unaff_SS), uVar3 = local_e._2_2_,
                  iVar1 != 0) {
              iVar1 = ISDIALOGMESSAGE(0x1070,local_28,unaff_SS);
              if (iVar1 == 0) {
                TRANSLATEMESSAGE(0x1070,local_28);
                DISPATCHMESSAGE(0x1070,local_28);
              }
            }
          }
        }
      }
      if (DAT_1008_03d2 == 0) {
        FUN_1000_1143(0xad2c,0x1000);
        FUN_1000_649e(acStack_7f9 + 1);
        SENDMESSAGE(0x1070,0,0,0,0x1a);
      }
      if ((DAT_1008_06e2 != 0) && (DAT_1008_06b4 == 0)) {
        FUN_1000_9ca8(DAT_1008_078e,0x19,local_3f9 + 1);
        FUN_1000_9ca8(DAT_1008_078e,0x44,local_9f8);
        iVar1 = MESSAGEBOX(0x1070,DAT_1008_03d0 != 0,local_3f9 + 1,unaff_SS,local_9f8,unaff_SS);
        if (iVar1 == 2) {
          DAT_1008_06e2 = 0;
        }
      }
      if (DAT_1008_06b4 == 0) {
        DESTROYWINDOW(0x1070,DAT_1008_078c);
      }
      FUN_1000_a2b6();
    }
    else {
      SETCURSOR(0x1070,uVar7);
    }
  }
  pcVar5 = DAT_1008_03d6;
  DESTROYWINDOW(0x1070,DAT_1008_03d6);
  local_e = (char *)CONCAT22(uVar3,(char *)local_e);
  while (iVar1 = GETMESSAGE(0x1070,0,0,0,local_28,unaff_SS,pcVar5), iVar1 != 0) {
    pcVar5 = unaff_SS;
    TRANSLATEMESSAGE(0x1070,local_28);
    DISPATCHMESSAGE(0x1070,local_28);
  }
  if (DAT_1008_0766 != 0 || DAT_1008_0764 != (code *)0x0) {
    (*DAT_1008_0764)(0x1070,param_5);
  }
  if (0x1f < uVar3) {
    FREELIBRARY(0x1070,uVar3);
  }
  if (DAT_1008_03c2 != 0 || DAT_1008_03c0 != (code *)0x0) {
    if (DAT_1008_06b0 != 0 || DAT_1008_06ae != 0) {
      (*DAT_1008_03c0)(0x1070,DAT_1008_06ae,DAT_1008_06b0);
    }
    if (DAT_1008_06f0 != 0 || DAT_1008_06ee != 0) {
      (*DAT_1008_03c0)(0x1070,DAT_1008_06ee,DAT_1008_06f0);
    }
    if (DAT_1008_077a != 0 || DAT_1008_0778 != 0) {
      (*DAT_1008_03c0)(0x1070,DAT_1008_0778,DAT_1008_077a);
    }
  }
  FUN_1000_1606(DAT_1008_06da,DAT_1008_06dc);
  FUN_1000_1606(DAT_1008_03ea,DAT_1008_03ec);
  FUN_1000_1606(DAT_1008_03cc,_DAT_1008_03ce);
  FUN_1000_1606(DAT_1008_03de,DAT_1008_03e0);
  FUN_1000_1606(DAT_1008_0758,DAT_1008_075a);
  FUN_1000_1606(DAT_1008_06de,DAT_1008_06e0);
  FUN_1000_1606(DAT_1008_06bc,DAT_1008_06be);
  if (DAT_1008_06ea != 0 || DAT_1008_06e8 != 0) {
    FUN_1000_1606(DAT_1008_06e8,DAT_1008_06ea);
  }
  iVar1 = 0;
  do {
    uVar7 = (undefined2)((ulong)DAT_1008_03e6 >> 0x10);
    iVar6 = (int)DAT_1008_03e6;
    if (*(int *)(iVar1 * 4 + iVar6 + 2) != 0 || *(int *)(iVar1 * 4 + iVar6) != 0) {
      FUN_1000_1606(*(undefined2 *)(iVar1 * 4 + iVar6),*(undefined2 *)(iVar1 * 4 + iVar6 + 2));
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 < 0x80);
  FUN_1000_1606((undefined2)DAT_1008_03e6,DAT_1008_03e6._2_2_);
  iVar1 = 0;
  while( true ) {
    if (DAT_1008_03fa <= iVar1) break;
    FUN_1000_1606(*(undefined2 *)(iVar1 * 4 + DAT_1008_03e2),
                  *(undefined2 *)(iVar1 * 4 + DAT_1008_03e2 + 2));
    iVar1 = iVar1 + 1;
  }
  FUN_1000_1606(DAT_1008_03e2,DAT_1008_03e4);
  iVar1 = 0;
  while( true ) {
    if (DAT_1008_076c <= iVar1) break;
    FUN_1000_1606(*(undefined2 *)(iVar1 * 4 + (int)DAT_1008_06f2),
                  *(undefined2 *)(iVar1 * 4 + (int)DAT_1008_06f2 + 2));
    iVar1 = iVar1 + 1;
  }
  FUN_1000_1606((int)DAT_1008_06f2,DAT_1008_06f2._2_2_);
  iVar1 = 0;
  while( true ) {
    if (DAT_1008_076e <= iVar1) break;
    FUN_1000_1606(*(undefined2 *)(iVar1 * 4 + DAT_1008_0760),
                  *(undefined2 *)(iVar1 * 4 + DAT_1008_0760 + 2));
    iVar1 = iVar1 + 1;
  }
  FUN_1000_1606(DAT_1008_0760,DAT_1008_0762);
  iVar1 = 0;
  while( true ) {
    if (DAT_1008_07ae <= iVar1) break;
    FUN_1000_1606(*(undefined2 *)(iVar1 * 4 + (int)DAT_1008_06d4),
                  *(undefined2 *)(iVar1 * 4 + (int)DAT_1008_06d4 + 2));
    iVar1 = iVar1 + 1;
  }
  FUN_1000_1606((int)DAT_1008_06d4,DAT_1008_06d4._2_2_);
  iVar1 = 0;
  while( true ) {
    if (DAT_1008_06a8 <= iVar1) break;
    FUN_1000_1606(*(undefined2 *)(iVar1 * 4 + DAT_1008_0698),
                  *(undefined2 *)(iVar1 * 4 + DAT_1008_0698 + 2));
    iVar1 = iVar1 + 1;
  }
  FUN_1000_1606(DAT_1008_0698,DAT_1008_069a);
  iVar1 = 0;
  while( true ) {
    if (DAT_1008_03fc <= iVar1) break;
    FUN_1000_1606(*(undefined2 *)(iVar1 * 4 + (int)DAT_1008_03f0),
                  *(undefined2 *)(iVar1 * 4 + (int)DAT_1008_03f0 + 2));
    iVar1 = iVar1 + 1;
  }
  FUN_1000_1606((int)DAT_1008_03f0,DAT_1008_03f0._2_2_);
  iVar1 = 0;
  while( true ) {
    if (DAT_1008_06d8 <= iVar1) break;
    FUN_1000_1606(*(undefined2 *)(iVar1 * 4 + (int)DAT_1008_06aa),
                  *(undefined2 *)(iVar1 * 4 + (int)DAT_1008_06aa + 2));
    iVar1 = iVar1 + 1;
  }
  FUN_1000_1606((int)DAT_1008_06aa,DAT_1008_06aa._2_2_);
  iVar1 = 0;
  while( true ) {
    if (DAT_1008_06d2 <= iVar1) break;
    FUN_1000_1606(*(undefined2 *)(iVar1 * 4 + DAT_1008_0780),
                  *(undefined2 *)(iVar1 * 4 + DAT_1008_0780 + 2));
    iVar1 = iVar1 + 1;
  }
  FUN_1000_1606(DAT_1008_0780,DAT_1008_0782);
  iVar1 = 0;
  while( true ) {
    if (DAT_1008_06c8 <= iVar1) break;
    FUN_1000_1606(*(undefined2 *)(iVar1 * 4 + (int)DAT_1008_06cc),
                  *(undefined2 *)(iVar1 * 4 + (int)DAT_1008_06cc + 2));
    iVar1 = iVar1 + 1;
  }
  FUN_1000_1606((int)DAT_1008_06cc,DAT_1008_06cc._2_2_);
  iVar1 = 0;
  while( true ) {
    if (DAT_1008_06c2 <= iVar1) break;
    FUN_1000_1606(*(undefined2 *)(iVar1 * 4 + (int)DAT_1008_03d8),
                  *(undefined2 *)(iVar1 * 4 + (int)DAT_1008_03d8 + 2));
    iVar1 = iVar1 + 1;
  }
  FUN_1000_1606((int)DAT_1008_03d8,DAT_1008_03d8._2_2_);
  iVar1 = 0;
  while( true ) {
    if (DAT_1008_06b2 <= iVar1) break;
    FUN_1000_1606(*(undefined2 *)(iVar1 * 4 + (int)DAT_1008_06b6),
                  *(undefined2 *)(iVar1 * 4 + (int)DAT_1008_06b6 + 2));
    iVar1 = iVar1 + 1;
  }
  FUN_1000_1606((int)DAT_1008_06b6,DAT_1008_06b6._2_2_);
  iVar1 = 0;
  while( true ) {
    if (DAT_1008_07a6 <= iVar1) break;
    FUN_1000_1606(*(undefined2 *)(iVar1 * 4 + DAT_1008_0798),
                  *(undefined2 *)(iVar1 * 4 + DAT_1008_0798 + 2));
    iVar1 = iVar1 + 1;
  }
  FUN_1000_1606(DAT_1008_0798,DAT_1008_079a);
  if (DAT_1008_0696 != 0 || DAT_1008_0694 != 0) {
    FUN_1000_1606(DAT_1008_0694,DAT_1008_0696);
  }
  uVar16 = local_14;
  uVar7 = local_16;
  DELETEOBJECT(0x1070,DAT_1008_06ec);
  GLOBALUNLOCK(0x1070,uVar7);
  FREERESOURCE(0x1070,uVar7);
  GLOBALUNLOCK(0x1070,uVar16);
  FREERESOURCE(0x1070,uVar16);
  GLOBALUNLOCK(0x1070,local_12);
  FREERESOURCE(0x1070,local_12);
  if ((DAT_1008_06e2 != 0) && ((DAT_1008_03d0 == 1 || (DAT_1008_03d0 == 0)))) {
    if (DAT_1008_03d0 == 1) {
      uVar7 = 0x75fa;
    }
    else {
      uVar7 = 0x75f9;
    }
    uVar16 = DAT_1008_078e;
    iVar1 = FINDRESOURCE(0x1070,300,0,uVar7,0);
    if (iVar1 != 0) {
      uVar2 = DAT_1008_078e;
      uVar17 = SIZEOFRESOURCE(0x1070,iVar1);
      uVar7 = DAT_1008_078e;
      iVar1 = LOADRESOURCE(0x1070,iVar1);
      if (iVar1 != 0) {
        lVar12 = LOCKRESOURCE(0x1070,iVar1,uVar7,uVar2,uVar16);
        local_a = (char *)((ulong)lVar12 >> 0x10);
        local_e = (char *)CONCAT22((int)lVar12,(char *)local_e);
        if (lVar12 != 0) {
          GETWINDOWSDIRECTORY(0x1070,0x100,acStack_7f9 + 1);
          iVar6 = LSTRLEN(0x1070,acStack_7f9 + 1);
          if (acStack_7f9[iVar6] != '\\') {
            LSTRCAT(0x1070,0xad2c,0x1000,acStack_7f9 + 1);
          }
          if (DAT_1008_03d0 == 0) {
            uVar7 = 0xad2e;
          }
          else {
            uVar7 = 0xad3c;
          }
          LSTRCAT(0x1070,uVar7,0x1000,acStack_7f9 + 1);
          iVar6 = _LCREAT(0x1070,0,acStack_7f9 + 1);
          if (iVar6 != -1) {
            iVar13 = iVar6;
            _LWRITE(0x1070,uVar17,local_e._2_2_,local_a);
            _LCLOSE(0x1070,iVar6,iVar13);
          }
          GLOBALUNLOCK(0x1070,iVar1);
        }
        FREERESOURCE(0x1070,iVar1);
      }
    }
  }
  if (DAT_1008_06c0 != 0) {
    DELETEOBJECT(0x1070,DAT_1008_06c0);
  }
  if (DAT_1008_07a0 != 0) {
    DELETEOBJECT(0x1070,DAT_1008_07a0);
  }
  if (local_10 != 0) {
    GETMODULEFILENAME(0x1070,0x100,acStack_5fb + 3,unaff_SS);
    if (DAT_1008_03d0 != 0) {
      OPENFILE(0x1070,0x200,local_f8,unaff_SS,acStack_5fb + 3);
    }
    iVar1 = LSTRLEN(0x1070,acStack_5fb + 3);
    LSTRCPY(0x1070,0xac4e,0x1000,acStack_5fb + iVar1);
    OPENFILE(0x1070,0x200,local_f8,unaff_SS,acStack_5fb + 3);
  }
  if (((local_10 == 0) && (DAT_1008_03d0 == 1)) && (DAT_1008_03f4 != 0)) {
    GETMODULEFILENAME(0x1070,0x100,auStack_6fb + 3,unaff_SS);
    FUN_1000_98a4(auStack_6fb + 3);
    _WSPRINTF(0x1070,acStack_5fb + 3);
    WINEXEC(0x1070,5,acStack_5fb + 3);
  }
  FUN_1000_1606(DAT_1008_06e4,DAT_1008_06e6);
  if (DAT_1008_0770 != 0) {
    DELETEOBJECT(0x1070,DAT_1008_0770);
  }
  if (DAT_1008_06e2 != 0) {
    if ((DAT_1008_03d0 != 1) && (DAT_1008_03d0 != 0)) {
      EXITWINDOWS(0x1070,0,0x43);
      return local_24;
    }
    WINEXEC(0x1070,5,acStack_7f9 + 1);
    return local_24;
  }
  return local_24;
}



/* ==== FUN_1000_298e @ 1000:298e ==== 
 * signature: undefined __cdecl16near FUN_1000_298e(void)
 * body: 1000:298e-1000:29f4
 */

void __cdecl16near FUN_1000_298e(undefined2 param_1)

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
  local_1a = 0xa7f0;
  local_18 = 0x1000;
  local_16 = 0;
  local_14 = 0;
  local_12 = param_1;
  local_10 = LOADICON(unaff_CS,0x65,0);
  uVar1 = 0;
  local_e = LOADCURSOR(0x1070,0x7f00,0);
  local_c = GETSTOCKOBJECT(0x1070,0,uVar1,param_1);
  local_8 = 0;
  local_a = 0;
  local_6 = DAT_1008_009c;
  local_4 = DAT_1008_009e;
  REGISTERCLASS(0x1070,&local_1c);
  return;
}



/* ==== FUN_1000_29f6 @ 1000:29f6 ==== 
 * signature: undefined __cdecl16near FUN_1000_29f6(void)
 * body: 1000:29f6-1000:2a79
 */

undefined2 __cdecl16near FUN_1000_29f6(undefined2 param_1)

{
  undefined2 uVar1;
  undefined2 unaff_BP;
  undefined2 unaff_CS;
  
  DAT_1008_078e = param_1;
  DAT_1008_03d6 =
       CREATEWINDOW(unaff_CS,0,0,param_1,0,0,0x1e0,0x280,0,0,0,0xcd,0xad56,0x1000,DAT_1008_009c,
                    DAT_1008_009e,unaff_BP);
  uVar1 = 0;
  if (DAT_1008_03d6 != 0) {
    if (DAT_1008_0686 != 0 || DAT_1008_0684 != 0) {
      SETWINDOWTEXT(0x1070,DAT_1008_0684,DAT_1008_0686,DAT_1008_03d6);
    }
    if (((DAT_1008_06b4 == 0) && (DAT_1008_06c6 == 0)) && (DAT_1008_06a2 == 0)) {
      SHOWWINDOW(0x1070,3);
    }
    UPDATEWINDOW(0x1070,DAT_1008_03d6);
    uVar1 = 1;
  }
  return uVar1;
}



/* ==== FUN_1000_2f56 @ 1000:2f56 ==== 
 * signature: undefined __cdecl16near FUN_1000_2f56(void)
 * body: 1000:2f56-1000:2fd1;1000:2fe8-1000:3046
 */

uint __cdecl16near FUN_1000_2f56(int param_1)

{
  uint in_AX;
  uint uVar1;
  uint in_BX;
  bool bVar2;
  bool bVar3;
  
  if (DAT_1008_0790 == 1000) {
    if (param_1 == 0) {
      if (DAT_1008_03dc == 0) {
        return in_AX;
      }
      if (DAT_1008_03dc == 0xc) {
        DAT_1008_03dc = 0;
        return in_AX;
      }
      uVar1 = (byte)-(DAT_1008_07b0 != 0) & 0xff0c;
    }
    else {
      if (DAT_1008_03dc == 0xb) {
        return in_AX;
      }
      if (DAT_1008_03dc == 0xc) goto LAB_1000_3040;
      uVar1 = (uint)(byte)(0xc - (DAT_1008_07b0 == 0));
    }
    DAT_1008_03dc = (char)uVar1;
    return uVar1;
  }
  while( true ) {
    uVar1 = in_BX;
    if (param_1 == 0) {
      DAT_1008_03dc = DAT_1008_03dc - 1;
    }
    else {
      DAT_1008_03dc = DAT_1008_03dc + 1;
    }
    in_AX = (uint)DAT_1008_03dc;
    if (10 < in_AX) break;
    switch(in_AX) {
    case 0:
      goto switchD_1000_2fcd_caseD_0;
    case 1:
      bVar3 = DAT_1008_03fa < 0;
      bVar2 = DAT_1008_03fa == 0;
      break;
    case 2:
      bVar3 = DAT_1008_076c < 0;
      bVar2 = DAT_1008_076c == 0;
      break;
    case 3:
      bVar3 = DAT_1008_07ae < 0;
      bVar2 = DAT_1008_07ae == 0;
      break;
    case 4:
      bVar3 = DAT_1008_06a8 < 0;
      bVar2 = DAT_1008_06a8 == 0;
      break;
    case 5:
      bVar3 = DAT_1008_03fc < 0;
      bVar2 = DAT_1008_03fc == 0;
      break;
    case 6:
      bVar3 = DAT_1008_06d8 < 0;
      bVar2 = DAT_1008_06d8 == 0;
      break;
    case 7:
      bVar3 = DAT_1008_06d2 < 0;
      bVar2 = DAT_1008_06d2 == 0;
      break;
    case 8:
      bVar3 = DAT_1008_06c8 < 0;
      bVar2 = DAT_1008_06c8 == 0;
      break;
    case 9:
      bVar3 = DAT_1008_06c2 < 0;
      bVar2 = DAT_1008_06c2 == 0;
      break;
    case 10:
      if ((DAT_1008_0696 | DAT_1008_0694) != 0) {
        return DAT_1008_0696 | DAT_1008_0694;
      }
      if (0 < DAT_1008_06b2) {
        return 0;
      }
      bVar3 = DAT_1008_07a6 < 0;
      bVar2 = DAT_1008_07a6 == 0;
      uVar1 = 0;
    }
    in_BX = in_AX * 2;
    if (!bVar2 && !bVar3) {
      return uVar1;
    }
  }
LAB_1000_3040:
  uVar1 = in_AX;
  DAT_1008_03dc = 0xb;
switchD_1000_2fcd_caseD_0:
  return uVar1;
}



/* ==== FUN_1000_3d6c @ 1000:3d6c ==== 
 * signature: undefined __cdecl16near FUN_1000_3d6c(void)
 * body: 1000:3d6c-1000:63b0
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2 __cdecl16near FUN_1000_3d6c(undefined2 param_1,undefined2 param_2,undefined4 param_3)

{
  char *pcVar1;
  undefined1 uVar2;
  char *pcVar3;
  uint uVar4;
  uint uVar5;
  char *pcVar6;
  char cVar7;
  uint extraout_DX;
  int iVar8;
  int iVar9;
  undefined2 *puVar10;
  undefined2 uVar11;
  undefined2 uVar12;
  undefined2 unaff_CS;
  undefined2 uVar13;
  undefined2 unaff_SS;
  undefined4 uVar14;
  undefined2 uVar15;
  char *local_1440;
  undefined2 local_1338;
  undefined2 local_1336;
  int local_1334;
  int local_1332;
  char local_1330 [256];
  char local_1230 [260];
  int local_112c;
  int local_112a;
  int local_1128;
  undefined4 local_1126;
  int local_1122;
  char *local_1120;
  int local_111e;
  int local_111c;
  int local_111a;
  undefined2 local_1118;
  int local_1116;
  int local_1114;
  char *local_1112;
  undefined1 local_110e [260];
  undefined1 local_100a [260];
  undefined1 local_f06 [260];
  undefined1 local_e02 [512];
  undefined1 local_c02 [511];
  char acStack_a03 [512];
  char acStack_803 [5];
  char local_7fe;
  char local_7fd;
  undefined1 local_7fc;
  char local_7fb [4];
  char local_7f7;
  char local_7f6;
  char local_7f5;
  char local_7f4;
  char local_7f3;
  char local_7f2 [2032];
  
  uVar15 = param_3._2_2_;
  LSTRCPY(unaff_CS,param_1,param_2,(uint)param_3);
  _local_1112 = (char *)FUN_1000_a7b0((uint)param_3,param_3._2_2_,uVar15);
  if ((uint)param_3 < (uint)_local_1112) {
    *(undefined1 *)((uint)_local_1112 - 1) = 0;
  }
  FUN_1000_98a4((uint)param_3,param_3._2_2_,0);
  uVar11 = param_3._2_2_;
  LSTRCAT(0x1070,0xad2c,0x1000,(uint)param_3);
  local_112c = 0;
  local_1128 = GETDRIVETYPE(0x1070,0,uVar11);
  local_112a = GETDRIVETYPE(0x1070,1);
  uVar14 = FUN_1000_1619(0x10a);
  iVar8 = DAT_1008_07ae * 4;
  uVar11 = (undefined2)((ulong)DAT_1008_06d4 >> 0x10);
  iVar9 = (int)DAT_1008_06d4;
  *(undefined2 *)(iVar8 + iVar9) = (int)uVar14;
  *(undefined2 *)(iVar8 + iVar9 + 2) = (int)((ulong)uVar14 >> 0x10);
  uVar14 = *(undefined4 *)(DAT_1008_07ae * 4 + (int)DAT_1008_06d4);
  *(undefined2 *)((int)uVar14 + 0x104) = 0;
  uVar14 = *(undefined4 *)(DAT_1008_07ae * 4 + (int)DAT_1008_06d4);
  *(undefined2 *)((int)uVar14 + 0x106) = 0;
  uVar14 = *(undefined4 *)(DAT_1008_07ae * 4 + (int)DAT_1008_06d4);
  *(undefined2 *)((int)uVar14 + 0x108) = 0x7fff;
  uVar11 = (undefined2)((ulong)DAT_1008_06d4 >> 0x10);
  pcVar6 = (char *)*(undefined2 *)(DAT_1008_07ae * 4 + (int)DAT_1008_06d4);
  uVar11 = *(undefined2 *)(DAT_1008_07ae * 4 + (int)DAT_1008_06d4 + 2);
  local_1126 = (char *)CONCAT22(uVar11,pcVar6);
  LSTRCPY(0x1070,param_1,param_2,pcVar6);
  FUN_1000_98a4((char *)local_1126,local_1126._2_2_,1,uVar11);
  iVar8 = LSTRLEN(0x1070,(char *)local_1126);
  _local_1112 = (char *)CONCAT22(local_1126._2_2_,(char *)local_1126 + iVar8 + -1);
  while( true ) {
    pcVar1 = _local_1112;
    uVar15 = (undefined2)((ulong)_local_1112 >> 0x10);
    if ((local_1112 <= (char *)local_1126) || (*pcVar1 == '\\')) break;
    *pcVar1 = '\0';
    _local_1112 = (char *)CONCAT22(uVar15,local_1112 + -1);
  }
  if (*pcVar1 == '\\') {
    local_1112[1] = '\0';
  }
  _local_1112 = local_1126;
  iVar8 = LSTRLEN(0x1070,(char *)local_1126);
  if (iVar8 < 4) {
    *local_1126 = '\0';
  }
  local_111e = 1;
  for (local_111c = 0; local_111c < 2; local_111c = local_111c + 1) {
    if (local_111c == 0) {
      GETSYSTEMDIRECTORY(0x1070,0x100,acStack_803 + 1);
    }
    else {
      GETWINDOWSDIRECTORY(0x1070,0x100,acStack_803 + 1);
    }
    iVar8 = LSTRLEN(0x1070,acStack_803 + 1);
    if (acStack_803[iVar8] != '\\') {
      LSTRCAT(0x1070,0xad2c,0x1000,acStack_803 + 1);
    }
    LSTRLEN(0x1070,local_1112);
    pcVar1 = _local_1112;
    uVar15 = (undefined2)((ulong)_local_1112 >> 0x10);
    uVar11 = uVar15;
    local_1112 = (char *)pcVar1;
    pcVar6 = local_1112;
    _local_1112 = pcVar1;
    iVar8 = FUN_1000_106a(pcVar6,uVar11,acStack_803 + 1);
    if (iVar8 == 0) {
      local_111e = 0;
    }
  }
  GETWINDOWSDIRECTORY(0x1070,0x104,local_f06);
  GETSYSTEMDIRECTORY(0x1070,0x104,local_100a);
  LSTRCPY(0x1070,local_100a,unaff_SS,local_110e);
  LSTRCAT(0x1070,0xad98,0x1000,local_110e);
  if (DAT_1008_03d0 == 1) {
    FUN_1000_aa18(DAT_1008_0710,DAT_1008_0712,2,0,2,0,DAT_1008_06bc,DAT_1008_06be,0x104,0);
    LSTRCPY(0x1000,DAT_1008_06bc,DAT_1008_06be,local_1230);
    LSTRCAT(0x1070,0xad2c,0x1000,local_1230);
    LSTRLEN(0x1070,local_1112);
    pcVar1 = _local_1112;
    uVar15 = (undefined2)((ulong)_local_1112 >> 0x10);
    uVar11 = uVar15;
    local_1112 = (char *)pcVar1;
    pcVar6 = local_1112;
    _local_1112 = pcVar1;
    iVar8 = FUN_1000_106a(pcVar6,uVar11,local_1230);
    if (iVar8 == 0) {
      local_111e = 0;
    }
  }
  else {
    LSTRCPY(0x1070,local_100a,unaff_SS,DAT_1008_06bc);
  }
  if ((local_111e == 0) || (*_local_1112 == '\0')) {
    uVar11 = (undefined2)((ulong)DAT_1008_06d4 >> 0x10);
    FUN_1000_1606(*(undefined2 *)(DAT_1008_07ae * 4 + (int)DAT_1008_06d4),
                  *(undefined2 *)(DAT_1008_07ae * 4 + (int)DAT_1008_06d4 + 2));
  }
  else {
    DAT_1008_07ae = DAT_1008_07ae + 1;
  }
  local_1122 = _LOPEN(0x1070,0,param_1);
  if (local_1122 == -1) {
    FUN_1000_9ca8(DAT_1008_078e,3,acStack_803 + 1);
    FUN_1000_9ca8(DAT_1008_078e,2,acStack_a03 + 1);
    MESSAGEBOX(0x1070,0,acStack_a03 + 1,unaff_SS,acStack_803 + 1,unaff_SS);
  }
  else {
    local_1114 = 1;
    FUN_1000_63b2(acStack_803 + 1);
    if (local_7fe == ' ') {
      DAT_1008_069e = 1;
    }
    DAT_1008_03ee = DAT_1008_03ee + 1;
    local_7fe = '\0';
    iVar8 = LSTRCMP(0x1070,0xada0,0x1000,acStack_803 + 1);
    if (iVar8 == 0) {
      do {
        FUN_1000_63b2(acStack_803 + 1);
        local_7fc = 0;
        iVar8 = LSTRCMP(0x1070,0xada6,0x1000,acStack_803 + 1);
        if (iVar8 == 0) break;
      } while (acStack_803[1] != '\0');
      if (acStack_803[1] != '\0') {
        local_1114 = 0;
        LSTRCPY(0x1070,local_7fb,unaff_SS,DAT_1008_06da);
        local_111c = LSTRLEN(0x1070,DAT_1008_06da);
        if (0xd < local_111c) {
          iVar8 = LSTRCMPI(0x1070,0xadae,0x1000,local_111c + DAT_1008_06da + -0xd);
          if (iVar8 == 0) {
            *(undefined1 *)((int)_DAT_1008_06da + local_111c + -0xd) = 0;
          }
        }
        local_111c = LSTRLEN(0x1070,DAT_1008_06da);
        if (8 < local_111c) {
          iVar8 = LSTRCMPI(0x1070,0xadbc,0x1000,local_111c + DAT_1008_06da + -8);
          if (iVar8 == 0) {
            *(undefined1 *)((int)_DAT_1008_06da + local_111c + -8) = 0;
          }
        }
        if (DAT_1008_0686 == 0 && DAT_1008_0684 == 0) {
          FUN_1000_9ca8(DAT_1008_078e,0x19,local_1330);
          uVar11 = 0x1000;
          _WSPRINTF(0x1070,local_1230);
          SETWINDOWTEXT(uVar11,local_1230);
        }
      }
    }
    uVar11 = 0x1070;
    if (local_1114 == 0) {
      do {
        FUN_1000_63b2(acStack_803 + 1);
        do {
          if (acStack_803[1] == '\0') {
            _LCLOSE(uVar11,local_1122);
            return 0;
          }
          local_1116 = 1;
          iVar8 = FUN_1000_106a(acStack_803 + 1);
          if (iVar8 == 0) {
            uVar4 = LSTRLEN(uVar11,acStack_803 + 1);
            iVar8 = (DAT_1008_06ca - uVar4) + DAT_1008_03c8;
            DAT_1008_06a4 = iVar8 + -1;
            DAT_1008_06a6 =
                 (((((int)DAT_1008_06ca >> 0xf) - ((int)uVar4 >> 0xf)) -
                  (uint)(DAT_1008_06ca < uVar4)) + DAT_1008_03ca +
                 (uint)CARRY2(DAT_1008_06ca - uVar4,DAT_1008_03c8)) - (uint)(iVar8 == 0);
            DAT_1008_03ee = DAT_1008_03ee + 1;
            uVar13 = 0x1070;
            if (local_7fe == ' ') {
              DAT_1008_069e = 1;
            }
            else {
              DAT_1008_069e = 0;
            }
          }
          else {
            iVar8 = FUN_1000_106a(acStack_803 + 1);
            if (iVar8 == 0) {
              uVar13 = 0x3fe;
LAB_1000_4397:
              pcVar6 = &local_7f3;
            }
            else {
              iVar8 = FUN_1000_106a(acStack_803 + 1);
              if (iVar8 == 0) {
                uVar13 = 0x47e;
                pcVar6 = &local_7f4;
              }
              else {
                iVar8 = FUN_1000_106a(acStack_803 + 1);
                if (iVar8 == 0) {
                  uVar13 = 0x4fe;
                  pcVar6 = local_7fb + 2;
                }
                else {
                  iVar8 = FUN_1000_106a(acStack_803 + 1);
                  if (iVar8 != 0) {
                    iVar8 = FUN_1000_106a(acStack_803 + 1);
                    uVar13 = uVar11;
                    if (iVar8 != 0) goto LAB_1000_43a2;
                    uVar13 = 0x5fe;
                    goto LAB_1000_4397;
                  }
                  uVar13 = 0x57e;
                  pcVar6 = local_7f2;
                }
              }
            }
            LSTRCPY(uVar11,pcVar6,unaff_SS,uVar13);
            uVar13 = 0x1070;
          }
LAB_1000_43a2:
          uVar14 = FUN_1000_1024(acStack_803 + 1);
          iVar8 = (int)((ulong)uVar14 >> 0x10);
          if ((((int)uVar14 == 0) && (local_112c == 0)) && (DAT_1008_03d0 == 1)) {
            local_112c = 1;
            uVar11 = 0x1000;
            local_1334 = FUN_1000_aa18(DAT_1008_0744,DAT_1008_0746,6,0,3,0,0,0,0,0,1,0x2000);
            local_1332 = iVar8;
            if (iVar8 == 0 && local_1334 == 0) {
              FUN_1000_9ca8(DAT_1008_078e,0x19,local_1230);
              FUN_1000_9ca8(DAT_1008_078e,0x43,local_1330);
              pcVar6 = local_1330;
              pcVar3 = local_1230;
              goto LAB_1000_4279;
            }
            uVar13 = 0x1000;
            FUN_1000_aa18(DAT_1008_0754,DAT_1008_0756,0,0,1,0,local_1334,0);
          }
          iVar8 = FUN_1000_1024(acStack_803 + 1);
          if (iVar8 == 0) {
            local_1118 = 1;
            FUN_1000_63b2(acStack_803 + 1);
          }
          else {
            local_1118 = 0;
          }
          iVar8 = FUN_1000_1024(acStack_803 + 1);
          if (iVar8 == 0) {
            local_111a = 1;
            FUN_1000_63b2(acStack_803 + 1);
          }
          else {
            local_111a = 0;
          }
          iVar8 = FUN_1000_106a(acStack_803 + 1);
          if (((iVar8 == 0) || (iVar8 = FUN_1000_106a(acStack_803 + 1), iVar8 == 0)) ||
             (iVar8 = FUN_1000_106a(acStack_803 + 1), iVar8 == 0)) {
            local_1334 = 0;
            if (acStack_803[1] == 'S') {
              pcVar6 = &local_7f6;
LAB_1000_451e:
              uVar11 = 0x1070;
              LSTRCPY(uVar13,pcVar6,unaff_SS,local_1330);
            }
            else {
              if (local_7fd == 'C') {
                pcVar6 = &local_7f7;
                goto LAB_1000_451e;
              }
              uVar11 = 0x1070;
              LSTRCPY(uVar13,local_7f2,unaff_SS,local_1330);
              local_1334 = 1;
              if (DAT_1008_03f4 != 0) {
                uVar11 = 0x1000;
                uVar4 = extraout_DX;
                uVar5 = FUN_1000_aa18(DAT_1008_0724,DAT_1008_0726,9,0,5,0,2,0x8000,DAT_1008_0098,
                                      DAT_1008_009a,0,0,0x3f,0,&local_1338);
                uVar4 = uVar4 | uVar5;
                if (uVar4 == 0) {
                  iVar8 = FUN_1000_aa18(DAT_1008_0740,DAT_1008_0742,0x1f,0,6,0,local_1338,local_1336
                                        ,local_1330);
                  if (uVar4 == 0 && iVar8 == 0) {
                    local_1334 = 0;
                  }
                  uVar11 = 0x1000;
                  FUN_1000_aa18(DAT_1008_072c,DAT_1008_072e,0,0,1,0,local_1338,local_1336);
                }
              }
            }
            FUN_1000_63b2(acStack_803 + 1);
            local_1230[0] = '\0';
            iVar8 = FUN_1000_106a(acStack_803 + 1);
            if (iVar8 == 0) {
              LSTRCPY(uVar11,&local_7f5,unaff_SS,local_1230);
              DAT_1008_07b0 = 1;
              uVar11 = 0x1070;
            }
            else {
              local_1116 = 0;
            }
            iVar8 = FUN_1000_106a(local_1330);
            if (((iVar8 != 0) || (local_1128 != 2)) &&
               (((iVar8 = FUN_1000_106a(local_1330), iVar8 != 0 || (local_112a != 2)) &&
                (((local_1334 == 0 || (local_1230[0] != '\0')) &&
                 (iVar8 = FUN_1000_9a44(local_1330), iVar8 == 0)))))) {
              LSTRCPY(uVar11,local_1330,unaff_SS,acStack_a03 + 1);
              iVar8 = LSTRLEN(0x1070,acStack_a03 + 1);
              _local_1112 = (char *)CONCAT22(unaff_SS,acStack_a03 + iVar8);
              while ((acStack_a03 + 1 < local_1112 && (*_local_1112 != '\\'))) {
                *_local_1112 = '\0';
                uVar15 = (undefined2)((ulong)_local_1112 >> 0x10);
                _local_1112 = (char *)CONCAT22(uVar15,local_1112 + -1);
              }
              if (*_local_1112 == '\\') {
                *_local_1112 = '\0';
              }
              iVar8 = LSTRCMPI(0x1070,local_f06,unaff_SS,acStack_a03 + 1);
              if (((iVar8 == 0) ||
                  (iVar8 = LSTRCMPI(0x1070,local_100a,unaff_SS,acStack_a03 + 1), iVar8 == 0)) ||
                 ((iVar8 = LSTRCMPI(0x1070,DAT_1008_06bc,DAT_1008_06be,acStack_a03 + 1), iVar8 == 0
                  || (iVar8 = LSTRCMPI(0x1070,local_110e,unaff_SS,acStack_a03 + 1), iVar8 == 0)))) {
                local_111e = 0;
                while ((local_111e < DAT_1008_076c &&
                       (uVar11 = (undefined2)((ulong)DAT_1008_06f2 >> 0x10),
                       iVar8 = LSTRCMPI(0x1070,*(undefined2 *)(local_111e * 4 + (int)DAT_1008_06f2),
                                        *(undefined2 *)(local_111e * 4 + (int)DAT_1008_06f2 + 2),
                                        local_1330), iVar8 != 0))) {
                  local_111e = local_111e + 1;
                }
                if (local_111e < DAT_1008_076c) {
                  uVar14 = *(undefined4 *)(local_111e * 4 + (int)DAT_1008_06f2);
                  *(int *)((int)uVar14 + 0x210) = DAT_1008_03ee;
                  if (local_111a == 0) {
                    uVar14 = *(undefined4 *)(local_111e * 4 + (int)DAT_1008_06f2);
                    *(int *)((int)uVar14 + 0x214) = DAT_1008_03ee;
                  }
                  uVar11 = 0x1070;
                  if (local_1230[0] != '\0') {
                    iVar9 = local_111e * 4;
                    LSTRCPY(0x1070,local_1230,unaff_SS,*(int *)(iVar9 + (int)DAT_1008_06f2) + 0x104)
                    ;
                    uVar11 = (undefined2)((ulong)DAT_1008_06f2 >> 0x10);
                    iVar8 = (int)DAT_1008_06f2;
                    goto LAB_1000_499d;
                  }
                }
                else {
                  uVar14 = FUN_1000_1619(0x216);
                  iVar8 = DAT_1008_076c * 4;
                  uVar11 = (undefined2)((ulong)DAT_1008_06f2 >> 0x10);
                  iVar9 = (int)DAT_1008_06f2;
                  *(undefined2 *)(iVar8 + iVar9) = (int)uVar14;
                  *(undefined2 *)(iVar8 + iVar9 + 2) = (int)((ulong)uVar14 >> 0x10);
                  uVar14 = *(undefined4 *)(DAT_1008_076c * 4 + (int)DAT_1008_06f2);
                  *(undefined2 *)((int)uVar14 + 0x208) = local_1118;
                  iVar8 = (int)DAT_1008_06f2;
                  uVar11 = (undefined2)((ulong)DAT_1008_06f2 >> 0x10);
                  if (DAT_1008_069e == 0) {
                    Ordinal_6(0x1070,*(undefined2 *)(DAT_1008_076c * 4 + iVar8),
                              *(undefined2 *)(DAT_1008_076c * 4 + iVar8 + 2),local_1330);
                  }
                  else {
                    LSTRCPY(0x1070,local_1330,unaff_SS,*(undefined2 *)(DAT_1008_076c * 4 + iVar8));
                  }
                  iVar8 = (int)DAT_1008_06f2;
                  uVar11 = (undefined2)((ulong)DAT_1008_06f2 >> 0x10);
                  if (DAT_1008_069e == 0) {
                    Ordinal_6(0x1070,*(int *)(DAT_1008_076c * 4 + iVar8) + 0x104,
                              *(undefined2 *)(DAT_1008_076c * 4 + iVar8 + 2),local_1230);
                  }
                  else {
                    LSTRCPY(0x1070,local_1230,unaff_SS,*(int *)(DAT_1008_076c * 4 + iVar8) + 0x104);
                  }
                  uVar14 = *(undefined4 *)(DAT_1008_076c * 4 + (int)DAT_1008_06f2);
                  *(undefined2 *)((int)uVar14 + 0x20e) = 0;
                  uVar14 = *(undefined4 *)(DAT_1008_076c * 4 + (int)DAT_1008_06f2);
                  uVar11 = (undefined2)((ulong)uVar14 >> 0x10);
                  iVar8 = (int)uVar14;
                  *(undefined2 *)(iVar8 + 0x20c) = *(undefined2 *)(iVar8 + 0x20e);
                  uVar14 = *(undefined4 *)(DAT_1008_076c * 4 + (int)DAT_1008_06f2);
                  *(int *)((int)uVar14 + 0x210) = DAT_1008_03ee;
                  uVar14 = *(undefined4 *)(DAT_1008_076c * 4 + (int)DAT_1008_06f2);
                  *(int *)((int)uVar14 + 0x212) = DAT_1008_03ee;
                  uVar11 = (undefined2)((ulong)DAT_1008_06f2 >> 0x10);
                  if (local_111a == 0) {
                    uVar14 = *(undefined4 *)(DAT_1008_076c * 4 + (int)DAT_1008_06f2);
                    *(int *)((int)uVar14 + 0x214) = DAT_1008_03ee;
                  }
                  else {
                    uVar14 = *(undefined4 *)(DAT_1008_076c * 4 + (int)DAT_1008_06f2);
                    *(undefined2 *)((int)uVar14 + 0x214) = 0;
                  }
                  uVar11 = (undefined2)((ulong)DAT_1008_06f2 >> 0x10);
                  if ((local_1334 == 0) && (local_1230[0] == '\0')) {
                    uVar14 = *(undefined4 *)(DAT_1008_076c * 4 + (int)DAT_1008_06f2);
                    *(undefined2 *)((int)uVar14 + 0x20a) = 1;
                  }
                  else {
                    uVar14 = *(undefined4 *)(DAT_1008_076c * 4 + (int)DAT_1008_06f2);
                    *(undefined2 *)((int)uVar14 + 0x20a) = 0;
                  }
                  DAT_1008_076c = DAT_1008_076c + 1;
                  uVar11 = 0x1070;
                }
              }
              else {
                local_111e = 0;
                while ((local_111e < DAT_1008_03fa &&
                       (uVar11 = (undefined2)((ulong)_DAT_1008_03e2 >> 0x10),
                       iVar8 = LSTRCMPI(0x1070,*(undefined2 *)(local_111e * 4 + (int)_DAT_1008_03e2)
                                        ,*(undefined2 *)(local_111e * 4 + (int)_DAT_1008_03e2 + 2),
                                        local_1330), iVar8 != 0))) {
                  local_111e = local_111e + 1;
                }
                if (local_111e < DAT_1008_03fa) {
                  uVar14 = *(undefined4 *)(local_111e * 4 + (int)_DAT_1008_03e2);
                  *(int *)((int)uVar14 + 0x210) = DAT_1008_03ee;
                  if (local_111a == 0) {
                    uVar14 = *(undefined4 *)(local_111e * 4 + (int)_DAT_1008_03e2);
                    *(int *)((int)uVar14 + 0x214) = DAT_1008_03ee;
                  }
                  uVar11 = 0x1070;
                  if (local_1230[0] != '\0') {
                    iVar9 = local_111e * 4;
                    LSTRCPY(0x1070,local_1230,unaff_SS,*(int *)(iVar9 + (int)_DAT_1008_03e2) + 0x104
                           );
                    uVar11 = (undefined2)((ulong)_DAT_1008_03e2 >> 0x10);
                    iVar8 = (int)_DAT_1008_03e2;
LAB_1000_499d:
                    *(int *)((int)*(undefined4 *)(iVar8 + iVar9) + 0x212) = DAT_1008_03ee;
                    uVar11 = 0x1070;
                  }
                }
                else {
                  uVar14 = FUN_1000_1619(0x216);
                  iVar8 = DAT_1008_03fa * 4;
                  uVar11 = (undefined2)((ulong)_DAT_1008_03e2 >> 0x10);
                  iVar9 = (int)_DAT_1008_03e2;
                  *(undefined2 *)(iVar8 + iVar9) = (int)uVar14;
                  *(undefined2 *)(iVar8 + iVar9 + 2) = (int)((ulong)uVar14 >> 0x10);
                  uVar14 = *(undefined4 *)(DAT_1008_03fa * 4 + (int)_DAT_1008_03e2);
                  *(undefined2 *)((int)uVar14 + 0x208) = 0;
                  iVar8 = (int)_DAT_1008_03e2;
                  uVar11 = (undefined2)((ulong)_DAT_1008_03e2 >> 0x10);
                  if (DAT_1008_069e == 0) {
                    Ordinal_6(0x1070,*(undefined2 *)(DAT_1008_03fa * 4 + iVar8),
                              *(undefined2 *)(DAT_1008_03fa * 4 + iVar8 + 2),local_1330);
                  }
                  else {
                    LSTRCPY(0x1070,local_1330,unaff_SS,*(undefined2 *)(DAT_1008_03fa * 4 + iVar8));
                  }
                  iVar8 = (int)_DAT_1008_03e2;
                  uVar11 = (undefined2)((ulong)_DAT_1008_03e2 >> 0x10);
                  if (DAT_1008_069e == 0) {
                    Ordinal_6(0x1070,*(int *)(DAT_1008_03fa * 4 + iVar8) + 0x104,
                              *(undefined2 *)(DAT_1008_03fa * 4 + iVar8 + 2),local_1230);
                  }
                  else {
                    LSTRCPY(0x1070,local_1230,unaff_SS,*(int *)(DAT_1008_03fa * 4 + iVar8) + 0x104);
                  }
                  uVar14 = *(undefined4 *)(DAT_1008_03fa * 4 + (int)_DAT_1008_03e2);
                  *(undefined2 *)((int)uVar14 + 0x20e) = 0;
                  uVar14 = *(undefined4 *)(DAT_1008_03fa * 4 + (int)_DAT_1008_03e2);
                  uVar11 = (undefined2)((ulong)uVar14 >> 0x10);
                  iVar8 = (int)uVar14;
                  *(undefined2 *)(iVar8 + 0x20c) = *(undefined2 *)(iVar8 + 0x20e);
                  uVar14 = *(undefined4 *)(DAT_1008_03fa * 4 + (int)_DAT_1008_03e2);
                  *(int *)((int)uVar14 + 0x210) = DAT_1008_03ee;
                  uVar14 = *(undefined4 *)(DAT_1008_03fa * 4 + (int)_DAT_1008_03e2);
                  *(int *)((int)uVar14 + 0x212) = DAT_1008_03ee;
                  uVar11 = (undefined2)((ulong)_DAT_1008_03e2 >> 0x10);
                  if (local_111a == 0) {
                    uVar14 = *(undefined4 *)(DAT_1008_03fa * 4 + (int)_DAT_1008_03e2);
                    *(int *)((int)uVar14 + 0x214) = DAT_1008_03ee;
                  }
                  else {
                    uVar14 = *(undefined4 *)(DAT_1008_03fa * 4 + (int)_DAT_1008_03e2);
                    *(undefined2 *)((int)uVar14 + 0x214) = 0;
                  }
                  uVar11 = (undefined2)((ulong)_DAT_1008_03e2 >> 0x10);
                  if ((local_1334 == 0) && (local_1230[0] == '\0')) {
                    uVar14 = *(undefined4 *)(DAT_1008_03fa * 4 + (int)_DAT_1008_03e2);
                    *(undefined2 *)((int)uVar14 + 0x20a) = 1;
                  }
                  else {
                    uVar14 = *(undefined4 *)(DAT_1008_03fa * 4 + (int)_DAT_1008_03e2);
                    *(undefined2 *)((int)uVar14 + 0x20a) = 0;
                  }
                  DAT_1008_03fa = DAT_1008_03fa + 1;
                  uVar11 = 0x1070;
                }
              }
            }
          }
          else {
            iVar8 = FUN_1000_106a(acStack_803 + 1);
            if (iVar8 == 0) {
              LSTRCPY(uVar13,&local_7f7,unaff_SS,&local_1440);
              FUN_1000_63b2(acStack_803 + 1);
              local_1330[0] = '\0';
              iVar8 = FUN_1000_106a(acStack_803 + 1);
              if (iVar8 == 0) {
                LSTRCPY(0x1070,&local_7f5,unaff_SS,local_1330);
              }
              else {
                local_1116 = 0;
              }
              uVar11 = 0x1070;
              iVar8 = FUN_1000_106a(&local_1440);
              if ((((iVar8 != 0) || (local_1128 != 2)) &&
                  ((iVar8 = FUN_1000_106a(&local_1440), iVar8 != 0 || (local_112a != 2)))) &&
                 ((local_1330[0] != '\0' && (iVar8 = FUN_1000_9a44(&local_1440), iVar8 == 0)))) {
                LSTRCPY(0x1070,&local_1440,unaff_SS,acStack_a03 + 1);
                local_111e = 0;
                while ((local_111e < DAT_1008_076e &&
                       (uVar11 = (undefined2)((ulong)_DAT_1008_0760 >> 0x10),
                       iVar8 = LSTRCMPI(0x1070,*(undefined2 *)(local_111e * 4 + (int)_DAT_1008_0760)
                                        ,*(undefined2 *)(local_111e * 4 + (int)_DAT_1008_0760 + 2),
                                        &local_1440), iVar8 != 0))) {
                  local_111e = local_111e + 1;
                }
                if (local_111e < DAT_1008_076e) {
                  uVar14 = *(undefined4 *)(local_111e * 4 + (int)_DAT_1008_0760);
                  *(int *)((int)uVar14 + 0x208) = DAT_1008_03ee;
                  iVar8 = *(int *)(local_111e * 4 + (int)_DAT_1008_0760) + 0x104;
                  pcVar6 = local_1330;
LAB_1000_4df4:
                  LSTRCPY(0x1070,pcVar6,unaff_SS,iVar8);
                  uVar11 = 0x1070;
                }
                else {
                  uVar14 = FUN_1000_1619(0x20a);
                  iVar8 = DAT_1008_076e * 4;
                  uVar11 = (undefined2)((ulong)_DAT_1008_0760 >> 0x10);
                  iVar9 = (int)_DAT_1008_0760;
                  *(undefined2 *)(iVar8 + iVar9) = (int)uVar14;
                  *(undefined2 *)(iVar8 + iVar9 + 2) = (int)((ulong)uVar14 >> 0x10);
                  iVar8 = (int)_DAT_1008_0760;
                  uVar11 = (undefined2)((ulong)_DAT_1008_0760 >> 0x10);
                  if (DAT_1008_069e == 0) {
                    Ordinal_6(0x1070,*(undefined2 *)(DAT_1008_076e * 4 + iVar8),
                              *(undefined2 *)(DAT_1008_076e * 4 + iVar8 + 2),&local_1440);
                  }
                  else {
                    LSTRCPY(0x1070,&local_1440,unaff_SS,*(undefined2 *)(DAT_1008_076e * 4 + iVar8));
                  }
                  iVar8 = (int)_DAT_1008_0760;
                  uVar11 = (undefined2)((ulong)_DAT_1008_0760 >> 0x10);
                  if (DAT_1008_069e == 0) {
                    Ordinal_6(0x1070,*(int *)(DAT_1008_076e * 4 + iVar8) + 0x104,
                              *(undefined2 *)(DAT_1008_076e * 4 + iVar8 + 2),local_1330);
                  }
                  else {
                    LSTRCPY(0x1070,local_1330,unaff_SS,*(int *)(DAT_1008_076e * 4 + iVar8) + 0x104);
                  }
                  uVar14 = *(undefined4 *)(DAT_1008_076e * 4 + (int)_DAT_1008_0760);
                  *(int *)((int)uVar14 + 0x208) = DAT_1008_03ee;
                  DAT_1008_076e = DAT_1008_076e + 1;
                  uVar11 = 0x1070;
                }
              }
            }
            else {
              iVar8 = FUN_1000_106a(acStack_803 + 1);
              if (iVar8 == 0) {
                for (local_111e = 0; uVar11 = uVar13, local_111e < DAT_1008_07a6;
                    local_111e = local_111e + 1) {
                  uVar12 = (undefined2)((ulong)_DAT_1008_0798 >> 0x10);
                  uVar11 = 0x1070;
                  iVar8 = LSTRCMPI(uVar13,*(undefined2 *)(local_111e * 4 + (int)_DAT_1008_0798),
                                   *(undefined2 *)(local_111e * 4 + (int)_DAT_1008_0798 + 2),
                                   local_7f2);
                  if (iVar8 == 0) break;
                  uVar13 = uVar11;
                }
                if (local_111e < DAT_1008_07a6) {
                  uVar14 = *(undefined4 *)(local_111e * 4 + (int)_DAT_1008_0798);
                  *(int *)((int)uVar14 + 0x106) = DAT_1008_03ee;
                }
                else {
                  uVar14 = FUN_1000_1619(0x108);
                  iVar8 = DAT_1008_07a6 * 4;
                  uVar13 = (undefined2)((ulong)_DAT_1008_0798 >> 0x10);
                  iVar9 = (int)_DAT_1008_0798;
                  *(undefined2 *)(iVar8 + iVar9) = (int)uVar14;
                  *(undefined2 *)(iVar8 + iVar9 + 2) = (int)((ulong)uVar14 >> 0x10);
                  uVar14 = *(undefined4 *)(DAT_1008_07a6 * 4 + (int)_DAT_1008_0798);
                  *(undefined2 *)((int)uVar14 + 0x104) = 0;
                  uVar14 = *(undefined4 *)(DAT_1008_07a6 * 4 + (int)_DAT_1008_0798);
                  *(int *)((int)uVar14 + 0x106) = DAT_1008_03ee;
                  LSTRCPY(uVar11,local_7f2,unaff_SS,
                          *(undefined2 *)(DAT_1008_07a6 * 4 + (int)_DAT_1008_0798));
                  DAT_1008_07a6 = DAT_1008_07a6 + 1;
                  uVar11 = 0x1070;
                }
              }
              else {
                iVar8 = FUN_1000_106a(acStack_803 + 1);
                if (iVar8 == 0) {
                  local_1440 = &local_7f6;
                  for (local_111e = 0; local_111e < DAT_1008_03fa; local_111e = local_111e + 1) {
                    iVar9 = local_111e * 4;
                    iVar8 = LSTRCMPI(uVar13,local_1440,unaff_SS,
                                     *(undefined2 *)(iVar9 + (int)_DAT_1008_03e2));
                    if (iVar8 == 0) {
                      uVar14 = *(undefined4 *)((int)_DAT_1008_03e2 + iVar9);
                      *(int *)((int)uVar14 + 0x20e) = DAT_1008_03ee;
                    }
                    uVar13 = 0x1070;
                  }
                  for (local_111e = 0; uVar11 = uVar13, local_111e < DAT_1008_076c;
                      local_111e = local_111e + 1) {
                    iVar9 = local_111e * 4;
                    iVar8 = LSTRCMPI(uVar13,local_1440,unaff_SS,
                                     *(undefined2 *)(iVar9 + (int)DAT_1008_06f2));
                    if (iVar8 == 0) {
                      uVar14 = *(undefined4 *)((int)DAT_1008_06f2 + iVar9);
                      *(int *)((int)uVar14 + 0x20e) = DAT_1008_03ee;
                    }
                    uVar13 = 0x1070;
                  }
                }
                else {
                  iVar8 = FUN_1000_106a(acStack_803 + 1);
                  if (iVar8 == 0) {
                    LSTRCPY(uVar13,&local_7f3,unaff_SS,acStack_a03 + 1);
                    FUN_1000_98a4(acStack_a03 + 1);
                    for (local_111e = 0; local_111e < DAT_1008_03fa; local_111e = local_111e + 1) {
                      iVar9 = local_111e * 4;
                      uVar11 = (undefined2)((ulong)_DAT_1008_03e2 >> 0x10);
                      LSTRCPY(0x1070,*(undefined2 *)(iVar9 + (int)_DAT_1008_03e2),
                              *(undefined2 *)(iVar9 + (int)_DAT_1008_03e2 + 2),local_c02);
                      FUN_1000_98a4(local_c02);
                      iVar8 = LSTRCMPI(0x1070,acStack_a03 + 1,unaff_SS,local_c02);
                      if (iVar8 == 0) {
                        uVar14 = *(undefined4 *)((int)_DAT_1008_03e2 + iVar9);
                        *(int *)((int)uVar14 + 0x20c) = DAT_1008_03ee;
                      }
                    }
                    for (local_111e = 0; uVar11 = 0x1070, local_111e < DAT_1008_076c;
                        local_111e = local_111e + 1) {
                      iVar9 = local_111e * 4;
                      uVar11 = (undefined2)((ulong)DAT_1008_06f2 >> 0x10);
                      LSTRCPY(0x1070,*(undefined2 *)(iVar9 + (int)DAT_1008_06f2),
                              *(undefined2 *)(iVar9 + (int)DAT_1008_06f2 + 2),local_c02);
                      FUN_1000_98a4(local_c02);
                      iVar8 = LSTRCMPI(0x1070,acStack_a03 + 1,unaff_SS,local_c02);
                      if (iVar8 == 0) {
                        uVar14 = *(undefined4 *)((int)DAT_1008_06f2 + iVar9);
                        *(int *)((int)uVar14 + 0x20c) = DAT_1008_03ee;
                      }
                    }
                  }
                  else {
                    iVar8 = FUN_1000_106a(acStack_803 + 1);
                    uVar11 = uVar13;
                    if (iVar8 == 0) {
                      local_1116 = iVar8;
                      FUN_1000_63b2(acStack_803 + 1);
                      iVar8 = FUN_1000_106a(acStack_803 + 1);
                      if (iVar8 == 0) {
                        local_1440 = local_7fb + 3;
                        iVar8 = FUN_1000_106a(local_1440);
                        if ((((iVar8 != 0) || (local_1128 != 2)) &&
                            ((iVar8 = FUN_1000_106a(local_1440,unaff_SS,0xae98,0x1000,2), iVar8 != 0
                             || (local_112a != 2)))) &&
                           (iVar8 = FUN_1000_9a44(local_1440,unaff_SS,0), iVar8 == 0)) {
                          for (local_111e = 0; uVar13 = uVar11, local_111e < DAT_1008_06a8;
                              local_111e = local_111e + 1) {
                            uVar12 = (undefined2)((ulong)_DAT_1008_0698 >> 0x10);
                            uVar13 = 0x1070;
                            iVar8 = LSTRCMPI(uVar11,*(undefined2 *)
                                                     (local_111e * 4 + (int)_DAT_1008_0698),
                                             *(undefined2 *)
                                              (local_111e * 4 + (int)_DAT_1008_0698 + 2),local_1440)
                            ;
                            if (iVar8 == 0) break;
                            uVar11 = uVar13;
                          }
                          if (local_111e < DAT_1008_06a8) {
                            uVar14 = *(undefined4 *)(local_111e * 4 + (int)_DAT_1008_0698);
                            *(int *)((int)uVar14 + 0x106) = DAT_1008_03ee;
                          }
                          else {
                            uVar14 = FUN_1000_1619(0x108);
                            iVar8 = DAT_1008_06a8 * 4;
                            uVar11 = (undefined2)((ulong)_DAT_1008_0698 >> 0x10);
                            iVar9 = (int)_DAT_1008_0698;
                            *(undefined2 *)(iVar8 + iVar9) = (int)uVar14;
                            *(undefined2 *)(iVar8 + iVar9 + 2) = (int)((ulong)uVar14 >> 0x10);
                            uVar14 = *(undefined4 *)(DAT_1008_06a8 * 4 + (int)_DAT_1008_0698);
                            *(undefined2 *)((int)uVar14 + 0x104) = 0;
                            iVar8 = (int)_DAT_1008_0698;
                            uVar11 = (undefined2)((ulong)_DAT_1008_0698 >> 0x10);
                            if (DAT_1008_069e == 0) {
                              Ordinal_6(uVar13,*(undefined2 *)(DAT_1008_06a8 * 4 + iVar8),
                                        *(undefined2 *)(DAT_1008_06a8 * 4 + iVar8 + 2),local_1440,
                                        unaff_SS);
                            }
                            else {
                              LSTRCPY(uVar13,local_1440,unaff_SS,
                                      *(undefined2 *)(DAT_1008_06a8 * 4 + iVar8));
                            }
                            uVar13 = 0x1070;
                            uVar14 = *(undefined4 *)(DAT_1008_06a8 * 4 + (int)_DAT_1008_0698);
                            *(int *)((int)uVar14 + 0x106) = DAT_1008_03ee;
                            DAT_1008_06a8 = DAT_1008_06a8 + 1;
                          }
                        }
                        do {
                          FUN_1000_63b2(acStack_803 + 1);
                          iVar8 = FUN_1000_106a(acStack_803 + 1);
                          uVar11 = uVar13;
                          if ((iVar8 != 0) || (local_7fe == 'F')) break;
                        } while (local_7fe != 'N');
                      }
                    }
                    else {
                      iVar8 = FUN_1000_106a(acStack_803 + 1);
                      if (iVar8 == 0) {
                        iVar8 = FUN_1000_106a(local_7fb + 3);
                        if (((iVar8 == 0) && (local_1128 == 2)) ||
                           ((iVar8 = FUN_1000_106a(local_7fb + 3), iVar8 == 0 && (local_112a == 2)))
                           ) {
                          local_1440 = (char *)0x0;
                        }
                        else {
                          local_1440 = (char *)0x1;
                        }
                        uVar14 = FUN_1000_1619(0x708);
                        iVar8 = DAT_1008_03fc * 4;
                        uVar11 = (undefined2)((ulong)DAT_1008_03f0 >> 0x10);
                        iVar9 = (int)DAT_1008_03f0;
                        *(undefined2 *)(iVar8 + iVar9) = (int)uVar14;
                        *(undefined2 *)(iVar8 + iVar9 + 2) = (int)((ulong)uVar14 >> 0x10);
                        uVar14 = *(undefined4 *)(DAT_1008_03fc * 4 + (int)DAT_1008_03f0);
                        *(undefined2 *)((int)uVar14 + 0x704) = 0;
                        uVar14 = *(undefined4 *)(DAT_1008_03fc * 4 + (int)DAT_1008_03f0);
                        *(int *)((int)uVar14 + 0x706) = DAT_1008_03ee;
                        iVar8 = (int)DAT_1008_03f0;
                        uVar11 = (undefined2)((ulong)DAT_1008_03f0 >> 0x10);
                        if (DAT_1008_069e == 0) {
                          Ordinal_6(uVar13,*(undefined2 *)(DAT_1008_03fc * 4 + iVar8),
                                    *(undefined2 *)(DAT_1008_03fc * 4 + iVar8 + 2),local_7fb + 3);
                        }
                        else {
                          LSTRCPY(uVar13,local_7fb + 3,unaff_SS,
                                  *(undefined2 *)(DAT_1008_03fc * 4 + iVar8));
                        }
                        local_111c = DAT_1008_03fc;
                        FUN_1000_63b2(acStack_803 + 1);
                        if (local_1440 != (char *)0x0) {
                          local_1116 = 0;
                          iVar8 = FUN_1000_106a(acStack_803 + 1);
                          if (iVar8 == 0) {
                            LSTRCPY(0x1070,local_7fb + 3,unaff_SS,
                                    *(int *)(DAT_1008_03fc * 4 + (int)DAT_1008_03f0) + 0x104);
                            FUN_1000_63b2(acStack_803 + 1);
                            iVar8 = FUN_1000_106a(acStack_803 + 1);
                            if (iVar8 == 0) {
                              LSTRCPY(0x1070,local_7fb + 3,unaff_SS,
                                      *(int *)(DAT_1008_03fc * 4 + (int)DAT_1008_03f0) + 0x204);
                              FUN_1000_63b2(acStack_803 + 1);
                              uVar11 = (undefined2)((ulong)DAT_1008_03f0 >> 0x10);
                              iVar8 = *(int *)(DAT_1008_03fc * 4 + (int)DAT_1008_03f0);
                              uVar11 = *(undefined2 *)(DAT_1008_03fc * 4 + (int)DAT_1008_03f0 + 2);
                              GETPRIVATEPROFILESTRING
                                        (0x1070,iVar8,uVar11,0x100,acStack_a03 + 1,unaff_SS,0xad58,
                                         0x1000,iVar8 + 0x204,uVar11,iVar8 + 0x104);
                              if ((acStack_a03[1] != '\0') &&
                                 (iVar8 = FUN_1000_106a(acStack_803 + 1), iVar8 == 0)) {
                                FUN_1000_63b2(acStack_803 + 1);
                                iVar8 = FUN_1000_106a(acStack_803 + 1);
                                uVar11 = (undefined2)((ulong)DAT_1008_03f0 >> 0x10);
                                if (iVar8 == 0) {
                                  local_1116 = 1;
                                  LSTRCPY(0x1070,local_7fb + 2,unaff_SS,
                                          *(int *)(DAT_1008_03fc * 4 + (int)DAT_1008_03f0) + 0x304);
                                }
                                else {
                                  uVar14 = *(undefined4 *)(DAT_1008_03fc * 4 + (int)DAT_1008_03f0);
                                  *(undefined1 *)((int)uVar14 + 0x304) = 0;
                                }
                                uVar11 = (undefined2)((ulong)DAT_1008_03f0 >> 0x10);
                                iVar8 = *(int *)(DAT_1008_03fc * 4 + (int)DAT_1008_03f0);
                                LSTRCPY(0x1070,iVar8 + 0x304,
                                        *(undefined2 *)(DAT_1008_03fc * 4 + (int)DAT_1008_03f0 + 2),
                                        iVar8 + 0x504);
                                for (local_111e = 0; local_111e < DAT_1008_03fc;
                                    local_111e = local_111e + 1) {
                                  uVar11 = (undefined2)((ulong)DAT_1008_03f0 >> 0x10);
                                  iVar8 = (int)DAT_1008_03f0;
                                  iVar9 = local_111e * 4;
                                  iVar8 = LSTRCMPI(0x1070,*(undefined2 *)(iVar9 + iVar8),
                                                   *(undefined2 *)(iVar9 + iVar8 + 2),
                                                   *(undefined2 *)(DAT_1008_03fc * 4 + iVar8));
                                  if (iVar8 == 0) {
                                    uVar11 = (undefined2)((ulong)DAT_1008_03f0 >> 0x10);
                                    puVar10 = (undefined2 *)(iVar9 + (int)DAT_1008_03f0);
                                    iVar8 = LSTRCMPI(0x1070,*puVar10,puVar10[1],
                                                     *(int *)(DAT_1008_03fc * 4 + (int)DAT_1008_03f0
                                                             ) + 0x104);
                                    if (iVar8 == 0) {
                                      uVar11 = (undefined2)((ulong)DAT_1008_03f0 >> 0x10);
                                      puVar10 = (undefined2 *)(iVar9 + (int)DAT_1008_03f0);
                                      iVar8 = LSTRCMPI(0x1070,*puVar10,puVar10[1],
                                                       *(int *)(DAT_1008_03fc * 4 +
                                                               (int)DAT_1008_03f0) + 0x204);
                                      if (iVar8 == 0) break;
                                    }
                                  }
                                }
                                if (local_111e < DAT_1008_03fc) {
                                  uVar11 = (undefined2)((ulong)DAT_1008_03f0 >> 0x10);
                                  iVar8 = (int)DAT_1008_03f0;
                                  LSTRCPY(0x1070,*(int *)(DAT_1008_03fc * 4 + iVar8) + 0x504,
                                          *(undefined2 *)(DAT_1008_03fc * 4 + iVar8 + 2),
                                          *(int *)(local_111e * 4 + iVar8) + 0x504);
                                  local_1440 = (char *)0x0;
                                }
                                if (local_1440 != (char *)0x0) {
                                  DAT_1008_03fc = DAT_1008_03fc + 1;
                                }
                              }
                            }
                          }
                        }
                        uVar11 = 0x1070;
                        if (local_111c == DAT_1008_03fc) {
                          uVar13 = (undefined2)((ulong)DAT_1008_03f0 >> 0x10);
                          FUN_1000_1606(*(undefined2 *)(DAT_1008_03fc * 4 + (int)DAT_1008_03f0),
                                        *(undefined2 *)(DAT_1008_03fc * 4 + (int)DAT_1008_03f0 + 2))
                          ;
                        }
                      }
                      else {
                        iVar8 = FUN_1000_106a(acStack_803 + 1);
                        if ((iVar8 == 0) || (iVar8 = FUN_1000_106a(acStack_803 + 1), iVar8 == 0)) {
                          if (local_7fb[2] == 'r') {
                            local_1120 = (char *)((int)(undefined2 *)&DAT_1008_0010 + 1);
                          }
                          else {
                            local_1120 = (char *)0xe;
                          }
                          for (local_111e = 0; uVar11 = uVar13, local_111e < DAT_1008_06b2;
                              local_111e = local_111e + 1) {
                            uVar12 = (undefined2)((ulong)DAT_1008_06b6 >> 0x10);
                            uVar11 = 0x1070;
                            iVar8 = LSTRCMPI(uVar13,*(undefined2 *)
                                                     (local_111e * 4 + (int)DAT_1008_06b6),
                                             *(undefined2 *)
                                              (local_111e * 4 + (int)DAT_1008_06b6 + 2),
                                             acStack_803 + 1 + (int)local_1120);
                            if (iVar8 == 0) break;
                            uVar13 = uVar11;
                          }
                          if (local_111e < DAT_1008_06b2) {
                            uVar14 = *(undefined4 *)(local_111e * 4 + (int)DAT_1008_06b6);
                            *(int *)((int)uVar14 + 0x206) = DAT_1008_03ee;
                          }
                          else {
                            uVar14 = FUN_1000_1619(0x208);
                            iVar8 = DAT_1008_06b2 * 4;
                            uVar13 = (undefined2)((ulong)DAT_1008_06b6 >> 0x10);
                            iVar9 = (int)DAT_1008_06b6;
                            *(undefined2 *)(iVar8 + iVar9) = (int)uVar14;
                            *(undefined2 *)(iVar8 + iVar9 + 2) = (int)((ulong)uVar14 >> 0x10);
                            uVar14 = *(undefined4 *)(DAT_1008_06b2 * 4 + (int)DAT_1008_06b6);
                            *(undefined2 *)((int)uVar14 + 0x204) = 0;
                            uVar14 = *(undefined4 *)(DAT_1008_06b2 * 4 + (int)DAT_1008_06b6);
                            *(int *)((int)uVar14 + 0x206) = DAT_1008_03ee;
                            LSTRCPY(uVar11,acStack_803 + 1 + (int)local_1120,unaff_SS,
                                    *(undefined2 *)(DAT_1008_06b2 * 4 + (int)DAT_1008_06b6));
                            uVar14 = *(undefined4 *)(DAT_1008_06b2 * 4 + (int)DAT_1008_06b6);
                            *(undefined1 *)((int)uVar14 + 0x104) = 0;
                            FUN_1000_63b2(acStack_803 + 1);
                            iVar8 = FUN_1000_106a(acStack_803 + 1);
                            if (iVar8 == 0) {
                              LSTRCPY(0x1070,&local_7f4,unaff_SS,
                                      *(int *)(DAT_1008_06b2 * 4 + (int)DAT_1008_06b6) + 0x104);
                            }
                            else {
                              local_1116 = 0;
                            }
                            DAT_1008_06b2 = DAT_1008_06b2 + 1;
                            uVar11 = 0x1070;
                          }
                        }
                        else {
                          iVar8 = FUN_1000_106a(acStack_803 + 1);
                          if (iVar8 == 0) {
                            LSTRCPY(uVar13,&local_7f6,unaff_SS,acStack_a03 + 1);
                            FUN_1000_63b2(acStack_803 + 1);
                            iVar8 = FUN_1000_106a(acStack_803 + 1);
                            if (iVar8 == 0) {
                              LSTRCPY(0x1070,&local_7f7,unaff_SS,local_c02);
                              FUN_1000_63b2(acStack_803 + 1);
                              iVar8 = FUN_1000_106a(acStack_803 + 1);
                              if (iVar8 == 0) {
                                for (local_111e = 0; local_111e < DAT_1008_06c2;
                                    local_111e = local_111e + 1) {
                                  iVar9 = local_111e * 4;
                                  iVar8 = LSTRCMPI(0x1070,acStack_a03 + 1,unaff_SS,
                                                   *(undefined2 *)(iVar9 + (int)DAT_1008_03d8));
                                  if ((iVar8 == 0) &&
                                     (uVar11 = *(undefined2 *)((int)DAT_1008_03d8 + iVar9),
                                     iVar8 = LSTRCMPI(0x1070,local_c02,unaff_SS,
                                                      CONCAT11((char)((uint)uVar11 >> 8) + '\x01',
                                                               (char)uVar11)), iVar8 == 0)) break;
                                }
                                if (local_111e < DAT_1008_06c2) {
                                  uVar11 = *(undefined2 *)(local_111e * 4 + (int)DAT_1008_03d8);
                                  iVar8 = CONCAT11((char)((uint)uVar11 >> 8) + '\x02',(char)uVar11);
                                  pcVar6 = local_7fb + 3;
                                  goto LAB_1000_4df4;
                                }
                                uVar14 = FUN_1000_1619(0x304);
                                iVar8 = DAT_1008_06c2 * 4;
                                uVar11 = (undefined2)((ulong)DAT_1008_03d8 >> 0x10);
                                iVar9 = (int)DAT_1008_03d8;
                                *(undefined2 *)(iVar8 + iVar9) = (int)uVar14;
                                *(undefined2 *)(iVar8 + iVar9 + 2) = (int)((ulong)uVar14 >> 0x10);
                                uVar14 = *(undefined4 *)(DAT_1008_06c2 * 4 + (int)DAT_1008_03d8);
                                *(undefined2 *)((int)uVar14 + 0x300) = 0;
                                uVar14 = *(undefined4 *)(DAT_1008_06c2 * 4 + (int)DAT_1008_03d8);
                                *(int *)((int)uVar14 + 0x302) = DAT_1008_03ee;
                                uVar11 = *(undefined2 *)(DAT_1008_06c2 * 4 + (int)DAT_1008_03d8);
                                LSTRCPY(0x1070,local_c02,unaff_SS,
                                        CONCAT11((char)((uint)uVar11 >> 8) + '\x01',(char)uVar11));
                                LSTRCPY(0x1070,acStack_a03 + 1,unaff_SS,
                                        *(undefined2 *)(DAT_1008_06c2 * 4 + (int)DAT_1008_03d8));
                                uVar11 = *(undefined2 *)(DAT_1008_06c2 * 4 + (int)DAT_1008_03d8);
                                LSTRCPY(0x1070,local_7fb + 3,unaff_SS,
                                        CONCAT11((char)((uint)uVar11 >> 8) + '\x02',(char)uVar11));
                                DAT_1008_06c2 = DAT_1008_06c2 + 1;
                                uVar11 = 0x1070;
                                goto LAB_1000_637c;
                              }
                            }
                            local_1116 = 0;
                            uVar11 = 0x1070;
                          }
                          else {
                            iVar8 = FUN_1000_106a(acStack_803 + 1);
                            if (iVar8 == 0) {
                              iVar8 = LSTRLEN(uVar13,&local_7f7);
                              uVar14 = FUN_1000_1619(iVar8 + 1);
                              DAT_1008_0696 = (undefined2)((ulong)uVar14 >> 0x10);
                              DAT_1008_0694 = (undefined2)uVar14;
                              LSTRCPY(0x1070,&local_7f7,unaff_SS,DAT_1008_0694);
                              DAT_1008_0792 = 0;
                              uVar11 = 0x1070;
                            }
                            else {
                              iVar8 = FUN_1000_106a(acStack_803 + 1);
                              if (iVar8 == 0) {
                                LSTRCAT(uVar13,0xad2c,0x1000,acStack_803 + 1);
                                LSTRCPY(0x1070,local_7fb + 3,unaff_SS,acStack_a03 + 1);
                                FUN_1000_98a4(acStack_a03 + 1);
                                LSTRLEN(0x1070,acStack_a03 + 1);
                                iVar8 = FUN_1000_106a(acStack_a03 + 1);
                                if (iVar8 == 0) {
                                  iVar8 = LSTRLEN(0x1070,acStack_a03 + 1);
                                  *(undefined1 *)(iVar8 + (uint)param_3) = 0;
                                }
                                uVar11 = 0x1070;
                                local_1120 = (char *)LSTRLEN(0x1070,local_7fb + 3);
                                if ((3 < (int)local_1120) &&
                                   (((local_7fb[3] == '\\' && (local_7f7 == '\\')) ||
                                    (((*(byte *)(local_7fb[3] + 0x143) & 3) != 0 &&
                                     ((local_7f7 == ':' && (local_7f6 == '\\')))))))) {
                                  for (local_111e = 0; local_111e < DAT_1008_07ae;
                                      local_111e = local_111e + 1) {
                                    iVar9 = local_111e * 4;
                                    iVar8 = LSTRLEN(0x1070,*(undefined2 *)
                                                            (iVar9 + (int)DAT_1008_06d4));
                                    pcVar6 = local_1120;
                                    if (iVar8 <= (int)local_1120) {
                                      pcVar6 = (char *)LSTRLEN(0x1070,*(undefined2 *)
                                                                       (iVar9 + (int)DAT_1008_06d4))
                                      ;
                                    }
                                    local_1440 = pcVar6;
                                    iVar8 = FUN_1000_106a(local_7fb + 3);
                                    if (iVar8 == 0) break;
                                  }
                                  if (DAT_1008_07ae <= local_111e) {
                                    uVar14 = FUN_1000_1619(0x10a);
                                    iVar8 = DAT_1008_07ae * 4;
                                    uVar11 = (undefined2)((ulong)DAT_1008_06d4 >> 0x10);
                                    iVar9 = (int)DAT_1008_06d4;
                                    *(undefined2 *)(iVar8 + iVar9) = (int)uVar14;
                                    *(undefined2 *)(iVar8 + iVar9 + 2) =
                                         (int)((ulong)uVar14 >> 0x10);
                                    uVar14 = *(undefined4 *)(DAT_1008_07ae * 4 + (int)DAT_1008_06d4)
                                    ;
                                    *(undefined2 *)((int)uVar14 + 0x104) = 0;
                                    uVar14 = *(undefined4 *)(DAT_1008_07ae * 4 + (int)DAT_1008_06d4)
                                    ;
                                    *(undefined2 *)((int)uVar14 + 0x106) = 0;
                                    uVar14 = *(undefined4 *)(DAT_1008_07ae * 4 + (int)DAT_1008_06d4)
                                    ;
                                    *(int *)((int)uVar14 + 0x108) = DAT_1008_03ee;
                                    iVar8 = (int)DAT_1008_06d4;
                                    uVar11 = (undefined2)((ulong)DAT_1008_06d4 >> 0x10);
                                    if (DAT_1008_069e != 0) {
                                      uVar11 = *(undefined2 *)(DAT_1008_07ae * 4 + iVar8);
                                      pcVar6 = local_7fb + 3;
                                      goto LAB_1000_5d4f;
                                    }
                                    Ordinal_6(0x1070,*(undefined2 *)(DAT_1008_07ae * 4 + iVar8),
                                              *(undefined2 *)(DAT_1008_07ae * 4 + iVar8 + 2),
                                              local_7fb + 3);
                                    goto LAB_1000_5d56;
                                  }
                                  iVar9 = local_111e * 4;
                                  iVar8 = LSTRLEN(0x1070,*(undefined2 *)(iVar9 + (int)DAT_1008_06d4)
                                                 );
                                  pcVar6 = local_1120;
                                  if (iVar8 <= (int)local_1120) {
                                    pcVar6 = (char *)LSTRLEN(0x1070,*(undefined2 *)
                                                                     (iVar9 + (int)DAT_1008_06d4));
                                  }
                                  iVar8 = local_111e * 4;
                                  uVar14 = *(undefined4 *)(iVar8 + (int)DAT_1008_06d4);
                                  pcVar6[(int)uVar14] = '\0';
                                  local_1440 = pcVar6;
LAB_1000_5bf3:
                                  uVar14 = *(undefined4 *)(iVar8 + (int)DAT_1008_06d4);
                                  *(int *)((int)uVar14 + 0x108) = DAT_1008_03ee;
                                  uVar11 = 0x1070;
                                }
                              }
                              else {
                                iVar8 = FUN_1000_106a(acStack_803 + 1);
                                if (iVar8 == 0) {
                                  local_1120 = (char *)LSTRLEN(uVar13,&local_7f7);
                                  pcVar6 = local_7fb + (int)local_1120;
                                  iVar8 = LSTRCMP(0x1070,0xaf9e,0x1000,pcVar6);
                                  if (iVar8 == 0) {
                                    *pcVar6 = '\0';
                                  }
                                  LSTRCAT(0x1070,0xad2c,0x1000,acStack_803 + 1);
                                  uVar11 = 0x1070;
                                  local_1120 = (char *)LSTRLEN(0x1070,&local_7f7);
                                  if ((3 < (int)local_1120) &&
                                     (((local_7f7 == '\\' && (local_7f6 == '\\')) ||
                                      (((*(byte *)(local_7f7 + 0x143) & 3) != 0 &&
                                       ((local_7f6 == ':' && (local_7f5 == '\\')))))))) {
                                    local_111e = 0;
                                    while ((local_111e < DAT_1008_07ae &&
                                           (uVar11 = (undefined2)((ulong)DAT_1008_06d4 >> 0x10),
                                           iVar8 = LSTRCMPI(0x1070,*(undefined2 *)
                                                                    (local_111e * 4 +
                                                                    (int)DAT_1008_06d4),
                                                            *(undefined2 *)
                                                             (local_111e * 4 + (int)DAT_1008_06d4 +
                                                             2),&local_7f7), iVar8 != 0))) {
                                      local_111e = local_111e + 1;
                                    }
                                    if (local_111e < DAT_1008_07ae) {
                                      iVar8 = local_111e * 4;
                                      uVar14 = *(undefined4 *)(iVar8 + (int)DAT_1008_06d4);
                                      *(int *)((int)uVar14 + 0x106) = DAT_1008_03ee;
                                      goto LAB_1000_5bf3;
                                    }
                                    uVar14 = FUN_1000_1619(0x10a);
                                    iVar8 = DAT_1008_07ae * 4;
                                    uVar11 = (undefined2)((ulong)DAT_1008_06d4 >> 0x10);
                                    iVar9 = (int)DAT_1008_06d4;
                                    *(undefined2 *)(iVar8 + iVar9) = (int)uVar14;
                                    *(undefined2 *)(iVar8 + iVar9 + 2) =
                                         (int)((ulong)uVar14 >> 0x10);
                                    uVar14 = *(undefined4 *)(DAT_1008_07ae * 4 + (int)DAT_1008_06d4)
                                    ;
                                    *(undefined2 *)((int)uVar14 + 0x104) = 0;
                                    uVar14 = *(undefined4 *)(DAT_1008_07ae * 4 + (int)DAT_1008_06d4)
                                    ;
                                    *(int *)((int)uVar14 + 0x106) = DAT_1008_03ee;
                                    uVar14 = *(undefined4 *)(DAT_1008_07ae * 4 + (int)DAT_1008_06d4)
                                    ;
                                    *(int *)((int)uVar14 + 0x108) = DAT_1008_03ee;
                                    uVar11 = *(undefined2 *)(DAT_1008_07ae * 4 + (int)DAT_1008_06d4)
                                    ;
                                    pcVar6 = &local_7f7;
LAB_1000_5d4f:
                                    LSTRCPY(0x1070,pcVar6,unaff_SS,uVar11);
LAB_1000_5d56:
                                    DAT_1008_07ae = DAT_1008_07ae + 1;
                                    uVar11 = 0x1070;
                                  }
                                }
                                else {
                                  iVar8 = FUN_1000_106a(acStack_803 + 1);
                                  if (iVar8 == 0) {
                                    LSTRCPY(uVar13,&local_7f6,unaff_SS,local_c02);
                                    local_1116 = 0;
                                    FUN_1000_63b2(acStack_803 + 1);
                                    local_1120 = (char *)0x0;
                                    iVar8 = FUN_1000_106a(acStack_803 + 1);
                                    if (iVar8 == 0) {
                                      local_1120 = (char *)thunk_FUN_1000_0dc4(&local_7f6);
                                      FUN_1000_63b2(acStack_803 + 1);
                                    }
                                    for (local_111e = 0; local_111e < DAT_1008_06d2;
                                        local_111e = local_111e + 1) {
                                      iVar9 = local_111e * 4;
                                      uVar11 = (undefined2)((ulong)_DAT_1008_0780 >> 0x10);
                                      iVar8 = LSTRCMPI(0x1070,*(undefined2 *)
                                                               (iVar9 + (int)_DAT_1008_0780),
                                                       *(undefined2 *)
                                                        (iVar9 + (int)_DAT_1008_0780 + 2),local_c02)
                                      ;
                                      if ((iVar8 == 0) &&
                                         (uVar14 = *(undefined4 *)((int)_DAT_1008_0780 + iVar9),
                                         (char *)*(int *)((int)uVar14 + 0x100) == local_1120))
                                      break;
                                    }
                                    if (local_111e < DAT_1008_06d2) {
                                      uVar14 = *(undefined4 *)(local_111e * 4 + (int)_DAT_1008_0780)
                                      ;
                                      *(int *)((int)uVar14 + 0x104) = DAT_1008_03ee;
                                      uVar11 = 0x1070;
                                    }
                                    else {
                                      uVar14 = FUN_1000_1619(0x106);
                                      iVar8 = DAT_1008_06d2 * 4;
                                      uVar11 = (undefined2)((ulong)_DAT_1008_0780 >> 0x10);
                                      iVar9 = (int)_DAT_1008_0780;
                                      *(undefined2 *)(iVar8 + iVar9) = (int)uVar14;
                                      *(undefined2 *)(iVar8 + iVar9 + 2) =
                                           (int)((ulong)uVar14 >> 0x10);
                                      uVar14 = *(undefined4 *)
                                                (DAT_1008_06d2 * 4 + (int)_DAT_1008_0780);
                                      *(undefined2 *)((int)uVar14 + 0x102) = 0;
                                      uVar14 = *(undefined4 *)
                                                (DAT_1008_06d2 * 4 + (int)_DAT_1008_0780);
                                      *(int *)((int)uVar14 + 0x100) = (int)local_1120;
                                      uVar14 = *(undefined4 *)
                                                (DAT_1008_06d2 * 4 + (int)_DAT_1008_0780);
                                      *(int *)((int)uVar14 + 0x104) = DAT_1008_03ee;
                                      LSTRCPY(0x1070,local_c02,unaff_SS,
                                              *(undefined2 *)
                                               (DAT_1008_06d2 * 4 + (int)_DAT_1008_0780));
                                      DAT_1008_06d2 = DAT_1008_06d2 + 1;
                                      uVar11 = 0x1070;
                                    }
                                  }
                                  else {
                                    iVar8 = FUN_1000_106a(acStack_803 + 1);
                                    if (iVar8 == 0) {
                                      uVar11 = 0x1070;
                                      LSTRCPY(uVar13,&local_7f7,unaff_SS,local_c02);
                                      local_1116 = 0;
                                      FUN_1000_63b2(acStack_803 + 1);
                                      iVar8 = FUN_1000_106a(acStack_803 + 1);
                                      if (iVar8 == 0) {
                                        FUN_1000_63b2(acStack_803 + 1);
                                        local_e02[0] = 0;
                                        local_111e = 0;
                                        local_111c = 0;
                                        iVar8 = FUN_1000_106a(acStack_803 + 1);
                                        if (iVar8 == 0) {
                                          LSTRCPY(0x1070,&local_7f6,unaff_SS,local_e02);
                                          FUN_1000_63b2(acStack_803 + 1);
                                        }
                                        iVar8 = FUN_1000_106a(acStack_803 + 1);
                                        if (iVar8 == 0) {
                                          local_111c = thunk_FUN_1000_0dc4(&local_7f6);
                                          FUN_1000_63b2(acStack_803 + 1);
                                        }
                                        iVar8 = FUN_1000_106a(acStack_803 + 1);
                                        if (iVar8 == 0) {
                                          local_111e = thunk_FUN_1000_0dc4(&local_7f6);
                                          FUN_1000_63b2(acStack_803 + 1);
                                        }
                                        iVar8 = FUN_1000_106a(acStack_803 + 1);
                                        if (iVar8 == 0) {
                                          uVar14 = FUN_1000_1619(0x1208);
                                          iVar8 = DAT_1008_06c8 * 4;
                                          uVar11 = (undefined2)((ulong)DAT_1008_06cc >> 0x10);
                                          iVar9 = (int)DAT_1008_06cc;
                                          *(undefined2 *)(iVar8 + iVar9) = (int)uVar14;
                                          *(undefined2 *)(iVar8 + iVar9 + 2) =
                                               (int)((ulong)uVar14 >> 0x10);
                                          uVar14 = *(undefined4 *)
                                                    (DAT_1008_06c8 * 4 + (int)DAT_1008_06cc);
                                          *(undefined2 *)((int)uVar14 + 0x1204) = 0;
                                          uVar14 = *(undefined4 *)
                                                    (DAT_1008_06c8 * 4 + (int)DAT_1008_06cc);
                                          *(int *)((int)uVar14 + 0x1202) = local_111c;
                                          uVar14 = *(undefined4 *)
                                                    (DAT_1008_06c8 * 4 + (int)DAT_1008_06cc);
                                          *(int *)((int)uVar14 + 0x1200) = local_111e;
                                          uVar14 = *(undefined4 *)
                                                    (DAT_1008_06c8 * 4 + (int)DAT_1008_06cc);
                                          *(int *)((int)uVar14 + 0x1206) = DAT_1008_03ee;
                                          LSTRCPY(0x1070,local_c02,unaff_SS,
                                                  *(undefined2 *)
                                                   (DAT_1008_06c8 * 4 + (int)DAT_1008_06cc));
                                          uVar11 = *(undefined2 *)
                                                    (DAT_1008_06c8 * 4 + (int)DAT_1008_06cc);
                                          LSTRCPY(0x1070,local_e02,unaff_SS,
                                                  CONCAT11((char)((uint)uVar11 >> 8) + '\x01',
                                                           (char)uVar11));
                                          uVar11 = (undefined2)((ulong)DAT_1008_06cc >> 0x10);
                                          uVar15 = *(undefined2 *)
                                                    (DAT_1008_06c8 * 4 + (int)DAT_1008_06cc);
                                          _local_1112 = (char *)CONCAT22(*(undefined2 *)
                                                                          (DAT_1008_06c8 * 4 +
                                                                           (int)DAT_1008_06cc + 2),
                                                                         (char *)CONCAT11((char)((
                                                  uint)uVar15 >> 8) + '\x02',(char)uVar15));
                                          do {
                                            LSTRCPY(0x1070,&local_7f7,unaff_SS,local_1112);
                                            iVar8 = LSTRLEN(0x1070,local_1112);
                                            uVar15 = (undefined2)((ulong)_local_1112 >> 0x10);
                                            _local_1112 = (char *)CONCAT22(uVar15,local_1112 +
                                                                                  iVar8 + 1);
                                            FUN_1000_63b2(acStack_803 + 1);
                                            iVar8 = FUN_1000_106a(acStack_803 + 1);
                                          } while (iVar8 == 0);
                                          *_local_1112 = '\0';
                                          uVar13 = (undefined2)((ulong)DAT_1008_06cc >> 0x10);
                                          uVar11 = *(undefined2 *)
                                                    (DAT_1008_06c8 * 4 + (int)DAT_1008_06cc);
                                          cVar7 = (char)((uint)uVar11 >> 8);
                                          uVar2 = (undefined1)uVar11;
                                          LSTRCPY(0x1070,CONCAT11(cVar7 + '\x02',uVar2),
                                                  *(undefined2 *)
                                                   (DAT_1008_06c8 * 4 + (int)DAT_1008_06cc + 2),
                                                  CONCAT11(cVar7 + '\n',uVar2));
                                          for (local_1120 = (char *)0x0;
                                              (int)local_1120 < DAT_1008_06c8;
                                              local_1120 = local_1120 + 1) {
                                            iVar9 = (int)local_1120 * 4;
                                            uVar11 = (undefined2)((ulong)DAT_1008_06cc >> 0x10);
                                            iVar8 = LSTRCMPI(0x1070,*(undefined2 *)
                                                                     (iVar9 + (int)DAT_1008_06cc),
                                                             *(undefined2 *)
                                                              (iVar9 + (int)DAT_1008_06cc + 2),
                                                             local_c02);
                                            if ((iVar8 == 0) &&
                                               (uVar13 = (undefined2)((ulong)DAT_1008_06cc >> 0x10),
                                               uVar11 = *(undefined2 *)((int)DAT_1008_06cc + iVar9),
                                               iVar8 = LSTRCMPI(0x1070,CONCAT11((char)((uint)uVar11
                                                                                      >> 8) + '\x01'
                                                                                ,(char)uVar11),
                                                                *(undefined2 *)
                                                                 ((int)DAT_1008_06cc + iVar9 + 2),
                                                                local_e02), iVar8 == 0)) {
                                              uVar14 = *(undefined4 *)((int)DAT_1008_06cc + iVar9);
                                              uVar11 = (undefined2)((ulong)uVar14 >> 0x10);
                                              iVar8 = (int)uVar14;
                                              if ((*(int *)(iVar8 + 0x1200) == local_111e) &&
                                                 (*(int *)(iVar8 + 0x1202) == local_111c)) break;
                                            }
                                          }
                                          if ((int)local_1120 < DAT_1008_06c8) {
                                            iVar8 = (int)local_1120 * 4;
                                            uVar12 = (undefined2)((ulong)DAT_1008_06cc >> 0x10);
                                            iVar9 = (int)DAT_1008_06cc;
                                            uVar11 = *(undefined2 *)(iVar8 + iVar9);
                                            uVar13 = *(undefined2 *)(DAT_1008_06c8 * 4 + iVar9);
                                            LSTRCPY(0x1070,CONCAT11((char)((uint)uVar13 >> 8) +
                                                                    '\x02',(char)uVar13),
                                                    *(undefined2 *)(DAT_1008_06c8 * 4 + iVar9 + 2),
                                                    CONCAT11((char)((uint)uVar11 >> 8) + '\n',
                                                             (char)uVar11));
                                            uVar14 = *(undefined4 *)((int)DAT_1008_06cc + iVar8);
                                            *(int *)((int)uVar14 + 0x1206) = DAT_1008_03ee;
                                            uVar11 = 0x1070;
                                          }
                                          else {
                                            DAT_1008_06c8 = DAT_1008_06c8 + 1;
                                            uVar11 = 0x1070;
                                          }
                                        }
                                        else {
                                          for (local_1120 = (char *)0x0;
                                              (int)local_1120 < DAT_1008_06d8;
                                              local_1120 = local_1120 + 1) {
                                            iVar9 = (int)local_1120 * 4;
                                            uVar11 = (undefined2)((ulong)DAT_1008_06aa >> 0x10);
                                            iVar8 = LSTRCMPI(0x1070,*(undefined2 *)
                                                                     (iVar9 + (int)DAT_1008_06aa),
                                                             *(undefined2 *)
                                                              (iVar9 + (int)DAT_1008_06aa + 2),
                                                             local_c02);
                                            if (((iVar8 == 0) &&
                                                (uVar13 = (undefined2)((ulong)DAT_1008_06aa >> 0x10)
                                                , uVar11 = *(undefined2 *)
                                                            ((int)DAT_1008_06aa + iVar9),
                                                iVar8 = LSTRCMPI(0x1070,CONCAT11((char)((uint)uVar11
                                                                                       >> 8) +
                                                                                 '\x01',(char)uVar11
                                                                                ),
                                                                 *(undefined2 *)
                                                                  ((int)DAT_1008_06aa + iVar9 + 2),
                                                                 local_e02), iVar8 == 0)) &&
                                               (uVar14 = *(undefined4 *)((int)DAT_1008_06aa + iVar9)
                                               , *(int *)((int)uVar14 + 0x200) == local_111e))
                                            break;
                                          }
                                          if ((int)local_1120 < DAT_1008_06d8) {
                                            uVar14 = *(undefined4 *)
                                                      ((int)local_1120 * 4 + (int)DAT_1008_06aa);
                                            *(int *)((int)uVar14 + 0x204) = DAT_1008_03ee;
                                            uVar11 = 0x1070;
                                          }
                                          else {
                                            uVar14 = FUN_1000_1619(0x206);
                                            iVar8 = DAT_1008_06d8 * 4;
                                            uVar11 = (undefined2)((ulong)DAT_1008_06aa >> 0x10);
                                            iVar9 = (int)DAT_1008_06aa;
                                            *(undefined2 *)(iVar8 + iVar9) = (int)uVar14;
                                            *(undefined2 *)(iVar8 + iVar9 + 2) =
                                                 (int)((ulong)uVar14 >> 0x10);
                                            uVar14 = *(undefined4 *)
                                                      (DAT_1008_06d8 * 4 + (int)DAT_1008_06aa);
                                            *(undefined2 *)((int)uVar14 + 0x202) = 0;
                                            uVar14 = *(undefined4 *)
                                                      (DAT_1008_06d8 * 4 + (int)DAT_1008_06aa);
                                            *(int *)((int)uVar14 + 0x200) = local_111e;
                                            uVar14 = *(undefined4 *)
                                                      (DAT_1008_06d8 * 4 + (int)DAT_1008_06aa);
                                            *(int *)((int)uVar14 + 0x204) = DAT_1008_03ee;
                                            LSTRCPY(0x1070,local_c02,unaff_SS,
                                                    *(undefined2 *)
                                                     (DAT_1008_06d8 * 4 + (int)DAT_1008_06aa));
                                            uVar11 = *(undefined2 *)
                                                      (DAT_1008_06d8 * 4 + (int)DAT_1008_06aa);
                                            LSTRCPY(0x1070,local_e02,unaff_SS,
                                                    CONCAT11((char)((uint)uVar11 >> 8) + '\x01',
                                                             (char)uVar11));
                                            DAT_1008_06d8 = DAT_1008_06d8 + 1;
                                            uVar11 = 0x1070;
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
LAB_1000_637c:
        } while (local_1116 == 0);
      } while( true );
    }
    FUN_1000_9ca8(DAT_1008_078e,4,acStack_803 + 1);
    FUN_1000_9ca8(DAT_1008_078e,2,acStack_a03 + 1);
    pcVar6 = acStack_803 + 1;
    pcVar3 = acStack_a03 + 1;
LAB_1000_4279:
    uVar13 = DAT_1008_03d6;
    MESSAGEBOX(uVar11,0,pcVar3,unaff_SS,pcVar6,unaff_SS);
    _LCLOSE(0x1070,local_1122,uVar13);
  }
  return 1;
}



/* ==== FUN_1000_63b2 @ 1000:63b2 ==== 
 * signature: undefined __cdecl16near FUN_1000_63b2(void)
 * body: 1000:63b2-1000:649d
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2 __cdecl16near
FUN_1000_63b2(undefined1 *param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             int param_5)

{
  int iVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  undefined2 uVar4;
  undefined2 unaff_CS;
  bool bVar5;
  
  puVar2 = param_1;
  while( true ) {
    if (puVar2 != param_1) {
      return param_2;
    }
    if (DAT_1008_06a0 <= (int)DAT_1008_06ca) break;
    while( true ) {
      uVar4 = (undefined2)((ulong)_DAT_1008_03cc >> 0x10);
      iVar1 = (int)_DAT_1008_03cc;
      if (*(char *)(iVar1 + DAT_1008_06ca) == '\r') break;
      puVar3 = puVar2;
      if (*(char *)(iVar1 + DAT_1008_06ca) != '\n') {
        puVar3 = puVar2 + 1;
        *puVar2 = *(undefined1 *)(iVar1 + DAT_1008_06ca);
      }
      DAT_1008_06ca = DAT_1008_06ca + 1;
      puVar2 = puVar3;
      if (DAT_1008_06a0 <= (int)DAT_1008_06ca) {
        bVar5 = CARRY2(DAT_1008_03c8,DAT_1008_06ca);
        DAT_1008_03c8 = DAT_1008_03c8 + DAT_1008_06ca;
        DAT_1008_03ca = DAT_1008_03ca + ((int)DAT_1008_06ca >> 0xf) + (uint)bVar5;
        DAT_1008_06ca = 0;
        DAT_1008_06a0 = _LREAD(unaff_CS,0x400,DAT_1008_03cc,_DAT_1008_03ce);
joined_r0x100063ff:
        unaff_CS = 0x1070;
        if (DAT_1008_06a0 < 1) {
          *puVar2 = 0;
          return 0;
        }
      }
    }
    DAT_1008_06ca = DAT_1008_06ca + 1;
    if ((puVar2 != param_1) || (param_5 != 0)) {
      *puVar2 = 0;
      return 1;
    }
  }
  bVar5 = CARRY2(DAT_1008_03c8,DAT_1008_06ca);
  DAT_1008_03c8 = DAT_1008_03c8 + DAT_1008_06ca;
  DAT_1008_03ca = DAT_1008_03ca + ((int)DAT_1008_06ca >> 0xf) + (uint)bVar5;
  DAT_1008_06ca = 0;
  DAT_1008_06a0 = _LREAD(unaff_CS,0x400,DAT_1008_03cc,_DAT_1008_03ce);
  goto joined_r0x100063ff;
}



/* ==== FUN_1000_649e @ 1000:649e ==== 
 * signature: undefined __cdecl16near FUN_1000_649e(void)
 * body: 1000:649e-1000:7d5e
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl16near FUN_1000_649e(undefined2 param_1,undefined2 param_2)

{
  byte bVar1;
  char cVar2;
  undefined2 uVar3;
  undefined1 *puVar4;
  uint uVar5;
  byte *extraout_DX;
  byte *pbVar6;
  int *piVar7;
  undefined2 *puVar8;
  undefined4 *puVar9;
  int iVar10;
  byte *pbVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  byte *pbVar15;
  undefined2 uVar16;
  undefined2 uVar17;
  undefined2 uVar18;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  bool bVar19;
  long lVar20;
  undefined4 uVar21;
  undefined2 uVar22;
  byte *pbVar23;
  undefined2 uVar24;
  undefined1 local_cc8 [1024];
  undefined1 local_8c8 [1024];
  undefined1 local_4c8 [64];
  undefined1 local_488 [64];
  undefined1 local_448 [64];
  undefined1 local_408 [64];
  undefined1 local_3c8 [64];
  undefined1 local_388 [64];
  undefined1 local_348 [64];
  undefined1 local_308 [64];
  undefined1 local_2c8 [64];
  undefined1 local_288 [64];
  undefined1 local_248 [64];
  undefined1 local_208 [64];
  undefined1 local_1c8 [64];
  undefined1 local_188 [64];
  undefined1 local_148 [256];
  undefined2 local_48 [14];
  undefined1 local_2c [14];
  undefined2 local_1e;
  undefined2 local_1c;
  uint local_1a;
  byte *local_18;
  byte *local_16;
  uint local_14;
  int local_12;
  int local_10;
  byte *local_e;
  byte *local_c;
  uint local_a;
  undefined2 local_8;
  byte *local_6;
  byte *local_4;
  
  local_48[0] = 0x1d;
  local_48[1] = 0x1e;
  local_48[2] = 0x1f;
  local_48[3] = 0x20;
  local_48[4] = 0x21;
  local_48[5] = 0x22;
  local_48[6] = 0x23;
  local_48[7] = 0x24;
  local_48[8] = 0x25;
  local_48[9] = 0x28;
  local_48[10] = 0x2c;
  local_48[0xb] = 0x38;
  local_48[0xc] = 0x39;
  local_48[0xd] = 0x3a;
  if ((DAT_1008_0790 == 0x3e9) && (DAT_1008_06ba != 0)) {
    DAT_1008_06ba = 0;
  }
  local_1a = DAT_1008_03ee;
  if (DAT_1008_06ba == 0) {
    local_1a = 1;
  }
  iVar12 = 0;
  do {
    FUN_1000_9ca8(DAT_1008_078e,local_48[iVar12],local_4c8 + iVar12 * 0x40);
    iVar12 = iVar12 + 1;
  } while (iVar12 < 0xe);
  DAT_1008_06d0 = 0;
  DAT_1008_069c =
       DAT_1008_07a6 + DAT_1008_06c2 + DAT_1008_06c8 + DAT_1008_06d2 + DAT_1008_06d8 + DAT_1008_03fc
       + DAT_1008_06a8 + DAT_1008_07ae + DAT_1008_076c + DAT_1008_03fa;
  if (DAT_1008_069c == 0) {
    DAT_1008_069c = 1;
  }
  if (DAT_1008_06f6 == 0) {
    FUN_1000_9ca8(DAT_1008_078e,0x2d,local_8c8);
    _WSPRINTF();
    SETDLGITEMTEXT(0x1070,local_cc8,unaff_SS,0x3ea);
    GETDLGITEM(0x1070,1);
    ENABLEWINDOW(0x1070,0);
    uVar18 = DAT_1008_078c;
    uVar3 = GETDLGITEM(0x1070,5);
    uVar17 = 0;
    uVar24 = 0x1070;
    ENABLEWINDOW(0x1070,0);
    if (DAT_1008_07b4 != 0 || DAT_1008_07b2 != 0) {
      uVar17 = DAT_1008_078c;
      uVar24 = GETDLGITEM(0x1070,0xef6);
      SHOWWINDOW(0x1070,5);
    }
    DAT_1008_06f6 = 1;
    iVar12 = 0;
    while ((unaff_CS = 0x1070, iVar12 < DAT_1008_06b2 && (DAT_1008_03d2 == 0))) {
      iVar13 = (int)DAT_1008_06b6;
      if (((DAT_1008_0790 == 1000) ||
          (uVar21 = *(undefined4 *)(iVar12 * 4 + iVar13), *(int *)((int)uVar21 + 0x204) != 0)) &&
         (uVar21 = *(undefined4 *)(iVar12 * 4 + iVar13), local_1a <= *(uint *)((int)uVar21 + 0x206))
         ) {
        lVar20 = FUN_1000_0ff2(*(undefined2 *)(iVar12 * 4 + iVar13),
                               *(undefined2 *)(iVar12 * 4 + iVar13 + 2),0x5c,uVar24,uVar17,uVar3,
                               uVar18);
        if (lVar20 != 0) {
          uVar16 = (undefined2)((ulong)DAT_1008_06b6 >> 0x10);
          FUN_1000_98a4(*(undefined2 *)(iVar12 * 4 + (int)DAT_1008_06b6),
                        *(undefined2 *)(iVar12 * 4 + (int)DAT_1008_06b6 + 2),0);
        }
        LSTRCPY(0x1070,0xb000,0x1000,local_8c8);
        local_8c8[0] = GETTEMPDRIVE(0x1070,0);
        pbVar6 = DAT_1008_075a;
        LSTRCPY(0x1070,local_1c8,unaff_SS,DAT_1008_0758);
        uVar16 = (undefined2)((ulong)DAT_1008_06b6 >> 0x10);
        iVar13 = (int)DAT_1008_06b6;
        uVar21 = *(undefined4 *)(iVar12 * 4 + iVar13);
        if (*(char *)((int)uVar21 + 0x104) == '\0') {
          uVar22 = *(undefined2 *)(iVar12 * 4 + iVar13 + 2);
          iVar13 = *(int *)(iVar12 * 4 + iVar13);
        }
        else {
          uVar22 = *(undefined2 *)(iVar12 * 4 + iVar13 + 2);
          iVar13 = *(int *)(iVar12 * 4 + iVar13) + 0x104;
        }
        pbVar11 = DAT_1008_075a;
        LSTRCAT(0x1070,iVar13,uVar22,DAT_1008_0758);
        FUN_1000_7d60(DAT_1008_0758,DAT_1008_075a,pbVar11,pbVar6);
        local_4 = (byte *)0x1000;
        local_8 = (byte *)Ordinal_20(0x1070,1,local_8c8);
        if ((byte *)0x20 < local_8) {
          do {
            local_10 = iVar12;
            bVar19 = true;
            while( true ) {
              iVar12 = local_10;
              if (!bVar19) goto LAB_1000_6793;
              while (iVar12 = PEEKMESSAGE(0x1070,1,0,0,0,local_2c,unaff_SS), iVar12 != 0) {
                TRANSLATEMESSAGE(0x1070,local_2c);
                DISPATCHMESSAGE(0x1070,local_2c);
              }
              iVar13 = GETMODULEUSAGE(0x1070,local_8);
              iVar12 = local_10;
              if (0 < iVar13) break;
              bVar19 = false;
            }
          } while( true );
        }
      }
LAB_1000_6793:
      iVar12 = iVar12 + 1;
    }
  }
  uVar5 = local_1a;
  iVar12 = 0;
  while ((iVar12 < DAT_1008_07a6 && (DAT_1008_03d2 == 0))) {
    if (((DAT_1008_0790 == 1000) ||
        (uVar21 = *(undefined4 *)(iVar12 * 4 + DAT_1008_0798), *(int *)((int)uVar21 + 0x104) != 0))
       && (uVar21 = *(undefined4 *)(iVar12 * 4 + DAT_1008_0798),
          uVar5 <= *(uint *)((int)uVar21 + 0x106))) {
      pbVar11 = DAT_1008_075a;
      LSTRCPY(unaff_CS,local_188,unaff_SS,DAT_1008_0758);
      puVar8 = (undefined2 *)(iVar12 * 4 + DAT_1008_0798);
      unaff_CS = 0x1070;
      pbVar6 = DAT_1008_075a;
      LSTRCAT(0x1070,*puVar8,puVar8[1],DAT_1008_0758);
      FUN_1000_7d60(DAT_1008_0758,DAT_1008_075a,pbVar6,pbVar11);
      puVar8 = (undefined2 *)(iVar12 * 4 + DAT_1008_0798);
      FUN_1000_9d74(*puVar8,puVar8[1]);
      FUN_1000_7e1e(0xdac);
    }
    DAT_1008_06d0 = DAT_1008_06d0 + 1;
    iVar12 = iVar12 + 1;
  }
  if ((DAT_1008_0696 != 0 || DAT_1008_0694 != 0) &&
     ((DAT_1008_0790 == 1000 || (DAT_1008_0792 != 0)))) {
    pbVar11 = DAT_1008_075a;
    LSTRCPY(unaff_CS,local_248,unaff_SS,DAT_1008_0758);
    unaff_CS = 0x1070;
    pbVar6 = DAT_1008_075a;
    LSTRCAT(0x1070,DAT_1008_0694,DAT_1008_0696,DAT_1008_0758);
    FUN_1000_7d60(DAT_1008_0758,DAT_1008_075a,pbVar6,pbVar11);
    iVar12 = FUN_1000_8e42();
    if (iVar12 != 0) {
      return;
    }
  }
  iVar12 = 0;
  while ((iVar12 < DAT_1008_06a8 && (DAT_1008_03d2 == 0))) {
    if (((DAT_1008_0790 == 1000) ||
        (uVar21 = *(undefined4 *)(iVar12 * 4 + DAT_1008_0698), *(int *)((int)uVar21 + 0x104) != 0))
       && (uVar21 = *(undefined4 *)(iVar12 * 4 + DAT_1008_0698),
          uVar5 <= *(uint *)((int)uVar21 + 0x106))) {
      pbVar11 = DAT_1008_075a;
      LSTRCPY(unaff_CS,local_3c8,unaff_SS,DAT_1008_0758);
      iVar13 = iVar12 * 4;
      unaff_CS = 0x1070;
      pbVar6 = DAT_1008_075a;
      LSTRCAT(0x1070,*(undefined2 *)(iVar13 + DAT_1008_0698),
              ((undefined2 *)(iVar13 + DAT_1008_0698))[1],DAT_1008_0758);
      FUN_1000_7d60(DAT_1008_0758,DAT_1008_075a,pbVar6,pbVar11);
      FUN_1000_9654(*(undefined2 *)(iVar13 + DAT_1008_0698),
                    ((undefined2 *)(iVar13 + DAT_1008_0698))[1],0);
      FUN_1000_9592(*(undefined2 *)(iVar13 + DAT_1008_0698),
                    ((undefined2 *)(iVar13 + DAT_1008_0698))[1]);
    }
    DAT_1008_06d0 = DAT_1008_06d0 + 1;
    iVar12 = iVar12 + 1;
  }
  iVar12 = 0;
  while ((uVar5 = local_1a, iVar12 < DAT_1008_03fc && (DAT_1008_03d2 == 0))) {
    iVar13 = (int)DAT_1008_03f0;
    if (((DAT_1008_0790 == 1000) ||
        (uVar21 = *(undefined4 *)(iVar12 * 4 + iVar13), *(int *)((int)uVar21 + 0x704) != 0)) &&
       ((uVar21 = *(undefined4 *)(iVar12 * 4 + iVar13), local_1a <= *(uint *)((int)uVar21 + 0x706)
        && (iVar13 = FUN_1000_9a44(*(undefined2 *)(iVar12 * 4 + iVar13),
                                   *(undefined2 *)(iVar12 * 4 + iVar13 + 2),0), iVar13 == 0)))) {
      pbVar11 = DAT_1008_075a;
      LSTRCPY(unaff_CS,local_388,unaff_SS,DAT_1008_0758);
      uVar17 = (undefined2)((ulong)DAT_1008_03f0 >> 0x10);
      pbVar6 = DAT_1008_075a;
      LSTRCAT(0x1070,*(undefined2 *)(iVar12 * 4 + (int)DAT_1008_03f0),
              *(undefined2 *)(iVar12 * 4 + (int)DAT_1008_03f0 + 2),DAT_1008_0758);
      FUN_1000_7d60(DAT_1008_0758,DAT_1008_075a,pbVar6,pbVar11);
      if (DAT_1008_06ba == 0) {
        uVar21 = *(undefined4 *)(iVar12 * 4 + (int)DAT_1008_03f0);
        local_8 = (byte *)((ulong)uVar21 >> 0x10);
        local_6 = (byte *)((int)uVar21 + 0x304);
      }
      else {
        uVar21 = *(undefined4 *)(iVar12 * 4 + (int)DAT_1008_03f0);
        local_8 = (byte *)((ulong)uVar21 >> 0x10);
        local_6 = (byte *)((int)uVar21 + 0x504);
      }
      local_4 = local_8;
      if (*local_6 == 0) {
        local_6 = (byte *)0x0;
        local_4 = (byte *)0x0;
      }
      iVar13 = *(int *)(iVar12 * 4 + (int)DAT_1008_03f0);
      uVar17 = *(undefined2 *)(iVar12 * 4 + (int)DAT_1008_03f0 + 2);
      unaff_CS = 0x1070;
      WRITEPRIVATEPROFILESTRING
                (0x1070,iVar13,uVar17,local_6,local_4,iVar13 + 0x204,uVar17,iVar13 + 0x104);
    }
    DAT_1008_06d0 = DAT_1008_06d0 + 1;
    iVar12 = iVar12 + 1;
  }
  for (iVar12 = 0; iVar13 = DAT_1008_03fa, iVar12 < DAT_1008_076e; iVar12 = iVar12 + 1) {
    if (((DAT_1008_06ba != 0) &&
        (uVar21 = *(undefined4 *)(iVar12 * 4 + DAT_1008_0760),
        uVar5 <= *(uint *)((int)uVar21 + 0x208))) &&
       (piVar7 = (int *)(iVar12 * 4 + DAT_1008_0760),
       iVar13 = FUN_1000_9a44(*piVar7 + 0x104,piVar7[1],0), iVar13 == 0)) {
      piVar7 = (int *)(iVar12 * 4 + DAT_1008_0760);
      iVar13 = *piVar7;
      iVar10 = piVar7[1];
      FUN_1000_88e2(iVar13,iVar10,iVar13 + 0x104,iVar10,1);
    }
  }
  while (iVar13 = iVar13 + -1, iVar12 = DAT_1008_076c, -1 < iVar13) {
    if ((((DAT_1008_0790 == 1000) &&
         ((uVar21 = *(undefined4 *)(iVar13 * 4 + DAT_1008_03e2), *(int *)((int)uVar21 + 0x20a) != 0
          || ((DAT_1008_06ba != 0 &&
              (piVar7 = (int *)(iVar13 * 4 + DAT_1008_03e2), piVar7[1] != 0 || *piVar7 != -0x104))))
         )) || (uVar21 = *(undefined4 *)(iVar13 * 4 + DAT_1008_03e2),
               *(int *)((int)uVar21 + 0x208) != 0)) &&
       (uVar21 = *(undefined4 *)(iVar13 * 4 + DAT_1008_03e2),
       uVar5 <= *(uint *)((int)uVar21 + 0x210))) {
      uVar21 = *(undefined4 *)(iVar13 * 4 + DAT_1008_03e2);
      if (*(uint *)((int)uVar21 + 0x214) < uVar5) {
        local_4 = (byte *)0x0;
      }
      else {
        puVar8 = (undefined2 *)(iVar13 * 4 + DAT_1008_03e2);
        local_4 = (byte *)FUN_1000_86ce(*puVar8,puVar8[1],1);
      }
      if (local_4 == (byte *)0x1) {
        if (((DAT_1008_06ba == 0) ||
            (uVar21 = *(undefined4 *)(iVar13 * 4 + DAT_1008_03e2),
            *(uint *)((int)uVar21 + 0x212) != uVar5)) ||
           (uVar21 = *(undefined4 *)(iVar13 * 4 + DAT_1008_03e2),
           *(char *)((int)uVar21 + 0x104) == '\0')) {
          *(undefined1 *)*(undefined4 *)(iVar13 * 4 + DAT_1008_03e2) = 0;
        }
      }
      else {
        uVar21 = *(undefined4 *)(iVar13 * 4 + DAT_1008_03e2);
        uVar17 = (undefined2)((ulong)uVar21 >> 0x10);
        iVar12 = (int)uVar21;
        if (((*(int *)(iVar12 + 0x210) == *(int *)(iVar12 + 0x212)) &&
            (uVar21 = *(undefined4 *)(iVar13 * 4 + DAT_1008_03e2),
            *(char *)((int)uVar21 + 0x104) == '\0')) || (DAT_1008_06ba == 0)) {
          uVar21 = *(undefined4 *)(iVar13 * 4 + DAT_1008_03e2);
          if (uVar5 <= *(uint *)((int)uVar21 + 0x20c)) {
            FUN_1000_8b16(local_288);
          }
          uVar21 = *(undefined4 *)(iVar13 * 4 + DAT_1008_03e2);
          if (uVar5 <= *(uint *)((int)uVar21 + 0x20e)) {
            puVar8 = (undefined2 *)(iVar13 * 4 + DAT_1008_03e2);
            FUN_1000_9e5a(*puVar8,puVar8[1]);
          }
        }
      }
    }
  }
  while (iVar12 = iVar12 + -1, -1 < iVar12) {
    uVar21 = *(undefined4 *)(iVar12 * 4 + (int)DAT_1008_06f2);
    if (uVar5 <= *(uint *)((int)uVar21 + 0x210)) {
      uVar21 = *(undefined4 *)(iVar12 * 4 + (int)DAT_1008_06f2);
      if ((*(int *)((int)uVar21 + 0x208) != 0) || (DAT_1008_03f4 != 0)) {
        uVar21 = *(undefined4 *)(iVar12 * 4 + (int)DAT_1008_06f2);
        if (*(uint *)((int)uVar21 + 0x214) < uVar5) {
          local_4 = (byte *)0x0;
        }
        else {
          uVar21 = *(undefined4 *)(iVar12 * 4 + (int)DAT_1008_06f2);
          uVar17 = (undefined2)((ulong)uVar21 >> 0x10);
          iVar13 = (int)uVar21;
          local_4 = (byte *)FUN_1000_86ce(iVar13,uVar17,*(undefined2 *)(iVar13 + 0x208));
        }
        if (local_4 == (byte *)0x1) {
          if (((DAT_1008_06ba == 0) ||
              (uVar21 = *(undefined4 *)(iVar12 * 4 + (int)DAT_1008_06f2),
              *(uint *)((int)uVar21 + 0x212) != uVar5)) ||
             (uVar21 = *(undefined4 *)(iVar12 * 4 + (int)DAT_1008_06f2),
             *(char *)((int)uVar21 + 0x104) == '\0')) {
            *(undefined1 *)*(undefined4 *)(iVar12 * 4 + (int)DAT_1008_06f2) = 0;
          }
        }
        else if (local_4 == (byte *)0x2) {
          uVar21 = *(undefined4 *)(iVar12 * 4 + (int)DAT_1008_06f2);
          *(undefined2 *)((int)uVar21 + 0x208) = 1;
        }
      }
      uVar21 = *(undefined4 *)(iVar12 * 4 + (int)DAT_1008_06f2);
      if (((*(int *)((int)uVar21 + 0x208) != 0) &&
          (*(char *)*(undefined4 *)(iVar12 * 4 + (int)DAT_1008_06f2) != '\0')) &&
         (((uVar21 = *(undefined4 *)(iVar12 * 4 + (int)DAT_1008_06f2),
           uVar17 = (undefined2)((ulong)uVar21 >> 0x10), iVar13 = (int)uVar21,
           *(int *)(iVar13 + 0x210) == *(int *)(iVar13 + 0x212) &&
           (uVar21 = *(undefined4 *)(iVar12 * 4 + (int)DAT_1008_06f2),
           *(char *)((int)uVar21 + 0x104) == '\0')) || (DAT_1008_06ba == 0)))) {
        uVar21 = *(undefined4 *)(iVar12 * 4 + (int)DAT_1008_06f2);
        if (uVar5 <= *(uint *)((int)uVar21 + 0x20c)) {
          FUN_1000_8b16(local_288);
        }
        uVar21 = *(undefined4 *)(iVar12 * 4 + (int)DAT_1008_06f2);
        if (uVar5 <= *(uint *)((int)uVar21 + 0x20e)) {
          puVar8 = (undefined2 *)(iVar12 * 4 + (int)DAT_1008_06f2);
          FUN_1000_9e5a(*puVar8,puVar8[1]);
        }
      }
    }
  }
  iVar12 = 0;
  while ((iVar12 < DAT_1008_03fa && (DAT_1008_03d2 == 0))) {
    uVar17 = (undefined2)((ulong)_DAT_1008_03e2 >> 0x10);
    iVar13 = (int)_DAT_1008_03e2;
    if ((*(char *)*(undefined4 *)(iVar12 * 4 + iVar13) != '\0') &&
       ((((DAT_1008_0790 == 1000 &&
          ((uVar21 = *(undefined4 *)(iVar12 * 4 + iVar13), *(int *)((int)uVar21 + 0x20a) != 0 ||
           (((DAT_1008_06ba != 0 &&
             (uVar21 = *(undefined4 *)(iVar12 * 4 + iVar13), *(char *)((int)uVar21 + 0x104) != '\0')
             ) && (uVar21 = *(undefined4 *)(iVar12 * 4 + iVar13),
                  *(uint *)((int)uVar21 + 0x212) == local_1a)))))) ||
         (uVar21 = *(undefined4 *)(iVar12 * 4 + iVar13), *(int *)((int)uVar21 + 0x208) != 0)) &&
        (uVar21 = *(undefined4 *)(iVar12 * 4 + iVar13), local_1a <= *(uint *)((int)uVar21 + 0x210)))
       )) {
      uVar21 = *(undefined4 *)(iVar12 * 4 + iVar13);
      if ((*(uint *)((int)uVar21 + 0x212) == local_1a) && (DAT_1008_06ba != 0)) {
        uVar18 = 1;
      }
      else {
        uVar18 = 0;
      }
      iVar10 = *(int *)(iVar12 * 4 + iVar13);
      uVar17 = *(undefined2 *)(iVar12 * 4 + iVar13 + 2);
      iVar13 = FUN_1000_88e2(iVar10,uVar17,iVar10 + 0x104,uVar17,uVar18);
      if (iVar13 != 0) {
        pbVar6 = DAT_1008_075a;
        LSTRCPY(unaff_CS,local_4c8,unaff_SS,DAT_1008_0758);
        uVar17 = (undefined2)((ulong)_DAT_1008_03e2 >> 0x10);
        FUN_1000_85ce(DAT_1008_0758,DAT_1008_075a,*(undefined2 *)(iVar12 * 4 + (int)_DAT_1008_03e2),
                      *(undefined2 *)(iVar12 * 4 + (int)_DAT_1008_03e2 + 2),pbVar6);
        FUN_1000_7d60(DAT_1008_0758,DAT_1008_075a);
        unaff_CS = 0x1070;
      }
    }
    DAT_1008_06d0 = DAT_1008_06d0 + 1;
    iVar12 = iVar12 + 1;
  }
  iVar12 = 0;
  while ((uVar5 = local_1a, iVar12 < DAT_1008_076c && (DAT_1008_03d2 == 0))) {
    uVar17 = (undefined2)((ulong)DAT_1008_06f2 >> 0x10);
    iVar13 = (int)DAT_1008_06f2;
    if (((*(char *)*(undefined4 *)(iVar12 * 4 + iVar13) != '\0') &&
        ((uVar21 = *(undefined4 *)(iVar12 * 4 + iVar13), *(int *)((int)uVar21 + 0x208) != 0 ||
         (((DAT_1008_06ba != 0 &&
           (uVar21 = *(undefined4 *)(iVar12 * 4 + iVar13), *(char *)((int)uVar21 + 0x104) != '\0'))
          && (uVar21 = *(undefined4 *)(iVar12 * 4 + iVar13),
             *(uint *)((int)uVar21 + 0x212) == local_1a)))))) &&
       (uVar21 = *(undefined4 *)(iVar12 * 4 + iVar13), local_1a <= *(uint *)((int)uVar21 + 0x210)))
    {
      uVar21 = *(undefined4 *)(iVar12 * 4 + iVar13);
      if ((*(uint *)((int)uVar21 + 0x212) == local_1a) && (DAT_1008_06ba != 0)) {
        uVar18 = 1;
      }
      else {
        uVar18 = 0;
      }
      iVar10 = *(int *)(iVar12 * 4 + iVar13);
      uVar17 = *(undefined2 *)(iVar12 * 4 + iVar13 + 2);
      iVar13 = FUN_1000_88e2(iVar10,uVar17,iVar10 + 0x104,uVar17,uVar18);
      if (iVar13 != 0) {
        pbVar6 = DAT_1008_075a;
        LSTRCPY(unaff_CS,local_488,unaff_SS,DAT_1008_0758);
        uVar17 = (undefined2)((ulong)DAT_1008_06f2 >> 0x10);
        FUN_1000_85ce(DAT_1008_0758,DAT_1008_075a,*(undefined2 *)(iVar12 * 4 + (int)DAT_1008_06f2),
                      *(undefined2 *)(iVar12 * 4 + (int)DAT_1008_06f2 + 2),pbVar6);
        FUN_1000_7d60(DAT_1008_0758,DAT_1008_075a);
        unaff_CS = 0x1070;
      }
    }
    DAT_1008_06d0 = DAT_1008_06d0 + 1;
    iVar12 = iVar12 + 1;
  }
  if (DAT_1008_06ba != 0) {
    iVar12 = 0;
    while ((iVar12 < DAT_1008_03fa && (DAT_1008_03d2 == 0))) {
      if (((*(char *)*(undefined4 *)(iVar12 * 4 + DAT_1008_03e2) != '\0') &&
          (((DAT_1008_0790 == 1000 &&
            ((uVar21 = *(undefined4 *)(iVar12 * 4 + DAT_1008_03e2),
             *(int *)((int)uVar21 + 0x20a) != 0 ||
             ((DAT_1008_06ba != 0 &&
              (uVar21 = *(undefined4 *)(iVar12 * 4 + DAT_1008_03e2),
              *(char *)((int)uVar21 + 0x104) != '\0')))))) ||
           (uVar21 = *(undefined4 *)(iVar12 * 4 + DAT_1008_03e2), *(int *)((int)uVar21 + 0x208) != 0
           )))) && ((((uVar21 = *(undefined4 *)(iVar12 * 4 + DAT_1008_03e2),
                      uVar5 <= *(uint *)((int)uVar21 + 0x210) &&
                      (uVar21 = *(undefined4 *)(iVar12 * 4 + DAT_1008_03e2),
                      *(char *)((int)uVar21 + 0x104) != '\0')) &&
                     (uVar21 = *(undefined4 *)(iVar12 * 4 + DAT_1008_03e2),
                     *(uint *)((int)uVar21 + 0x212) == uVar5)) &&
                    (uVar21 = *(undefined4 *)(iVar12 * 4 + DAT_1008_03e2),
                    uVar5 <= *(uint *)((int)uVar21 + 0x20c))))) {
        FUN_1000_8b16(local_288);
      }
      iVar12 = iVar12 + 1;
    }
    iVar12 = 0;
    while ((iVar12 < DAT_1008_076c && (DAT_1008_03d2 == 0))) {
      if ((*(char *)*(undefined4 *)(iVar12 * 4 + (int)DAT_1008_06f2) != '\0') &&
         ((((uVar21 = *(undefined4 *)(iVar12 * 4 + (int)DAT_1008_06f2),
            *(int *)((int)uVar21 + 0x208) != 0 ||
            ((DAT_1008_06ba != 0 &&
             (uVar21 = *(undefined4 *)(iVar12 * 4 + (int)DAT_1008_06f2),
             *(char *)((int)uVar21 + 0x104) != '\0')))) &&
           (uVar21 = *(undefined4 *)(iVar12 * 4 + (int)DAT_1008_06f2),
           uVar5 <= *(uint *)((int)uVar21 + 0x210))) &&
          (((uVar21 = *(undefined4 *)(iVar12 * 4 + (int)DAT_1008_06f2),
            *(char *)((int)uVar21 + 0x104) != '\0' &&
            (uVar21 = *(undefined4 *)(iVar12 * 4 + (int)DAT_1008_06f2),
            *(uint *)((int)uVar21 + 0x212) == uVar5)) &&
           (uVar21 = *(undefined4 *)(iVar12 * 4 + (int)DAT_1008_06f2),
           uVar5 <= *(uint *)((int)uVar21 + 0x20c))))))) {
        FUN_1000_8b16(local_288);
      }
      iVar12 = iVar12 + 1;
    }
  }
  if (((DAT_1008_0790 == 1000) && (DAT_1008_03d2 == 0)) && (DAT_1008_06ba == 0)) {
    FUN_1000_9592(param_1,param_2);
  }
  if (DAT_1008_06ba != 0) {
    if (DAT_1008_06a6 == 0 && DAT_1008_06a4 == 0) {
      FUN_1000_9592(param_1,param_2);
    }
    else {
      iVar12 = FUN_1000_079f(param_1,param_2,1);
      if (iVar12 != -1) {
        FUN_1000_0e1a(iVar12,DAT_1008_06a4,DAT_1008_06a6);
        FUN_1000_0690(iVar12);
      }
    }
  }
  iVar12 = 0;
  while ((iVar12 < DAT_1008_07ae && (DAT_1008_03d2 == 0))) {
    iVar13 = (int)DAT_1008_06d4;
    if (((DAT_1008_0790 == 1000) ||
        (uVar21 = *(undefined4 *)(iVar12 * 4 + iVar13), *(int *)((int)uVar21 + 0x104) != 0)) &&
       (uVar21 = *(undefined4 *)(iVar12 * 4 + iVar13), local_1a <= *(uint *)((int)uVar21 + 0x108)))
    {
      if ((DAT_1008_0790 == 0x3e9) ||
         (uVar21 = *(undefined4 *)(iVar12 * 4 + iVar13), local_1a <= *(uint *)((int)uVar21 + 0x106))
         ) {
        puVar4 = local_448;
      }
      else {
        puVar4 = local_408;
      }
      pbVar6 = DAT_1008_075a;
      LSTRCPY(unaff_CS,puVar4,unaff_SS,DAT_1008_0758);
      iVar10 = iVar12 * 4;
      uVar17 = ((undefined2 *)(iVar10 + (int)DAT_1008_06d4))[1];
      unaff_CS = 0x1070;
      iVar13 = LSTRLEN(0x1070,*(undefined2 *)(iVar10 + (int)DAT_1008_06d4));
      uVar21 = *(undefined4 *)(iVar10 + (int)DAT_1008_06d4);
      *(undefined1 *)((int)uVar21 + iVar13 + -1) = 0;
      uVar18 = (undefined2)((ulong)DAT_1008_06d4 >> 0x10);
      FUN_1000_85ce(DAT_1008_0758,DAT_1008_075a,*(undefined2 *)(iVar10 + (int)DAT_1008_06d4),
                    *(undefined2 *)(iVar10 + (int)DAT_1008_06d4 + 2),uVar17,pbVar6);
      FUN_1000_7d60(DAT_1008_0758,DAT_1008_075a);
      iVar13 = (int)DAT_1008_06d4;
      uVar17 = (undefined2)((ulong)DAT_1008_06d4 >> 0x10);
      if ((DAT_1008_0790 == 0x3e9) ||
         (uVar21 = *(undefined4 *)(iVar12 * 4 + iVar13), local_1a <= *(uint *)((int)uVar21 + 0x106))
         ) {
        uVar18 = 1;
      }
      else {
        uVar18 = 0;
      }
      FUN_1000_7e8e(*(undefined2 *)(iVar12 * 4 + iVar13),*(undefined2 *)(iVar12 * 4 + iVar13 + 2),
                    uVar18);
    }
    DAT_1008_06d0 = DAT_1008_06d0 + 1;
    iVar12 = iVar12 + 1;
  }
  iVar12 = 0;
  while ((iVar13 = DAT_1008_06d8, iVar12 < DAT_1008_06c8 && (DAT_1008_03d2 == 0))) {
    uVar17 = (undefined2)((ulong)DAT_1008_06cc >> 0x10);
    if (((DAT_1008_0790 == 1000) ||
        (uVar21 = *(undefined4 *)(iVar12 * 4 + (int)DAT_1008_06cc),
        *(int *)((int)uVar21 + 0x1204) != 0)) &&
       (uVar21 = *(undefined4 *)(iVar12 * 4 + (int)DAT_1008_06cc),
       local_1a <= *(uint *)((int)uVar21 + 0x1206))) {
      LSTRCPY(unaff_CS,local_308,unaff_SS,DAT_1008_0758);
      pbVar23 = DAT_1008_075a;
      iVar13 = LSTRLEN(0x1070,DAT_1008_0758);
      local_6 = (byte *)(iVar13 + DAT_1008_0758);
      local_4 = DAT_1008_075a;
      uVar17 = (undefined2)((ulong)DAT_1008_06cc >> 0x10);
      pbVar15 = DAT_1008_075a;
      LSTRCAT(0x1070,*(undefined2 *)(iVar12 * 4 + (int)DAT_1008_06cc),
              *(undefined2 *)(iVar12 * 4 + (int)DAT_1008_06cc + 2),DAT_1008_0758);
      pbVar6 = local_6;
      pbVar11 = local_4;
      iVar13 = LSTRLEN(0x1070,local_6);
      if (0x30 < iVar13) {
        pbVar6 = local_4;
        LSTRCPY(0x1070,0xb016,0x1000,local_6 + 0x2d);
      }
      unaff_CS = 0x1070;
      FUN_1000_7d60(DAT_1008_0758,DAT_1008_075a,pbVar6,pbVar11,pbVar15,pbVar23);
      if (DAT_1008_06ba == 0) {
        puVar8 = (undefined2 *)(iVar12 * 4 + (int)DAT_1008_06cc);
        uVar17 = *puVar8;
        pbVar6 = (byte *)puVar8[1];
        pbVar11 = (byte *)CONCAT11((char)((uint)uVar17 >> 8) + '\x02',(char)uVar17);
      }
      else {
        puVar8 = (undefined2 *)(iVar12 * 4 + (int)DAT_1008_06cc);
        uVar17 = *puVar8;
        pbVar6 = (byte *)puVar8[1];
        pbVar11 = (byte *)CONCAT11((char)((uint)uVar17 >> 8) + '\n',(char)uVar17);
      }
      local_16 = pbVar6;
      if (DAT_1008_03d0 == 0) {
        uVar21 = *(undefined4 *)(iVar12 * 4 + (int)DAT_1008_06cc);
        if ((*(char *)((int)uVar21 + 0x100) == '\0') &&
           (uVar21 = *(undefined4 *)(iVar12 * 4 + (int)DAT_1008_06cc),
           *(int *)((int)uVar21 + 0x1200) == 0)) {
          unaff_CS = 0x1070;
          Ordinal_5(0x1070,0,0,pbVar11,pbVar6,1,0,*(undefined2 *)(iVar12 * 4 + (int)DAT_1008_06cc),
                    *(undefined2 *)(iVar12 * 4 + (int)DAT_1008_06cc + 2),1,0);
        }
      }
      else {
        puVar9 = (undefined4 *)(iVar12 * 4 + (int)DAT_1008_06cc);
        iVar13 = *(int *)((int)*puVar9 + 0x1200) * 4;
        unaff_CS = 0x1000;
        iVar13 = FUN_1000_aa18(DAT_1008_0724,DAT_1008_0726,9,0,5,0,*(undefined2 *)(iVar13 + 0x70),
                               *(undefined2 *)(iVar13 + 0x72),*(undefined2 *)puVar9,
                               *(undefined2 *)((int)puVar9 + 2),0,0,0x3f,0,&local_1e);
        if (pbVar6 == (byte *)0x0 && iVar13 == 0) {
          pbVar6 = local_16;
          iVar13 = LSTRLEN(0x1000,pbVar11);
          local_14 = iVar13 + 1;
          local_12 = (int)local_14 >> 0xf;
          uVar21 = *(undefined4 *)(iVar12 * 4 + (int)DAT_1008_06cc);
          if (*(int *)((int)uVar21 + 0x1202) == 3) {
            uVar21 = thunk_FUN_1000_0dc4(pbVar11,local_16,pbVar6);
            *(int *)pbVar11 = (int)uVar21;
            *(int *)(pbVar11 + 2) = (int)((ulong)uVar21 >> 0x10);
            local_14 = 4;
            local_12 = 0;
          }
          else {
            uVar21 = *(undefined4 *)(iVar12 * 4 + (int)DAT_1008_06cc);
            if (*(int *)((int)uVar21 + 0x1202) == 2) {
              local_12 = 0;
              local_14 = 0;
              local_4 = local_16;
              local_18 = pbVar11;
              local_10 = iVar12;
              local_6 = pbVar11;
              for (pbVar6 = pbVar11; iVar12 = local_10, *pbVar6 != 0; pbVar6 = pbVar6 + iVar12 + 1)
              {
                iVar12 = LSTRLEN(0x1070,pbVar6);
                uVar5 = iVar12 + 1;
                bVar19 = CARRY2(local_14,uVar5);
                local_14 = local_14 + uVar5;
                local_12 = local_12 + ((int)uVar5 >> 0xf) + (uint)bVar19;
                iVar12 = LSTRLEN(0x1070,pbVar6);
              }
            }
            else {
              uVar21 = *(undefined4 *)(iVar12 * 4 + (int)DAT_1008_06cc);
              if (*(int *)((int)uVar21 + 0x1202) == 4) {
                bVar19 = false;
                local_8 = (byte *)((uint)local_8 & 0xff);
                local_12 = 0;
                local_14 = 0;
                local_c = local_16;
                pbVar15 = pbVar11;
                for (pbVar6 = pbVar11; local_18 = pbVar11, local_10 = iVar12, local_e = pbVar11,
                    local_6 = pbVar11, local_4 = local_c, *pbVar6 != 0; pbVar6 = pbVar6 + 1) {
                  if ((*(byte *)((char)*pbVar6 + 0x143) & 2) != 0) {
                    *pbVar6 = *pbVar6 - 0x20;
                  }
                  bVar1 = *pbVar6;
                  if (((*(byte *)((char)bVar1 + 0x143) & 4) != 0) ||
                     (('@' < (char)bVar1 && ((char)bVar1 < 'G')))) {
                    if (bVar19) {
                      if ((char)*pbVar6 < ':') {
                        local_a = (int)(char)*pbVar6 - 0x30;
                      }
                      else {
                        local_a = (int)(char)*pbVar6 - 0x37;
                      }
                      *pbVar15 = (byte)local_a | local_8._1_1_ << 4;
                      bVar19 = 0xfffe < local_14;
                      local_14 = local_14 + 1;
                      local_12 = local_12 + (uint)bVar19;
                      bVar19 = false;
                      pbVar15 = pbVar15 + 1;
                    }
                    else {
                      if ((char)*pbVar6 < ':') {
                        cVar2 = *pbVar6 - 0x30;
                      }
                      else {
                        cVar2 = *pbVar6 - 0x37;
                      }
                      local_8 = (byte *)CONCAT11(cVar2,(undefined1)local_8);
                      bVar19 = true;
                    }
                  }
                }
              }
            }
          }
          uVar21 = *(undefined4 *)(iVar12 * 4 + (int)DAT_1008_06cc);
          uVar17 = (undefined2)((ulong)uVar21 >> 0x10);
          iVar13 = (int)uVar21;
          iVar10 = *(int *)(iVar13 + 0x1202) * 4;
          FUN_1000_aa18(DAT_1008_0728,DAT_1008_072a,0x12,0,6,0,local_1e,local_1c,iVar13 + 0x100,
                        uVar17,0,0,*(undefined2 *)(iVar10 + 0x84),*(undefined2 *)(iVar10 + 0x86),
                        pbVar11,local_16,local_14,local_12);
          unaff_CS = 0x1000;
          FUN_1000_aa18(DAT_1008_072c,DAT_1008_072e,0,0,1,0,local_1e,local_1c);
        }
      }
    }
    DAT_1008_06d0 = DAT_1008_06d0 + 1;
    iVar12 = iVar12 + 1;
  }
  while ((uVar5 = local_1a, iVar13 = iVar13 + -1, iVar12 = DAT_1008_06d2, -1 < iVar13 &&
         (DAT_1008_03d2 == 0))) {
    uVar17 = (undefined2)((ulong)DAT_1008_06aa >> 0x10);
    if (((DAT_1008_0790 == 1000) ||
        (uVar21 = *(undefined4 *)(iVar13 * 4 + (int)DAT_1008_06aa),
        *(int *)((int)uVar21 + 0x202) != 0)) &&
       (uVar21 = *(undefined4 *)(iVar13 * 4 + (int)DAT_1008_06aa),
       local_1a <= *(uint *)((int)uVar21 + 0x204))) {
      LSTRCPY(unaff_CS,local_348,unaff_SS,DAT_1008_0758);
      pbVar23 = DAT_1008_075a;
      iVar12 = LSTRLEN(0x1070,DAT_1008_0758);
      local_6 = (byte *)(iVar12 + DAT_1008_0758);
      local_4 = DAT_1008_075a;
      uVar17 = (undefined2)((ulong)DAT_1008_06aa >> 0x10);
      pbVar15 = DAT_1008_075a;
      LSTRCAT(0x1070,*(undefined2 *)(iVar13 * 4 + (int)DAT_1008_06aa),
              *(undefined2 *)(iVar13 * 4 + (int)DAT_1008_06aa + 2),DAT_1008_0758);
      pbVar6 = local_6;
      pbVar11 = local_4;
      iVar12 = LSTRLEN(0x1070,local_6);
      if (0x30 < iVar12) {
        pbVar6 = local_4;
        LSTRCPY(0x1070,0xb016,0x1000,local_6 + 0x2d);
      }
      unaff_CS = 0x1070;
      FUN_1000_7d60(DAT_1008_0758,DAT_1008_075a,pbVar6,pbVar11,pbVar15,pbVar23);
      if (DAT_1008_03d0 == 0) {
        uVar17 = (undefined2)((ulong)DAT_1008_06aa >> 0x10);
        iVar12 = (int)DAT_1008_06aa;
        uVar21 = *(undefined4 *)(iVar13 * 4 + iVar12);
        if ((*(char *)((int)uVar21 + 0x100) == '\0') &&
           (uVar21 = *(undefined4 *)(iVar13 * 4 + iVar12), *(int *)((int)uVar21 + 0x200) == 0)) {
          unaff_CS = 0x1070;
          Ordinal_4(0x1070,*(undefined2 *)(iVar13 * 4 + iVar12),
                    *(undefined2 *)(iVar13 * 4 + iVar12 + 2),1,0);
        }
      }
      else {
        local_c = (byte *)0x1;
        pbVar6 = extraout_DX;
        local_10 = iVar13;
        do {
          iVar12 = iVar13 * 4;
          uVar17 = (undefined2)((ulong)DAT_1008_06aa >> 0x10);
          iVar14 = (int)DAT_1008_06aa;
          iVar10 = *(int *)((int)*(undefined4 *)(iVar12 + iVar14) + 0x200) * 4;
          unaff_CS = 0x1000;
          uVar5 = FUN_1000_aa18(DAT_1008_0724,DAT_1008_0726,9,0,5,0,*(undefined2 *)(iVar10 + 0x70),
                                *(undefined2 *)(iVar10 + 0x72),*(undefined2 *)(iVar12 + iVar14),
                                *(undefined2 *)(iVar12 + iVar14 + 2),0,0,0x3f,0,&local_14);
          pbVar6 = (byte *)((uint)pbVar6 | uVar5);
          if (pbVar6 == (byte *)0x0) {
            pbVar11 = (byte *)0x0;
            if (local_c != (byte *)0x0) {
              uVar18 = (undefined2)((ulong)DAT_1008_06aa >> 0x10);
              uVar17 = *(undefined2 *)(iVar13 * 4 + (int)DAT_1008_06aa);
              pbVar11 = (byte *)*(undefined2 *)(iVar13 * 4 + (int)DAT_1008_06aa + 2);
              FUN_1000_aa18(DAT_1008_0738,DAT_1008_073a,1,0,2,0,local_14,local_12,
                            CONCAT11((char)((uint)uVar17 >> 8) + '\x01',(char)uVar17),pbVar11);
            }
            local_c = (byte *)0x0;
            local_18 = (byte *)0x100;
            local_16 = (byte *)0x0;
            local_a = FUN_1000_aa18(DAT_1008_0734,DAT_1008_0736,0x3f,0,8,0,local_14,local_12,0,0,
                                    local_148);
            pbVar6 = (byte *)((uint)pbVar11 | local_a);
            local_8 = pbVar11;
            if (pbVar6 == (byte *)0x0) {
              FUN_1000_aa18(DAT_1008_072c,DAT_1008_072e,0,0,1,0,local_14,local_12);
            }
            else {
              local_18 = (byte *)0x100;
              local_16 = (byte *)0x0;
              local_a = FUN_1000_aa18(DAT_1008_073c,DAT_1008_073e,0x3f,0,8,0,local_14,local_12,0,0,
                                      local_148);
              local_8 = pbVar6;
              FUN_1000_aa18(DAT_1008_072c,DAT_1008_072e,0,0,1,0,local_14,local_12);
              if (local_8 != (byte *)0x0 || local_a != 0) {
                iVar12 = iVar13 * 4;
                uVar17 = (undefined2)((ulong)DAT_1008_06aa >> 0x10);
                iVar14 = (int)DAT_1008_06aa;
                iVar10 = *(int *)((int)*(undefined4 *)(iVar12 + iVar14) + 0x200) * 4;
                FUN_1000_aa18(DAT_1008_0730,DAT_1008_0732,1,0,2,0,*(undefined2 *)(iVar10 + 0x70),
                              *(undefined2 *)(iVar10 + 0x72),*(undefined2 *)(iVar12 + iVar14),
                              *(undefined2 *)(iVar12 + iVar14 + 2));
              }
            }
            unaff_CS = 0x1000;
            if (local_8 != (byte *)0x0 || local_a != 0) {
              uVar17 = (undefined2)((ulong)DAT_1008_06aa >> 0x10);
              iVar12 = *(int *)(iVar13 * 4 + (int)DAT_1008_06aa);
              pbVar6 = (byte *)*(undefined2 *)(iVar13 * 4 + (int)DAT_1008_06aa + 2);
              unaff_CS = 0x1070;
              iVar10 = LSTRLEN(0x1000,iVar12);
              local_6 = (byte *)(iVar12 + iVar10 + -1);
              pbVar11 = local_6;
              while( true ) {
                if ((pbVar11 <= (byte *)*(undefined2 *)(iVar13 * 4 + (int)DAT_1008_06aa)) ||
                   (*pbVar11 == 0x5c)) break;
                pbVar11 = pbVar11 + -1;
              }
              *pbVar11 = 0;
              local_4 = pbVar6;
            }
          }
          else {
            local_8 = (byte *)0x0;
            local_a = 0;
          }
        } while ((local_8 != (byte *)0x0 || local_a != 0) &&
                (*(char *)*(undefined4 *)(iVar13 * 4 + (int)DAT_1008_06aa) != '\0'));
      }
    }
    DAT_1008_06d0 = DAT_1008_06d0 + 1;
  }
  while ((iVar12 = iVar12 + -1, -1 < iVar12 && (DAT_1008_03d2 == 0))) {
    if (((DAT_1008_0790 == 1000) ||
        (uVar21 = *(undefined4 *)(iVar12 * 4 + DAT_1008_0780), *(int *)((int)uVar21 + 0x102) != 0))
       && (uVar21 = *(undefined4 *)(iVar12 * 4 + DAT_1008_0780),
          uVar5 <= *(uint *)((int)uVar21 + 0x104))) {
      LSTRCPY(unaff_CS,local_208,unaff_SS,DAT_1008_0758);
      pbVar23 = DAT_1008_075a;
      iVar13 = LSTRLEN(0x1070,DAT_1008_0758);
      local_6 = (byte *)(iVar13 + DAT_1008_0758);
      local_4 = DAT_1008_075a;
      puVar8 = (undefined2 *)(iVar12 * 4 + DAT_1008_0780);
      pbVar15 = DAT_1008_075a;
      LSTRCAT(0x1070,*puVar8,puVar8[1],DAT_1008_0758);
      pbVar6 = local_6;
      pbVar11 = local_4;
      iVar13 = LSTRLEN(0x1070,local_6);
      if (0x30 < iVar13) {
        pbVar6 = local_4;
        LSTRCPY(0x1070,0xb016,0x1000,local_6 + 0x2d);
      }
      unaff_CS = 0x1070;
      FUN_1000_7d60(DAT_1008_0758,DAT_1008_075a,pbVar6,pbVar11,pbVar15,pbVar23);
      uVar21 = *(undefined4 *)(iVar12 * 4 + DAT_1008_0780);
      uVar17 = (undefined2)((ulong)uVar21 >> 0x10);
      iVar13 = (int)uVar21;
      FUN_1000_9158(iVar13,uVar17,*(undefined2 *)(iVar13 + 0x100));
    }
    DAT_1008_06d0 = DAT_1008_06d0 + 1;
  }
  if (DAT_1008_03d2 == 0) {
    bVar19 = true;
    iVar12 = 0;
    while ((iVar12 < DAT_1008_06c2 && (DAT_1008_03d2 == 0))) {
      if (((DAT_1008_0790 == 1000) ||
          (uVar21 = *(undefined4 *)(iVar12 * 4 + (int)DAT_1008_03d8),
          *(int *)((int)uVar21 + 0x300) != 0)) &&
         ((uVar21 = *(undefined4 *)(iVar12 * 4 + (int)DAT_1008_03d8),
          *(uint *)((int)uVar21 + 0x302) == local_1a || (DAT_1008_06ba == 0)))) {
        if (bVar19) {
          FUN_1000_8038();
          bVar19 = false;
        }
        pbVar11 = DAT_1008_075a;
        LSTRCPY(unaff_CS,local_2c8,unaff_SS,DAT_1008_0758);
        puVar8 = (undefined2 *)(iVar12 * 4 + (int)DAT_1008_03d8);
        uVar17 = *puVar8;
        unaff_CS = 0x1070;
        pbVar6 = DAT_1008_075a;
        LSTRCAT(0x1070,CONCAT11((char)((uint)uVar17 >> 8) + '\x01',(char)uVar17),puVar8[1],
                DAT_1008_0758);
        FUN_1000_7d60(DAT_1008_0758,DAT_1008_075a,pbVar6,pbVar11);
        FUN_1000_8282(iVar12);
      }
      DAT_1008_06d0 = DAT_1008_06d0 + 1;
      iVar12 = iVar12 + 1;
    }
    if (!bVar19) {
      uVar17 = unaff_CS;
      if (DAT_1008_07ac != 0 || DAT_1008_07aa != 0) {
        uVar17 = 0x1070;
        Ordinal_8(unaff_CS,DAT_1008_07aa,DAT_1008_07ac);
      }
      FUN_1000_7d60(0,0);
      Ordinal_3(uVar17,DAT_1008_03f6,DAT_1008_03f8);
    }
  }
  return;
}



/* ==== FUN_1000_7d60 @ 1000:7d60 ==== 
 * signature: undefined __cdecl16near FUN_1000_7d60(void)
 * body: 1000:7d60-1000:7e1c
 */

void __cdecl16near FUN_1000_7d60(int param_1,int param_2)

{
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined1 local_40e [1024];
  undefined2 local_e;
  undefined2 local_c;
  undefined2 local_a;
  undefined2 local_8;
  undefined2 local_6;
  undefined2 local_4;
  
  if (DAT_1008_078c != 0) {
    if (param_2 != 0 || param_1 != 0) {
      _WSPRINTF();
      unaff_CS = 0x1070;
      SETDLGITEMTEXT(0x1070,local_40e,unaff_SS,0x3ec);
    }
    GETDLGITEM(unaff_CS,0xef6);
    GETWINDOWRECT(0x1070,&local_e,unaff_SS);
    local_6 = local_e;
    local_4 = local_c;
    SCREENTOCLIENT(0x1070,&local_6,unaff_SS);
    local_e = local_6;
    local_c = local_4;
    local_6 = local_a;
    local_4 = local_8;
    SCREENTOCLIENT(0x1070,&local_6,unaff_SS);
    local_a = local_6;
    local_8 = local_4;
    INVALIDATERECT(0x1070,0,&local_e,unaff_SS,DAT_1008_078c);
  }
  FUN_1000_7e1e(10);
  return;
}



/* ==== FUN_1000_7e1e @ 1000:7e1e ==== 
 * signature: undefined __cdecl16near FUN_1000_7e1e(void)
 * body: 1000:7e1e-1000:7e8d
 */

void __cdecl16near FUN_1000_7e1e(int param_1)

{
  int iVar1;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined1 local_14 [18];
  
  if (param_1 == 0) {
    DAT_1008_06c4 = 0;
  }
  else {
    DAT_1008_06c4 = 1;
    SETTIMER(unaff_CS,0,0,param_1,0x206a);
    unaff_CS = 0x1070;
  }
  do {
    while( true ) {
      iVar1 = PEEKMESSAGE(unaff_CS,1,0,0,0,local_14,unaff_SS);
      if (iVar1 == 0) break;
      TRANSLATEMESSAGE(0x1070,local_14);
      unaff_CS = 0x1070;
      DISPATCHMESSAGE(0x1070,local_14);
    }
    unaff_CS = 0x1070;
  } while (DAT_1008_06c4 != 0);
  if (param_1 != 0) {
    KILLTIMER(0x1070,0x206a);
  }
  return;
}



/* ==== FUN_1000_7e8e @ 1000:7e8e ==== 
 * signature: undefined __cdecl16near FUN_1000_7e8e(void)
 * body: 1000:7e8e-1000:8036
 */

void __cdecl16near FUN_1000_7e8e(undefined2 param_1,undefined2 param_2,int param_3)

{
  int iVar1;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  char local_374 [256];
  byte local_274;
  undefined1 local_108 [4];
  undefined1 local_104 [256];
  int local_4;
  
  iVar1 = LSTRLEN(unaff_CS,param_1);
  if (3 < iVar1) {
    GETWINDOWSDIRECTORY(0x1070,0x100,local_104);
    iVar1 = LSTRCMPI(0x1070,local_104,unaff_SS,param_1);
    if (iVar1 != 0) {
      GETSYSTEMDIRECTORY(0x1070,0x100,local_104);
      iVar1 = LSTRCMPI(0x1070,local_104,unaff_SS,param_1);
      if ((iVar1 != 0) &&
         ((DAT_1008_06be == 0 && DAT_1008_06bc == 0 ||
          (iVar1 = LSTRCMPI(0x1070,DAT_1008_06bc,DAT_1008_06be,param_1), iVar1 != 0)))) {
        LSTRCPY(0x1070,param_1,param_2,local_104);
        LSTRCAT(0x1070,0xaf9e,0x1000,local_104);
        local_4 = FUN_1000_96c4(local_104);
        while (local_4 == 0) {
          if ((local_274 & 0x10) == 0) {
            if (param_3 != 0) {
              LSTRCPY(0x1070,param_1,param_2,local_104);
              LSTRCAT(0x1070,0xad2c,0x1000,local_104);
              LSTRCAT(0x1070,local_374,unaff_SS,local_104);
              FUN_1000_9654(local_104);
              FUN_1000_9592(local_104);
            }
          }
          else if (local_374[0] != '.') {
            LSTRCPY(0x1070,param_1,param_2,local_104);
            LSTRCAT(0x1070,0xad2c,0x1000,local_104);
            LSTRCAT(0x1070,local_374,unaff_SS,local_104);
            FUN_1000_7e8e(local_104);
            iVar1 = LSTRLEN(0x1070,local_104);
            local_108[iVar1] = 0;
            FUN_1000_94e4(local_104);
          }
          local_4 = FUN_1000_97a6(local_374);
        }
        FUN_1000_985a(local_374);
        FUN_1000_94e4(param_1,param_2);
      }
    }
  }
  return;
}



/* ==== FUN_1000_8038 @ 1000:8038 ==== 
 * signature: undefined __cdecl16near FUN_1000_8038(void)
 * body: 1000:8038-1000:8280
 */

void __cdecl16near FUN_1000_8038(void)

{
  int iVar1;
  int iVar2;
  undefined2 *puVar3;
  char *pcVar4;
  long lVar5;
  char *pcVar6;
  undefined4 uVar7;
  undefined2 uVar8;
  undefined2 uVar9;
  undefined2 uVar10;
  undefined2 uVar11;
  undefined2 uVar12;
  undefined2 uVar13;
  undefined2 uVar14;
  undefined2 uVar15;
  undefined1 local_110 [256];
  int local_10;
  undefined2 local_c;
  undefined4 local_a;
  long local_6;
  
  uVar15 = 0x1008;
  uVar14 = 0x3f6;
  uVar13 = 0x1000;
  uVar12 = 0xa9f0;
  uVar11 = 3;
  uVar10 = 0xf000;
  uVar9 = 0;
  uVar8 = 0;
  iVar1 = Ordinal_2();
  uVar7 = CONCAT22(DAT_1008_07ac,DAT_1008_07aa);
  if (iVar1 == 0) {
    local_6 = Ordinal_21(0x1070,0x3ec,0xb022,0x1000,DAT_1008_03f6,DAT_1008_03f8,uVar8,uVar9,uVar10,
                         uVar11,uVar12,uVar13,uVar14,uVar15);
    lVar5 = Ordinal_7(0x1070,0,0,local_6,local_6,DAT_1008_03f6,DAT_1008_03f8);
    DAT_1008_07ac = (undefined2)((ulong)lVar5 >> 0x10);
    DAT_1008_07aa = (undefined2)lVar5;
    uVar7 = 0;
    if (lVar5 != 0) {
      local_a = Ordinal_21(0x1070,0x3ec,0xb02a,0x1000,DAT_1008_03f6,DAT_1008_03f8);
      lVar5 = Ordinal_11(0x1070,0,0,5000,0,0x20b0,1,local_a,DAT_1008_07aa,DAT_1008_07ac,0,0,0,0);
      uVar7 = CONCAT22(DAT_1008_07ac,DAT_1008_07aa);
      if (lVar5 != 0) {
        local_6 = lVar5;
        Ordinal_16(0x1070,0,0,0x4000,0,DAT_1008_06e4,DAT_1008_06e6,lVar5);
        uVar8 = DAT_1008_06e6;
        iVar1 = LSTRLEN(0x1070,DAT_1008_06e4);
        pcVar6 = (char *)FUN_1000_1619(iVar1 + 1,uVar8);
        DAT_1008_06ea = (undefined2)((ulong)pcVar6 >> 0x10);
        DAT_1008_06e8 = (char *)pcVar6;
        uVar8 = DAT_1008_06ea;
        LSTRCPY(0x1070,DAT_1008_06e4,DAT_1008_06e6,DAT_1008_06e8);
        Ordinal_19(0x1070,local_6,uVar8);
        iVar1 = 0;
        local_c = DAT_1008_06ea;
        pcVar4 = DAT_1008_06e8;
        while (uVar7 = CONCAT22(DAT_1008_07ac,DAT_1008_07aa), *pcVar4 != '\0') {
          lVar5 = FUN_1000_0ff2(pcVar4,local_c,0xd);
          local_6 = lVar5;
          if (lVar5 == 0) {
            LSTRCPY(0x1070,pcVar4,local_c,local_110);
          }
          else {
            FUN_1000_0d92(local_110);
            local_110[-((int)pcVar4 - (int)lVar5)] = 0;
          }
          uVar7 = Ordinal_21(0x1070,0x3ec,local_110);
          local_a = uVar7;
          lVar5 = Ordinal_11(0x1070,0,0,5000,0,0x20b0,1,uVar7,DAT_1008_07aa,DAT_1008_07ac,0,0,0,0);
          local_6 = lVar5;
          if (lVar5 != 0) {
            Ordinal_16(0x1070,0,0,0x4000,0,DAT_1008_06e4,DAT_1008_06e6,lVar5);
            uVar8 = DAT_1008_06e6;
            iVar2 = LSTRLEN(0x1070,DAT_1008_06e4);
            uVar7 = FUN_1000_1619(iVar2 + 1,uVar8);
            puVar3 = (undefined2 *)(iVar1 * 4 + (int)DAT_1008_03e6);
            uVar8 = DAT_1008_03e6._2_2_;
            *puVar3 = (int)uVar7;
            puVar3[1] = (int)((ulong)uVar7 >> 0x10);
            uVar9 = (undefined2)((ulong)DAT_1008_03e6 >> 0x10);
            puVar3 = (undefined2 *)((int)DAT_1008_03e6 + iVar1 * 4);
            uVar8 = puVar3[1];
            LSTRCPY(0x1070,DAT_1008_06e4,DAT_1008_06e6,*puVar3);
            iVar1 = iVar1 + 1;
            Ordinal_19(0x1070,local_6,uVar8);
          }
          for (; (*pcVar4 != '\0' && (*pcVar4 != '\r')); pcVar4 = pcVar4 + 1) {
          }
          for (; (*pcVar4 == '\r' || (local_10 = iVar1, *pcVar4 == '\n')); pcVar4 = pcVar4 + 1) {
          }
        }
      }
    }
  }
  DAT_1008_07ac = (undefined2)((ulong)uVar7 >> 0x10);
  DAT_1008_07aa = (undefined2)uVar7;
  return;
}



/* ==== FUN_1000_8282 @ 1000:8282 ==== 
 * signature: undefined __cdecl16near FUN_1000_8282(void)
 * body: 1000:8282-1000:8516
 */

void __cdecl16near FUN_1000_8282(int param_1)

{
  char *pcVar1;
  int *piVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  long lVar8;
  undefined1 local_410 [256];
  undefined1 local_310 [256];
  undefined1 local_210 [256];
  undefined1 local_110 [256];
  int local_10;
  int local_c;
  undefined4 local_a;
  undefined4 local_6;
  
  iVar5 = 0;
  do {
    uVar6 = (undefined2)((ulong)DAT_1008_03e6 >> 0x10);
    iVar3 = (int)DAT_1008_03e6;
    if (*(int *)(iVar5 * 4 + iVar3 + 2) == 0 && *(int *)(iVar5 * 4 + iVar3) == 0) {
      return;
    }
    if (*(char *)*(undefined4 *)(iVar5 * 4 + iVar3) == '\"') {
      piVar2 = (int *)(iVar5 * 4 + iVar3);
      local_c = piVar2[1];
      pcVar1 = (char *)(*piVar2 + 1);
      lVar8 = FUN_1000_0ff2(pcVar1,local_c,0x22);
      local_6 = lVar8;
      if (lVar8 != 0) {
        local_10 = iVar5;
        FUN_1000_0d92(local_110);
        local_110[-((int)pcVar1 - (int)lVar8)] = 0;
        for (; (*pcVar1 != '\0' && (*pcVar1 != '\r')); pcVar1 = pcVar1 + 1) {
        }
        while( true ) {
          pcVar4 = pcVar1;
          if (*pcVar1 != '\0') {
            pcVar4 = pcVar1 + 2;
          }
          iVar5 = local_10;
          if (*pcVar4 == '\0') break;
          pcVar1 = pcVar4;
          if (*pcVar4 == '\"') {
            pcVar1 = pcVar4 + 1;
            local_a = (char *)CONCAT22(local_c,pcVar4);
            lVar8 = FUN_1000_0ff2(pcVar1,local_c,0x22);
            iVar3 = (int)((ulong)lVar8 >> 0x10);
            iVar5 = (int)lVar8;
            local_6 = CONCAT22(iVar3,(undefined2)local_6);
            if (lVar8 != 0) {
              local_6._2_2_ = iVar3;
              FUN_1000_0d92(local_210);
              local_210[iVar5 - (int)pcVar1] = 0;
              pcVar1 = (char *)(iVar5 + 1);
              local_c = iVar3;
              local_6 = CONCAT22(local_6._2_2_,(undefined2)local_6);
              if ((*pcVar1 == ',') &&
                 (local_6 = CONCAT22(local_6._2_2_,(undefined2)local_6),
                 *(char *)(iVar5 + 2) == '\"')) {
                pcVar1 = (char *)(iVar5 + 3);
                lVar8 = FUN_1000_0ff2(pcVar1,iVar3,0x22);
                local_6._2_2_ = (int)((ulong)lVar8 >> 0x10);
                if (lVar8 != 0) {
                  FUN_1000_0d92(local_310);
                  local_310[(int)lVar8 - (int)pcVar1] = 0;
                  uVar7 = (undefined2)((ulong)DAT_1008_03d8 >> 0x10);
                  uVar6 = *(undefined2 *)(param_1 * 4 + (int)DAT_1008_03d8);
                  iVar5 = LSTRCMPI(unaff_CS,CONCAT11((char)((uint)uVar6 >> 8) + '\x02',(char)uVar6),
                                   *(undefined2 *)(param_1 * 4 + (int)DAT_1008_03d8 + 2),local_310);
                  if (iVar5 == 0) {
LAB_1000_842c:
                    *local_a = '*';
                    _WSPRINTF(0x1070,local_410);
                    FUN_1000_8518(local_410);
                    _WSPRINTF(0x1070,local_410);
                    FUN_1000_8518(local_410);
                    unaff_CS = 0x1070;
                    _WSPRINTF(0x1070,local_410);
                    FUN_1000_8518(local_410);
                    uVar6 = (undefined2)((ulong)DAT_1008_03e6 >> 0x10);
                    iVar5 = FUN_1000_857a(*(undefined2 *)(local_10 * 4 + (int)DAT_1008_03e6),
                                          *(undefined2 *)(local_10 * 4 + (int)DAT_1008_03e6 + 2));
                    local_6 = CONCAT22(local_6._2_2_,(undefined2)local_6);
                    if (iVar5 != 0) {
                      unaff_CS = 0x1070;
                      iVar5 = LSTRCMPI(0x1070,0xb068,0x1000,local_110);
                      local_6 = CONCAT22(local_6._2_2_,(undefined2)local_6);
                      if (iVar5 != 0) {
                        unaff_CS = 0x1070;
                        _WSPRINTF(0x1070,local_410);
                        FUN_1000_8518(local_410);
                        local_6 = CONCAT22(local_6._2_2_,(undefined2)local_6);
                      }
                    }
                  }
                  else {
                    uVar6 = (undefined2)((ulong)DAT_1008_03d8 >> 0x10);
                    unaff_CS = 0x1070;
                    iVar5 = LSTRCMPI(0x1070,*(undefined2 *)(param_1 * 4 + (int)DAT_1008_03d8),
                                     *(undefined2 *)(param_1 * 4 + (int)DAT_1008_03d8 + 2),local_110
                                    );
                    if (iVar5 == 0) {
                      uVar7 = (undefined2)((ulong)DAT_1008_03d8 >> 0x10);
                      uVar6 = *(undefined2 *)(param_1 * 4 + (int)DAT_1008_03d8);
                      unaff_CS = 0x1070;
                      iVar5 = LSTRCMPI(0x1070,CONCAT11((char)((uint)uVar6 >> 8) + '\x01',(char)uVar6
                                                      ),
                                       *(undefined2 *)(param_1 * 4 + (int)DAT_1008_03d8 + 2),
                                       local_210);
                      local_6 = CONCAT22(local_6._2_2_,(undefined2)local_6);
                      if (iVar5 == 0) goto LAB_1000_842c;
                    }
                  }
                }
              }
            }
          }
          for (; (*pcVar1 != '\0' && (*pcVar1 != '\r')); pcVar1 = pcVar1 + 1) {
          }
        }
      }
    }
    iVar5 = iVar5 + 1;
  } while( true );
}



/* ==== FUN_1000_8518 @ 1000:8518 ==== 
 * signature: undefined __cdecl16near FUN_1000_8518(void)
 * body: 1000:8518-1000:8579
 */

void __cdecl16near FUN_1000_8518(undefined2 param_1,undefined2 param_2)

{
  int iVar1;
  undefined2 unaff_CS;
  undefined4 uVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  
  if (DAT_1008_07ac != 0 || DAT_1008_07aa != 0) {
    uVar3 = param_2;
    uVar4 = DAT_1008_03f6;
    uVar5 = DAT_1008_03f8;
    iVar1 = LSTRLEN(unaff_CS,param_1);
    uVar2 = Ordinal_14(0x1070,0,0,0,0,0,0,iVar1 + 1,iVar1 + 1 >> 0xf,param_2,param_1,uVar3,uVar4,
                       uVar5);
    Ordinal_11(0x1070,0,0,1000,0,0x4050,0,0,0,DAT_1008_07aa,DAT_1008_07ac,0xffff,0xffff,uVar2);
  }
  return;
}



/* ==== FUN_1000_857a @ 1000:857a ==== 
 * signature: undefined __cdecl16near FUN_1000_857a(void)
 * body: 1000:857a-1000:85cd
 */

undefined2 __cdecl16near FUN_1000_857a(char *param_1,undefined2 param_2)

{
  char *pcVar1;
  
  for (pcVar1 = param_1; (*pcVar1 != '\0' && (*pcVar1 != '\r')); pcVar1 = pcVar1 + 1) {
  }
  while( true ) {
    if (*pcVar1 != '\0') {
      pcVar1 = pcVar1 + 2;
    }
    if (*pcVar1 == '\0') break;
    if (*pcVar1 == '\"') {
      return 0;
    }
    for (; (*pcVar1 != '\0' && (*pcVar1 != '\r')); pcVar1 = pcVar1 + 1) {
    }
  }
  *param_1 = '*';
  return 1;
}



/* ==== FUN_1000_85ce @ 1000:85ce ==== 
 * signature: undefined __cdecl16near FUN_1000_85ce(void)
 * body: 1000:85ce-1000:86cc
 */

void __cdecl16near
FUN_1000_85ce(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined1 local_20c [256];
  char local_10c [45];
  undefined1 local_df [211];
  int local_c;
  
  LSTRCPY(unaff_CS,param_3,param_4,local_10c);
  local_c = LSTRLEN(0x1070,local_10c);
  if (0x30 < local_c) {
    for (pcVar2 = local_10c; (*pcVar2 != '\0' && (*pcVar2 != '\\')); pcVar2 = pcVar2 + 1) {
    }
    pcVar3 = pcVar2;
    if (*pcVar2 != '\0') {
      do {
        pcVar3 = pcVar3 + 1;
        if (*pcVar3 == '\0') break;
      } while ((*pcVar3 != '\\') || (0x20 < (int)(pcVar2 + (local_c - (int)pcVar3) + 4)));
      if ((*pcVar3 == '\\') && (4 < (int)pcVar3 - (int)pcVar2)) {
        LSTRCPY(0x1070,0xb016,0x1000,pcVar2 + 1);
        LSTRCPY(0x1070,pcVar3,unaff_SS,local_20c);
        LSTRCPY(0x1070,local_20c,unaff_SS,pcVar2 + 4);
      }
    }
  }
  iVar1 = LSTRLEN(0x1070,local_10c);
  if (0x30 < iVar1) {
    LSTRCPY(0x1070,0xb016,0x1000,local_df);
  }
  LSTRCAT(0x1070,local_10c,unaff_SS,param_1);
  return;
}



/* ==== FUN_1000_86ce @ 1000:86ce ==== 
 * signature: undefined __cdecl16near FUN_1000_86ce(void)
 * body: 1000:86ce-1000:88e0
 */

undefined2 __cdecl16near FUN_1000_86ce(undefined2 param_1,undefined2 param_2)

{
  uint uVar1;
  int iVar2;
  uint in_DX;
  undefined2 unaff_SS;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined1 local_20e [256];
  int local_10e;
  int local_10c;
  int local_e;
  int local_c;
  int local_a;
  int local_8;
  undefined2 local_6;
  undefined2 local_4;
  
  if (DAT_1008_03f4 != 0) {
    uVar1 = FUN_1000_aa18(DAT_1008_0724,DAT_1008_0726,9,0,5,0,2,0x8000,DAT_1008_0098,DAT_1008_009a,0
                          ,0,0x3f,0,&local_6);
    in_DX = in_DX | uVar1;
    if (in_DX == 0) {
      local_e = 0x100;
      local_c = 0;
      iVar2 = FUN_1000_aa18(DAT_1008_0740,DAT_1008_0742,0x1f,0,6,0,local_6,local_4,param_1,param_2,0
                            ,0,&local_a);
      if (in_DX == 0 && iVar2 == 0) {
        iVar2 = -1;
        if ((local_a == 1) && (local_8 == 0)) {
          iVar2 = thunk_FUN_1000_0dc4(&local_10e);
        }
        else if (((local_a == 4) && (local_8 == 0)) ||
                ((((local_a == 3 && (local_8 == 0)) && (local_e == 4)) && (local_c == 0)))) {
          iVar2 = local_10e;
        }
        if (iVar2 == 1) {
          FUN_1000_9ca8(DAT_1008_078e,0x26,local_20e);
          uVar5 = param_2;
          _WSPRINTF(0x1000,DAT_1008_0758,DAT_1008_075a,local_20e);
          FUN_1000_9ca8(DAT_1008_078e,0x27,local_20e);
          uVar4 = DAT_1008_075a;
          LSTRCAT(0x1070,local_20e,unaff_SS,DAT_1008_0758);
          if ((DAT_1008_06b4 == 0) && (DAT_1008_03d4 == 0)) {
            uVar3 = DAT_1008_078e;
            iVar2 = DIALOGBOX(0x1070,0x2a7a,0x1000,DAT_1008_03d6,0x68,0);
            if (iVar2 == 1) {
              DAT_1008_03d4 = 1;
            }
            SETFOCUS(0x1070,DAT_1008_078c,uVar3,uVar4,uVar5);
          }
          else {
            iVar2 = 7;
          }
          FUN_1000_aa18(DAT_1008_0738,DAT_1008_073a,1,0,2,0,local_6,local_4,param_1,param_2);
          if (iVar2 != 0x3ed) {
            return 1;
          }
          return 2;
        }
        if (1 < iVar2) {
          local_10e = iVar2 + -1;
          local_10c = local_10e >> 0xf;
          FUN_1000_aa18(DAT_1008_0728,DAT_1008_072a,0x12,0,6,0,local_6,local_4,param_1,param_2,0,0,4
                        ,0,&local_10e);
          return 1;
        }
      }
      FUN_1000_aa18(DAT_1008_072c,DAT_1008_072e,0,0,1,0,local_6,local_4);
    }
  }
  return 0;
}



/* ==== FUN_1000_88e2 @ 1000:88e2 ==== 
 * signature: undefined __cdecl16near FUN_1000_88e2(void)
 * body: 1000:88e2-1000:8a78
 */

undefined2 __cdecl16near
FUN_1000_88e2(int param_1,undefined2 param_2,char *param_3,undefined2 param_4,int param_5)

{
  int iVar1;
  char *pcVar2;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  long lVar3;
  undefined1 local_376 [256];
  byte local_276;
  char acStack_107 [257];
  char *local_6;
  
  lVar3 = FUN_1000_0ff2(param_1,param_2,0x2a);
  if ((lVar3 == 0) && (lVar3 = FUN_1000_0ff2(param_1,param_2,0x3f), lVar3 == 0)) {
    FUN_1000_8a7a(param_1,param_2);
    if ((param_5 != 0) && (*param_3 != '\0')) {
      FUN_1000_a59c(param_3,param_4,param_1,param_2);
    }
  }
  else {
    iVar1 = LSTRLEN(unaff_CS,param_1);
    if ((2 < iVar1) && (iVar1 = LSTRCMP(0x1070,0xb082,0x1000,iVar1 + param_1 + -3), iVar1 == 0)) {
      iVar1 = LSTRLEN(0x1070,param_1);
      if (iVar1 < 4) {
        return 0;
      }
      GETWINDOWSDIRECTORY(0x1070,0x100,acStack_107 + 1);
      iVar1 = LSTRCMPI(0x1070,acStack_107 + 1,unaff_SS,param_1);
      if (iVar1 == 0) {
        return 0;
      }
      GETSYSTEMDIRECTORY(0x1070,0x100,acStack_107 + 1);
      iVar1 = LSTRCMPI(0x1070,acStack_107 + 1,unaff_SS,param_1);
      if (iVar1 == 0) {
        return 0;
      }
      iVar1 = LSTRCMPI(0x1070,DAT_1008_06bc,DAT_1008_06be,param_1);
      if (iVar1 == 0) {
        return 0;
      }
    }
    LSTRCPY(0x1070,param_1,param_2,acStack_107 + 1);
    iVar1 = LSTRLEN(0x1070,acStack_107 + 1);
    for (pcVar2 = acStack_107 + iVar1; (acStack_107 + 1 < pcVar2 && (*pcVar2 != '\\'));
        pcVar2 = pcVar2 + -1) {
    }
    if (*pcVar2 == '\\') {
      pcVar2 = pcVar2 + 1;
    }
    iVar1 = FUN_1000_96c4(acStack_107 + 1);
    local_6 = pcVar2;
    while (iVar1 == 0) {
      if ((local_276 & 0x10) == 0) {
        LSTRCPY(0x1070,local_376,unaff_SS,pcVar2);
        FUN_1000_8a7a(acStack_107 + 1);
      }
      iVar1 = FUN_1000_97a6(local_376);
    }
    FUN_1000_985a(local_376);
  }
  return 1;
}



/* ==== FUN_1000_8a7a @ 1000:8a7a ==== 
 * signature: undefined __cdecl16near FUN_1000_8a7a(void)
 * body: 1000:8a7a-1000:8b14
 */

void __cdecl16near FUN_1000_8a7a(int param_1,undefined2 param_2)

{
  int iVar1;
  int iVar2;
  undefined2 unaff_CS;
  undefined1 local_102 [256];
  
  FUN_1000_9654(param_1,param_2,0);
  FUN_1000_9592(param_1,param_2);
  iVar1 = LSTRLEN(unaff_CS,param_1);
  if ((4 < iVar1) && (DAT_1008_03d0 != 0)) {
    iVar2 = LSTRCMPI(0x1070,0xb086,0x1000,param_1 + iVar1 + -4);
    if (iVar2 == 0) {
      LSTRCPY(0x1070,param_1,param_2,local_102);
      LSTRCPY(0x1070,0xb08c,0x1000,local_102 + iVar1 + -4);
      FUN_1000_9592(local_102);
      LSTRCPY(0x1070,0xb092,0x1000,local_102 + iVar1 + -4);
      FUN_1000_9592(local_102);
    }
  }
  return;
}



/* ==== FUN_1000_8b16 @ 1000:8b16 ==== 
 * signature: undefined __cdecl16near FUN_1000_8b16(void)
 * body: 1000:8b16-1000:8e40
 */

void __cdecl16near
FUN_1000_8b16(undefined2 param_1,undefined2 param_2,uint param_3,undefined2 param_4,int param_5)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  undefined2 uVar4;
  undefined2 unaff_CS;
  undefined2 uVar5;
  undefined2 unaff_SS;
  undefined1 *puVar6;
  undefined4 uVar7;
  long lVar8;
  code *pcVar9;
  undefined2 uVar10;
  undefined1 local_228 [256];
  undefined1 local_128 [256];
  undefined1 local_28 [18];
  undefined4 local_16;
  undefined2 local_10;
  undefined4 local_e;
  undefined4 local_a;
  undefined4 local_6;
  
  uVar10 = DAT_1008_075a;
  LSTRCPY(unaff_CS,param_1,param_2,DAT_1008_0758);
  FUN_1000_85ce(DAT_1008_0758,DAT_1008_075a,param_3,param_4,uVar10);
  FUN_1000_7d60(DAT_1008_0758,DAT_1008_075a);
  LSTRCPY(0x1070,param_3,param_4,local_128);
  puVar6 = (undefined1 *)FUN_1000_a7b0(local_128);
  local_6._2_2_ = (uint)((ulong)puVar6 >> 0x10);
  if (local_128 < (undefined1 *)puVar6) {
    ((undefined1 *)puVar6)[-1] = 0;
  }
  FUN_1000_98a4(local_128);
  FUN_1000_1143(local_128);
  uVar10 = param_4;
  iVar2 = LSTRLEN(0x1070,param_3);
  uVar3 = (iVar2 + param_3) - 3;
  local_6._2_2_ = param_4;
  if (uVar3 < param_3) {
    uVar3 = param_3;
  }
  uVar5 = 0x1070;
  uVar4 = param_4;
  iVar2 = LSTRCMPI(0x1070,0xac66,0x1000,uVar3);
  if (iVar2 == 0) {
    LSTRCPY(0x1070,param_3,param_4,local_228);
    FUN_1000_98a4(local_228);
    uVar3 = Ordinal_20(0x1070,1,local_128);
    if (0x20 < uVar3) {
      bVar1 = true;
      local_6._2_2_ = uVar3;
      while (bVar1) {
        while (iVar2 = PEEKMESSAGE(0x1070,1,0,0,0,local_28,unaff_SS), iVar2 != 0) {
          TRANSLATEMESSAGE(0x1070,local_28);
          DISPATCHMESSAGE(0x1070,local_28);
        }
        iVar2 = GETMODULEUSAGE(0x1070,uVar3);
        if (iVar2 < 1) {
          bVar1 = false;
        }
        else {
          bVar1 = true;
        }
      }
    }
  }
  else {
    iVar2 = FUN_1000_9b76(param_3,param_4,uVar4,uVar10);
    if ((iVar2 == 0) || (DAT_1008_03d0 != 0)) {
      if (iVar2 == 0) {
        uVar10 = 0x1000;
        uVar3 = LOADLIBRARY(0x1070,0xb0f4);
        if (0x1f < uVar3) {
          local_6._2_2_ = uVar3;
          local_16 = (code *)GETPROCADDRESS(0x1070,0xb0b0,0x1000);
          if (local_16 != (code *)0x0) {
            iVar2 = (*(code *)local_16)(0x1070,0,0,uVar3,uVar10);
            if (iVar2 == 0) {
              uVar10 = 0x1000;
              local_6._0_2_ = LOADLIBRARY(0x1070,0xb0fe);
              uVar3 = LOADLIBRARY(0x1070,param_3);
              local_a._2_2_ = uVar3;
              if (0x1f < uVar3) {
                if (param_5 == 0) {
                  uVar4 = 0xb0d0;
                }
                else {
                  uVar4 = 0xb0be;
                }
                local_10 = 0x1000;
                local_e = (code *)GETPROCADDRESS(0x1070,uVar4,0x1000);
                if (local_e != (code *)0x0) {
                  (*(code *)local_e)(0x1070,uVar3,param_4,uVar10);
                }
                FREELIBRARY(0x1070,local_a._2_2_);
              }
              if (0x1f < (uint)local_6) {
                FREELIBRARY(0x1070,(uint)local_6);
              }
            }
          }
          uVar3 = local_6._2_2_;
          pcVar9 = (code *)GETPROCADDRESS(0x1070,0xb0e4,0x1000);
          local_e = pcVar9;
          if (pcVar9 != (code *)0x0) {
            (*(code *)pcVar9)(0x1070,uVar3);
          }
          FREELIBRARY(0x1070,local_6._2_2_);
        }
      }
      else {
        local_6 = (*DAT_1008_07a2)(0x1070,0,0,0,0,0xb0a6,0x1000);
        if (local_6 != 0) {
          uVar7 = (*DAT_1008_0794)(0x1070,0xb0b0,0x1000,local_6);
          local_e._2_2_ = (uint)((ulong)uVar7 >> 0x10);
          uVar3 = local_e._2_2_ | (uint)uVar7;
          if (uVar3 != 0) {
            uVar5 = 0x1000;
            iVar2 = FUN_1000_aa18(uVar7,1,0,1,0,0,0);
            if (uVar3 == 0 && iVar2 == 0) {
              local_a = (*DAT_1008_07a2)(0x1000,0,0,0,0,param_3,param_4);
              if (local_a != 0) {
                if (param_5 == 0) {
                  uVar10 = 0xb0d0;
                }
                else {
                  uVar10 = 0xb0be;
                }
                local_10 = 0x1000;
                local_e = (code *)(*DAT_1008_0794)(0x1000,uVar10,0x1000,local_a);
                if (local_e != (code *)0x0) {
                  FUN_1000_aa18(local_e,0,0,0,0);
                }
                uVar5 = 0x1000;
                (*DAT_1008_03c0)(0x1000,local_a);
              }
            }
          }
          lVar8 = (*DAT_1008_0794)(uVar5,0xb0e4,0x1000,local_6);
          local_e._2_2_ = (uint)((ulong)lVar8 >> 0x10);
          if (lVar8 != 0) {
            uVar5 = 0x1000;
            FUN_1000_aa18(lVar8,0,0,0,0);
          }
          (*DAT_1008_03c0)(uVar5,local_6);
        }
      }
    }
  }
  return;
}



/* ==== FUN_1000_8e42 @ 1000:8e42 ==== 
 * signature: undefined __cdecl16near FUN_1000_8e42(void)
 * body: 1000:8e42-1000:9157
 */

undefined2 __cdecl16near FUN_1000_8e42(void)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint in_DX;
  uint extraout_DX;
  undefined2 uVar4;
  undefined2 unaff_SS;
  undefined1 local_312 [256];
  undefined1 local_212 [256];
  int local_112 [128];
  int local_12;
  int local_10;
  int local_e;
  int local_c;
  undefined2 local_a;
  undefined2 local_8;
  int local_6;
  uint local_4;
  
  if (DAT_1008_03d0 != 0) {
    uVar1 = FUN_1000_aa18(DAT_1008_0724,DAT_1008_0726,9,0,5,0,2,0x8000,0xb108,0x1000,0,0,0x3f,0,
                          &local_a);
    in_DX = in_DX | uVar1;
    if (in_DX == 0) {
      local_e = 0x100;
      local_c = 0;
      uVar4 = 0x1000;
      iVar2 = FUN_1000_aa18(DAT_1008_0740,DAT_1008_0742,0x1f,0,6,0,local_a,local_8,0xb12a,0x1000,0,0
                            ,&local_12);
      if (in_DX == 0 && iVar2 == 0) {
        iVar2 = -1;
        if ((local_12 == 1) && (local_10 == 0)) {
          iVar2 = thunk_FUN_1000_0dc4(local_112);
        }
        else if (((local_12 == 4) && (local_10 == 0)) ||
                ((((local_12 == 3 && (local_10 == 0)) && (local_e == 4)) && (local_c == 0)))) {
          iVar2 = local_112[0];
        }
        if (iVar2 == 1) {
          do {
            iVar2 = FINDWINDOW(uVar4,0,0,0xb134);
            if (iVar2 == 0) {
              iVar2 = 5;
            }
            else {
              FUN_1000_9ca8(DAT_1008_078e,0x1c,local_212);
              FUN_1000_9ca8(DAT_1008_078e,0x19,local_312);
              iVar2 = MESSAGEBOX(0x1070,2,local_312,unaff_SS,local_212,unaff_SS);
              if (iVar2 == 3) {
                return 1;
              }
            }
            uVar4 = 0x1070;
          } while (iVar2 != 5);
          FUN_1000_aa18(DAT_1008_072c,DAT_1008_072e,0,0,1,0,local_a,local_8);
          FUN_1000_9158(0xb108,0x1000,2);
          FUN_1000_9158(0xb13e,0x1000,2);
          uVar1 = extraout_DX;
          uVar3 = FUN_1000_aa18(DAT_1008_0724,DAT_1008_0726,9,0,5,0,2,0x8000,0xb156,0x1000,0,0,0x3f,
                                0,&local_a);
          uVar1 = uVar1 | uVar3;
          if (uVar1 != 0) {
            return 0;
          }
          local_4 = FUN_1000_aa18(DAT_1008_0734,DAT_1008_0736,0x3f,0,8,0,local_a,local_8,0,0,
                                  local_112);
          local_4 = uVar1 | local_4;
          if (local_4 != 0) {
            local_e = 0x100;
            local_c = 0;
            local_6 = FUN_1000_aa18(DAT_1008_073c,DAT_1008_073e,0x3f,0,8,0,local_a,local_8,0,0,
                                    local_112);
            FUN_1000_aa18(DAT_1008_072c,DAT_1008_072e,0,0,1,0,local_a,local_8);
            if (local_4 == 0 && local_6 == 0) {
              return 0;
            }
            FUN_1000_aa18(DAT_1008_0730,DAT_1008_0732,1,0,2,0,2,0x8000,0xb156,0x1000);
            return 0;
          }
        }
        else {
          if (iVar2 < 2) {
            return 0;
          }
          _WSPRINTF(0x1000,local_112);
          LSTRLEN(0x1070,local_112);
          FUN_1000_aa18(DAT_1008_0728,DAT_1008_072a,0x12,0,6,0,local_a,local_8,0xb12a,0x1000,0,0,1,0
                        ,local_112);
        }
      }
      FUN_1000_aa18(DAT_1008_072c,DAT_1008_072e,0,0,1,0,local_a,local_8);
    }
  }
  return 0;
}



/* ==== FUN_1000_9158 @ 1000:9158 ==== 
 * signature: undefined __cdecl16near FUN_1000_9158(void)
 * body: 1000:9158-1000:931a
 */

void __cdecl16near FUN_1000_9158(undefined2 param_1,undefined2 param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined4 uVar4;
  long lVar5;
  undefined2 uVar6;
  undefined1 local_194;
  undefined1 local_193 [383];
  undefined2 local_14;
  undefined2 local_12;
  undefined2 local_10;
  undefined2 local_e;
  int local_c;
  undefined1 *local_a;
  
  local_c = 0;
  do {
    if (0x7ff < local_c) {
      if (DAT_1008_03d0 == 0) {
        Ordinal_4(unaff_CS,param_1,param_2,1,0);
      }
      else {
        FUN_1000_aa18(DAT_1008_0730,DAT_1008_0732,1,0,2,0,*(undefined2 *)(param_3 * 4 + 0x70),
                      *(undefined2 *)(param_3 * 4 + 0x72),param_1,param_2);
      }
      return;
    }
    LSTRCPY(unaff_CS,param_1,param_2,&local_194);
    LSTRCAT(0x1070,0xad2c,0x1000,&local_194);
    uVar6 = param_2;
    uVar4 = LSTRLEN(0x1070,param_1);
    uVar3 = (uint)((ulong)uVar4 >> 0x10);
    local_a = local_193 + (int)uVar4;
    if (DAT_1008_03d0 == 0) {
      unaff_CS = 0x1070;
      lVar5 = Ordinal_1(0x1070,&local_10);
      if (lVar5 != 0) goto LAB_1000_92c9;
      lVar5 = Ordinal_7(0x1070,0x100,0,local_a,unaff_SS,0,0,local_10,local_e);
      unaff_CS = 0x1000;
      FUN_1000_aa18(DAT_1008_072c,DAT_1008_072e,0,0,1,0,local_10,local_e,uVar6);
      if (lVar5 != 0) goto LAB_1000_92c9;
LAB_1000_925b:
      unaff_CS = 0x1000;
      FUN_1000_9158(&local_194);
    }
    else {
      unaff_CS = 0x1000;
      uVar1 = FUN_1000_aa18(DAT_1008_0724,DAT_1008_0726,9,0,5,0,*(undefined2 *)(param_3 * 4 + 0x70),
                            *(undefined2 *)(param_3 * 4 + 0x72),param_1,param_2,0,0,0x3f,0,&local_10
                           );
      uVar3 = uVar3 | uVar1;
      if (uVar3 == 0) {
        local_14 = 0x100;
        local_12 = 0;
        iVar2 = FUN_1000_aa18(DAT_1008_073c,DAT_1008_073e,0x3f,0,8,0,local_10,local_e,0,0,local_a,
                              unaff_SS,&local_14);
        unaff_CS = 0x1000;
        FUN_1000_aa18(DAT_1008_072c,DAT_1008_072e,0,0,1,0,local_10,local_e,uVar6);
        if (uVar3 == 0 && iVar2 == 0) goto LAB_1000_925b;
      }
LAB_1000_92c9:
      local_c = 0x800;
    }
    local_c = local_c + 1;
  } while( true );
}



/* ==== FUN_1000_931c @ 1000:931c ==== 
 * signature: undefined __cdecl16near FUN_1000_931c(void)
 * body: 1000:931c-1000:94e3
 */

void __cdecl16near FUN_1000_931c(void)

{
  undefined4 uVar1;
  uint uVar2;
  undefined2 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined2 uVar7;
  undefined4 uVar8;
  code *pcVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  undefined2 uVar13;
  undefined2 uVar14;
  undefined2 uVar15;
  undefined2 local_96;
  undefined2 local_94;
  uint local_92;
  int local_90;
  undefined4 local_6;
  
  uVar8 = GETVERSION();
  if ((3 < (byte)uVar8) || (local_6._1_1_ = (byte)((ulong)uVar8 >> 8), 0x5e < local_6._1_1_)) {
    DAT_1008_03d0 = 2;
  }
  local_6 = uVar8;
  uVar2 = GETWINFLAGS(0x1070);
  if (((uVar2 & 0x4000) == 0) &&
     (uVar8 = CONCAT22(DAT_1008_03c6,DAT_1008_03c4), lVar10 = CONCAT22(DAT_1008_076a,DAT_1008_0768),
     uVar1 = CONCAT22(DAT_1008_077a,DAT_1008_0778), lVar11 = CONCAT22(DAT_1008_06f0,DAT_1008_06ee),
     DAT_1008_03d0 != 2)) goto LAB_1000_94e0;
  uVar3 = GETMODULEHANDLE(0x1070,0xb16c);
  uVar15 = uVar3;
  pcVar9 = (code *)GETPROCADDRESS(0x1070,0xb174,0x1000);
  DAT_1008_07a4 = (int)((ulong)pcVar9 >> 0x10);
  DAT_1008_07a2 = (code *)pcVar9;
  uVar14 = uVar3;
  uVar8 = GETPROCADDRESS(0x1070,0xb186,0x1000);
  DAT_1008_03c2 = (int)((ulong)uVar8 >> 0x10);
  DAT_1008_03c0 = (int)uVar8;
  uVar13 = uVar3;
  pcVar9 = (code *)GETPROCADDRESS(0x1070,0xb196,0x1000);
  DAT_1008_0796 = (int)((ulong)pcVar9 >> 0x10);
  DAT_1008_0794 = (code *)pcVar9;
  uVar7 = 0x1070;
  lVar10 = GETPROCADDRESS(0x1070,0xb1a8,0x1000);
  DAT_1008_076a = (undefined2)((ulong)lVar10 >> 0x10);
  DAT_1008_0768 = (undefined2)lVar10;
  uVar8 = CONCAT22(DAT_1008_03c6,DAT_1008_03c4);
  uVar1 = CONCAT22(DAT_1008_077a,DAT_1008_0778);
  lVar11 = CONCAT22(DAT_1008_06f0,DAT_1008_06ee);
  if ((DAT_1008_07a4 == 0 && DAT_1008_07a2 == (code *)0x0) ||
     (((uVar8 = CONCAT22(DAT_1008_03c6,DAT_1008_03c4), uVar1 = CONCAT22(DAT_1008_077a,DAT_1008_0778)
       , lVar11 = CONCAT22(DAT_1008_06f0,DAT_1008_06ee), DAT_1008_03c2 == 0 && DAT_1008_03c0 == 0 ||
       (uVar8 = CONCAT22(DAT_1008_03c6,DAT_1008_03c4), uVar1 = CONCAT22(DAT_1008_077a,DAT_1008_0778)
       , lVar11 = CONCAT22(DAT_1008_06f0,DAT_1008_06ee),
       DAT_1008_0796 == 0 && DAT_1008_0794 == (code *)0x0)) ||
      (uVar8 = CONCAT22(DAT_1008_03c6,DAT_1008_03c4), uVar1 = CONCAT22(DAT_1008_077a,DAT_1008_0778),
      lVar11 = CONCAT22(DAT_1008_06f0,DAT_1008_06ee), lVar10 == 0)))) goto LAB_1000_94e0;
  uVar8 = (*DAT_1008_07a2)(0x1070,0,0,0,0,0xb1b4,0x1000,uVar3,uVar13,uVar14,uVar15);
  DAT_1008_06b0 = (int)((ulong)uVar8 >> 0x10);
  DAT_1008_06ae = (int)uVar8;
  lVar11 = (*DAT_1008_07a2)(0x1070,0,0,0,0,0xb1c2,0x1000);
  uVar8 = CONCAT22(DAT_1008_03c6,DAT_1008_03c4);
  lVar10 = CONCAT22(DAT_1008_076a,DAT_1008_0768);
  uVar1 = CONCAT22(DAT_1008_077a,DAT_1008_0778);
  if ((DAT_1008_06b0 == 0 && DAT_1008_06ae == 0) ||
     (uVar8 = CONCAT22(DAT_1008_03c6,DAT_1008_03c4), lVar10 = CONCAT22(DAT_1008_076a,DAT_1008_0768),
     uVar1 = CONCAT22(DAT_1008_077a,DAT_1008_0778), lVar11 == 0)) goto LAB_1000_94e0;
  iVar6 = 0;
  do {
    local_6 = CONCAT22(DAT_1008_06b0,DAT_1008_06ae);
    DAT_1008_06f0 = (undefined2)((ulong)lVar11 >> 0x10);
    DAT_1008_06ee = (undefined2)lVar11;
    if (10 < iVar6) {
      local_6 = lVar11;
    }
    iVar5 = iVar6 * 4;
    uVar8 = (*DAT_1008_0794)(0x1070,*(undefined2 *)(iVar5 + 0x10),*(undefined2 *)(iVar5 + 0x12),
                             local_6);
    iVar4 = (int)((ulong)uVar8 >> 0x10);
    *(undefined2 *)(iVar5 + 0x6f8) = (int)uVar8;
    *(int *)(iVar5 + 0x6fa) = iVar4;
    lVar11 = CONCAT22(DAT_1008_06f0,DAT_1008_06ee);
    uVar8 = CONCAT22(DAT_1008_03c6,DAT_1008_03c4);
    lVar10 = CONCAT22(DAT_1008_076a,DAT_1008_0768);
    uVar1 = CONCAT22(DAT_1008_077a,DAT_1008_0778);
    if (iVar4 == 0 && *(int *)(iVar5 + 0x6f8) == 0) goto LAB_1000_94e0;
    iVar6 = iVar6 + 1;
  } while (iVar6 < 0x18);
  if (DAT_1008_03d0 == 2) {
LAB_1000_94a3:
    DAT_1008_03f4 = 1;
  }
  else {
    DAT_1008_03d0 = 1;
    local_96 = 0x94;
    local_94 = 0;
    uVar7 = 0x1000;
    FUN_1000_aa18(DAT_1008_0714,DAT_1008_0716,1,0,1,0,&local_96);
    if ((local_90 != 0) || (3 < local_92)) goto LAB_1000_94a3;
  }
  lVar12 = (*DAT_1008_07a2)(uVar7,0,0,0,0,0xb1d0,0x1000);
  DAT_1008_077a = (undefined2)((ulong)lVar12 >> 0x10);
  DAT_1008_0778 = (undefined2)lVar12;
  uVar8 = CONCAT22(DAT_1008_03c6,DAT_1008_03c4);
  lVar10 = CONCAT22(DAT_1008_076a,DAT_1008_0768);
  uVar1 = 0;
  lVar11 = CONCAT22(DAT_1008_06f0,DAT_1008_06ee);
  if (lVar12 != 0) {
    uVar8 = (*DAT_1008_0794)(uVar7,0xb1dc,0x1000,lVar12);
    lVar10 = CONCAT22(DAT_1008_076a,DAT_1008_0768);
    uVar1 = CONCAT22(DAT_1008_077a,DAT_1008_0778);
    lVar11 = CONCAT22(DAT_1008_06f0,DAT_1008_06ee);
  }
LAB_1000_94e0:
  DAT_1008_06f0 = (undefined2)((ulong)lVar11 >> 0x10);
  DAT_1008_06ee = (undefined2)lVar11;
  DAT_1008_077a = (undefined2)((ulong)uVar1 >> 0x10);
  DAT_1008_0778 = (undefined2)uVar1;
  DAT_1008_076a = (undefined2)((ulong)lVar10 >> 0x10);
  DAT_1008_0768 = (undefined2)lVar10;
  DAT_1008_03c6 = (undefined2)((ulong)uVar8 >> 0x10);
  DAT_1008_03c4 = (undefined2)uVar8;
  return;
}



/* ==== FUN_1000_94e4 @ 1000:94e4 ==== 
 * signature: undefined __cdecl16near FUN_1000_94e4(void)
 * body: 1000:94e4-1000:9591
 */

int __cdecl16near FUN_1000_94e4(undefined2 param_1,undefined2 param_2)

{
  int iVar1;
  int iVar2;
  int extraout_DX;
  undefined1 local_104 [256];
  int local_4;
  
  FUN_1000_9654(param_1,param_2,0);
  if (DAT_1008_03d0 == 0) {
    Ordinal_5();
    iVar1 = FUN_1000_1162(local_104);
  }
  else {
    iVar1 = local_4;
    if (((0 < DAT_1008_03d0) && (!SBORROW2(DAT_1008_03d0,1))) && (DAT_1008_03d0 + -1 < 2)) {
      iVar1 = extraout_DX;
      iVar2 = FUN_1000_aa18(DAT_1008_06f8,DAT_1008_06fa,1,0,1,0,param_1,param_2);
      if (iVar1 == 0 && iVar2 == 0) {
        iVar1 = 1;
      }
      else {
        iVar1 = 0;
      }
    }
  }
  if (((DAT_1008_03f4 != 0) && (iVar1 == 0)) && (DAT_1008_03c6 != 0 || DAT_1008_03c4 != 0)) {
    FUN_1000_aa18(DAT_1008_03c4,DAT_1008_03c6,3,0,4,0,0x10,0,1,0,param_1,param_2,0,0);
  }
  return iVar1;
}



/* ==== FUN_1000_9592 @ 1000:9592 ==== 
 * signature: undefined __cdecl16near FUN_1000_9592(void)
 * body: 1000:9592-1000:9652
 */

int __cdecl16near FUN_1000_9592(undefined1 *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined2 unaff_CS;
  undefined2 uVar3;
  undefined2 unaff_SS;
  undefined1 local_190 [256];
  undefined1 local_90 [136];
  undefined1 *local_8;
  int local_4;
  
  local_8 = param_1;
  uVar3 = unaff_CS;
  if (DAT_1008_03d0 == 0) {
LAB_1000_95fd:
    iVar2 = OPENFILE(uVar3,0x200,local_90,unaff_SS,local_8);
    if (iVar2 == -1) {
LAB_1000_95d5:
      local_4 = 1;
      goto LAB_1000_9616;
    }
  }
  else {
    if (DAT_1008_03d0 != 1) {
      if (DAT_1008_03d0 != 2) goto LAB_1000_9616;
      local_8 = local_190;
      uVar3 = 0x1070;
      LSTRCPY(unaff_CS,param_1,param_2,local_8);
      FUN_1000_98a4(local_190);
      goto LAB_1000_95fd;
    }
    iVar2 = param_2;
    iVar1 = FUN_1000_aa18(DAT_1008_06fc,DAT_1008_06fe,1,0,1,0,param_1,param_2);
    if (iVar2 == 0 && iVar1 == 0) goto LAB_1000_95d5;
  }
  local_4 = 0;
LAB_1000_9616:
  if (((DAT_1008_03f4 != 0) && (local_4 == 0)) && (DAT_1008_03c6 != 0 || DAT_1008_03c4 != 0)) {
    FUN_1000_aa18(DAT_1008_03c4,DAT_1008_03c6,3,0,4,0,4,0,1,0,param_1,param_2,0,0);
  }
  return local_4;
}



/* ==== FUN_1000_9654 @ 1000:9654 ==== 
 * signature: undefined __cdecl16near FUN_1000_9654(void)
 * body: 1000:9654-1000:96c2
 */

int __cdecl16near FUN_1000_9654(undefined2 param_1,undefined2 param_2,int param_3)

{
  int iVar1;
  int in_DX;
  undefined1 local_102 [256];
  
  if (DAT_1008_03d0 == 0) {
    Ordinal_5();
    iVar1 = FUN_1000_13f0(local_102);
    return iVar1;
  }
  iVar1 = DAT_1008_03d0 + -1;
  if ((0 < DAT_1008_03d0) && (!SBORROW2(DAT_1008_03d0,1))) {
    if (DAT_1008_03d0 + -2 != 0 && 0 < iVar1) {
      return DAT_1008_03d0 + -2;
    }
    if (param_3 == 0) {
      param_3 = 0x80;
    }
    iVar1 = FUN_1000_aa18(DAT_1008_0700,DAT_1008_0702,2,0,2,0,param_1,param_2,param_3,0);
    if (in_DX == 0 && iVar1 == 0) {
      return 1;
    }
    iVar1 = 0;
  }
  return iVar1;
}



/* ==== FUN_1000_96c4 @ 1000:96c4 ==== 
 * signature: undefined __cdecl16near FUN_1000_96c4(void)
 * body: 1000:96c4-1000:97a4
 */

undefined2 __cdecl16near
FUN_1000_96c4(undefined2 param_1,undefined2 param_2,undefined2 param_3,int param_4,int param_5)

{
  undefined2 uVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined1 local_104 [256];
  undefined2 local_4;
  
  if (DAT_1008_03d0 == 0) {
    puVar3 = local_104;
    Ordinal_5();
    uVar1 = FUN_1000_1351(local_104);
    *(int *)(param_4 + 0x100) = (int)*(char *)(param_4 + 0x117);
    Ordinal_6(0x1070,param_4,param_5,param_4 + 0x120,param_5,puVar3);
    local_4 = uVar1;
  }
  else if (((0 < DAT_1008_03d0) && (!SBORROW2(DAT_1008_03d0,1))) && (DAT_1008_03d0 + -1 < 2)) {
    iVar2 = param_5;
    uVar1 = FUN_1000_aa18(DAT_1008_0704,DAT_1008_0706,3,0,2,0,param_1,param_2,param_4 + 0x132,
                          param_5);
    *(undefined2 *)(param_4 + 0x12e) = uVar1;
    *(int *)(param_4 + 0x130) = iVar2;
    if ((*(int *)(param_4 + 0x12e) == -1) && (iVar2 == -1)) {
      local_4 = 1;
    }
    else {
      LSTRCPY(0x1000,param_4 + 0x15e,param_5,param_4);
      *(undefined2 *)(param_4 + 0x100) = *(undefined2 *)(param_4 + 0x132);
      local_4 = 0;
    }
  }
  return local_4;
}



/* ==== FUN_1000_97a6 @ 1000:97a6 ==== 
 * signature: undefined __cdecl16near FUN_1000_97a6(void)
 * body: 1000:97a6-1000:9859
 */

undefined2 __cdecl16near FUN_1000_97a6(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined2 local_4;
  
  if (DAT_1008_03d0 == 0) {
    local_4 = FUN_1000_1346(param_1 + 0x102,param_2);
    *(int *)(param_1 + 0x100) = (int)*(char *)(param_1 + 0x117);
    Ordinal_6();
  }
  else if (((0 < DAT_1008_03d0) && (!SBORROW2(DAT_1008_03d0,1))) && (DAT_1008_03d0 + -1 < 2)) {
    iVar2 = param_2;
    iVar1 = FUN_1000_aa18(DAT_1008_0708,DAT_1008_070a,1,0,2,0,*(undefined2 *)(param_1 + 0x12e),
                          *(undefined2 *)(param_1 + 0x130),param_1 + 0x132,param_2);
    if (iVar2 == 0 && iVar1 == 0) {
      local_4 = 1;
    }
    else {
      LSTRCPY(0x1000,param_1 + 0x15e,param_2,param_1);
      *(undefined2 *)(param_1 + 0x100) = *(undefined2 *)(param_1 + 0x132);
      local_4 = 0;
    }
  }
  return local_4;
}



/* ==== FUN_1000_985a @ 1000:985a ==== 
 * signature: undefined __cdecl16near FUN_1000_985a(void)
 * body: 1000:985a-1000:98a3
 */

void __cdecl16near FUN_1000_985a(int param_1,undefined2 param_2)

{
  if (((0 < DAT_1008_03d0) && (!SBORROW2(DAT_1008_03d0,1))) && (DAT_1008_03d0 + -1 < 2)) {
    if ((*(int *)(param_1 + 0x12e) != -1) || (*(int *)(param_1 + 0x130) != -1)) {
      FUN_1000_aa18(DAT_1008_070c,DAT_1008_070e,0,0,1,0,*(undefined2 *)(param_1 + 0x12e),
                    *(undefined2 *)(param_1 + 0x130));
    }
  }
  return;
}



/* ==== FUN_1000_98a4 @ 1000:98a4 ==== 
 * signature: undefined __cdecl16near FUN_1000_98a4(void)
 * body: 1000:98a4-1000:9a42
 */

void __cdecl16near FUN_1000_98a4(char *param_1,undefined2 param_2,int param_3)

{
  int iVar1;
  char *pcVar2;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  long lVar3;
  undefined4 local_37e;
  char local_37a [610];
  char local_118 [14];
  undefined1 local_10a [256];
  char *local_a;
  undefined2 local_8;
  char *local_6;
  undefined2 local_4;
  
  if (DAT_1008_03d0 != 0) {
    lVar3 = FUN_1000_0ff2(param_1,param_2,0x5c);
    if (lVar3 == 0) {
      LSTRCPY(unaff_CS,param_1,param_2,local_10a);
      FUN_1000_11f4(param_1,param_2,0x100);
      iVar1 = LSTRLEN(0x1070,param_1);
      if (param_1[iVar1 + -1] != '\\') {
        LSTRCAT(0x1070,0xad2c,0x1000,param_1);
      }
      unaff_CS = 0x1070;
      LSTRCAT(0x1070,local_10a,unaff_SS,param_1);
    }
    local_8 = param_2;
    if ((((*(byte *)(*param_1 + 0x143) & 3) != 0) && (param_1[1] == ':')) &&
       ((*(byte *)(*param_1 + 0x143) & 2) != 0)) {
      *param_1 = *param_1 + -0x20;
    }
    pcVar2 = param_1;
    if (*param_1 != '\\') goto LAB_1000_9976;
    if (param_1[1] != '\\') goto LAB_1000_9976;
    for (pcVar2 = param_1 + 2; (*pcVar2 != '\0' && (*pcVar2 != '\\')); pcVar2 = pcVar2 + 1) {
    }
    if (*pcVar2 != '\\') goto LAB_1000_9976;
    do {
      pcVar2 = pcVar2 + 1;
LAB_1000_9976:
    } while ((*pcVar2 != '\0') && (*pcVar2 != '\\'));
    while( true ) {
      if (*pcVar2 == '\\') {
        pcVar2 = pcVar2 + 1;
      }
      if (*pcVar2 == '\0') break;
      local_4 = local_8;
      for (local_6 = pcVar2; (*local_6 != '\0' && (*local_6 != '\\')); local_6 = local_6 + 1) {
      }
      local_37e = (char *)CONCAT22(local_8,local_6);
      local_a = pcVar2;
      LSTRCPY(unaff_CS,local_6,local_8,local_10a);
      *local_37e = '\0';
      iVar1 = FUN_1000_96c4(param_1,param_2,0x17,local_37a);
      if (iVar1 == 0) {
        if ((param_3 == 0) && (local_118[0] != '\0')) {
          pcVar2 = local_118;
        }
        else {
          pcVar2 = local_37a;
        }
        LSTRCPY(0x1070,pcVar2,unaff_SS,local_a);
        FUN_1000_985a(local_37a);
      }
      iVar1 = LSTRLEN(0x1070,param_1);
      pcVar2 = param_1 + iVar1;
      local_8 = param_2;
      unaff_CS = 0x1070;
      LSTRCAT(0x1070,local_10a,unaff_SS,param_1);
    }
  }
  return;
}



/* ==== FUN_1000_9a44 @ 1000:9a44 ==== 
 * signature: undefined __cdecl16near FUN_1000_9a44(void)
 * body: 1000:9a44-1000:9a98
 */

undefined2 __cdecl16near FUN_1000_9a44(undefined2 param_1,undefined2 param_2)

{
  int iVar1;
  undefined2 uVar2;
  int in_DX;
  undefined1 local_102 [256];
  
  if (DAT_1008_03d0 == 0) {
    Ordinal_5();
    uVar2 = FUN_1000_110a(local_102);
  }
  else {
    iVar1 = FUN_1000_aa18(DAT_1008_071c,DAT_1008_071e,1,0,1,0,param_1,param_2);
    if ((iVar1 != -1) || (uVar2 = 0xffff, in_DX != -1)) {
      return 0;
    }
  }
  return uVar2;
}



/* ==== FUN_1000_9a9a @ 1000:9a9a ==== 
 * signature: undefined __cdecl16near FUN_1000_9a9a(void)
 * body: 1000:9a9a-1000:9b75
 */

int __cdecl16near
FUN_1000_9a9a(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             int param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined2 unaff_CS;
  undefined2 local_c;
  undefined2 local_a;
  int local_8;
  int local_6;
  int local_4;
  
  if (DAT_1008_03d0 == 0) {
    iVar3 = 0;
    local_4 = _LCREAT(unaff_CS,0,param_3);
    if (local_4 != -1) {
      iVar1 = _LOPEN(0x1070,0,param_1);
      if (iVar1 != -1) {
        local_8 = 1;
        FUN_1000_13c4(iVar1,&local_c);
        local_6 = iVar1;
        while (iVar3 = iVar1, iVar2 = _LREAD(0x1070,0x4000,DAT_1008_06e4,DAT_1008_06e6), iVar2 != 0)
        {
          iVar3 = _LWRITE(0x1070,iVar2,DAT_1008_06e4,DAT_1008_06e6);
          if (iVar3 != iVar2) {
            local_8 = 0;
          }
        }
        _LCLOSE(0x1070,iVar1,iVar3,param_2);
        iVar3 = local_8;
      }
      if (iVar3 != 0) {
        FUN_1000_1414(local_4,local_c,local_a);
      }
      _LCLOSE(0x1070,local_4);
    }
  }
  else {
    iVar3 = FUN_1000_aa18(DAT_1008_0718,DAT_1008_071a,6,0,3,0,param_1,param_2,param_3,param_4,
                          param_5,param_5 >> 0xf);
  }
  return iVar3;
}



/* ==== FUN_1000_9b76 @ 1000:9b76 ==== 
 * signature: undefined __cdecl16near FUN_1000_9b76(void)
 * body: 1000:9b76-1000:9c18
 */

undefined2 __cdecl16near FUN_1000_9b76(undefined2 param_1,undefined2 param_2)

{
  undefined2 uVar1;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  undefined1 local_10a [256];
  undefined2 local_a;
  undefined2 local_8;
  int local_6;
  int *local_4;
  
  LSTRCPY(unaff_CS,param_1,param_2,local_10a);
  FUN_1000_98a4(local_10a);
  uVar1 = 0;
  if (DAT_1008_03d0 != 0) {
    local_4 = (int *)_LOPEN(0x1070,0,param_1);
    if (-1 < (int)local_4) {
      piVar4 = &local_6;
      piVar3 = (int *)0x2;
      piVar2 = (int *)0x1070;
      _LREAD(0x1070,2,piVar4,unaff_SS);
      if (local_6 == 0x5a4d) {
        _LLSEEK(0x1070,0,0x3c,0);
        piVar4 = local_4;
        _LREAD(0x1070,4,&local_a,unaff_SS);
        piVar3 = local_4;
        _LLSEEK(0x1070,0,local_a,local_8);
        piVar2 = local_4;
        _LREAD(0x1070,2,&local_6,unaff_SS);
        if (local_6 == 0x4550) {
          uVar1 = 1;
        }
      }
      _LCLOSE(0x1070,local_4,piVar2,piVar3,piVar4);
    }
  }
  return uVar1;
}



/* ==== FUN_1000_9ca8 @ 1000:9ca8 ==== 
 * signature: undefined __cdecl16near FUN_1000_9ca8(void)
 * body: 1000:9ca8-1000:9d73
 */

int __cdecl16near
FUN_1000_9ca8(undefined2 param_1,undefined2 param_2,char *param_3,undefined2 param_4,
             undefined2 param_5)

{
  int iVar1;
  undefined2 unaff_SS;
  long lVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined1 local_228 [512];
  undefined1 local_28 [32];
  int local_8;
  undefined2 local_4;
  
  uVar4 = param_2;
  _WSPRINTF();
  uVar3 = 0x1000;
  local_8 = GETPRIVATEPROFILESTRING
                      (0x1070,DAT_1008_03ea,DAT_1008_03ec,param_5,param_3,param_4,0xb1f2,0x1000,
                       local_28,unaff_SS,0xb1f4);
  if ((*param_3 == '\x7f') && (local_8 == 1)) {
    LOADSTRING(0x1070,param_5,param_3,param_4,param_2);
  }
  else {
    while( true ) {
      lVar2 = FUN_1000_0ff2(param_3,param_4,0x7c,uVar3,uVar4);
      local_4 = (undefined2)((ulong)lVar2 >> 0x10);
      iVar1 = (int)lVar2;
      if (lVar2 == 0) break;
      LSTRCPY(0x1070,iVar1 + 1,local_4,local_228);
      LSTRCPY(0x1070,0xb1fe,0x1000,iVar1);
      LSTRCPY(0x1070,local_228,unaff_SS,iVar1 + 2);
    }
  }
  return local_8;
}



/* ==== FUN_1000_9d74 @ 1000:9d74 ==== 
 * signature: undefined __cdecl16near FUN_1000_9d74(void)
 * body: 1000:9d74-1000:9e58
 */

void __cdecl16near FUN_1000_9d74(undefined2 param_1,undefined2 param_2)

{
  uint in_DX;
  undefined1 local_26 [28];
  int local_a;
  uint local_8;
  uint local_6;
  uint local_4;
  
  local_6 = FUN_1000_aa18(DAT_1008_0744,DAT_1008_0746,6,0,3,0,0,0,0,0,1,0);
  local_8 = in_DX | local_6;
  if (local_8 != 0) {
    local_4 = in_DX;
    local_a = FUN_1000_aa18(DAT_1008_0748,DAT_1008_074a,2,0,3,0,local_6,in_DX,param_1,param_2,0x20,1
                           );
    if (local_8 != 0 || local_a != 0) {
      FUN_1000_aa18(DAT_1008_074c,DAT_1008_074e,1,0,3,0,local_a,local_8,1,0,local_26);
      FUN_1000_aa18(DAT_1008_0750,DAT_1008_0752,0,0,1,0,local_a,local_8);
      FUN_1000_aa18(DAT_1008_0754,DAT_1008_0756,0,0,1,0,local_a,local_8);
    }
    FUN_1000_aa18(DAT_1008_0754,DAT_1008_0756,0,0,1,0,local_6,local_4);
  }
  return;
}



/* ==== FUN_1000_9e5a @ 1000:9e5a ==== 
 * signature: undefined __cdecl16near FUN_1000_9e5a(void)
 * body: 1000:9e5a-1000:a0ec
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl16near FUN_1000_9e5a(undefined2 param_1,undefined2 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined2 uVar5;
  undefined2 uVar6;
  undefined1 local_522 [260];
  char local_41e;
  undefined1 local_41d [258];
  char acStack_31b [251];
  undefined1 auStack_220 [10];
  undefined1 local_216 [260];
  undefined1 local_112 [260];
  int local_e;
  int local_c;
  int local_a;
  int local_8;
  char *local_6;
  
  GETWINDOWSDIRECTORY(unaff_CS,0x104,local_112);
  LSTRCAT(0x1070,0xb202,0x1000,local_112);
  LSTRCPY(0x1070,local_112,unaff_SS,local_216);
  iVar1 = LSTRLEN(0x1070,local_216);
  LSTRCPY(0x1070,0xb20e,0x1000,auStack_220 + iVar1);
  local_8 = _LOPEN(0x1070,0,local_112);
  if (local_8 != -1) {
    local_a = _LCREAT(0x1070,0,local_216);
    if (local_a == -1) {
      _LCLOSE(0x1070,local_8);
    }
    else {
      local_c = 0;
      local_e = 0;
      FUN_1000_10c2(DAT_1008_03cc,_DAT_1008_03ce,0,0x400);
      DAT_1008_06a0 = 0;
      DAT_1008_06ca = 0;
      GETSYSTEMDIRECTORY(0x1070,0x104,acStack_31b + 1);
      iVar1 = LSTRLEN(0x1070,acStack_31b + 1);
      if (acStack_31b[iVar1] != '\\') {
        LSTRCAT(0x1070,0xad2c,0x1000,acStack_31b + 1);
      }
      LSTRLEN(0x1070,acStack_31b + 1);
      iVar1 = FUN_1000_106a(acStack_31b + 1);
      if (iVar1 == 0) {
        pcVar4 = acStack_31b + 1;
        uVar6 = unaff_SS;
        LSTRLEN(0x1070,pcVar4);
        uVar5 = param_2;
      }
      else {
        pcVar4 = acStack_31b + 1;
        uVar5 = param_1;
        uVar6 = param_2;
      }
      LSTRCPY(0x1070,uVar5,uVar6,pcVar4);
      do {
        iVar1 = FUN_1000_63b2(&local_41e);
        if (iVar1 == 0) {
          _LCLOSE(0x1070,local_8);
          _LCLOSE(0x1070,local_a);
          if (local_e != 0) {
            FUN_1000_9592(local_112);
            FUN_1000_1322(local_216);
            return;
          }
          goto LAB_1000_a0dd;
        }
        for (pcVar4 = &local_41e; (*pcVar4 != '\0' && ((*pcVar4 == ' ' || (*pcVar4 == '\t'))));
            pcVar4 = pcVar4 + 1) {
        }
        if (local_c == 0) {
          iVar1 = FUN_1000_106a(pcVar4);
          if (iVar1 == 0) {
            local_c = 1;
          }
        }
        else if (*pcVar4 == '[') {
          local_c = 0;
        }
        else {
          local_6 = pcVar4;
          iVar1 = FUN_1000_106a(pcVar4);
          if (iVar1 == 0) {
            local_6 = local_6 + 7;
            iVar1 = LSTRCMPI(0x1070,acStack_31b + 1,unaff_SS,local_6);
            if ((iVar1 == 0) || (iVar1 = LSTRCMPI(0x1070,param_1,param_2,local_6), iVar1 == 0)) {
              LSTRCPY(0x1070,&local_41e,unaff_SS,local_522);
              local_41e = ';';
              LSTRCPY(0x1070,local_522,unaff_SS,local_41d);
              local_e = 1;
            }
          }
        }
        LSTRCAT(0x1070,0xb1fe,0x1000,&local_41e);
        iVar2 = LSTRLEN(0x1070,&local_41e);
        iVar1 = local_a;
        iVar3 = _LWRITE(0x1070,iVar2,&local_41e,unaff_SS);
      } while (iVar3 == iVar2);
      _LCLOSE(0x1070,local_8,iVar1);
      _LCLOSE(0x1070,local_a);
LAB_1000_a0dd:
      FUN_1000_9592(local_216);
    }
  }
  return;
}



/* ==== FUN_1000_a0ee @ 1000:a0ee ==== 
 * signature: undefined __cdecl16near FUN_1000_a0ee(void)
 * body: 1000:a0ee-1000:a2b4
 */

void __cdecl16near FUN_1000_a0ee(void)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined2 unaff_SS;
  undefined2 *puVar7;
  undefined2 uVar8;
  undefined2 uVar9;
  undefined2 uVar10;
  undefined1 local_110 [256];
  undefined1 local_10 [2];
  undefined1 local_e;
  undefined1 local_c;
  undefined2 local_a;
  undefined4 local_8;
  int local_4;
  
  uVar2 = GETDC();
  GETPRIVATEPROFILESTRING
            (0x1070,DAT_1008_03ea,DAT_1008_03ec,0x100,local_110,unaff_SS,0xb22e,0x1000,0xb23e,0x1000
             ,0xac7a);
  DAT_1008_0776 = GETPRIVATEPROFILEINT(0x1070,DAT_1008_03ea,DAT_1008_03ec,0,0xb24a,0x1000,0xac7a);
  uVar3 = GETDEVICECAPS(0x1070,0x5a);
  iVar4 = MULDIV(0x1070,0x48,uVar3);
  DAT_1008_07a0 =
       CREATEFONT(0x1070,local_110,unaff_SS,0x10,0,0,0,
                  CONCAT11((char)((uint)-iVar4 >> 8),DAT_1008_0776),0,0,1,700,0,0,0);
  iVar4 = GETDEVICECAPS(0x1070,0xe);
  uVar10 = uVar2;
  iVar5 = GETDEVICECAPS(0x1070,0xc);
  uVar8 = uVar2;
  DAT_1008_077c = GETDEVICECAPS(0x1070,8);
  uVar3 = uVar2;
  DAT_1008_077e = GETDEVICECAPS(0x1070,10);
  local_a = uVar2;
  if (7 < iVar5 * iVar4) {
    uVar9 = 0x42;
    uVar2 = GLOBALALLOC(0x1070,0x184,0);
    puVar7 = (undefined2 *)GLOBALLOCK(0x1070,uVar2,uVar9,uVar3,uVar8,uVar10);
    local_8 = puVar7;
    ((undefined2 *)puVar7)[1] = 0x60;
    *puVar7 = 0x300;
    iVar4 = 0;
    while( true ) {
      local_8._2_2_ = (undefined2)((ulong)puVar7 >> 0x10);
      uVar3 = local_8._2_2_;
      local_8._0_2_ = (undefined2 *)puVar7;
      if (0x5f < iVar4) break;
      iVar5 = 0;
      local_4 = iVar4;
      while( true ) {
        local_8._2_2_ = (undefined2)((ulong)puVar7 >> 0x10);
        local_8._0_2_ = (undefined2 *)puVar7;
        if (2 < iVar5) break;
        iVar1 = iVar5 * 2;
        iVar6 = (*(int *)(iVar1 + 0x68e) * iVar4) / 0x5f + *(int *)(iVar1 + 0x688);
        local_8 = puVar7;
        *(int *)(local_10 + iVar1) = iVar6;
        if (iVar6 < 0) {
          *(undefined2 *)(local_10 + iVar5 * 2) = 0;
        }
        puVar7 = local_8;
        if (0xff < *(int *)(local_10 + iVar5 * 2)) {
          *(undefined2 *)(local_10 + iVar5 * 2) = 0xff;
          puVar7 = local_8;
        }
        iVar5 = iVar5 + 1;
      }
      *(undefined1 *)((undefined2 *)local_8 + iVar4 * 2 + 2) = local_10[0];
      *(undefined1 *)((int)(undefined2 *)local_8 + iVar4 * 4 + 5) = local_e;
      *(undefined1 *)((undefined2 *)local_8 + iVar4 * 2 + 3) = local_c;
      *(undefined1 *)((int)(undefined2 *)local_8 + iVar4 * 4 + 7) = 0;
      iVar4 = iVar4 + 1;
    }
    local_4 = DAT_1008_0770;
    uVar8 = local_8._2_2_;
    DAT_1008_0770 = CREATEPALETTE(0x1070,(undefined2 *)local_8);
    local_8 = puVar7;
    uVar3 = GLOBALHANDLE(0x1070,uVar3,uVar8);
    GLOBALFREE(0x1070,uVar3);
    uVar3 = local_a;
    SELECTPALETTE(0x1070,0,DAT_1008_0770);
    if (local_4 != 0) {
      DELETEOBJECT(0x1070,local_4,uVar3);
    }
    REALIZEPALETTE(0x1070,local_a);
  }
  RELEASEDC(0x1070,local_a);
  return;
}



/* ==== FUN_1000_a2b6 @ 1000:a2b6 ==== 
 * signature: undefined __cdecl16near FUN_1000_a2b6(void)
 * body: 1000:a2b6-1000:a54f
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl16near FUN_1000_a2b6(void)

{
  int iVar1;
  char *pcVar2;
  undefined2 uVar3;
  char *pcVar4;
  char *pcVar5;
  char *pcVar6;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  char *pcVar7;
  undefined2 uVar8;
  undefined2 uVar9;
  int iVar10;
  undefined2 uVar11;
  undefined1 local_152 [256];
  char local_52 [64];
  int local_12;
  char *local_10;
  undefined2 in_stack_0000fff2;
  
  uVar3 = 0x1008;
  if (DAT_1008_03fe != '\0') {
    GETWINDOWSDIRECTORY(unaff_CS,0x100,local_152);
    iVar1 = LSTRLEN(0x1070,local_152);
    if (local_152[iVar1 + -1] != '\\') {
      LSTRCAT(0x1070,0xad2c,0x1000,local_152);
    }
    LSTRCAT(0x1070,0x3fe,0x1008,local_152);
    local_12 = _LCREAT(0x1070,0,local_152);
    if (local_12 != -1) {
      uVar11 = 0x1000;
      iVar1 = GETPRIVATEPROFILESTRING
                        (0x1070,DAT_1008_03ea,DAT_1008_03ec,0x4000,DAT_1008_06e4,DAT_1008_06e6,
                         0xb1f2,0x1000,0xb25e,0x1000,0xb1f4);
      if ((*_DAT_1008_06e4 == '\x7f') && (iVar1 == 1)) {
        LSTRCPY(0x1070,0xb266,0x1000,(char *)_DAT_1008_06e4);
      }
      else {
        while( true ) {
          pcVar7 = (char *)FUN_1000_0ff2(DAT_1008_06e4,DAT_1008_06e6,0x5e,uVar11);
          uVar9 = (undefined2)((ulong)pcVar7 >> 0x10);
          pcVar6 = (char *)pcVar7;
          pcVar5 = pcVar6;
          if (pcVar7 == (char *)0x0) break;
          for (; *pcVar5 != '\0'; pcVar5 = pcVar5 + 1) {
          }
          for (; pcVar6 <= pcVar5; pcVar5 = pcVar5 + -1) {
            pcVar5[1] = *pcVar5;
          }
          *pcVar7 = '\r';
          pcVar6[1] = '\n';
        }
      }
      FUN_1000_a550(local_52);
      uVar11 = DAT_1008_06e6;
      pcVar6 = local_10;
      for (pcVar5 = DAT_1008_06e4; iVar1 = local_12, *pcVar5 != '\0'; pcVar5 = pcVar5 + 1) {
        if ((((*pcVar5 == '%') && ('0' < pcVar5[1])) && (pcVar5[1] < '9')) && (pcVar5[2] == '%')) {
          if (pcVar5[1] < '5') {
            pcVar2 = (char *)(pcVar5[1] * 0x80 + -0x1402);
            in_stack_0000fff2 = uVar3;
          }
          else {
            if (pcVar5[1] == '5') {
              if (*(int *)&DAT_1008_06ba == 0) {
                pcVar2 = (char *)0xb858;
              }
              else {
                pcVar2 = (char *)0xb84e;
              }
            }
            else {
              if (pcVar5[1] == '6') {
                pcVar2 = local_52;
                in_stack_0000fff2 = unaff_SS;
                goto LAB_1000_a485;
              }
              if (pcVar5[1] == '7') {
                if (*(int *)&DAT_1008_03d2 == 0) {
                  pcVar2 = (char *)0xb86a;
                }
                else {
                  pcVar2 = (char *)0xb862;
                }
              }
              else {
                pcVar2 = pcVar6;
                if (pcVar5[1] != '8') goto LAB_1000_a485;
                if (*(int *)&DAT_1008_03d2 == 0) {
                  pcVar2 = (char *)0xad58;
                }
                else {
                  pcVar2 = (char *)0xb872;
                }
              }
            }
            in_stack_0000fff2 = 0x1000;
          }
LAB_1000_a485:
          iVar1 = LSTRLEN(0x1070,pcVar2);
          iVar1 = iVar1 + -3;
          pcVar6 = pcVar2;
          if (iVar1 < 1) {
            if (iVar1 < 0) {
              for (pcVar4 = pcVar5 + 3; *pcVar4 != '\0'; pcVar4 = pcVar4 + 1) {
                pcVar4[iVar1] = *pcVar4;
              }
              pcVar4[iVar1] = '\0';
            }
          }
          else {
            for (pcVar4 = pcVar5 + 3; *pcVar4 != '\0'; pcVar4 = pcVar4 + 1) {
            }
            for (; uVar3 = unaff_SS, pcVar5 + 3 <= pcVar4; pcVar4 = pcVar4 + -1) {
              pcVar4[iVar1] = *pcVar4;
            }
          }
          for (; *pcVar6 != '\0'; pcVar6 = pcVar6 + 1) {
            *pcVar5 = *pcVar6;
            pcVar5 = pcVar5 + 1;
          }
          pcVar5 = pcVar5 + -1;
          local_10 = pcVar2;
        }
      }
      uVar11 = *(undefined2 *)&DAT_1008_06e6;
      uVar9 = *(undefined2 *)&DAT_1008_06e4;
      uVar8 = *(undefined2 *)&DAT_1008_06e6;
      iVar10 = local_12;
      uVar3 = LSTRLEN(0x1070,*(undefined2 *)&DAT_1008_06e4);
      _LWRITE(0x1070,uVar3,uVar8,uVar9);
      _LCLOSE(0x1070,iVar1,uVar11,iVar10);
    }
  }
  return;
}



/* ==== FUN_1000_a550 @ 1000:a550 ==== 
 * signature: undefined __cdecl16near FUN_1000_a550(void)
 * body: 1000:a550-1000:a59b
 */

void __cdecl16near FUN_1000_a550(void)

{
  undefined1 local_c [6];
  undefined1 local_6 [4];
  
  FUN_1000_1438(local_c);
  FUN_1000_1466(local_6);
  _WSPRINTF();
  return;
}



/* ==== FUN_1000_a59c @ 1000:a59c ==== 
 * signature: undefined __cdecl16near FUN_1000_a59c(void)
 * body: 1000:a59c-1000:a762
 */

void __cdecl16near
FUN_1000_a59c(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined1 *puVar3;
  undefined2 uVar4;
  undefined1 local_502 [511];
  char acStack_303 [257];
  undefined1 local_202 [256];
  undefined1 local_102 [256];
  
  iVar1 = FUN_1000_9a9a(param_1,param_2,param_3,param_4,0);
  uVar2 = param_1;
  uVar4 = param_2;
  if (iVar1 == 0) {
    FUN_1000_a764(local_102);
    iVar1 = FUN_1000_9a9a(param_1,param_2,local_102);
    uVar2 = param_3;
    uVar4 = param_4;
    if (iVar1 != 0) {
      DAT_1008_06e2 = 1;
      FUN_1000_8a7a(param_1,param_2);
      LSTRCPY(unaff_CS,local_102,unaff_SS,local_202);
      LSTRCPY(0x1070,param_3,param_4,acStack_303 + 1);
      FUN_1000_98a4(local_202);
      FUN_1000_98a4(acStack_303 + 1);
      if (DAT_1008_03d0 == 1) {
        FUN_1000_aa18(DAT_1008_0720,DAT_1008_0722,6,0,3,0,local_202);
        return;
      }
      if (DAT_1008_03d0 != 2) {
        FUN_1000_a7b0(acStack_303 + 1);
        _WSPRINTF(0x1070,local_502);
        GETWINDOWSDIRECTORY(0x1070,0x100,acStack_303 + 1);
        iVar1 = LSTRLEN(0x1070,acStack_303 + 1);
        if (acStack_303[iVar1] != '\\') {
          LSTRCAT(0x1070,0xad2c,0x1000,acStack_303 + 1);
        }
        LSTRCAT(0x1070,0xb8c8,0x1000,acStack_303 + 1);
        iVar1 = _LOPEN(0x1070,1,acStack_303 + 1);
        if (iVar1 == -1) {
          iVar1 = _LCREAT(0x1070,0,acStack_303 + 1);
        }
        else {
          _LLSEEK(0x1070,2,0,0);
        }
        if (iVar1 != -1) {
          puVar3 = local_502;
          uVar2 = LSTRLEN(0x1070,puVar3);
          _LWRITE(0x1070,uVar2,unaff_SS,puVar3);
          _LCLOSE(0x1070,iVar1);
        }
        return;
      }
      WRITEPRIVATEPROFILESTRING
                (0x1070,0xb89c,0x1000,local_202,unaff_SS,acStack_303 + 1,unaff_SS,0xb8a8);
      return;
    }
  }
  FUN_1000_8a7a(uVar2,uVar4);
  return;
}



/* ==== FUN_1000_a764 @ 1000:a764 ==== 
 * signature: undefined __cdecl16near FUN_1000_a764(void)
 * body: 1000:a764-1000:a7af
 */

void __cdecl16near
FUN_1000_a764(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4)

{
  int iVar1;
  undefined2 unaff_CS;
  undefined4 uVar2;
  undefined2 uVar3;
  
  do {
    uVar3 = param_2;
    LSTRCPY(unaff_CS,param_3,param_4,param_1);
    uVar2 = FUN_1000_a7b0(param_1,param_2,uVar3);
    unaff_CS = 0x1070;
    _WSPRINTF(0x1070,uVar2,0xb8d6,0x1000,DAT_1008_07a8);
    DAT_1008_07a8 = DAT_1008_07a8 + 1;
    iVar1 = FUN_1000_9a44(param_1,param_2,0);
  } while (iVar1 == 0);
  return;
}



/* ==== FUN_1000_a7b0 @ 1000:a7b0 ==== 
 * signature: undefined __cdecl16near FUN_1000_a7b0(void)
 * body: 1000:a7b0-1000:a7ed
 */

char * __cdecl16near FUN_1000_a7b0(char *param_1,undefined2 param_2)

{
  int iVar1;
  char *pcVar2;
  undefined2 unaff_CS;
  
  iVar1 = LSTRLEN(unaff_CS,param_1);
  for (pcVar2 = param_1 + iVar1; (param_1 < pcVar2 && (*pcVar2 != '\\')); pcVar2 = pcVar2 + -1) {
  }
  if (*pcVar2 == '\\') {
    pcVar2 = pcVar2 + 1;
  }
  return (char *)CONCAT22(param_2,pcVar2);
}



/* ==== FUN_1000_a7ee @ 1000:a7ee ==== 
 * signature: undefined __cdecl16near FUN_1000_a7ee(void)
 * body: 1000:a7ee-1000:a7ee
 */

void __cdecl16near FUN_1000_a7ee(void)

{
  return;
}



/* ==== FUN_1000_a9f6 @ 1000:a9f6 ==== 
 * signature: undefined __stdcall16far FUN_1000_a9f6(void)
 * body: 1000:a9f6-1000:aa17
 */

undefined2 __stdcall16far FUN_1000_a9f6(undefined2 param_1)

{
  undefined2 unaff_CS;
  
  SENDMESSAGE(unaff_CS,0,0,param_1,0x30);
  return 1;
}



/* ==== FUN_1000_aa18 @ 1000:aa18 ==== 
 * signature: undefined __cdecl16far FUN_1000_aa18(void)
 * body: 1000:aa18-1000:aa9c
 */

void __cdecl16far FUN_1000_aa18(void)

{
  undefined2 unaff_SS;
  uint in_stack_0000000c;
  uint in_stack_0000000e;
  uint local_a;
  uint local_8;
  
  local_8 = 0;
  for (local_a = 0;
      (local_8 <= in_stack_0000000e &&
      ((local_8 < in_stack_0000000e || (local_a < in_stack_0000000c)))); local_a = local_a + 1) {
    local_8 = local_8 + (0xfffe < local_a);
  }
  (*(code *)*(undefined2 *)&DAT_1008_0768)();
  return;
}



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



/* ==== KERNEL::FATALEXIT @ 1070:0000 ==== 
 * signature: undefined FATALEXIT(void)
 * body: 1070:0000-1070:0003
 * thunk to: KERNEL::FATALEXIT
 */

/* WARNING: Control flow encountered bad instruction data */

void FATALEXIT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::GETVERSION @ 1070:0004 ==== 
 * signature: undefined GETVERSION(void)
 * body: 1070:0004-1070:0007
 * thunk to: KERNEL::GETVERSION
 */

/* WARNING: Control flow encountered bad instruction data */

void GETVERSION(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::GLOBALALLOC @ 1070:0008 ==== 
 * signature: undefined GLOBALALLOC(void)
 * body: 1070:0008-1070:000b
 * thunk to: KERNEL::GLOBALALLOC
 */

/* WARNING: Control flow encountered bad instruction data */

void GLOBALALLOC(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::GLOBALREALLOC @ 1070:000c ==== 
 * signature: undefined GLOBALREALLOC(void)
 * body: 1070:000c-1070:000f
 * thunk to: KERNEL::GLOBALREALLOC
 */

/* WARNING: Control flow encountered bad instruction data */

void GLOBALREALLOC(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::GLOBALFREE @ 1070:0010 ==== 
 * signature: undefined GLOBALFREE(void)
 * body: 1070:0010-1070:0013
 * thunk to: KERNEL::GLOBALFREE
 */

/* WARNING: Control flow encountered bad instruction data */

void GLOBALFREE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::GLOBALLOCK @ 1070:0014 ==== 
 * signature: undefined GLOBALLOCK(void)
 * body: 1070:0014-1070:0017
 * thunk to: KERNEL::GLOBALLOCK
 */

/* WARNING: Control flow encountered bad instruction data */

void GLOBALLOCK(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::GLOBALUNLOCK @ 1070:0018 ==== 
 * signature: undefined GLOBALUNLOCK(void)
 * body: 1070:0018-1070:001b
 * thunk to: KERNEL::GLOBALUNLOCK
 */

/* WARNING: Control flow encountered bad instruction data */

void GLOBALUNLOCK(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::GLOBALSIZE @ 1070:001c ==== 
 * signature: undefined GLOBALSIZE(void)
 * body: 1070:001c-1070:001f
 * thunk to: KERNEL::GLOBALSIZE
 */

/* WARNING: Control flow encountered bad instruction data */

void GLOBALSIZE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::GLOBALHANDLE @ 1070:0020 ==== 
 * signature: undefined GLOBALHANDLE(void)
 * body: 1070:0020-1070:0023
 * thunk to: KERNEL::GLOBALHANDLE
 */

/* WARNING: Control flow encountered bad instruction data */

void GLOBALHANDLE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::LOCKSEGMENT @ 1070:0024 ==== 
 * signature: undefined LOCKSEGMENT(void)
 * body: 1070:0024-1070:0027
 * thunk to: KERNEL::LOCKSEGMENT
 */

/* WARNING: Control flow encountered bad instruction data */

void LOCKSEGMENT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::WAITEVENT @ 1070:0028 ==== 
 * signature: undefined WAITEVENT(void)
 * body: 1070:0028-1070:002b
 * thunk to: KERNEL::WAITEVENT
 */

/* WARNING: Control flow encountered bad instruction data */

void WAITEVENT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::GETMODULEHANDLE @ 1070:002c ==== 
 * signature: undefined GETMODULEHANDLE(void)
 * body: 1070:002c-1070:002f
 * thunk to: KERNEL::GETMODULEHANDLE
 */

/* WARNING: Control flow encountered bad instruction data */

void GETMODULEHANDLE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::GETMODULEUSAGE @ 1070:0030 ==== 
 * signature: undefined GETMODULEUSAGE(void)
 * body: 1070:0030-1070:0033
 * thunk to: KERNEL::GETMODULEUSAGE
 */

/* WARNING: Control flow encountered bad instruction data */

void GETMODULEUSAGE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::GETMODULEFILENAME @ 1070:0034 ==== 
 * signature: undefined GETMODULEFILENAME(void)
 * body: 1070:0034-1070:0037
 * thunk to: KERNEL::GETMODULEFILENAME
 */

/* WARNING: Control flow encountered bad instruction data */

void GETMODULEFILENAME(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::GETPROCADDRESS @ 1070:0038 ==== 
 * signature: undefined GETPROCADDRESS(void)
 * body: 1070:0038-1070:003b
 * thunk to: KERNEL::GETPROCADDRESS
 */

/* WARNING: Control flow encountered bad instruction data */

void GETPROCADDRESS(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::FINDRESOURCE @ 1070:003c ==== 
 * signature: undefined FINDRESOURCE(void)
 * body: 1070:003c-1070:003f
 * thunk to: KERNEL::FINDRESOURCE
 */

/* WARNING: Control flow encountered bad instruction data */

void FINDRESOURCE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::LOADRESOURCE @ 1070:0040 ==== 
 * signature: undefined LOADRESOURCE(void)
 * body: 1070:0040-1070:0043
 * thunk to: KERNEL::LOADRESOURCE
 */

/* WARNING: Control flow encountered bad instruction data */

void LOADRESOURCE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::LOCKRESOURCE @ 1070:0044 ==== 
 * signature: undefined LOCKRESOURCE(void)
 * body: 1070:0044-1070:0047
 * thunk to: KERNEL::LOCKRESOURCE
 */

/* WARNING: Control flow encountered bad instruction data */

void LOCKRESOURCE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::FREERESOURCE @ 1070:0048 ==== 
 * signature: undefined FREERESOURCE(void)
 * body: 1070:0048-1070:004b
 * thunk to: KERNEL::FREERESOURCE
 */

/* WARNING: Control flow encountered bad instruction data */

void FREERESOURCE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::SIZEOFRESOURCE @ 1070:004c ==== 
 * signature: undefined SIZEOFRESOURCE(void)
 * body: 1070:004c-1070:004f
 * thunk to: KERNEL::SIZEOFRESOURCE
 */

/* WARNING: Control flow encountered bad instruction data */

void SIZEOFRESOURCE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::OPENFILE @ 1070:0050 ==== 
 * signature: undefined OPENFILE(void)
 * body: 1070:0050-1070:0053
 * thunk to: KERNEL::OPENFILE
 */

/* WARNING: Control flow encountered bad instruction data */

void OPENFILE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::_LCLOSE @ 1070:0054 ==== 
 * signature: undefined _LCLOSE(void)
 * body: 1070:0054-1070:0057
 * thunk to: KERNEL::_LCLOSE
 */

/* WARNING: Control flow encountered bad instruction data */

void _LCLOSE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::_LREAD @ 1070:0058 ==== 
 * signature: undefined _LREAD(void)
 * body: 1070:0058-1070:005b
 * thunk to: KERNEL::_LREAD
 */

/* WARNING: Control flow encountered bad instruction data */

void _LREAD(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::_LCREAT @ 1070:005c ==== 
 * signature: undefined _LCREAT(void)
 * body: 1070:005c-1070:005f
 * thunk to: KERNEL::_LCREAT
 */

/* WARNING: Control flow encountered bad instruction data */

void _LCREAT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::_LLSEEK @ 1070:0060 ==== 
 * signature: undefined _LLSEEK(void)
 * body: 1070:0060-1070:0063
 * thunk to: KERNEL::_LLSEEK
 */

/* WARNING: Control flow encountered bad instruction data */

void _LLSEEK(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::_LOPEN @ 1070:0064 ==== 
 * signature: undefined _LOPEN(void)
 * body: 1070:0064-1070:0067
 * thunk to: KERNEL::_LOPEN
 */

/* WARNING: Control flow encountered bad instruction data */

void _LOPEN(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::_LWRITE @ 1070:0068 ==== 
 * signature: undefined _LWRITE(void)
 * body: 1070:0068-1070:006b
 * thunk to: KERNEL::_LWRITE
 */

/* WARNING: Control flow encountered bad instruction data */

void _LWRITE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::LSTRCPY @ 1070:006c ==== 
 * signature: undefined LSTRCPY(void)
 * body: 1070:006c-1070:006f
 * thunk to: KERNEL::LSTRCPY
 */

/* WARNING: Control flow encountered bad instruction data */

void LSTRCPY(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::LSTRCAT @ 1070:0070 ==== 
 * signature: undefined LSTRCAT(void)
 * body: 1070:0070-1070:0073
 * thunk to: KERNEL::LSTRCAT
 */

/* WARNING: Control flow encountered bad instruction data */

void LSTRCAT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::LSTRLEN @ 1070:0074 ==== 
 * signature: undefined LSTRLEN(void)
 * body: 1070:0074-1070:0077
 * thunk to: KERNEL::LSTRLEN
 */

/* WARNING: Control flow encountered bad instruction data */

void LSTRLEN(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::INITTASK @ 1070:0078 ==== 
 * signature: undefined INITTASK(void)
 * body: 1070:0078-1070:007b
 * thunk to: KERNEL::INITTASK
 */

/* WARNING: Control flow encountered bad instruction data */

void INITTASK(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::GETTEMPDRIVE @ 1070:007c ==== 
 * signature: undefined GETTEMPDRIVE(void)
 * body: 1070:007c-1070:007f
 * thunk to: KERNEL::GETTEMPDRIVE
 */

/* WARNING: Control flow encountered bad instruction data */

void GETTEMPDRIVE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::LOADLIBRARY @ 1070:0080 ==== 
 * signature: undefined LOADLIBRARY(void)
 * body: 1070:0080-1070:0083
 * thunk to: KERNEL::LOADLIBRARY
 */

/* WARNING: Control flow encountered bad instruction data */

void LOADLIBRARY(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::FREELIBRARY @ 1070:0084 ==== 
 * signature: undefined FREELIBRARY(void)
 * body: 1070:0084-1070:0087
 * thunk to: KERNEL::FREELIBRARY
 */

/* WARNING: Control flow encountered bad instruction data */

void FREELIBRARY(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::GETTEMPFILENAME @ 1070:0088 ==== 
 * signature: undefined GETTEMPFILENAME(void)
 * body: 1070:0088-1070:008b
 * thunk to: KERNEL::GETTEMPFILENAME
 */

/* WARNING: Control flow encountered bad instruction data */

void GETTEMPFILENAME(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::DOS3CALL @ 1070:008c ==== 
 * signature: undefined DOS3CALL(void)
 * body: 1070:008c-1070:008f
 * thunk to: KERNEL::DOS3CALL
 */

/* WARNING: Control flow encountered bad instruction data */

void DOS3CALL(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::SETERRORMODE @ 1070:0090 ==== 
 * signature: undefined SETERRORMODE(void)
 * body: 1070:0090-1070:0093
 * thunk to: KERNEL::SETERRORMODE
 */

/* WARNING: Control flow encountered bad instruction data */

void SETERRORMODE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::__AHINCR @ 1070:0094 ==== 
 * signature: undefined __AHINCR(void)
 * body: 1070:0094-1070:0097
 * thunk to: KERNEL::__AHINCR
 */

/* WARNING: Control flow encountered bad instruction data */

void __AHINCR(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::GETPRIVATEPROFILEINT @ 1070:0098 ==== 
 * signature: undefined GETPRIVATEPROFILEINT(void)
 * body: 1070:0098-1070:009b
 * thunk to: KERNEL::GETPRIVATEPROFILEINT
 */

/* WARNING: Control flow encountered bad instruction data */

void GETPRIVATEPROFILEINT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::GETPRIVATEPROFILESTRING @ 1070:009c ==== 
 * signature: undefined GETPRIVATEPROFILESTRING(void)
 * body: 1070:009c-1070:009f
 * thunk to: KERNEL::GETPRIVATEPROFILESTRING
 */

/* WARNING: Control flow encountered bad instruction data */

void GETPRIVATEPROFILESTRING(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::WRITEPRIVATEPROFILESTRING @ 1070:00a0 ==== 
 * signature: undefined WRITEPRIVATEPROFILESTRING(void)
 * body: 1070:00a0-1070:00a3
 * thunk to: KERNEL::WRITEPRIVATEPROFILESTRING
 */

/* WARNING: Control flow encountered bad instruction data */

void WRITEPRIVATEPROFILESTRING(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::GETDOSENVIRONMENT @ 1070:00a4 ==== 
 * signature: undefined GETDOSENVIRONMENT(void)
 * body: 1070:00a4-1070:00a7
 * thunk to: KERNEL::GETDOSENVIRONMENT
 */

/* WARNING: Control flow encountered bad instruction data */

void GETDOSENVIRONMENT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::GETWINFLAGS @ 1070:00a8 ==== 
 * signature: undefined GETWINFLAGS(void)
 * body: 1070:00a8-1070:00ab
 * thunk to: KERNEL::GETWINFLAGS
 */

/* WARNING: Control flow encountered bad instruction data */

void GETWINFLAGS(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::GETWINDOWSDIRECTORY @ 1070:00ac ==== 
 * signature: undefined GETWINDOWSDIRECTORY(void)
 * body: 1070:00ac-1070:00af
 * thunk to: KERNEL::GETWINDOWSDIRECTORY
 */

/* WARNING: Control flow encountered bad instruction data */

void GETWINDOWSDIRECTORY(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::GETSYSTEMDIRECTORY @ 1070:00b0 ==== 
 * signature: undefined GETSYSTEMDIRECTORY(void)
 * body: 1070:00b0-1070:00b3
 * thunk to: KERNEL::GETSYSTEMDIRECTORY
 */

/* WARNING: Control flow encountered bad instruction data */

void GETSYSTEMDIRECTORY(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::GETDRIVETYPE @ 1070:00b4 ==== 
 * signature: undefined GETDRIVETYPE(void)
 * body: 1070:00b4-1070:00b7
 * thunk to: KERNEL::GETDRIVETYPE
 */

/* WARNING: Control flow encountered bad instruction data */

void GETDRIVETYPE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::FATALAPPEXIT @ 1070:00b8 ==== 
 * signature: undefined FATALAPPEXIT(void)
 * body: 1070:00b8-1070:00bb
 * thunk to: KERNEL::FATALAPPEXIT
 */

/* WARNING: Control flow encountered bad instruction data */

void FATALAPPEXIT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::WINEXEC @ 1070:00bc ==== 
 * signature: undefined WINEXEC(void)
 * body: 1070:00bc-1070:00bf
 * thunk to: KERNEL::WINEXEC
 */

/* WARNING: Control flow encountered bad instruction data */

void WINEXEC(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::__WINFLAGS @ 1070:00c0 ==== 
 * signature: undefined __WINFLAGS(void)
 * body: 1070:00c0-1070:00c3
 * thunk to: KERNEL::__WINFLAGS
 */

/* WARNING: Control flow encountered bad instruction data */

void __WINFLAGS(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::SETBKCOLOR @ 1070:00c4 ==== 
 * signature: undefined SETBKCOLOR(void)
 * body: 1070:00c4-1070:00c7
 * thunk to: GDI::SETBKCOLOR
 */

/* WARNING: Control flow encountered bad instruction data */

void SETBKCOLOR(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::PATBLT @ 1070:00c8 ==== 
 * signature: undefined PATBLT(void)
 * body: 1070:00c8-1070:00cb
 * thunk to: GDI::PATBLT
 */

/* WARNING: Control flow encountered bad instruction data */

void PATBLT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::BITBLT @ 1070:00cc ==== 
 * signature: undefined BITBLT(void)
 * body: 1070:00cc-1070:00cf
 * thunk to: GDI::BITBLT
 */

/* WARNING: Control flow encountered bad instruction data */

void BITBLT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::SELECTOBJECT @ 1070:00d0 ==== 
 * signature: undefined SELECTOBJECT(void)
 * body: 1070:00d0-1070:00d3
 * thunk to: GDI::SELECTOBJECT
 */

/* WARNING: Control flow encountered bad instruction data */

void SELECTOBJECT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::CREATECOMPATIBLEDC @ 1070:00d4 ==== 
 * signature: undefined CREATECOMPATIBLEDC(void)
 * body: 1070:00d4-1070:00d7
 * thunk to: GDI::CREATECOMPATIBLEDC
 */

/* WARNING: Control flow encountered bad instruction data */

void CREATECOMPATIBLEDC(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::CREATEFONT @ 1070:00d8 ==== 
 * signature: undefined CREATEFONT(void)
 * body: 1070:00d8-1070:00db
 * thunk to: GDI::CREATEFONT
 */

/* WARNING: Control flow encountered bad instruction data */

void CREATEFONT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::CREATEFONTINDIRECT @ 1070:00dc ==== 
 * signature: undefined CREATEFONTINDIRECT(void)
 * body: 1070:00dc-1070:00df
 * thunk to: GDI::CREATEFONTINDIRECT
 */

/* WARNING: Control flow encountered bad instruction data */

void CREATEFONTINDIRECT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::CREATESOLIDBRUSH @ 1070:00e0 ==== 
 * signature: undefined CREATESOLIDBRUSH(void)
 * body: 1070:00e0-1070:00e3
 * thunk to: GDI::CREATESOLIDBRUSH
 */

/* WARNING: Control flow encountered bad instruction data */

void CREATESOLIDBRUSH(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::DELETEDC @ 1070:00e4 ==== 
 * signature: undefined DELETEDC(void)
 * body: 1070:00e4-1070:00e7
 * thunk to: GDI::DELETEDC
 */

/* WARNING: Control flow encountered bad instruction data */

void DELETEDC(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::DELETEOBJECT @ 1070:00e8 ==== 
 * signature: undefined DELETEOBJECT(void)
 * body: 1070:00e8-1070:00eb
 * thunk to: GDI::DELETEOBJECT
 */

/* WARNING: Control flow encountered bad instruction data */

void DELETEOBJECT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::GETDEVICECAPS @ 1070:00ec ==== 
 * signature: undefined GETDEVICECAPS(void)
 * body: 1070:00ec-1070:00ef
 * thunk to: GDI::GETDEVICECAPS
 */

/* WARNING: Control flow encountered bad instruction data */

void GETDEVICECAPS(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::GETOBJECT @ 1070:00f0 ==== 
 * signature: undefined GETOBJECT(void)
 * body: 1070:00f0-1070:00f3
 * thunk to: GDI::GETOBJECT
 */

/* WARNING: Control flow encountered bad instruction data */

void GETOBJECT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::GETSTOCKOBJECT @ 1070:00f4 ==== 
 * signature: undefined GETSTOCKOBJECT(void)
 * body: 1070:00f4-1070:00f7
 * thunk to: GDI::GETSTOCKOBJECT
 */

/* WARNING: Control flow encountered bad instruction data */

void GETSTOCKOBJECT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::MULDIV @ 1070:00f8 ==== 
 * signature: undefined MULDIV(void)
 * body: 1070:00f8-1070:00fb
 * thunk to: GDI::MULDIV
 */

/* WARNING: Control flow encountered bad instruction data */

void MULDIV(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::EXTTEXTOUT @ 1070:00fc ==== 
 * signature: undefined EXTTEXTOUT(void)
 * body: 1070:00fc-1070:00ff
 * thunk to: GDI::EXTTEXTOUT
 */

/* WARNING: Control flow encountered bad instruction data */

void EXTTEXTOUT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::CREATEPALETTE @ 1070:0100 ==== 
 * signature: undefined CREATEPALETTE(void)
 * body: 1070:0100-1070:0103
 * thunk to: GDI::CREATEPALETTE
 */

/* WARNING: Control flow encountered bad instruction data */

void CREATEPALETTE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::GETTEXTEXTENTPOINT @ 1070:0104 ==== 
 * signature: undefined GETTEXTEXTENTPOINT(void)
 * body: 1070:0104-1070:0107
 * thunk to: GDI::GETTEXTEXTENTPOINT
 */

/* WARNING: Control flow encountered bad instruction data */

void GETTEXTEXTENTPOINT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::MESSAGEBOX @ 1070:0108 ==== 
 * signature: undefined MESSAGEBOX(void)
 * body: 1070:0108-1070:010b
 * thunk to: USER::MESSAGEBOX
 */

/* WARNING: Control flow encountered bad instruction data */

void MESSAGEBOX(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::INITAPP @ 1070:010c ==== 
 * signature: undefined INITAPP(void)
 * body: 1070:010c-1070:010f
 * thunk to: USER::INITAPP
 */

/* WARNING: Control flow encountered bad instruction data */

void INITAPP(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::POSTQUITMESSAGE @ 1070:0110 ==== 
 * signature: undefined POSTQUITMESSAGE(void)
 * body: 1070:0110-1070:0113
 * thunk to: USER::POSTQUITMESSAGE
 */

/* WARNING: Control flow encountered bad instruction data */

void POSTQUITMESSAGE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::EXITWINDOWS @ 1070:0114 ==== 
 * signature: undefined EXITWINDOWS(void)
 * body: 1070:0114-1070:0117
 * thunk to: USER::EXITWINDOWS
 */

/* WARNING: Control flow encountered bad instruction data */

void EXITWINDOWS(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::SETTIMER @ 1070:0118 ==== 
 * signature: undefined SETTIMER(void)
 * body: 1070:0118-1070:011b
 * thunk to: USER::SETTIMER
 */

/* WARNING: Control flow encountered bad instruction data */

void SETTIMER(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::KILLTIMER @ 1070:011c ==== 
 * signature: undefined KILLTIMER(void)
 * body: 1070:011c-1070:011f
 * thunk to: USER::KILLTIMER
 */

/* WARNING: Control flow encountered bad instruction data */

void KILLTIMER(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::SETFOCUS @ 1070:0120 ==== 
 * signature: undefined SETFOCUS(void)
 * body: 1070:0120-1070:0123
 * thunk to: USER::SETFOCUS
 */

/* WARNING: Control flow encountered bad instruction data */

void SETFOCUS(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::SCREENTOCLIENT @ 1070:0124 ==== 
 * signature: undefined SCREENTOCLIENT(void)
 * body: 1070:0124-1070:0127
 * thunk to: USER::SCREENTOCLIENT
 */

/* WARNING: Control flow encountered bad instruction data */

void SCREENTOCLIENT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::GETWINDOWRECT @ 1070:0128 ==== 
 * signature: undefined GETWINDOWRECT(void)
 * body: 1070:0128-1070:012b
 * thunk to: USER::GETWINDOWRECT
 */

/* WARNING: Control flow encountered bad instruction data */

void GETWINDOWRECT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::GETCLIENTRECT @ 1070:012c ==== 
 * signature: undefined GETCLIENTRECT(void)
 * body: 1070:012c-1070:012f
 * thunk to: USER::GETCLIENTRECT
 */

/* WARNING: Control flow encountered bad instruction data */

void GETCLIENTRECT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::ENABLEWINDOW @ 1070:0130 ==== 
 * signature: undefined ENABLEWINDOW(void)
 * body: 1070:0130-1070:0133
 * thunk to: USER::ENABLEWINDOW
 */

/* WARNING: Control flow encountered bad instruction data */

void ENABLEWINDOW(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::GETWINDOWTEXT @ 1070:0134 ==== 
 * signature: undefined GETWINDOWTEXT(void)
 * body: 1070:0134-1070:0137
 * thunk to: USER::GETWINDOWTEXT
 */

/* WARNING: Control flow encountered bad instruction data */

void GETWINDOWTEXT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::SETWINDOWTEXT @ 1070:0138 ==== 
 * signature: undefined SETWINDOWTEXT(void)
 * body: 1070:0138-1070:013b
 * thunk to: USER::SETWINDOWTEXT
 */

/* WARNING: Control flow encountered bad instruction data */

void SETWINDOWTEXT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::BEGINPAINT @ 1070:013c ==== 
 * signature: undefined BEGINPAINT(void)
 * body: 1070:013c-1070:013f
 * thunk to: USER::BEGINPAINT
 */

/* WARNING: Control flow encountered bad instruction data */

void BEGINPAINT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::ENDPAINT @ 1070:0140 ==== 
 * signature: undefined ENDPAINT(void)
 * body: 1070:0140-1070:0143
 * thunk to: USER::ENDPAINT
 */

/* WARNING: Control flow encountered bad instruction data */

void ENDPAINT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::CREATEWINDOW @ 1070:0144 ==== 
 * signature: undefined CREATEWINDOW(void)
 * body: 1070:0144-1070:0147
 * thunk to: USER::CREATEWINDOW
 */

/* WARNING: Control flow encountered bad instruction data */

void CREATEWINDOW(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::SHOWWINDOW @ 1070:0148 ==== 
 * signature: undefined SHOWWINDOW(void)
 * body: 1070:0148-1070:014b
 * thunk to: USER::SHOWWINDOW
 */

/* WARNING: Control flow encountered bad instruction data */

void SHOWWINDOW(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::FINDWINDOW @ 1070:014c ==== 
 * signature: undefined FINDWINDOW(void)
 * body: 1070:014c-1070:014f
 * thunk to: USER::FINDWINDOW
 */

/* WARNING: Control flow encountered bad instruction data */

void FINDWINDOW(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::DESTROYWINDOW @ 1070:0150 ==== 
 * signature: undefined DESTROYWINDOW(void)
 * body: 1070:0150-1070:0153
 * thunk to: USER::DESTROYWINDOW
 */

/* WARNING: Control flow encountered bad instruction data */

void DESTROYWINDOW(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::ENUMCHILDWINDOWS @ 1070:0154 ==== 
 * signature: undefined ENUMCHILDWINDOWS(void)
 * body: 1070:0154-1070:0157
 * thunk to: USER::ENUMCHILDWINDOWS
 */

/* WARNING: Control flow encountered bad instruction data */

void ENUMCHILDWINDOWS(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::MOVEWINDOW @ 1070:0158 ==== 
 * signature: undefined MOVEWINDOW(void)
 * body: 1070:0158-1070:015b
 * thunk to: USER::MOVEWINDOW
 */

/* WARNING: Control flow encountered bad instruction data */

void MOVEWINDOW(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::REGISTERCLASS @ 1070:015c ==== 
 * signature: undefined REGISTERCLASS(void)
 * body: 1070:015c-1070:015f
 * thunk to: USER::REGISTERCLASS
 */

/* WARNING: Control flow encountered bad instruction data */

void REGISTERCLASS(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::GETDC @ 1070:0160 ==== 
 * signature: undefined GETDC(void)
 * body: 1070:0160-1070:0163
 * thunk to: USER::GETDC
 */

/* WARNING: Control flow encountered bad instruction data */

void GETDC(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::RELEASEDC @ 1070:0164 ==== 
 * signature: undefined RELEASEDC(void)
 * body: 1070:0164-1070:0167
 * thunk to: USER::RELEASEDC
 */

/* WARNING: Control flow encountered bad instruction data */

void RELEASEDC(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::SETCURSOR @ 1070:0168 ==== 
 * signature: undefined SETCURSOR(void)
 * body: 1070:0168-1070:016b
 * thunk to: USER::SETCURSOR
 */

/* WARNING: Control flow encountered bad instruction data */

void SETCURSOR(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::FRAMERECT @ 1070:016c ==== 
 * signature: undefined FRAMERECT(void)
 * body: 1070:016c-1070:016f
 * thunk to: USER::FRAMERECT
 */

/* WARNING: Control flow encountered bad instruction data */

void FRAMERECT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::DIALOGBOX @ 1070:0170 ==== 
 * signature: undefined DIALOGBOX(void)
 * body: 1070:0170-1070:0173
 * thunk to: USER::DIALOGBOX
 */

/* WARNING: Control flow encountered bad instruction data */

void DIALOGBOX(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::ENDDIALOG @ 1070:0174 ==== 
 * signature: undefined ENDDIALOG(void)
 * body: 1070:0174-1070:0177
 * thunk to: USER::ENDDIALOG
 */

/* WARNING: Control flow encountered bad instruction data */

void ENDDIALOG(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::CREATEDIALOG @ 1070:0178 ==== 
 * signature: undefined CREATEDIALOG(void)
 * body: 1070:0178-1070:017b
 * thunk to: USER::CREATEDIALOG
 */

/* WARNING: Control flow encountered bad instruction data */

void CREATEDIALOG(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::ISDIALOGMESSAGE @ 1070:017c ==== 
 * signature: undefined ISDIALOGMESSAGE(void)
 * body: 1070:017c-1070:017f
 * thunk to: USER::ISDIALOGMESSAGE
 */

/* WARNING: Control flow encountered bad instruction data */

void ISDIALOGMESSAGE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::GETDLGITEM @ 1070:0180 ==== 
 * signature: undefined GETDLGITEM(void)
 * body: 1070:0180-1070:0183
 * thunk to: USER::GETDLGITEM
 */

/* WARNING: Control flow encountered bad instruction data */

void GETDLGITEM(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::SETDLGITEMTEXT @ 1070:0184 ==== 
 * signature: undefined SETDLGITEMTEXT(void)
 * body: 1070:0184-1070:0187
 * thunk to: USER::SETDLGITEMTEXT
 */

/* WARNING: Control flow encountered bad instruction data */

void SETDLGITEMTEXT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::SENDDLGITEMMESSAGE @ 1070:0188 ==== 
 * signature: undefined SENDDLGITEMMESSAGE(void)
 * body: 1070:0188-1070:018b
 * thunk to: USER::SENDDLGITEMMESSAGE
 */

/* WARNING: Control flow encountered bad instruction data */

void SENDDLGITEMMESSAGE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::DEFWINDOWPROC @ 1070:018c ==== 
 * signature: undefined DEFWINDOWPROC(void)
 * body: 1070:018c-1070:018f
 * thunk to: USER::DEFWINDOWPROC
 */

/* WARNING: Control flow encountered bad instruction data */

void DEFWINDOWPROC(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::GETMESSAGE @ 1070:0190 ==== 
 * signature: undefined GETMESSAGE(void)
 * body: 1070:0190-1070:0193
 * thunk to: USER::GETMESSAGE
 */

/* WARNING: Control flow encountered bad instruction data */

void GETMESSAGE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::PEEKMESSAGE @ 1070:0194 ==== 
 * signature: undefined PEEKMESSAGE(void)
 * body: 1070:0194-1070:0197
 * thunk to: USER::PEEKMESSAGE
 */

/* WARNING: Control flow encountered bad instruction data */

void PEEKMESSAGE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::SENDMESSAGE @ 1070:0198 ==== 
 * signature: undefined SENDMESSAGE(void)
 * body: 1070:0198-1070:019b
 * thunk to: USER::SENDMESSAGE
 */

/* WARNING: Control flow encountered bad instruction data */

void SENDMESSAGE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::TRANSLATEMESSAGE @ 1070:019c ==== 
 * signature: undefined TRANSLATEMESSAGE(void)
 * body: 1070:019c-1070:019f
 * thunk to: USER::TRANSLATEMESSAGE
 */

/* WARNING: Control flow encountered bad instruction data */

void TRANSLATEMESSAGE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::DISPATCHMESSAGE @ 1070:01a0 ==== 
 * signature: undefined DISPATCHMESSAGE(void)
 * body: 1070:01a0-1070:01a3
 * thunk to: USER::DISPATCHMESSAGE
 */

/* WARNING: Control flow encountered bad instruction data */

void DISPATCHMESSAGE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::UPDATEWINDOW @ 1070:01a4 ==== 
 * signature: undefined UPDATEWINDOW(void)
 * body: 1070:01a4-1070:01a7
 * thunk to: USER::UPDATEWINDOW
 */

/* WARNING: Control flow encountered bad instruction data */

void UPDATEWINDOW(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::INVALIDATERECT @ 1070:01a8 ==== 
 * signature: undefined INVALIDATERECT(void)
 * body: 1070:01a8-1070:01ab
 * thunk to: USER::INVALIDATERECT
 */

/* WARNING: Control flow encountered bad instruction data */

void INVALIDATERECT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::LOADCURSOR @ 1070:01ac ==== 
 * signature: undefined LOADCURSOR(void)
 * body: 1070:01ac-1070:01af
 * thunk to: USER::LOADCURSOR
 */

/* WARNING: Control flow encountered bad instruction data */

void LOADCURSOR(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::LOADICON @ 1070:01b0 ==== 
 * signature: undefined LOADICON(void)
 * body: 1070:01b0-1070:01b3
 * thunk to: USER::LOADICON
 */

/* WARNING: Control flow encountered bad instruction data */

void LOADICON(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::LOADBITMAP @ 1070:01b4 ==== 
 * signature: undefined LOADBITMAP(void)
 * body: 1070:01b4-1070:01b7
 * thunk to: USER::LOADBITMAP
 */

/* WARNING: Control flow encountered bad instruction data */

void LOADBITMAP(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::LOADSTRING @ 1070:01b8 ==== 
 * signature: undefined LOADSTRING(void)
 * body: 1070:01b8-1070:01bb
 * thunk to: USER::LOADSTRING
 */

/* WARNING: Control flow encountered bad instruction data */

void LOADSTRING(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::GETSYSCOLOR @ 1070:01bc ==== 
 * signature: undefined GETSYSCOLOR(void)
 * body: 1070:01bc-1070:01bf
 * thunk to: USER::GETSYSCOLOR
 */

/* WARNING: Control flow encountered bad instruction data */

void GETSYSCOLOR(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::SELECTPALETTE @ 1070:01c0 ==== 
 * signature: undefined SELECTPALETTE(void)
 * body: 1070:01c0-1070:01c3
 * thunk to: USER::SELECTPALETTE
 */

/* WARNING: Control flow encountered bad instruction data */

void SELECTPALETTE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::REALIZEPALETTE @ 1070:01c4 ==== 
 * signature: undefined REALIZEPALETTE(void)
 * body: 1070:01c4-1070:01c7
 * thunk to: USER::REALIZEPALETTE
 */

/* WARNING: Control flow encountered bad instruction data */

void REALIZEPALETTE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::_WSPRINTF @ 1070:01c8 ==== 
 * signature: undefined _WSPRINTF(void)
 * body: 1070:01c8-1070:01cb
 * thunk to: USER::_WSPRINTF
 */

/* WARNING: Control flow encountered bad instruction data */

void _WSPRINTF(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::LSTRCMP @ 1070:01cc ==== 
 * signature: undefined LSTRCMP(void)
 * body: 1070:01cc-1070:01cf
 * thunk to: USER::LSTRCMP
 */

/* WARNING: Control flow encountered bad instruction data */

void LSTRCMP(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::LSTRCMPI @ 1070:01d0 ==== 
 * signature: undefined LSTRCMPI(void)
 * body: 1070:01d0-1070:01d3
 * thunk to: USER::LSTRCMPI
 */

/* WARNING: Control flow encountered bad instruction data */

void LSTRCMPI(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KEYBOARD::Ordinal_5 @ 1070:01d4 ==== 
 * signature: undefined Ordinal_5(void)
 * body: 1070:01d4-1070:01d7
 * thunk to: KEYBOARD::Ordinal_5
 */

/* WARNING: Control flow encountered bad instruction data */

void Ordinal_5(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KEYBOARD::Ordinal_6 @ 1070:01d8 ==== 
 * signature: undefined Ordinal_6(void)
 * body: 1070:01d8-1070:01db
 * thunk to: KEYBOARD::Ordinal_6
 */

/* WARNING: Control flow encountered bad instruction data */

void Ordinal_6(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== COMMDLG::GETOPENFILENAME @ 1070:01dc ==== 
 * signature: undefined GETOPENFILENAME(void)
 * body: 1070:01dc-1070:01df
 * thunk to: COMMDLG::GETOPENFILENAME
 */

/* WARNING: Control flow encountered bad instruction data */

void GETOPENFILENAME(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== DDEML::Ordinal_2 @ 1070:01e0 ==== 
 * signature: undefined Ordinal_2(void)
 * body: 1070:01e0-1070:01e3
 * thunk to: DDEML::Ordinal_2
 */

/* WARNING: Control flow encountered bad instruction data */

void Ordinal_2(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== DDEML::Ordinal_3 @ 1070:01e4 ==== 
 * signature: undefined Ordinal_3(void)
 * body: 1070:01e4-1070:01e7
 * thunk to: DDEML::Ordinal_3
 */

/* WARNING: Control flow encountered bad instruction data */

void Ordinal_3(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== DDEML::Ordinal_7 @ 1070:01e8 ==== 
 * signature: undefined Ordinal_7(void)
 * body: 1070:01e8-1070:01eb
 * thunk to: DDEML::Ordinal_7
 */

/* WARNING: Control flow encountered bad instruction data */

void Ordinal_7(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== DDEML::Ordinal_8 @ 1070:01ec ==== 
 * signature: undefined Ordinal_8(void)
 * body: 1070:01ec-1070:01ef
 * thunk to: DDEML::Ordinal_8
 */

/* WARNING: Control flow encountered bad instruction data */

void Ordinal_8(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== DDEML::Ordinal_11 @ 1070:01f0 ==== 
 * signature: undefined Ordinal_11(void)
 * body: 1070:01f0-1070:01f3
 * thunk to: DDEML::Ordinal_11
 */

/* WARNING: Control flow encountered bad instruction data */

void Ordinal_11(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== DDEML::Ordinal_14 @ 1070:01f4 ==== 
 * signature: undefined Ordinal_14(void)
 * body: 1070:01f4-1070:01f7
 * thunk to: DDEML::Ordinal_14
 */

/* WARNING: Control flow encountered bad instruction data */

void Ordinal_14(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== DDEML::Ordinal_16 @ 1070:01f8 ==== 
 * signature: undefined Ordinal_16(void)
 * body: 1070:01f8-1070:01fb
 * thunk to: DDEML::Ordinal_16
 */

/* WARNING: Control flow encountered bad instruction data */

void Ordinal_16(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== DDEML::Ordinal_19 @ 1070:01fc ==== 
 * signature: undefined Ordinal_19(void)
 * body: 1070:01fc-1070:01ff
 * thunk to: DDEML::Ordinal_19
 */

/* WARNING: Control flow encountered bad instruction data */

void Ordinal_19(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== DDEML::Ordinal_21 @ 1070:0200 ==== 
 * signature: undefined Ordinal_21(void)
 * body: 1070:0200-1070:0203
 * thunk to: DDEML::Ordinal_21
 */

/* WARNING: Control flow encountered bad instruction data */

void Ordinal_21(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== SHELL::Ordinal_1 @ 1070:0204 ==== 
 * signature: undefined Ordinal_1(void)
 * body: 1070:0204-1070:0207
 * thunk to: SHELL::Ordinal_1
 */

/* WARNING: Control flow encountered bad instruction data */

void Ordinal_1(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== SHELL::Ordinal_4 @ 1070:0208 ==== 
 * signature: undefined Ordinal_4(void)
 * body: 1070:0208-1070:020b
 * thunk to: SHELL::Ordinal_4
 */

/* WARNING: Control flow encountered bad instruction data */

void Ordinal_4(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== SHELL::Ordinal_5 @ 1070:020c ==== 
 * signature: undefined Ordinal_5(void)
 * body: 1070:020c-1070:020f
 * thunk to: SHELL::Ordinal_5
 */

/* WARNING: Control flow encountered bad instruction data */

void Ordinal_5(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== SHELL::Ordinal_7 @ 1070:0210 ==== 
 * signature: undefined Ordinal_7(void)
 * body: 1070:0210-1070:0213
 * thunk to: SHELL::Ordinal_7
 */

/* WARNING: Control flow encountered bad instruction data */

void Ordinal_7(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== SHELL::Ordinal_20 @ 1070:0214 ==== 
 * signature: undefined Ordinal_20(void)
 * body: 1070:0214-1070:0217
 * thunk to: SHELL::Ordinal_20
 */

/* WARNING: Control flow encountered bad instruction data */

void Ordinal_20(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


