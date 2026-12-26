
/* ==== FUN_004a9b50 @ 004a9b50 ==== 
 * signature: uint __stdcall FUN_004a9b50(int * param_1, char * param_2, size_t * param_3)
 * body: 004a9b50-004a9be0
 */

uint FUN_004a9b50(int *param_1,char *param_2,size_t *param_3)

{
  int *piVar1;
  void *pvVar2;
  int iVar3;
  uint uVar4;
  
  if (param_1[1] != 0) {
    if (param_1[6] - param_1[8] < (int)*param_3) {
      *param_3 = param_1[6] - param_1[8];
    }
    pvVar2 = FID_conflict__memcpy
                       (param_2,(void *)(param_1[7] + *(int *)param_1[1] + param_1[8]),*param_3);
    param_1[8] = param_1[8] + *param_3;
    return (uint)pvVar2 & 0xffff0000;
  }
  piVar1 = (int *)param_1[2];
  if (piVar1 != (int *)0x0) {
    iVar3 = (**(code **)(*piVar1 + 0x14))(piVar1,param_2,*param_3,param_3);
    uVar4 = FUN_004a93e0(iVar3);
    *(short *)(param_1 + 9) = (short)uVar4;
    return uVar4;
  }
  if (*param_1 != 0) {
    uVar4 = FUN_00496b50(*param_1,param_2,param_3);
    return uVar4;
  }
  return 0;
}


