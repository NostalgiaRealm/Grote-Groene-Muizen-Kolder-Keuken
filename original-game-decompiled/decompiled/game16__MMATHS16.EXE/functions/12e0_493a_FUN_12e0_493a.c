
/* ==== FUN_12e0_493a @ 12e0:493a ==== 
 * signature: undefined __stdcall16far FUN_12e0_493a(void)
 * body: 12e0:493a-12e0:4a07
 */

void __stdcall16far FUN_12e0_493a(long param_1,int param_2,undefined2 param_3,undefined2 param_4)

{
  int iVar1;
  int *piVar2;
  char cVar3;
  long *plVar4;
  int iVar5;
  undefined2 uVar6;
  int local_4;
  
  uVar6 = 0x1610;
  iVar1 = *(int *)((int)*(undefined4 *)*(undefined4 *)0x8860 + 8);
  iVar5 = 0;
  if (0 < iVar1) {
    piVar2 = (int *)*(undefined4 *)0x8860;
    local_4 = ((int *)piVar2)[1];
    plVar4 = (long *)(*piVar2 + 0x14);
    do {
      if (*plVar4 == 0) goto LAB_12e0_49d2;
      plVar4 = (long *)((int)plVar4 + 10);
      iVar5 = iVar5 + 1;
    } while (iVar5 < iVar1);
  }
  FUN_1158_0098((long)iVar1,*(undefined4 *)0x8860);
  cVar3 = FUN_1180_08f6(uVar6);
  if (cVar3 != '\0') {
    piVar2 = (int *)*(undefined4 *)0x8860;
    local_4 = ((int *)piVar2)[1];
    plVar4 = (long *)(iVar1 * 10 + *piVar2 + 0x14);
LAB_12e0_49d2:
    if (local_4 != 0 || plVar4 != (long *)0x0) {
      *(int *)plVar4 = param_2;
      *(undefined2 *)((int)plVar4 + 2) = param_3;
      plVar4[1] = param_1;
      *(undefined2 *)(plVar4 + 2) = param_4;
      *(undefined2 *)(param_2 + 0x6c) = 10;
    }
  }
  return;
}


