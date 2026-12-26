
/* ==== FUN_1148_1768 @ 1148:1768 ==== 
 * signature: undefined __cdecl16far FUN_1148_1768(void)
 * body: 1148:1768-1148:17ea;1148:17ec-1148:1802
 */

void __cdecl16far FUN_1148_1768(void)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined2 unaff_SS;
  undefined2 uVar5;
  undefined4 local_12;
  undefined4 uStack_e;
  int *local_a;
  int local_8;
  int local_6;
  int local_4;
  
  piVar1 = (int *)*(undefined4 *)0x8774;
  local_8 = ((int *)piVar1)[1];
  piVar2 = (int *)(*(int *)0x877c - (*(int *)0x8784 * 8 - *piVar1));
  if (piVar2[1] == 0) {
    if (*piVar2 == 1) {
      local_12 = *(undefined4 *)piVar2;
      uStack_e = *(undefined4 *)(piVar2 + 2);
      local_a = piVar2;
      iVar3 = FUN_1540_1098(&local_12,unaff_SS);
      iVar4 = iVar3 >> 0xf;
      if (*(int *)0x8804 != 0) {
        return;
      }
      uVar5 = 4;
      local_6 = iVar3;
      local_4 = iVar4;
    }
    else {
      if (*piVar2 != 4) goto LAB_1148_17ad;
      uVar5 = 4;
      iVar3 = FUN_1148_1844(piVar2[2]);
      iVar4 = iVar3 >> 0xf;
    }
    FUN_1078_0258(iVar3,iVar4,uVar5);
    return;
  }
LAB_1148_17ad:
  FUN_1500_64f4(0x13);
  return;
}


