
/* ==== FUN_004e9180 @ 004e9180 ==== 
 * signature: short __stdcall FUN_004e9180(short * param_1, uint * param_2)
 * body: 004e9180-004e930a
 */

short FUN_004e9180(short *param_1,uint *param_2)

{
  short sVar1;
  char cVar2;
  bool bVar3;
  bool bVar4;
  short sVar5;
  int *piVar6;
  undefined3 extraout_var;
  undefined4 *puVar7;
  int iVar8;
  int *piVar9;
  undefined2 local_6;
  int *local_4;
  
  sVar5 = *param_1;
  if ((((sVar5 < 1) || (*(short *)(*(int *)*DAT_005125f0 + 8) < sVar5)) ||
      (sVar1 = param_1[1], sVar1 < 1)) ||
     (*(short *)(*DAT_0051a670 + 0xe + *(short *)(*(int *)*DAT_005125f0 + 8 + sVar5 * 0x18) * 0x166)
      < sVar1)) {
    sVar5 = -1;
  }
  else if (((short)*param_2 != sVar5) || (sVar5 = *(short *)((int)param_2 + 2), sVar5 != sVar1)) {
    FUN_0040a110(*(undefined4 *)param_1);
    cVar2 = FUN_004e8fe0(param_2);
    if (cVar2 == '\0') {
      return -1;
    }
    piVar6 = (int *)FUN_004010c0(*(undefined4 *)param_1);
    bVar3 = FUN_00407b20(*(undefined4 *)param_1,0);
    if (CONCAT31(extraout_var,bVar3) != 0) {
      return *(short *)((int)param_2 + 2);
    }
    bVar3 = (short)*param_2 != *param_1;
    if (bVar3) {
      bVar4 = FUN_00407fb0(*(undefined4 *)param_1,&local_6);
      if (!bVar4) {
        FUN_0042a410(*param_2);
        return -1;
      }
      FUN_004e9140(piVar6);
      puVar7 = (undefined4 *)FUN_00412ce0((short)*(undefined4 *)param_1);
      if ((undefined4 *)*puVar7 != (undefined4 *)0x0) {
        FUN_004c0f70((int)piVar6,(undefined4 *)*puVar7);
      }
      piVar6[1] = -1;
    }
    local_4 = (int *)FUN_004010c0(*param_2);
    piVar9 = local_4;
    for (iVar8 = 0x10; iVar8 != 0; iVar8 = iVar8 + -1) {
      *piVar9 = *piVar6;
      piVar6 = piVar6 + 1;
      piVar9 = piVar9 + 1;
    }
    FUN_0042a410(*(undefined4 *)param_1);
    if (bVar3) {
      FUN_004ccd30(local_4,*param_2);
    }
    FUN_004e8f40(*(undefined4 *)param_1,4);
    FUN_004e8f40(*param_2,4);
    FUN_004a2360(*param_1);
    return *(short *)((int)param_2 + 2);
  }
  return sVar5;
}


