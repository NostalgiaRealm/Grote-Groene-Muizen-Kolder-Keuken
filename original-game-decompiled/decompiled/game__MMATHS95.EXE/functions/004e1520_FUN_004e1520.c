
/* ==== FUN_004e1520 @ 004e1520 ==== 
 * signature: undefined __stdcall FUN_004e1520(int * param_1)
 * body: 004e1520-004e157c
 */

void FUN_004e1520(int *param_1)

{
  short *psVar1;
  short sVar2;
  short sVar3;
  
  sVar3 = 0;
  sVar2 = *(short *)(*DAT_00510890 + 0xc) + -1;
  if (-1 < sVar2) {
    do {
      psVar1 = (short *)(*DAT_00510890 + 0x14 + sVar3 * 0xc);
      if (((*psVar1 != -1) && (*(int *)(psVar1 + 2) == 6)) && (*(int **)(psVar1 + 4) == param_1)) {
        psVar1[2] = 0;
        psVar1[3] = 0;
        psVar1[4] = 0;
        psVar1[5] = 0;
        FUN_0042aff0(param_1);
      }
      sVar3 = sVar3 + 1;
    } while (sVar3 <= sVar2);
  }
  return;
}


