
/* ==== FUN_15c0_0156 @ 15c0:0156 ==== 
 * signature: undefined __cdecl16far FUN_15c0_0156(void)
 * body: 15c0:0156-15c0:0175
 */

undefined2 __cdecl16far FUN_15c0_0156(undefined4 param_1)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  undefined2 uVar4;
  
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  iVar3 = (int)param_1;
  puVar1 = (uint *)(iVar3 + 0xc);
  uVar2 = *puVar1;
  *puVar1 = *puVar1 + 1;
  *(int *)(iVar3 + 0xe) = *(int *)(iVar3 + 0xe) + (uint)(0xfffe < uVar2);
  return *(undefined2 *)(iVar3 + 0xc);
}


