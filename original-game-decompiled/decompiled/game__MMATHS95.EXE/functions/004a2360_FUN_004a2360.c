
/* ==== FUN_004a2360 @ 004a2360 ==== 
 * signature: undefined __stdcall FUN_004a2360(short param_1)
 * body: 004a2360-004a23cc
 */

void FUN_004a2360(short param_1)

{
  short sVar1;
  short sVar2;
  int iVar3;
  short *psVar4;
  
  iVar3 = *(short *)(*(int *)*DAT_005125f0 + 8 + param_1 * 0x18) * 0x166 + *DAT_0051a670;
  sVar1 = *(short *)(iVar3 + 0xe);
  sVar2 = sVar1;
  for (psVar4 = (short *)(**(int **)(iVar3 + -0x14a) + 0x1c + sVar1 * 2);
      (0 < sVar2 && (*psVar4 == 0)); psVar4 = psVar4 + -1) {
    sVar2 = sVar2 + -1;
  }
  if (sVar2 < sVar1) {
    FUN_0042fa60(param_1,sVar2);
  }
  return;
}


