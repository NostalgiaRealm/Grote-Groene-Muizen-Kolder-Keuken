
/* ==== FUN_1600_a6b4 @ 1600:a6b4 ==== 
 * signature: undefined __cdecl16far FUN_1600_a6b4(void)
 * body: 1600:a6b4-1600:a70f
 */

undefined2 __cdecl16far FUN_1600_a6b4(undefined4 param_1)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  uVar2 = 0;
  if (((*(int *)(iVar1 + 0x1c) != 0) || (*(int *)(iVar1 + 0x1e) != 0)) &&
     (*(int *)(iVar1 + 0x26) != 0 || *(int *)(iVar1 + 0x24) != 0)) {
    uVar2 = FUN_1600_a638(iVar1,uVar3,*(undefined2 *)(iVar1 + 0x1c),*(undefined2 *)(iVar1 + 0x1e),
                          *(undefined2 *)(iVar1 + 0x24),*(undefined2 *)(iVar1 + 0x26));
    *(undefined2 *)(iVar1 + 0x26) = 0;
    *(undefined2 *)(iVar1 + 0x24) = 0;
  }
  return uVar2;
}


