
/* ==== FUN_1500_465c @ 1500:465c ==== 
 * signature: undefined __stdcall16far FUN_1500_465c(void)
 * body: 1500:465c-1500:4680;1500:4682-1500:470e
 */

char __stdcall16far FUN_1500_465c(undefined4 *param_1,char param_2,int *param_3)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  undefined2 unaff_SS;
  undefined4 local_10;
  undefined4 uStack_c;
  int local_8 [3];
  
  if (*(int *)0x8784 != 2) {
    FUN_1500_64f4();
    return '\0';
  }
  piVar1 = (int *)*(undefined4 *)0x8774;
  iVar3 = *(int *)0x877c - (0x10 - *piVar1);
  local_10 = *(undefined4 *)(iVar3 + 8);
  uStack_c = *(undefined4 *)(iVar3 + 0xc);
  if (param_2 == '\0') {
    cVar2 = FUN_1500_3dd2(local_8,unaff_SS,&local_10,unaff_SS,param_3);
  }
  else {
    cVar2 = FUN_1500_3c86(local_8,unaff_SS,&local_10,unaff_SS,param_3);
  }
  if (cVar2 != '\0') {
    iVar4 = local_8[0] * 0x10 + *param_3;
    iVar3 = ((int *)param_3)[1];
    *param_1 = *(undefined4 *)(iVar4 + 0x1c);
    ((undefined4 *)param_1)[1] = *(undefined4 *)(iVar4 + 0x20);
  }
  return cVar2;
}


