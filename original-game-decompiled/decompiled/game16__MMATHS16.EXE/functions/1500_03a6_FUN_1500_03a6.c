
/* ==== FUN_1500_03a6 @ 1500:03a6 ==== 
 * signature: undefined __cdecl16far FUN_1500_03a6(void)
 * body: 1500:03a6-1500:044e
 */

void __cdecl16far FUN_1500_03a6(void)

{
  int iVar1;
  uint uVar2;
  undefined2 *puVar3;
  int *piVar4;
  undefined2 uVar5;
  char cVar6;
  int iVar7;
  undefined2 unaff_SS;
  undefined2 local_a [2];
  undefined4 *local_6;
  
  cVar6 = FUN_11c0_1010(local_a,unaff_SS,0x10008);
  if (cVar6 != '\0') {
    cVar6 = FUN_11c0_1010(&local_6,unaff_SS,0x20006);
    uVar5 = DAT_1610_213c;
    if (cVar6 != '\0') {
      iVar1 = *(int *)0x8784;
      *(long *)0x877c = *(long *)0x877c + -8;
      iVar7 = iVar1 + -1;
      uVar2 = *(uint *)0x8786;
      *(int *)0x8784 = iVar7;
      *(uint *)0x8786 = iVar7 >> 0xf | uVar2 & 0x8000;
      piVar4 = (int *)*(undefined4 *)0x8774;
      iVar7 = *(int *)0x877c - (iVar7 * 8 - *piVar4);
      FUN_1120_0d42((iVar1 + -1) * 8,0,iVar7,((int *)piVar4)[1],iVar7 + 8,((int *)piVar4)[1]);
      puVar3 = (undefined2 *)((int)*(undefined4 *)*local_6 + 4);
      cVar6 = (*(code *)*puVar3)(0x1120,local_a[0],local_6);
      if (cVar6 == '\0') {
        FUN_1500_64f4(4);
      }
    }
  }
  return;
}


