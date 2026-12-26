
/* ==== FUN_1008_2042 @ 1008:2042 ==== 
 * signature: undefined FUN_1008_2042(void)
 * body: 1008:2042-1008:2083
 */

void FUN_1008_2042(void)

{
  int *piVar1;
  int *piVar2;
  char cVar3;
  undefined2 *puVar4;
  undefined2 in_AX;
  char *pcVar5;
  int iVar6;
  int iVar7;
  undefined2 uVar8;
  int iVar9;
  int *piVar10;
  int *piVar11;
  char *pcVar12;
  int *piVar13;
  undefined2 unaff_CS;
  bool bVar14;
  undefined4 uVar15;
  char *pcVar16;
  undefined2 *puVar17;
  undefined2 uVar18;
  
  uVar18 = in_AX;
  FUN_1008_2008();
  FUN_1008_45b7(in_AX);
  pcVar5 = (char *)FUN_1008_4580(uVar18);
  if (pcVar5 != (char *)0x0) {
    iVar6 = 9;
    if (*pcVar5 == 'M') {
      iVar6 = 0xf;
    }
    pcVar5 = pcVar5 + iVar6;
    iVar6 = 0x22;
    pcVar12 = pcVar5;
    do {
      if (iVar6 == 0) break;
      iVar6 = iVar6 + -1;
      pcVar16 = pcVar12;
      pcVar12 = pcVar12 + 1;
    } while (*pcVar16 != '\r');
    pcVar12[-1] = '\0';
  }
  uVar18 = 0;
  FATALAPPEXIT(unaff_CS,pcVar5,0x1610);
  FATALEXIT((uint *)&UINT_1610_1740,0xff,uVar18);
  uVar15 = GETDOSENVIRONMENT((uint *)&UINT_1610_1740,0x1610);
  iVar6 = (int)((ulong)uVar15 >> 0x10);
  if ((int)uVar15 != 0) {
    iVar6 = 0;
  }
  iVar9 = 0;
  pcVar5 = (char *)0x0;
  iVar7 = -1;
  if (iVar6 != 0) {
    cVar3 = *(char *)0x0;
    while (cVar3 != '\0') {
      do {
        if (iVar7 == 0) break;
        iVar7 = iVar7 + -1;
        pcVar16 = pcVar5;
        pcVar5 = pcVar5 + 1;
      } while (*pcVar16 != '\0');
      iVar9 = iVar9 + 1;
      pcVar16 = pcVar5;
      pcVar5 = pcVar5 + 1;
      cVar3 = *pcVar16;
    }
  }
  pcVar16 = (char *)FUN_1008_45f4();
  uVar18 = (undefined2)((ulong)pcVar16 >> 0x10);
  pcVar5 = (char *)pcVar16;
  puVar17 = (undefined2 *)FUN_1008_45f4();
  uVar8 = (undefined2)((ulong)puVar17 >> 0x10);
  DAT_1610_151c = (undefined2 *)puVar17;
  piVar10 = (int *)0x0;
  do {
    DAT_1610_151e = (undefined2)((ulong)puVar17 >> 0x10);
    puVar4 = (undefined2 *)puVar17;
    if (iVar9 == 0) {
      *puVar4 = 0;
      puVar4[1] = 0;
      return;
    }
    bVar14 = *piVar10 == s__C_FILE_INFO__1610_14ba._0_2_;
    if (bVar14) {
      piVar13 = (int *)s__C_FILE_INFO__1610_14ba;
      iVar7 = 6;
      piVar11 = piVar10;
      do {
        if (iVar7 == 0) break;
        iVar7 = iVar7 + -1;
        piVar2 = piVar13;
        piVar13 = piVar13 + 1;
        piVar1 = piVar11;
        piVar11 = piVar11 + 1;
        bVar14 = *piVar1 == *piVar2;
      } while (bVar14);
      if (!bVar14) goto LAB_1008_2115;
    }
    else {
LAB_1008_2115:
      *puVar4 = pcVar5;
      puVar4[1] = uVar18;
      puVar17 = (undefined2 *)CONCAT22(DAT_1610_151e,puVar4 + 2);
    }
    do {
      DAT_1610_151e = (undefined2)((ulong)puVar17 >> 0x10);
      piVar1 = piVar10;
      piVar10 = (int *)((int)piVar10 + 1);
      iVar7 = *piVar1;
      pcVar16 = pcVar5;
      pcVar5 = pcVar5 + 1;
      *pcVar16 = (char)iVar7;
      puVar17 = (undefined2 *)CONCAT22(DAT_1610_151e,(undefined2 *)puVar17);
    } while ((char)iVar7 != '\0');
    iVar9 = iVar9 + -1;
  } while( true );
}


