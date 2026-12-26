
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


