
/* ==== FUN_14f8_24f6 @ 14f8:24f6 ==== 
 * signature: undefined __stdcall16far FUN_14f8_24f6(void)
 * body: 14f8:24f6-14f8:2515
 */

void __stdcall16far FUN_14f8_24f6(undefined4 param_1)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined2 uVar5;
  
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  iVar4 = (int)param_1;
  uVar3 = *(uint *)(iVar4 + 0x18);
  *(long *)(iVar4 + 0x10) = *(long *)(iVar4 + 0x10) + (long)(int)uVar3;
  puVar1 = (uint *)(iVar4 + 8);
  uVar2 = *puVar1;
  *puVar1 = *puVar1 - uVar3;
  *(int *)(iVar4 + 10) = (*(int *)(iVar4 + 10) - ((int)uVar3 >> 0xf)) - (uint)(uVar2 < uVar3);
  return;
}


