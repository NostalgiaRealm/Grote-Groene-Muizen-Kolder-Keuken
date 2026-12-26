
/* ==== FUN_00435020 @ 00435020 ==== 
 * signature: undefined4 __stdcall FUN_00435020(int * param_1, byte * param_2, short param_3, int param_4, char param_5, short param_6)
 * body: 00435020-00435143
 */

undefined4
FUN_00435020(int *param_1,byte *param_2,short param_3,int param_4,char param_5,short param_6)

{
  char cVar1;
  bool bVar2;
  undefined3 extraout_var;
  byte *pbVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  
  cVar1 = FUN_0042adb0(param_1,param_2,param_3,param_4,param_6);
  if (cVar1 != '\0') {
    return CONCAT31(extraout_var,1);
  }
  if ((DAT_0051a67c != '\0') && (param_5 != '\0')) {
    bVar2 = FUN_004298f0(param_2,param_3);
    if (bVar2) {
      FUN_00427cc0(param_1,param_2,param_3);
      FUN_004294d0(&DAT_0050fc60);
      pbVar3 = (byte *)FUN_0042a0b0(param_1);
      FUN_00429570(&DAT_0050fc60,pbVar3);
    }
    piVar6 = &DAT_0050fc60;
    piVar7 = param_1;
    for (iVar4 = 0x45; iVar4 != 0; iVar4 = iVar4 + -1) {
      *piVar7 = *piVar6;
      piVar6 = piVar6 + 1;
      piVar7 = piVar7 + 1;
    }
    *(short *)piVar7 = (short)*piVar6;
    bVar2 = FUN_004c7e60(param_2,param_3);
    if (bVar2) {
      FUN_004294d0(param_1);
      FUN_00429780(param_1,param_2);
    }
    iVar4 = FUN_0042a920(param_4,param_1);
    if (iVar4 != 0) {
      return CONCAT31((int3)((uint)iVar4 >> 8),1);
    }
    iVar4 = FUN_00437660(param_4,param_1);
    if (iVar4 != 0) {
      return CONCAT31((int3)((uint)iVar4 >> 8),1);
    }
  }
  FUN_00427cc0(param_1,param_2,param_3);
  iVar4 = FUN_004bff10(param_1,0x1fa4,1,param_4);
  if (iVar4 != 0) {
    piVar6 = &DAT_0050fc60;
    for (iVar5 = 0x45; iVar5 != 0; iVar5 = iVar5 + -1) {
      *piVar6 = *param_1;
      param_1 = param_1 + 1;
      piVar6 = piVar6 + 1;
    }
    *(short *)piVar6 = (short)*param_1;
    DAT_0051a67c = 1;
    return CONCAT31((int3)((uint)iVar4 >> 8),1);
  }
  return 0;
}


