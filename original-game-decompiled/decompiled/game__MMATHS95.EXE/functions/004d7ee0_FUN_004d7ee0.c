
/* ==== FUN_004d7ee0 @ 004d7ee0 ==== 
 * signature: undefined __stdcall FUN_004d7ee0(uint * param_1)
 * body: 004d7ee0-004d7f20
 */

void FUN_004d7ee0(uint *param_1)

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
  *(undefined4 *)(*param_1 + 8) = 0;
  FUN_004f4020(param_1);
  return;
}


