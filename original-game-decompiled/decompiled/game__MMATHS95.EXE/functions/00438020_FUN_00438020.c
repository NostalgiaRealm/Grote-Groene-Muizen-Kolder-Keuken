
/* ==== FUN_00438020 @ 00438020 ==== 
 * signature: undefined __stdcall FUN_00438020(int * param_1, int param_2, int param_3, int param_4, int param_5)
 * body: 00438020-004380b0
 */

void FUN_00438020(int *param_1,int param_2,int param_3,int param_4,int param_5)

{
  int *piVar1;
  int iVar2;
  
  if (param_3 != -2) {
    piVar1 = (int *)(*param_1 + 0x1c + param_2 * 8);
    iVar2 = *piVar1;
    *piVar1 = param_3;
    if ((param_5 != 0) && (param_3 != -2)) {
      *(int *)*param_1 = *(int *)*param_1 + (iVar2 - param_3);
    }
  }
  if (param_4 != -2) {
    piVar1 = (int *)(*param_1 + 0x20 + param_2 * 8);
    iVar2 = *piVar1;
    *piVar1 = param_4;
    if ((param_5 != 0) && (param_4 != -2)) {
      *(int *)*param_1 = *(int *)*param_1 + (param_4 - iVar2);
    }
  }
  iVar2 = *(int *)(*param_1 + 0x10);
  if ((((param_2 == iVar2) || (iVar2 < 0)) && (param_5 != 0)) &&
     ((iVar2 = *(int *)(*param_1 + 0xc), iVar2 < param_3 || (param_4 < iVar2)))) {
    FUN_00437920(param_1,param_3,param_2);
  }
  return;
}


