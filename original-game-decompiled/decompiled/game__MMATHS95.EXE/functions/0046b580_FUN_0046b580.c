
/* ==== FUN_0046b580 @ 0046b580 ==== 
 * signature: undefined __stdcall FUN_0046b580(uint * param_1)
 * body: 0046b580-0046b5b7
 */

void FUN_0046b580(uint *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = *(int *)(*param_1 + 8);
  if (0 < iVar3) {
    iVar2 = 0;
    do {
      iVar1 = *param_1 + iVar2;
      iVar2 = iVar2 + 8;
      FUN_0040eb40(*(int *)(iVar1 + 0x14),*(uint **)(iVar1 + 0x18));
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  FUN_0040eb00(param_1);
  return;
}


