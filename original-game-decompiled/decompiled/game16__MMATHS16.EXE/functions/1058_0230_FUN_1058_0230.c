
/* ==== FUN_1058_0230 @ 1058:0230 ==== 
 * signature: undefined __cdecl16far FUN_1058_0230(void)
 * body: 1058:0230-1058:0261
 */

void __cdecl16far FUN_1058_0230(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  
  uVar5 = DAT_1610_215a;
  *(long *)0x877c = *(long *)0x877c + -8;
  uVar6 = DAT_1610_215a;
  piVar4 = (int *)*(undefined4 *)0x8774;
  iVar1 = *piVar4;
  iVar2 = ((int *)piVar4)[1];
  iVar3 = *(int *)0x877c;
  *(undefined4 *)0x8780 = *(undefined4 *)(iVar1 + iVar3);
  *(undefined4 *)0x8784 = ((undefined4 *)(iVar1 + iVar3))[1];
  return;
}


