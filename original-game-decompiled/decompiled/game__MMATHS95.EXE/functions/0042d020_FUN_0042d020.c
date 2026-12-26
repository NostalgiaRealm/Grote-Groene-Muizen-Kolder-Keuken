
/* ==== FUN_0042d020 @ 0042d020 ==== 
 * signature: undefined __stdcall FUN_0042d020(int * param_1, short param_2)
 * body: 0042d020-0042d053
 */

void FUN_0042d020(int *param_1,short param_2)

{
  short sVar1;
  int iVar2;
  int iVar3;
  
  if (0 < param_2) {
    iVar3 = 0;
    iVar2 = (int)param_2;
    do {
      iVar3 = iVar3 + 2;
      sVar1 = *(short *)(*param_1 + -2 + iVar3);
      if (0 < sVar1) {
        FUN_00426af0(sVar1);
      }
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  return;
}


