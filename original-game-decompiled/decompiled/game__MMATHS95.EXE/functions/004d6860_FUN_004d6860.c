
/* ==== FUN_004d6860 @ 004d6860 ==== 
 * signature: undefined __stdcall FUN_004d6860(int * param_1, int param_2, int * param_3)
 * body: 004d6860-004d6903
 */

void FUN_004d6860(int *param_1,int param_2,int *param_3)

{
  short sVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  iVar5 = *(int *)(*param_3 + 8);
  if (iVar5 < 4) {
    iVar5 = 4;
  }
  iVar4 = 0;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  puVar2 = FUN_00463b50(iVar5);
  param_1[1] = (int)puVar2;
  if (DAT_0051bc2c == 0) {
    piVar3 = FUN_00423250(0x18,4,iVar5);
    param_1[2] = (int)piVar3;
    if (DAT_0051bc2c == 0) {
      iVar6 = 0;
      iVar5 = *(int *)(*param_3 + 8);
      if (0 < iVar5) {
        do {
          piVar3 = *(int **)(*param_3 + 0x60 + iVar4);
          if ((piVar3 != (int *)0x0) && ((*(byte *)(*piVar3 + 0x26) & 0x80) == 0)) {
            sVar1 = FUN_004d6690(param_1,piVar3);
            if (sVar1 != 0) break;
          }
          iVar4 = iVar4 + 0xc;
          iVar6 = iVar6 + 1;
        } while (iVar6 < iVar5);
      }
      param_1[4] = param_1[4] + 1;
      *param_1 = param_2;
    }
  }
  return;
}


