
/* ==== FUN_00413310 @ 00413310 ==== 
 * signature: uint __stdcall FUN_00413310(int * param_1, char * param_2, size_t param_3)
 * body: 00413310-004133a7
 */

uint FUN_00413310(int *param_1,char *param_2,size_t param_3)

{
  int *piVar1;
  int iVar2;
  void *pvVar3;
  uint uVar4;
  
  if ((int *)param_1[1] != (int *)0x0) {
    iVar2 = param_1[6] - param_1[8];
    if (iVar2 < (int)param_3) {
      *(undefined2 *)(param_1 + 9) = 0xce;
      return CONCAT22((short)((uint)iVar2 >> 0x10),0xce);
    }
    pvVar3 = FID_conflict__memcpy
                       (param_2,(void *)(param_1[7] + *(int *)param_1[1] + param_1[8]),param_3);
    param_1[8] = param_1[8] + param_3;
    return (uint)pvVar3 & 0xffff0000;
  }
  piVar1 = (int *)param_1[2];
  if (piVar1 != (int *)0x0) {
    iVar2 = (**(code **)(*piVar1 + 0x14))(piVar1,param_2,param_3,0);
    uVar4 = FUN_004a93e0(iVar2);
    *(short *)(param_1 + 9) = (short)uVar4;
    return uVar4;
  }
  if (*param_1 != 0) {
    uVar4 = FUN_00412e70(*param_1,param_2);
    return uVar4;
  }
  return 0;
}


