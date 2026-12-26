
/* ==== FUN_004dacf0 @ 004dacf0 ==== 
 * signature: undefined __stdcall FUN_004dacf0(uint * param_1)
 * body: 004dacf0-004dad3b
 */

void FUN_004dacf0(uint *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = *(int *)(*param_1 + 8);
  if (0 < iVar1) {
    iVar3 = 0;
    iVar4 = 0;
    do {
      iVar2 = *param_1 + iVar3;
      iVar3 = iVar3 + 0x10;
      FUN_004da7a0(*(int *)(iVar2 + 0x14),*(uint **)(iVar2 + 0x18),*(int *)(iVar2 + 0x1c),
                   *(uint **)(iVar2 + 0x20));
      iVar2 = iVar4 + 1;
      FUN_0042b080((int *)param_1,iVar4);
      iVar4 = iVar2;
    } while (iVar2 < iVar1);
  }
  FUN_004f4020(param_1);
  return;
}


