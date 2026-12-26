
/* ==== FUN_11c8_0140 @ 11c8:0140 ==== 
 * signature: undefined __cdecl16far FUN_11c8_0140(void)
 * body: 11c8:0140-11c8:019e
 */

void __cdecl16far FUN_11c8_0140(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  undefined4 local_6;
  
  uVar5 = DAT_1610_215a;
  local_6 = (undefined4 *)CONCAT22(DAT_1610_215a,(undefined4 *)0x8780);
  if ((1 << (*(byte *)0x8780 & 0x1f) & 0x262U) != 0) {
    FUN_1058_0a96(*(undefined4 *)0x8780,*(undefined4 *)0x8784);
  }
  uVar6 = DAT_1610_215a;
  *(long *)0x877c = *(long *)0x877c + -8;
  piVar4 = (int *)*(undefined4 *)0x8774;
  iVar1 = *piVar4;
  iVar2 = ((int *)piVar4)[1];
  iVar3 = *(int *)0x877c;
  *local_6 = *(undefined4 *)(iVar1 + iVar3);
  *(undefined4 *)0x8784 = ((undefined4 *)(iVar1 + iVar3))[1];
  return;
}


