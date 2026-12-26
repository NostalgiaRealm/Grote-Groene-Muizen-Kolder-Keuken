
/* ==== FUN_1148_1b82 @ 1148:1b82 ==== 
 * signature: undefined __stdcall16far FUN_1148_1b82(void)
 * body: 1148:1b82-1148:1bbc
 */

void __stdcall16far FUN_1148_1b82(int *param_1)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = *param_1;
  iVar2 = ((int *)param_1)[1];
  FUN_1010_0d48(*(int *)(iVar1 + 0xc) + *(int *)(iVar1 + 0x10),
                *(int *)(iVar1 + 0xe) + *(int *)(iVar1 + 0x12),*(undefined4 *)(iVar1 + 0xc),
                *(undefined4 *)((int *)param_1 + 4));
  return;
}


