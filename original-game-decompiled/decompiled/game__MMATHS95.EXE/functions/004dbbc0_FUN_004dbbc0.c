
/* ==== FUN_004dbbc0 @ 004dbbc0 ==== 
 * signature: undefined __stdcall FUN_004dbbc0(uint * param_1)
 * body: 004dbbc0-004dbbfe
 */

void FUN_004dbbc0(uint *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = *(int *)(*param_1 + 8);
  if (0 < iVar3) {
    iVar2 = 0;
    do {
      iVar1 = *param_1 + iVar2;
      iVar2 = iVar2 + 0x10;
      FUN_004da7a0(*(int *)(iVar1 + 0x14),*(uint **)(iVar1 + 0x18),*(int *)(iVar1 + 0x1c),
                   *(uint **)(iVar1 + 0x20));
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  FUN_0040eb00(param_1);
  return;
}


