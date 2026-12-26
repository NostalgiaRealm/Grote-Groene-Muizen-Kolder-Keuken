
/* ==== FUN_1500_4846 @ 1500:4846 ==== 
 * signature: undefined __stdcall16far FUN_1500_4846(void)
 * body: 1500:4846-1500:486a;1500:486c-1500:48b8;1500:48ba-1500:48d1
 */

uint __stdcall16far FUN_1500_4846(undefined4 param_1,char param_2,undefined4 param_3)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  undefined2 unaff_SS;
  undefined4 local_a;
  undefined4 uStack_6;
  
  if (*(int *)0x8784 != 2) {
    uVar2 = FUN_1500_64f4();
    return uVar2 & 0xff00;
  }
  piVar1 = (int *)*(undefined4 *)0x8774;
  iVar3 = *(int *)0x877c - (0x10 - *piVar1);
  local_a = *(undefined4 *)(iVar3 + 8);
  uStack_6 = *(undefined4 *)(iVar3 + 0xc);
  if (param_2 != '\0') {
    uVar2 = FUN_1500_3c86(param_1,&local_a,unaff_SS,param_3);
    return uVar2;
  }
  uVar2 = FUN_1500_3dd2(param_1,&local_a,unaff_SS,param_3);
  return uVar2;
}


