
/* ==== FUN_004d8880 @ 004d8880 ==== 
 * signature: uint __stdcall FUN_004d8880(int * param_1)
 * body: 004d8880-004d88d2
 */

uint FUN_004d8880(int *param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  
  piVar2 = (int *)*param_1;
  iVar3 = 0;
  piVar1 = piVar2 + 2;
  if (0 < *piVar1) {
    piVar2 = piVar2 + 5;
    do {
      if ((*piVar2 == 4) && (piVar2[1] == 0)) {
        return (uint)piVar2 & 0xffffff00;
      }
      piVar2 = piVar2 + 2;
      iVar3 = iVar3 + 1;
    } while (iVar3 < *piVar1);
  }
  return CONCAT31((int3)((uint)piVar2 >> 8),1);
}


