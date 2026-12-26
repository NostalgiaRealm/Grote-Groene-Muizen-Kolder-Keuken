
/* ==== FUN_00451b40 @ 00451b40 ==== 
 * signature: undefined __stdcall FUN_00451b40(int param_1, short param_2, short param_3)
 * body: 00451b40-00451b86
 */

void FUN_00451b40(int param_1,short param_2,short param_3)

{
  int *piVar1;
  short sVar2;
  
  piVar1 = (int *)FUN_0044e680(param_1);
  if (param_2 <= param_3) {
    sVar2 = (param_3 - param_2) + 1;
    do {
      FUN_00451a40(piVar1);
      piVar1 = (int *)((int)piVar1 + (short)(*(byte *)((int)piVar1 + 0xd) + 1 & 0xfffe) + 0xe);
      sVar2 = sVar2 + -1;
    } while (sVar2 != 0);
  }
  return;
}


