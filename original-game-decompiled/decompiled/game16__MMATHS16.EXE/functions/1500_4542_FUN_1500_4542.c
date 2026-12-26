
/* ==== FUN_1500_4542 @ 1500:4542 ==== 
 * signature: undefined __stdcall16far FUN_1500_4542(void)
 * body: 1500:4542-1500:4564;1500:4566-1500:45cb
 */

void __stdcall16far FUN_1500_4542(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  long *plVar4;
  undefined2 unaff_SS;
  undefined4 local_a;
  undefined4 uStack_6;
  
  if (*(int *)0x8784 != 2) {
    FUN_1500_64f4();
    return;
  }
  piVar1 = (int *)*(undefined4 *)0x8774;
  iVar3 = *(int *)0x877c - (0x10 - *piVar1);
  local_a = *(undefined4 *)(iVar3 + 8);
  uStack_6 = *(undefined4 *)(iVar3 + 0xc);
  plVar4 = (long *)CONCAT22((int)((ulong)param_1 >> 0x10),(long *)((int)param_1 + 4));
  cVar2 = FUN_1500_3e84(plVar4,&local_a,unaff_SS,param_2);
  if (cVar2 == '\0') {
    *plVar4 = -1;
  }
  *plVar4 = *plVar4 + 1;
  return;
}


