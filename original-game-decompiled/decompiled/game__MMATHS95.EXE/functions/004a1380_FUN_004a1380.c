
/* ==== FUN_004a1380 @ 004a1380 ==== 
 * signature: undefined __stdcall FUN_004a1380(int * param_1)
 * body: 004a1380-004a13b1
 */

void FUN_004a1380(int *param_1)

{
  int iVar1;
  size_t sVar2;
  uint uVar3;
  
  iVar1 = *param_1;
  sVar2 = *(size_t *)((int)param_1 + 0x16);
  if (0xc < (int)sVar2) {
    sVar2 = 0xc;
  }
  uVar3 = FUN_00413310(*(int **)((int)param_1 + 10),(char *)(iVar1 + 0x18),sVar2);
  DAT_005125be = (undefined2)uVar3;
  FUN_004a11b0(iVar1);
  return;
}


