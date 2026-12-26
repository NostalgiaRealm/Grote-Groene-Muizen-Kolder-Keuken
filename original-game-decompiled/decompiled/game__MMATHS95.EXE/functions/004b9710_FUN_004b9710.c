
/* ==== FUN_004b9710 @ 004b9710 ==== 
 * signature: int __stdcall FUN_004b9710(int * param_1, int param_2, byte * param_3, int param_4)
 * body: 004b9710-004b978a
 */

int FUN_004b9710(int *param_1,int param_2,byte *param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = FUN_004660b0(param_1,param_2);
  if (iVar2 == 0) {
    iVar2 = -0x7ffbf82d;
  }
  else {
    iVar2 = iVar2 * 0x2a + *param_1;
    piVar1 = *(int **)(iVar2 + 6);
    if (piVar1 == (int *)0x0) {
      iVar2 = FUN_004b29b0(*(int *)(iVar2 + -0x16),param_3,param_4);
      return iVar2;
    }
    iVar3 = (**(code **)(*piVar1 + 0x14))(piVar1,9,param_3,param_4,s_displayNameString_0051a090);
    iVar2 = 0;
    if (iVar3 != 0) {
      iVar2 = (**(code **)(*piVar1 + 0x14))(piVar1,9,param_3,param_4,s_symbolString_0051a080);
      return iVar2;
    }
  }
  return iVar2;
}


