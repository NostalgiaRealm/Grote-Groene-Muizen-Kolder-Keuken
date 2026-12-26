
/* ==== FUN_1500_38ce @ 1500:38ce ==== 
 * signature: undefined __stdcall16far FUN_1500_38ce(void)
 * body: 1500:38ce-1500:399b
 */

void __stdcall16far FUN_1500_38ce(undefined2 param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  undefined2 uVar3;
  char cVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 local_a;
  
  iVar5 = FUN_10a8_1f52();
  local_a = (long *)CONCAT22(DAT_1610_2150,(long *)0x877c);
  if (*(long *)0x877c + 0x10 < *(long *)0x8778) {
    cVar4 = '\x01';
  }
  else {
    cVar4 = FUN_12e0_2a8e(0x10);
  }
  if (cVar4 != '\0') {
    *local_a = *local_a + 0x10;
    uVar3 = DAT_1610_2150;
    *(long *)0x8784 = *(long *)0x8784 + 2;
    piVar2 = (int *)*(undefined4 *)0x8774;
    iVar1 = ((int *)piVar2)[1];
    puVar6 = (undefined4 *)((int)*local_a - (*(int *)0x8784 * 8 - *piVar2));
    FUN_1120_0d42((*(int *)0x8784 + -2) * 8,0,puVar6 + 4,iVar1,puVar6,iVar1);
    *puVar6 = 8;
    puVar6[1] = 0x74;
    puVar6[2] = 8;
    puVar6[3] = (long)iVar5;
    FUN_10e0_0000(param_2);
  }
  return;
}


