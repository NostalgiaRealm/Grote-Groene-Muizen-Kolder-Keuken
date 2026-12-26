
/* ==== FUN_00414170 @ 00414170 ==== 
 * signature: int __stdcall FUN_00414170(int * param_1, int param_2)
 * body: 00414170-004141ed
 */

/* WARNING: Type propagation algorithm not settling */

int FUN_00414170(int *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int unaff_ESI;
  int local_8 [2];
  
  if (param_1[1] != 0) {
    FUN_004a9ab0((int)param_1,param_2,local_8 + 1,local_8);
    return local_8[0];
  }
  piVar1 = (int *)param_1[2];
  if (piVar1 != (int *)0x0) {
    local_8[1] = 0xffffffff;
    iVar2 = (**(code **)(*piVar1 + 0x28))(piVar1,local_8 + 1);
    iVar2 = FUN_004a93e0(iVar2);
    *(short *)(param_1 + 9) = (short)iVar2;
    return unaff_ESI;
  }
  if (*param_1 != 0) {
    iVar2 = FUN_00413d80(*param_1,param_2);
    return iVar2;
  }
  return 0;
}


