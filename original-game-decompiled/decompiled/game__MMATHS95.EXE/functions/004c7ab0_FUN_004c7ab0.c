
/* ==== FUN_004c7ab0 @ 004c7ab0 ==== 
 * signature: undefined4 __stdcall FUN_004c7ab0(int * param_1, int param_2, undefined4 * param_3)
 * body: 004c7ab0-004c7b60
 */

undefined4 FUN_004c7ab0(int *param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  short *psVar2;
  short sVar3;
  int *piVar4;
  short sVar5;
  
  *param_3 = 0;
  piVar4 = (int *)FUN_00402550();
  if (*(short *)(**(int **)(*piVar4 + 0x16) + 0x1e) != 0) {
    return 0;
  }
  piVar4 = *(int **)(**(int **)(*piVar4 + 0x16) + 0x2a);
  if (param_1 == (int *)0x0) {
    return 0;
  }
  sVar3 = *(short *)(*param_1 + 6);
  sVar5 = *(short *)(*piVar4 + 6);
  if (sVar5 < sVar3) {
    return 0;
  }
  if (sVar5 != sVar3) {
    if (param_2 == 0) {
      return 0;
    }
    if (sVar3 < 4) goto LAB_004c7b0d;
  }
  *param_3 = 1;
LAB_004c7b0d:
  sVar5 = 0;
  if (-1 < sVar3) {
    do {
      iVar1 = *param_1 + 8 + sVar5 * 8;
      psVar2 = (short *)(*piVar4 + 10 + sVar5 * 8);
      if (*(short *)(iVar1 + 2) != *psVar2) {
        return 0;
      }
      if (*(short *)(iVar1 + 4) != psVar2[1]) {
        return 0;
      }
      if (*(short *)(iVar1 + 6) != psVar2[2]) {
        return 0;
      }
      sVar5 = sVar5 + 1;
    } while (sVar5 <= sVar3);
  }
  return 1;
}


