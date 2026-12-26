
/* ==== FUN_0046e9c0 @ 0046e9c0 ==== 
 * signature: int __stdcall FUN_0046e9c0(undefined4 param_1, int param_2)
 * body: 0046e9c0-0046ea1e
 */

int FUN_0046e9c0(undefined4 param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  short sVar4;
  
  iVar3 = 0;
  if (DAT_00510958 != (int *)0x0) {
    sVar4 = 0;
    iVar2 = *DAT_00510958;
    if (0 < *(short *)(iVar2 + 8)) {
      while (piVar1 = (int *)(iVar2 + 0x14 + sVar4 * 10),
            *(int *)(iVar2 + 0x18 + sVar4 * 10) != param_2) {
        sVar4 = sVar4 + 1;
        if (*(short *)(iVar2 + 8) <= sVar4) {
          return iVar3;
        }
      }
      FUN_0046ea20(*piVar1);
      iVar3 = *piVar1;
      *piVar1 = 0;
      piVar1[1] = 0;
    }
  }
  return iVar3;
}


