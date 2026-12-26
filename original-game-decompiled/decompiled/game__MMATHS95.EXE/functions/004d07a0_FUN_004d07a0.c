
/* ==== FUN_004d07a0 @ 004d07a0 ==== 
 * signature: undefined __stdcall FUN_004d07a0(char * param_1, short param_2)
 * body: 004d07a0-004d0917
 */

void FUN_004d07a0(char *param_1,short param_2)

{
  short sVar1;
  short sVar2;
  int iVar3;
  int *piVar4;
  short sVar5;
  bool bVar6;
  uint local_8;
  undefined2 local_4;
  
  if (*param_1 == '\x03') {
    iVar3 = *(int *)(param_1 + 2);
    piVar4 = *(int **)(iVar3 + 0x10);
    sVar2 = *(short *)(param_1 + 0x20);
    sVar5 = *(short *)(param_1 + 0x12);
    sVar1 = *(short *)(param_1 + 0xe);
    local_8 = *(uint *)(iVar3 + 0x1e);
    local_4 = *(undefined2 *)(iVar3 + 0x22);
    if (DAT_00512580 != '\0') {
      FUN_004021b0(&local_8);
    }
    FUN_00402190((short *)*piVar4,25000,0);
    FUN_00402190((short *)(*piVar4 + 8),25000,0);
    bVar6 = false;
    if (param_2 < 0) {
      if ((int)sVar2 <
          ((int)(short)(sVar5 - sVar1) - (int)param_2) + (int)*(short *)(param_1 + 0x22)) {
        param_2 = ((sVar5 - sVar1) - sVar2) + *(short *)(param_1 + 0x22);
      }
      bVar6 = param_2 < 0;
    }
    if ((param_2 != 0 && !bVar6) && ((int)*(short *)(param_1 + 0x22) - (int)param_2 < 0)) {
      param_2 = *(short *)(param_1 + 0x22);
    }
    FUN_00414320(&DAT_00510f12);
    FUN_004926e0(0,(param_2 - *(short *)*piVar4) +
                   (((short *)*piVar4)[4] - *(short *)(param_1 + 0x22)),piVar4);
    FUN_00402190((short *)*piVar4,-25000,0);
    FUN_00402190((short *)(*piVar4 + 8),-25000,0);
    *(short *)(*(int *)(param_1 + 2) + 0x24) = ((short *)*piVar4)[4] - *(short *)*piVar4;
    *(undefined2 *)(param_1 + 0x22) = *(undefined2 *)(*(int *)(param_1 + 2) + 0x24);
    if (DAT_00512580 != '\0') {
      FUN_00408070();
      return;
    }
  }
  else {
    if (*param_1 != '\f') {
      return;
    }
    sVar2 = *(short *)(param_1 + 0x22);
    sVar5 = (*(short *)(param_1 + 0xe) - *(short *)(param_1 + 0x12)) + *(short *)(param_1 + 0x20);
    *(short *)(param_1 + 0x22) = sVar2 + param_2;
    if ((short)(sVar2 + param_2) < 0) {
      param_1[0x22] = '\0';
      param_1[0x23] = '\0';
    }
    if (sVar5 < *(short *)(param_1 + 0x22)) {
      *(short *)(param_1 + 0x22) = sVar5;
    }
    *(undefined2 *)(*(int *)(param_1 + 2) + 0x22) = *(undefined2 *)(param_1 + 0x22);
  }
  return;
}


