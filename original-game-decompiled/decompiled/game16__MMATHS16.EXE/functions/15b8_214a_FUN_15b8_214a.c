
/* ==== FUN_15b8_214a @ 15b8:214a ==== 
 * signature: undefined __cdecl16far FUN_15b8_214a(void)
 * body: 15b8:214a-15b8:21a6
 */

void __cdecl16far FUN_15b8_214a(undefined4 param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined2 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined2 uVar6;
  int local_4;
  
  uVar6 = (undefined2)((ulong)param_1 >> 0x10);
  iVar4 = (int)param_1;
  puVar5 = (undefined4 *)*(int *)(iVar4 + 0x1c);
  local_4 = *(int *)(iVar4 + 0x1e);
  if (*(int *)(iVar4 + 0x1e) != 0 || (undefined4 *)*(int *)(iVar4 + 0x1c) != (undefined4 *)0x0) {
    do {
      puVar1 = *(undefined4 **)(puVar5 + 2);
      iVar2 = *(int *)((int)puVar5 + 10);
      *(undefined2 *)((int)puVar5 + 10) = 0;
      *(undefined2 *)(puVar5 + 2) = 0;
      puVar3 = (undefined2 *)((int)*puVar5 + 8);
      (*(code *)*puVar3)();
      puVar5 = puVar1;
      local_4 = iVar2;
    } while (iVar2 != 0 || puVar1 != (undefined4 *)0x0);
  }
  *(undefined2 *)(iVar4 + 0x1e) = 0;
  *(undefined2 *)(iVar4 + 0x1c) = 0;
  return;
}


