
/* ==== FUN_1228_1623 @ 1228:1623 ==== 
 * signature: undefined __cdecl16far FUN_1228_1623(void)
 * body: 1228:1623-1228:1862
 */

void __cdecl16far FUN_1228_1623(void)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  code *pcVar4;
  int *piVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  undefined2 uVar9;
  undefined2 uVar10;
  char cVar11;
  int iVar12;
  undefined2 *puVar13;
  
  uVar10 = DAT_1610_21d2;
  uVar9 = DAT_1608_8786;
  uVar8 = DAT_1608_8784;
  uVar7 = DAT_1608_8782;
  uVar6 = DAT_1608_8780;
  if ((*(int *)0x8780 == 4) && (*(int *)0x8782 == 0)) {
    iVar12 = *(int *)0x8784;
    iVar3 = *(int *)0x8786;
    *(int *)0x8784 = -iVar12;
    *(int *)0x8786 = -(iVar3 + (uint)(iVar12 != 0));
  }
  else if ((*(int *)0x8780 == 6) && (*(int *)0x8782 == 0)) {
    *(undefined2 *)0x8780 = 4;
    *(undefined2 *)0x8782 = 0;
    uVar10 = DAT_1610_21d2;
    *(undefined2 *)0x8784 = 0;
    *(undefined2 *)0x8786 = 0;
    iVar12 = *(int *)0x877e + (uint)(0xfff7 < *(uint *)0x877c);
    if ((*(int *)0x877a < iVar12) ||
       ((*(int *)0x877a <= iVar12 && (*(uint *)0x8778 <= *(uint *)0x877c + 8)))) {
      cVar11 = FUN_12e0_2a8e(8,0);
    }
    else {
      cVar11 = '\x01';
    }
    if (cVar11 != '\0') {
      piVar5 = (int *)*(undefined4 *)0x8774;
      iVar12 = ((int *)piVar5)[1];
      puVar13 = (undefined2 *)(*piVar5 + *(int *)0x877c);
      *puVar13 = DAT_1608_8780;
      puVar13[1] = DAT_1608_8782;
      puVar13[2] = DAT_1608_8784;
      puVar13[3] = DAT_1608_8786;
      uVar10 = DAT_1610_21d2;
      puVar1 = (uint *)0x877c;
      uVar2 = *puVar1;
      *puVar1 = *puVar1 + 8;
      *(int *)0x877e = *(int *)0x877e + (uint)(0xfff7 < uVar2);
      uVar10 = DAT_1610_21d2;
      *(undefined2 *)0x8780 = 4;
      *(undefined2 *)0x8782 = 0;
    }
    uVar10 = DAT_1610_21d2;
    *(undefined2 *)0x8780 = uVar6;
    *(undefined2 *)0x8782 = uVar7;
    *(undefined2 *)0x8784 = uVar8;
    *(undefined2 *)0x8786 = uVar9;
    FUN_1578_0eb6(6,*(undefined2 *)0x8784,*(undefined2 *)0x8786);
  }
  else {
    cVar11 = FUN_1240_06ee(0x8780,0x1608);
    if (cVar11 == '\0') {
      if ((1 << ((byte)*(undefined2 *)0x8780 & 0x1f) & 0x262U) != 0) {
        FUN_1058_0a96(DAT_1608_8780,DAT_1608_8782,DAT_1608_8784,DAT_1608_8786);
      }
      uVar6 = DAT_1610_21d2;
      iVar12 = *(int *)0x8784;
      iVar3 = *(int *)0x8786;
      *(int *)0x8784 = -iVar12;
      *(int *)0x8786 = -(iVar3 + (uint)(iVar12 != 0));
      uVar6 = DAT_1610_21d2;
      *(undefined2 *)0x8780 = 4;
      *(undefined2 *)0x8782 = 0;
    }
    else {
      *(double *)*(undefined4 *)*(undefined2 *)0x8784 =
           -*(double *)*(undefined4 *)*(undefined2 *)0x8784;
      pcVar4 = (code *)swi(0x3d);
      (*pcVar4)();
    }
  }
  return;
}


