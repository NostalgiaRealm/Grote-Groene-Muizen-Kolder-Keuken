
/* ==== FUN_0046a440 @ 0046a440 ==== 
 * signature: undefined __stdcall FUN_0046a440(int * param_1)
 * body: 0046a440-0046a49b
 */

void FUN_0046a440(int *param_1)

{
  short *psVar1;
  short sVar2;
  uint *puVar3;
  int iVar4;
  short sVar5;
  
  if (param_1 != (int *)0x0) {
    sVar5 = 0;
    sVar2 = *(short *)(*param_1 + 0xc);
    if (0 < sVar2) {
      do {
        psVar1 = (short *)(*param_1 + 0x14 + sVar5 * 0xc);
        if (*psVar1 != -1) {
          puVar3 = *(uint **)(psVar1 + 4);
          iVar4 = *(int *)(psVar1 + 2);
          *(int *)(psVar1 + 2) = 2;
          psVar1[4] = 0;
          psVar1[5] = 0;
          FUN_0040eb40(iVar4,puVar3);
        }
        sVar5 = sVar5 + 1;
      } while (sVar5 < sVar2);
    }
  }
  return;
}


