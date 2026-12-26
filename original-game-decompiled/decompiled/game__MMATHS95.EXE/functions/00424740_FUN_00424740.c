
/* ==== FUN_00424740 @ 00424740 ==== 
 * signature: undefined __stdcall FUN_00424740(int * param_1, undefined4 * param_2, short param_3, short param_4)
 * body: 00424740-004248fa
 */

void FUN_00424740(int *param_1,undefined4 *param_2,short param_3,short param_4)

{
  short *psVar1;
  short *psVar2;
  short sVar3;
  short sVar4;
  short *psVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  char *pcVar9;
  short sVar10;
  
  psVar5 = (short *)*param_2;
  sVar3 = *psVar5;
  if (1 < sVar3) {
    if (param_3 < 0) {
      param_3 = 0;
    }
    if (sVar3 < param_4) {
      param_4 = sVar3;
    }
    iVar6 = **(int **)(psVar5 + 2);
    param_3 = param_3 + 1;
    sVar10 = 0;
    iVar7 = **(int **)(*param_1 + 0x3e);
    while (((1 < sVar3 && (param_3 <= *(short *)*param_2)) && (param_3 <= param_4))) {
      iVar8 = (int)param_3;
      psVar1 = psVar5 + iVar8 * 2 + 10;
      sVar3 = psVar1[-1];
      if (psVar5[iVar8 * 2 + 0xb] == sVar3) {
        param_4 = param_4 + -1;
        sVar10 = sVar10 + 1;
        psVar2 = (short *)(psVar5[iVar8 * 2 + 0xb] * 0x12 + iVar6);
        *psVar2 = *psVar2 + -1;
        FUN_00414aa0((undefined4 *)(psVar1 + 2),(undefined4 *)psVar1,
                     (*(short *)*param_2 - iVar8) * 4);
        *(short *)*param_2 = *(short *)*param_2 + -1;
      }
      else {
        sVar4 = psVar1[-2];
        if (sVar4 < *psVar1) {
          if ((0 < sVar4) && (sVar4 < *(short *)(*param_1 + 0x3c))) {
            pcVar9 = (char *)(iVar7 + sVar4);
            if ((*pcVar9 == '\r') && ((pcVar9[-1] != '\r' && ((int)sVar4 - (int)*psVar1 == -1)))) {
              param_4 = param_4 + -1;
              sVar10 = sVar10 + 1;
              psVar2 = (short *)(sVar3 * 0x12 + iVar6);
              *psVar2 = *psVar2 + -1;
              FUN_00414aa0((undefined4 *)psVar1,(undefined4 *)(psVar1 + -2),
                           (*(short *)*param_2 - iVar8) * 4 + 4);
              *(short *)*param_2 = *(short *)*param_2 + -1;
              goto LAB_004248cd;
            }
          }
          param_3 = param_3 + 1;
        }
        else {
          param_4 = param_4 + -1;
          sVar10 = sVar10 + 1;
          psVar2 = (short *)(sVar3 * 0x12 + iVar6);
          *psVar2 = *psVar2 + -1;
          FUN_00414aa0((undefined4 *)psVar1,(undefined4 *)(psVar1 + -2),
                       (*(short *)*param_2 - iVar8) * 4 + 4);
          *(short *)*param_2 = *(short *)*param_2 + -1;
        }
      }
LAB_004248cd:
      sVar3 = *(short *)*param_2;
    }
    if (sVar10 != 0) {
      FUN_0041ee20(param_2,*(short *)*param_2 * 4 + 0x18);
    }
  }
  return;
}


