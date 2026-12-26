
/* ==== FUN_0046e940 @ 0046e940 ==== 
 * signature: undefined __stdcall FUN_0046e940(undefined2 param_1, int param_2, int param_3)
 * body: 0046e940-0046e9b3
 */

void FUN_0046e940(undefined2 param_1,int param_2,int param_3)

{
  short sVar1;
  char cVar2;
  short sVar3;
  int *piVar4;
  
  sVar1 = *(short *)(*DAT_00510958 + 8);
  sVar3 = 0;
  if (0 < sVar1) {
    do {
      piVar4 = (int *)(*DAT_00510958 + 0x14 + sVar3 * 10);
      if (*piVar4 == 0) goto LAB_0046e990;
      sVar3 = sVar3 + 1;
    } while (sVar3 < sVar1);
  }
  FUN_004232b0(DAT_00510958,(int)sVar1);
  cVar2 = FUN_004299c0();
  if (cVar2 != '\0') {
    piVar4 = (int *)(*DAT_00510958 + 0x14 + sVar1 * 10);
LAB_0046e990:
    if (piVar4 != (int *)0x0) {
      *piVar4 = param_2;
      piVar4[1] = param_3;
      *(undefined2 *)(piVar4 + 2) = param_1;
      *(undefined2 *)(param_2 + 0x6c) = 10;
    }
  }
  return;
}


