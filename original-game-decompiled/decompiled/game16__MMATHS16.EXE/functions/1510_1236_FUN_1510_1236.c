
/* ==== FUN_1510_1236 @ 1510:1236 ==== 
 * signature: undefined __stdcall16far FUN_1510_1236(void)
 * body: 1510:1236-1510:130f
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __stdcall16far FUN_1510_1236(undefined4 param_1)

{
  long *plVar1;
  int iVar2;
  int *piVar3;
  char cVar4;
  undefined4 *puVar5;
  undefined2 unaff_SS;
  undefined4 local_12;
  undefined4 *local_e;
  undefined4 local_a;
  undefined4 *local_6;
  
  local_6 = (undefined4 *)FUN_1510_1190(param_1);
  if (local_6 == (undefined4 *)0x0) {
    FUN_1500_64f4();
  }
  piVar3 = (int *)*(undefined4 *)0x8774;
  iVar2 = ((int *)piVar3)[1];
  puVar5 = (undefined4 *)(*(int *)0x877c - (*(int *)0x8784 * 8 - *piVar3));
  local_a = (undefined4 *)CONCAT22(iVar2,puVar5);
  local_12 = *puVar5;
  local_e = (undefined4 *)puVar5[1];
  *local_a = 6;
  puVar5[1] = local_6;
  FUN_1058_0a96(local_12,local_e);
  plVar1 = (long *)((int)*local_6 + 4);
  *plVar1 = *plVar1 + 1;
  cVar4 = FUN_1510_0f12();
  if (cVar4 == '\0') {
    local_12 = 6;
    local_e = local_6;
    FUN_1060_14ac(&local_12,unaff_SS);
  }
  else if (_DAT_1608_8780 == 2) {
    _DAT_1608_8780 = 6;
    _DAT_1608_8784 = local_6;
    return;
  }
  return;
}


