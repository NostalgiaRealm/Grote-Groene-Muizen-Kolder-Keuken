
/* ==== FUN_1500_45cc @ 1500:45cc ==== 
 * signature: undefined __stdcall16far FUN_1500_45cc(void)
 * body: 1500:45cc-1500:45ee;1500:45f0-1500:465b
 */

void __stdcall16far FUN_1500_45cc(undefined4 *param_1,int *param_2)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  undefined2 unaff_SS;
  undefined4 local_e;
  undefined4 uStack_a;
  int local_6 [2];
  
  if (*(int *)0x8784 != 2) {
    FUN_1500_64f4();
    return;
  }
  piVar1 = (int *)*(undefined4 *)0x8774;
  iVar3 = *(int *)0x877c - (0x10 - *piVar1);
  local_e = *(undefined4 *)(iVar3 + 8);
  uStack_a = *(undefined4 *)(iVar3 + 0xc);
  cVar2 = FUN_1500_3e84(local_6,unaff_SS,&local_e,unaff_SS,param_2);
  if (cVar2 != '\0') {
    iVar4 = local_6[0] * 0x10 + *param_2;
    iVar3 = ((int *)param_2)[1];
    *param_1 = *(undefined4 *)(iVar4 + 0x14);
    ((undefined4 *)param_1)[1] = *(undefined4 *)(iVar4 + 0x18);
  }
  return;
}


