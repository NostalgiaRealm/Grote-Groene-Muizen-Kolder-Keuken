
/* ==== FUN_004f2900 @ 004f2900 ==== 
 * signature: int __stdcall FUN_004f2900(int param_1, short param_2)
 * body: 004f2900-004f2960
 */

int FUN_004f2900(int param_1,short param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (param_1 == -0x80000000) {
    return -0x80000000;
  }
  iVar3 = (int)param_2;
  iVar1 = iVar3 * 600 + -0x12;
  iVar2 = (param_1 / iVar1) * 0x12 + param_1;
  iVar1 = param_1 % iVar1 + iVar3 * -0x3c;
  if (-1 < iVar1) {
    iVar2 = iVar2 + 2 + (iVar1 / (iVar3 * 0x3c + -2)) * 2;
  }
  return iVar2;
}


