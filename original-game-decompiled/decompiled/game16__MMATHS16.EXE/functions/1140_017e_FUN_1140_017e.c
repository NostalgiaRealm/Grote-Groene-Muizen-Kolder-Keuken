
/* ==== FUN_1140_017e @ 1140:017e ==== 
 * signature: undefined __cdecl16far FUN_1140_017e(void)
 * body: 1140:017e-1140:02b7
 */

void __cdecl16far FUN_1140_017e(void)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  int iVar7;
  undefined4 local_8;
  
  uVar5 = DAT_1610_21d2;
  piVar4 = (int *)*(undefined4 *)0x8774;
  iVar3 = ((int *)piVar4)[1];
  iVar7 = *piVar4 + *(int *)0x877c;
  local_8 = (int *)CONCAT22(iVar3,(int *)(iVar7 + -8));
  if ((((*local_8 == 4) && (*(int *)(iVar7 + -6) == 0)) && (*(int *)0x8780 == 4)) &&
     (*(int *)0x8782 == 0)) {
    if ((*(int *)(iVar7 + -2) < *(int *)0x8786) ||
       ((*(int *)(iVar7 + -2) <= *(int *)0x8786 && (*(uint *)(iVar7 + -4) <= *(uint *)0x8784)))) {
      uVar6 = 0;
    }
    else {
      uVar6 = 1;
    }
    *(undefined2 *)0x8784 = uVar6;
    *(undefined2 *)0x8786 = 0;
    uVar5 = DAT_1610_21d2;
    puVar1 = (uint *)0x877c;
    uVar2 = *puVar1;
    *puVar1 = *puVar1 - 8;
    *(int *)0x877e = *(int *)0x877e - (uint)(uVar2 < 8);
  }
  else if ((*(int *)0x8780 == 6) && (*(int *)0x8782 == 0)) {
    FUN_1578_0eb6(0x10,*(undefined2 *)0x8784,*(undefined2 *)0x8786);
  }
  else if ((*local_8 == 6) && (*(int *)(iVar7 + -6) == 0)) {
    FUN_1578_0eb6(0x10,*(undefined2 *)(iVar7 + -4),*(undefined2 *)(iVar7 + -2));
  }
  else {
    FUN_11d8_0e3e(0,1,*(int *)(iVar7 + -8),*(undefined2 *)(iVar7 + -6),*(undefined2 *)(iVar7 + -4),
                  *(undefined2 *)(iVar7 + -2));
  }
  return;
}


