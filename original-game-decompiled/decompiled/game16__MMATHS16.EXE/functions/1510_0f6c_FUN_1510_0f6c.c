
/* ==== FUN_1510_0f6c @ 1510:0f6c ==== 
 * signature: undefined __stdcall16far FUN_1510_0f6c(void)
 * body: 1510:0f6c-1510:10ee
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __stdcall16far FUN_1510_0f6c(undefined4 *param_1)

{
  undefined4 *puVar1;
  long *plVar2;
  undefined2 *puVar3;
  undefined4 uVar4;
  char cVar5;
  int iVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  undefined2 uVar9;
  undefined2 unaff_SS;
  undefined4 local_e;
  undefined4 *local_a;
  int local_4;
  
  *(undefined4 *)((int)*param_1 + 4) = 2;
  uVar4 = *(undefined4 *)*(undefined4 *)((int)*param_1 + 8);
  if (*(long *)((int)uVar4 + 0x18) != 0) {
    local_e = 6;
    local_a = param_1;
    uVar9 = 0x1068;
    FUN_1068_04e0(&local_e,unaff_SS);
    if (*(long *)0x877c + 8 < *(long *)0x8778) {
      cVar5 = '\x01';
    }
    else {
      uVar9 = 0x12e0;
      cVar5 = FUN_12e0_2a8e(8);
    }
    uVar7 = 0x1610;
    if (cVar5 != '\0') {
      uVar7 = (undefined2)((ulong)*DAT_1608_8774 >> 0x10);
      puVar1 = (undefined4 *)((int)*DAT_1608_8774 + DAT_1608_877c);
      *puVar1 = _DAT_1608_8780;
      puVar1[1] = _DAT_1608_8784;
      _DAT_1608_877c = _DAT_1608_877c + 8;
      uVar7 = unaff_SS;
    }
    _DAT_1608_8780 = local_e;
    _DAT_1608_8784 = local_a;
    if (*(long *)0x877c + 8 < *(long *)0x8778) {
      local_4 = 1;
    }
    else {
      uVar9 = 0x12e0;
      cVar5 = FUN_12e0_2a8e(8);
      local_4 = (int)cVar5;
    }
    if (local_4 != 0) {
      uVar7 = (undefined2)((ulong)*DAT_1608_8774 >> 0x10);
      puVar1 = (undefined4 *)((int)*DAT_1608_8774 + DAT_1608_877c);
      *puVar1 = _DAT_1608_8780;
      puVar1[1] = _DAT_1608_8784;
      _DAT_1608_877c = _DAT_1608_877c + 8;
      _DAT_1608_8780 = 4;
      uVar7 = unaff_SS;
    }
    *(undefined4 *)0x8784 = 1;
    cVar5 = FUN_1510_0f12(0x1bd,param_1);
    if (cVar5 == '\0') {
      FUN_11c8_0140();
      uVar9 = 0x11c8;
      FUN_11c8_0140();
    }
    uVar8 = (undefined2)((ulong)*param_1 >> 0x10);
    iVar6 = (int)*param_1;
    puVar1 = (undefined4 *)*(int *)(iVar6 + 0xc);
    local_4 = *(int *)(iVar6 + 0xe);
    if (local_4 != 0 || puVar1 != (undefined4 *)0x0) {
      puVar3 = (undefined2 *)((int)*puVar1 + 8);
      (*(code *)*puVar3)(uVar9,puVar1,local_4);
    }
  }
  uVar4 = *(undefined4 *)*(undefined4 *)((int)*param_1 + 8);
  plVar2 = (long *)((int)uVar4 + 0xc);
  *plVar2 = *plVar2 + -1;
  FUN_10c8_0334(*(undefined4 *)((int)*param_1 + 8));
  FUN_1058_0a5e(param_1);
  return;
}


