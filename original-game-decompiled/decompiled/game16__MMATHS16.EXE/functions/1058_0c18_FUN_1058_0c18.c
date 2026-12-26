
/* ==== FUN_1058_0c18 @ 1058:0c18 ==== 
 * signature: undefined __stdcall16far FUN_1058_0c18(void)
 * body: 1058:0c18-1058:0d44;1058:0d46-1058:0dd8;1058:0dda-1058:0ee8
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: ram */

void __stdcall16far FUN_1058_0c18(undefined1 param_1,undefined2 param_2)

{
  long *plVar1;
  long lVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  char cVar9;
  uint uVar10;
  uint uVar11;
  undefined4 *puVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  undefined4 *puVar16;
  undefined2 uVar17;
  undefined2 unaff_SS;
  undefined4 local_14;
  ulong local_a;
  
  if (*(int *)((int)*DAT_1608_882a + 0x14) != DAT_1608_87be) {
    FUN_1058_0bd6();
  }
  iVar8 = DAT_1608_8784;
  uVar7 = DAT_1608_8786 & 0x8000;
  uVar11 = (uint)_DAT_1608_877c;
  local_14 = CONCAT22(DAT_1608_877e - (uint)(uVar11 < (uint)(DAT_1608_8784 * 8)),
                      uVar11 + DAT_1608_8784 * -8);
  uVar17 = (undefined2)((ulong)*DAT_1608_882a >> 0x10);
  iVar14 = (int)*DAT_1608_882a;
  iVar15 = *(int *)(iVar14 + 0x4a) + iVar14 + DAT_1608_882e * 0x2a;
  uVar5 = *(undefined4 *)(iVar15 + 8);
  iVar14 = *(int *)(iVar15 + 0x12);
  iVar15 = *(int *)(iVar15 + 0xc) - DAT_1608_8784;
  if (0 < iVar15) {
    uVar10 = iVar15 * 8;
    uVar17 = *(undefined2 *)&DAT_1610_2156;
    iVar13 = *(int *)0x877e + (uint)CARRY2(uVar10,*(uint *)0x877c);
    if ((iVar13 < *(int *)0x877a) ||
       ((iVar13 <= *(int *)0x877a && (uVar10 + *(uint *)0x877c < *(uint *)0x8778)))) {
      cVar9 = '\x01';
    }
    else {
      cVar9 = FUN_12e0_2a8e(uVar10);
    }
    if (cVar9 == '\0') {
      return;
    }
    _DAT_1608_877c =
         CONCAT22(DAT_1608_877e + (uint)CARRY2(DAT_1608_877c,uVar10),DAT_1608_877c + uVar10);
    iVar13 = ((int *)DAT_1608_8774)[1];
    puVar12 = (undefined4 *)(*DAT_1608_8774 + uVar11);
    while (0 < iVar15) {
      *puVar12 = 2;
      puVar12[1] = 0;
      puVar12 = puVar12 + 2;
      iVar15 = iVar15 + -1;
    }
  }
  uVar11 = iVar14 * 8;
  local_a = (ulong)uVar11;
  uVar17 = *(undefined2 *)&DAT_1610_2156;
  uVar6 = *(undefined4 *)0x877c;
  uVar10 = (uint)uVar6;
  iVar15 = *(int *)0x877e + (uint)CARRY2(uVar11,uVar10) + (uint)(0xffd9 < uVar11 + uVar10);
  if ((iVar15 < *(int *)0x877a) ||
     ((iVar15 <= *(int *)0x877a && (uVar11 + uVar10 + 0x26 < *(uint *)0x8778)))) {
    cVar9 = '\x01';
  }
  else {
    cVar9 = FUN_12e0_2a8e(local_a + 0x26);
  }
  if (cVar9 != '\0') {
    _DAT_1608_877c =
         CONCAT22(DAT_1608_877e + (uint)CARRY2(DAT_1608_877c,uVar11),DAT_1608_877c + uVar11);
    iVar15 = ((int *)DAT_1608_8774)[1];
    puVar12 = (undefined4 *)(*DAT_1608_8774 + uVar10);
    while (0 < iVar14) {
      *puVar12 = 2;
      puVar12[1] = 0;
      puVar12 = puVar12 + 2;
      iVar14 = iVar14 + -1;
    }
    lVar2 = *(long *)0x877c;
    if (lVar2 + 0x26 < *(long *)0x8778) {
      cVar9 = '\x01';
    }
    else {
      cVar9 = FUN_12e0_2a8e(0x26);
    }
    if (cVar9 != '\0') {
      DAT_1608_87f6 = param_2;
      DAT_1608_87fd = param_1;
      puVar16 = (undefined4 *)0x87d8;
      uVar17 = (undefined2)((ulong)*(undefined4 *)DAT_1608_8774 >> 0x10);
      puVar12 = (undefined4 *)((int)*(undefined4 *)DAT_1608_8774 + DAT_1608_877c);
      for (iVar14 = 9; iVar14 != 0; iVar14 = iVar14 + -1) {
        puVar4 = puVar12;
        puVar12 = puVar12 + 1;
        puVar3 = puVar16;
        puVar16 = puVar16 + 1;
        *puVar4 = *puVar3;
      }
      *(undefined2 *)puVar12 = *(undefined2 *)puVar16;
      _DAT_1608_877c = _DAT_1608_877c + 0x26;
      plVar1 = (long *)((int)*DAT_1608_882a + 4);
      *plVar1 = *plVar1 + 1;
      _DAT_1608_87dc = local_14;
      DAT_1608_87e8 = DAT_1608_882a;
      DAT_1608_87ec = DAT_1608_882e;
      DAT_1608_87ee = DAT_1608_87be;
      DAT_1608_87f2 = DAT_1608_8832;
      _DAT_1608_87f8 = *(undefined4 *)((int)*DAT_1608_882a + 0x26);
      DAT_1608_87f0 = iVar8;
      _DAT_1608_87d8 = lVar2;
      _DAT_1608_87e0 = uVar6;
      _DAT_1608_87e4 = uVar5;
      DAT_1608_87fc = uVar7 != 0;
    }
  }
  return;
}


