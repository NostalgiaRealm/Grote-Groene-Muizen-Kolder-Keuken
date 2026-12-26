
/* ==== FUN_1500_1184 @ 1500:1184 ==== 
 * signature: undefined __stdcall16far FUN_1500_1184(void)
 * body: 1500:1184-1500:11a6;1500:11a8-1500:122e
 */

void __stdcall16far FUN_1500_1184(int param_1,undefined2 param_2,char param_3,undefined4 param_4)

{
  int *piVar1;
  char cVar2;
  int iVar3;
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
  if (param_3 == '\0') {
    FUN_1500_0c04(param_1 + 4,param_2,&local_a,unaff_SS,param_4);
  }
  else {
    cVar2 = FUN_1500_0ab8(param_1 + 4,param_2,&local_a,unaff_SS,param_4);
    if (cVar2 == '\0') {
      *(undefined4 *)(param_1 + 4) = 0xffffffff;
    }
  }
  *(long *)(param_1 + 4) = *(long *)(param_1 + 4) + 1;
  return;
}


