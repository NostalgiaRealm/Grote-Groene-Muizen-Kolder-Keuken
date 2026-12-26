
/* ==== FUN_004182d0 @ 004182d0 ==== 
 * signature: undefined __stdcall FUN_004182d0(int * param_1, int * param_2, int * param_3, byte * param_4, int * param_5)
 * body: 004182d0-004183ea
 */

void FUN_004182d0(int *param_1,int *param_2,int *param_3,byte *param_4,int *param_5)

{
  int iVar1;
  byte *pbVar2;
  byte *pbVar3;
  int iVar4;
  int *piVar5;
  int local_c;
  byte *local_8;
  int local_4;
  
  iVar1 = *param_1;
  if ((iVar1 < -29999) && (-0x7534 < iVar1)) {
    FUN_00441d80(-(short)iVar1 + -29999,(int)&local_8,param_4,*param_5);
    piVar5 = param_1;
    for (iVar4 = 0xc; iVar4 != 0; iVar4 = iVar4 + -1) {
      *piVar5 = 0;
      piVar5 = piVar5 + 1;
    }
    param_1[(short)(-(short)iVar1 + -30000) * 3] = local_4;
    (param_1 + (short)(-(short)iVar1 + -30000) * 3)[1] = local_4;
  }
  FUN_00418160(3,param_1 + 9,param_2,param_3,(int)param_4,param_5);
  FUN_00418160(2,param_1 + 6,param_2,param_3,(int)param_4,param_5);
  FUN_00418160(1,param_1 + 3,param_2,param_3,(int)param_4,param_5);
  iVar1 = *param_1;
  if (0 < iVar1) {
    local_c = param_1[1];
    if (param_1[1] < 1) {
      local_c = iVar1;
    }
    local_8 = param_4 + *param_3;
    pbVar2 = FUN_004386e0(param_4 + *param_2,iVar1 + -1,local_8);
    pbVar3 = FUN_004386e0(pbVar2,(local_c - iVar1) + 1,local_8);
    param_1[2] = (((int)pbVar2 - (int)param_4) - *param_2) + 1;
    *param_2 = (int)pbVar2 - (int)param_4;
    *param_5 = *param_3;
    *param_3 = (int)pbVar3 - (int)param_4;
  }
  return;
}


