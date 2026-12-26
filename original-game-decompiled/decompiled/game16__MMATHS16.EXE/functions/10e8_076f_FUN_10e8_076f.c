
/* ==== FUN_10e8_076f @ 10e8:076f ==== 
 * signature: undefined __cdecl16far FUN_10e8_076f(void)
 * body: 10e8:076f-10e8:08c7
 */

void __cdecl16far FUN_10e8_076f(void)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  undefined2 uVar8;
  undefined2 uVar9;
  int iVar10;
  
  piVar7 = (int *)*(undefined4 *)0x8774;
  iVar6 = ((int *)piVar7)[1];
  iVar10 = *piVar7 + *(int *)0x877c;
  iVar3 = *(int *)(iVar10 + -8);
  iVar4 = *(int *)(iVar10 + -6);
  iVar5 = *(int *)(iVar10 + -4);
  iVar6 = *(int *)(iVar10 + -2);
  if ((((iVar3 != 4) || (iVar4 != 0)) || (*(int *)0x8780 != 4)) || (*(int *)0x8782 != 0)) {
    if ((*(int *)0x8780 == 6) && (*(int *)0x8782 == 0)) {
      FUN_1578_0eb6(0x13,*(undefined2 *)0x8784,*(undefined2 *)0x8786);
      return;
    }
    if ((iVar3 == 6) && (iVar4 == 0)) {
      FUN_1578_0eb6(0x13,iVar5,iVar6);
      return;
    }
    FUN_1058_0a96(iVar3,iVar4,iVar5,iVar6);
    FUN_1058_0a96(DAT_1608_8780,DAT_1608_8782,DAT_1608_8784,DAT_1608_8786);
    uVar8 = DAT_1610_21d2;
    *(undefined2 *)0x8780 = 4;
    *(undefined2 *)0x8782 = 0;
  }
  uVar8 = DAT_1610_21d2;
  if ((((iVar5 == 0) && (iVar6 == 0)) && (*(int *)0x8784 == 0)) && (*(int *)0x8786 == 0)) {
    uVar9 = 0;
  }
  else {
    uVar9 = 1;
  }
  *(undefined2 *)0x8784 = uVar9;
  *(undefined2 *)0x8786 = 0;
  uVar8 = DAT_1610_21d2;
  puVar1 = (uint *)0x877c;
  uVar2 = *puVar1;
  *puVar1 = *puVar1 - 8;
  *(int *)0x877e = *(int *)0x877e - (uint)(uVar2 < 8);
  return;
}


