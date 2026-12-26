
/* ==== FUN_00448be0 @ 00448be0 ==== 
 * signature: int __stdcall FUN_00448be0(int * param_1, int * param_2)
 * body: 00448be0-00448cc4
 */

int FUN_00448be0(int *param_1,int *param_2)

{
  short sVar1;
  int iVar2;
  byte *pbVar3;
  int iVar4;
  int iVar5;
  ushort local_a;
  int local_8;
  byte *local_4;
  
  local_a = 1;
  if ((*param_1 == 1) && (*param_2 == 1)) {
    iVar4 = 0;
    FUN_00401360((uint *)param_1[1]);
    FUN_00401360((uint *)param_2[1]);
    local_4 = *(byte **)param_1[1];
    pbVar3 = *(byte **)param_2[1];
    iVar2 = FUN_00410d10((uint *)param_1[1]);
    iVar2 = iVar2 + -1;
    iVar5 = 0;
    local_8 = FUN_00410d10((uint *)param_2[1]);
    local_8 = local_8 + -1;
    if (iVar2 <= local_8) {
      do {
        sVar1 = FUN_00414710(local_4,pbVar3,(short)iVar2,(short)iVar2);
        if (sVar1 == 0) goto LAB_00448c94;
        iVar5 = iVar5 + 1;
        FUN_0044a480(pbVar3,&local_a);
        iVar4 = iVar4 + (short)local_a;
        pbVar3 = pbVar3 + (short)local_a;
      } while (iVar2 + iVar4 <= local_8);
    }
    iVar5 = -1;
LAB_00448c94:
    FUN_00401390((uint *)param_1[1]);
    FUN_00401390((uint *)param_2[1]);
  }
  else {
    iVar5 = -1;
  }
  return iVar5;
}


