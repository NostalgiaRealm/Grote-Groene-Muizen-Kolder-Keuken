
/* ==== FUN_15b8_1dcc @ 15b8:1dcc ==== 
 * signature: undefined __cdecl16far FUN_15b8_1dcc(void)
 * body: 15b8:1dcc-15b8:1de6
 */

undefined2 __cdecl16far FUN_15b8_1dcc(undefined4 param_1)

{
  uint *puVar1;
  int *piVar2;
  uint uVar3;
  undefined2 uVar4;
  
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  puVar1 = (uint *)((int)param_1 + 0x28);
  uVar3 = *puVar1;
  *puVar1 = *puVar1 + 1;
  piVar2 = (int *)((int)param_1 + 0x2a);
  *piVar2 = *piVar2 + (uint)(0xfffe < uVar3);
  return 0;
}


