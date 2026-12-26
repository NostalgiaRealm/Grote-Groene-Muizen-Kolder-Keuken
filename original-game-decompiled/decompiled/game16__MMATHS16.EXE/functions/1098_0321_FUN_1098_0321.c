
/* ==== FUN_1098_0321 @ 1098:0321 ==== 
 * signature: undefined __cdecl16far FUN_1098_0321(void)
 * body: 1098:0321-1098:03eb
 */

void __cdecl16far FUN_1098_0321(void)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  undefined2 uVar6;
  int iVar7;
  undefined4 local_8;
  
  uVar6 = DAT_1610_21d2;
  piVar5 = (int *)*(undefined4 *)0x8774;
  iVar2 = ((int *)piVar5)[1];
  iVar7 = *piVar5 + *(int *)0x877c;
  local_8 = (int *)CONCAT22(iVar2,(int *)(iVar7 + -8));
  if ((((*local_8 == 4) && (*(int *)(iVar7 + -6) == 0)) && (*(int *)0x8780 == 4)) &&
     (*(int *)0x8782 == 0)) {
    uVar3 = *(uint *)(iVar7 + -4);
    iVar2 = *(int *)(iVar7 + -2);
    uVar4 = *(uint *)0x8784;
    iVar7 = *(int *)0x8786;
    *(int *)0x8784 = uVar3 + *(uint *)0x8784;
    *(int *)0x8786 = iVar2 + iVar7 + (uint)CARRY2(uVar3,uVar4);
    uVar6 = DAT_1610_21d2;
    *(undefined2 *)0x8780 = 4;
    *(undefined2 *)0x8782 = 0;
    uVar6 = DAT_1610_21d2;
    puVar1 = (uint *)0x877c;
    uVar3 = *puVar1;
    *puVar1 = *puVar1 - 8;
    *(int *)0x877e = *(int *)0x877e - (uint)(uVar3 < 8);
  }
  else {
    FUN_10e8_00a8(*(int *)(iVar7 + -8),*(undefined2 *)(iVar7 + -6),*(undefined2 *)(iVar7 + -4),
                  *(undefined2 *)(iVar7 + -2),5);
  }
  return;
}


