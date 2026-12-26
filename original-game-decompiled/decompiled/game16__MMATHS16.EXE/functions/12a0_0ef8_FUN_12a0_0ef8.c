
/* ==== FUN_12a0_0ef8 @ 12a0:0ef8 ==== 
 * signature: undefined __stdcall16far FUN_12a0_0ef8(void)
 * body: 12a0:0ef8-12a0:0f24;12a0:0f26-12a0:1091
 */

void __stdcall16far FUN_12a0_0ef8(undefined4 *param_1)

{
  undefined4 *puVar1;
  long lVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined2 uVar7;
  undefined2 unaff_SS;
  int local_4;
  
  piVar3 = (int *)*(undefined4 *)0x2aec;
  if (*(undefined4 **)piVar3 == param_1) {
    *(undefined4 *)*(undefined4 *)0x2aec = *(undefined4 *)((int)*param_1 + 0x1e);
  }
  else {
    puVar5 = (undefined4 *)*piVar3;
    local_4 = ((int *)piVar3)[1];
    if (((int *)piVar3)[1] != 0 || puVar5 != (undefined4 *)0x0) {
      do {
        uVar7 = (undefined2)((ulong)*puVar5 >> 0x10);
        iVar6 = (int)*puVar5;
        puVar1 = (undefined4 *)*(undefined4 *)(iVar6 + 0x1e);
        iVar6 = *(int *)(iVar6 + 0x20);
        if (puVar1 == param_1) {
          *(undefined4 *)((int)*puVar5 + 0x1e) = *(undefined4 *)((int)*param_1 + 0x1e);
          break;
        }
        puVar5 = (undefined4 *)puVar1;
        local_4 = iVar6;
      } while (iVar6 != 0 || puVar5 != (undefined4 *)0x0);
    }
  }
  if (*(int *)*param_1 < 0) {
    if (*(int *)((int)*param_1 + 0x3a) != 0) {
      DELETEDC();
      FUN_1358_0ac4();
    }
    *(undefined4 *)((int)*param_1 + 0x3a) = 0;
  }
  if (*(long *)((int)*param_1 + 0x16) != 0) {
    FUN_1080_09e4(*(undefined4 *)((int)*param_1 + 0x16));
  }
  if (*(long *)((int)*param_1 + 6) != 0) {
    FUN_1130_0c7c(*(undefined4 *)((int)*param_1 + 6));
  }
  lVar2 = *(long *)((int)*param_1 + 0xc);
  while (lVar2 != 0) {
    uVar4 = *(undefined4 *)*(undefined4 *)((int)*param_1 + 0xc);
    FUN_1360_0f2a(*(undefined4 *)((int)uVar4 + 4));
    lVar2 = *(long *)((int)*param_1 + 0xc);
  }
  lVar2 = *(long *)((int)*param_1 + 0x10);
  while (lVar2 != 0) {
    uVar4 = *(undefined4 *)*(undefined4 *)((int)*param_1 + 0x10);
    FUN_1360_0e76(*(undefined4 *)((int)uVar4 + 4));
    lVar2 = *(long *)((int)*param_1 + 0x10);
  }
  if (*(long *)((int)*param_1 + 0x32) != 0) {
    FUN_1130_0c7c(*(undefined4 *)((int)*param_1 + 0x32));
  }
  if (*(long *)((int)*param_1 + 0x36) != 0) {
    FUN_1130_0c7c(*(undefined4 *)((int)*param_1 + 0x36));
  }
  FUN_1130_0c7c(param_1);
  return;
}


