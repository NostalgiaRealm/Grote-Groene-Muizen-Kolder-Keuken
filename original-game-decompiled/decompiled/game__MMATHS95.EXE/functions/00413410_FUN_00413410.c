
/* ==== FUN_00413410 @ 00413410 ==== 
 * signature: undefined __stdcall FUN_00413410(int * param_1)
 * body: 00413410-00413481
 */

void FUN_00413410(int *param_1)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  
  piVar3 = param_1 + 1;
  *param_1 = *piVar3;
  uVar1 = FUN_004052e0((int)param_1);
  if ((char)uVar1 == '\0') {
    FUN_00404ba0(0,(int *)param_1[2],(int)(param_1 + 6),piVar3,param_1[0x4b5],param_1[0x4b6]);
    param_1[5] = *piVar3;
    if ('\0' < *(char *)((int)param_1 + 0x2d)) {
      *(short *)((int)param_1 + 0x16f6) = (short)*(char *)((int)param_1 + 0x2d);
    }
    if ((char)param_1[0xd] != '\0') {
      piVar3 = param_1 + 0xc;
      piVar4 = param_1 + 0x4af;
      for (iVar2 = 6; iVar2 != 0; iVar2 = iVar2 + -1) {
        *piVar4 = *piVar3;
        piVar3 = piVar3 + 1;
        piVar4 = piVar4 + 1;
      }
    }
  }
  *(short *)(param_1 + 0x5bd) = (short)param_1[0x5bd] + 1;
  return;
}


