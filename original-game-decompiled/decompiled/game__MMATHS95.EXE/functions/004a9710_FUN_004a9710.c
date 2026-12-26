
/* ==== FUN_004a9710 @ 004a9710 ==== 
 * signature: uint __stdcall FUN_004a9710(int * param_1, char * param_2, size_t param_3)
 * body: 004a9710-004a97c0
 */

uint FUN_004a9710(int *param_1,char *param_2,size_t param_3)

{
  uint *puVar1;
  int *piVar2;
  undefined2 uVar3;
  void *pvVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  undefined2 extraout_var;
  
  puVar1 = (uint *)param_1[1];
  if (puVar1 == (uint *)0x0) {
    piVar2 = (int *)param_1[2];
    if (piVar2 != (int *)0x0) {
      iVar6 = (**(code **)(*piVar2 + 0x1c))(piVar2,param_2,param_3,0);
      uVar7 = FUN_004a93e0(iVar6);
      *(short *)(param_1 + 9) = (short)uVar7;
      return uVar7;
    }
    if (*param_1 != 0) {
      uVar3 = FUN_00496b10(*param_1,param_2,param_3);
      return CONCAT22(extraout_var,uVar3);
    }
    return 0;
  }
  if (-1 < param_1[8]) {
    pvVar4 = FID_conflict__memcpy((void *)(param_1[7] + *puVar1 + param_1[8]),param_2,param_3);
    param_1[8] = param_1[8] + param_3;
    return CONCAT22((short)((uint)pvVar4 >> 0x10),(short)param_1[9]);
  }
  uVar5 = FUN_00436e10(puVar1,param_2,param_3);
  uVar3 = (undefined2)((uint)uVar5 >> 0x10);
  if ((char)uVar5 == '\0') {
    *(undefined2 *)(param_1 + 9) = DAT_0051bc2c;
    return CONCAT22(uVar3,(short)param_1[9]);
  }
  *(undefined2 *)(param_1 + 9) = 0;
  return CONCAT22(uVar3,(short)param_1[9]);
}


