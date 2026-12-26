
/* ==== FUN_0046bb60 @ 0046bb60 ==== 
 * signature: undefined __stdcall FUN_0046bb60(int * param_1)
 * body: 0046bb60-0046bba6
 */

void FUN_0046bb60(int *param_1)

{
  short *psVar1;
  short sVar2;
  short sVar3;
  
  sVar3 = 0;
  sVar2 = *(short *)(*param_1 + 0xc);
  if (0 < sVar2) {
    do {
      psVar1 = (short *)(*param_1 + 0x14 + sVar3 * 0xc);
      if ((*psVar1 != -1) && (*(int *)(psVar1 + 2) == 3)) {
        FUN_0045a100(param_1,sVar3);
      }
      sVar3 = sVar3 + 1;
    } while (sVar3 < sVar2);
  }
  return;
}


