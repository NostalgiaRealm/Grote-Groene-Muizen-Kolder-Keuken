
/* ==== FUN_004201c0 @ 004201c0 ==== 
 * signature: int * __stdcall FUN_004201c0(uint * param_1, int param_2)
 * body: 004201c0-004201fe
 */

int * FUN_004201c0(uint *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int *piVar5;
  
  piVar4 = (int *)0x0;
  iVar2 = FUN_00410d10(param_1);
  uVar3 = (iVar2 - 6U) / 0x4d2;
  piVar1 = (int *)(*param_1 + 6);
  piVar5 = piVar4;
  if (uVar3 != 0) {
    do {
      piVar4 = piVar1;
      if (param_2 <= *piVar4) {
        return piVar5;
      }
      uVar3 = uVar3 - 1;
      piVar1 = (int *)((int)piVar4 + 0x4d2);
      piVar5 = piVar4;
    } while (0 < (int)uVar3);
  }
  return piVar4;
}


