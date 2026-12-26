
/* ==== FUN_10e8_04c1 @ 10e8:04c1 ==== 
 * signature: undefined __cdecl16far FUN_10e8_04c1(void)
 * body: 10e8:04c1-10e8:0615
 */

int * __cdecl16far FUN_10e8_04c1(void)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  undefined2 uVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  int local_c;
  int local_a;
  undefined2 local_8;
  undefined2 local_6;
  
  piVar7 = (int *)*(undefined4 *)0x8774;
  iVar3 = ((int *)piVar7)[1];
  iVar6 = *piVar7 + *(int *)0x877c;
  local_c = *(int *)(iVar6 + -8);
  local_a = *(int *)(iVar6 + -6);
  local_8 = *(undefined2 *)(iVar6 + -4);
  local_6 = *(undefined2 *)(iVar6 + -2);
  piVar5 = &local_c;
  if ((((local_c != 4) || (local_a != 0)) || (*(int *)0x8780 != 4)) || (*(int *)0x8782 != 0)) {
    if ((*(int *)0x8780 == 6) && (*(int *)0x8782 == 0)) {
      piVar5 = (int *)FUN_1578_0eb6(8,*(undefined2 *)0x8784,*(undefined2 *)0x8786);
      return piVar5;
    }
    if ((local_c == 6) && (local_a == 0)) {
      piVar5 = (int *)FUN_1578_0eb6(8,local_8,local_6);
      return piVar5;
    }
    FUN_1058_0a96(local_c,local_a,local_8,local_6);
    piVar5 = (int *)FUN_1058_0a96(DAT_1608_8780,DAT_1608_8782,DAT_1608_8784,DAT_1608_8786);
    uVar4 = DAT_1610_21d2;
    *(undefined2 *)0x8780 = 4;
    *(undefined2 *)0x8782 = 0;
  }
  if ((*(int *)0x8784 != 0) || (*(int *)0x8786 != 0)) {
    piVar7 = (int *)FUN_1008_03a0(local_8,local_6,*(undefined2 *)0x8784,*(undefined2 *)0x8786);
    uVar4 = DAT_1610_21d2;
    piVar5 = (int *)piVar7;
    *(int *)0x8784 = (int)piVar5;
    *(undefined2 *)0x8786 = (int)((ulong)piVar7 >> 0x10);
  }
  uVar4 = DAT_1610_21d2;
  puVar1 = (uint *)0x877c;
  uVar2 = *puVar1;
  *puVar1 = *puVar1 - 8;
  *(int *)0x877e = *(int *)0x877e - (uint)(uVar2 < 8);
  return piVar5;
}


