
/* ==== FUN_1508_0c02 @ 1508:0c02 ==== 
 * signature: undefined __stdcall16far FUN_1508_0c02(void)
 * body: 1508:0c02-1508:0cc7
 */

void __stdcall16far FUN_1508_0c02(undefined2 param_1,undefined4 param_2)

{
  long *plVar1;
  int iVar2;
  int *piVar3;
  char cVar4;
  undefined4 *puVar5;
  undefined2 unaff_SS;
  undefined4 local_12;
  undefined4 *local_e;
  undefined4 *local_a;
  undefined4 local_6;
  
  local_a = (undefined4 *)FUN_1508_0cc8(param_2);
  if (local_a == (undefined4 *)0x0) {
    FUN_1500_64f4();
    return;
  }
  FUN_11d0_0000(param_2);
  piVar3 = (int *)*(undefined4 *)0x8774;
  iVar2 = ((int *)piVar3)[1];
  puVar5 = (undefined4 *)(*(int *)0x877c - (*(int *)0x8784 * 8 - *piVar3));
  local_6 = (undefined4 *)CONCAT22(iVar2,puVar5);
  local_12 = *puVar5;
  local_e = (undefined4 *)puVar5[1];
  *local_6 = 6;
  puVar5[1] = local_a;
  FUN_1058_0a96(local_12,local_e);
  cVar4 = FUN_1508_083e();
  if (cVar4 == '\0') {
    local_12 = 6;
    local_e = local_a;
    plVar1 = (long *)((int)*local_a + 4);
    *plVar1 = *plVar1 + 1;
    FUN_1060_14ac(&local_12,unaff_SS);
  }
  return;
}


