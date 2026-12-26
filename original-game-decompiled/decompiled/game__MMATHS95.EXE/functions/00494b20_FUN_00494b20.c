
/* ==== FUN_00494b20 @ 00494b20 ==== 
 * signature: undefined __stdcall FUN_00494b20(short * param_1, int param_2, int param_3)
 * body: 00494b20-00494d0b
 */

void FUN_00494b20(short *param_1,int param_2,int param_3)

{
  short sVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  short sVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  short local_18;
  short sStack_16;
  short local_14;
  short sStack_12;
  undefined1 local_10 [12];
  int local_4;
  
  sVar1 = param_1[3];
  sVar2 = param_1[2];
  sVar3 = param_1[1];
  sVar4 = *param_1;
  if (param_2 == 0) {
    uVar5 = *(undefined4 *)(*(int *)*DAT_00514390 + 2);
    uVar6 = *(undefined4 *)(*(int *)*DAT_00514390 + 6);
    iVar8 = GetSystemMetrics(0x21);
    iVar9 = GetSystemMetrics(4);
    local_18 = (short)uVar5;
    iVar10 = GetSystemMetrics(0x21);
    local_18 = local_18 + (short)iVar8 + (short)iVar9;
    local_14 = (short)uVar6;
    local_14 = local_14 + (1 - (short)iVar10);
    iVar8 = GetSystemMetrics(0x20);
    sStack_12 = (short)((uint)uVar6 >> 0x10);
    sStack_12 = sStack_12 + (short)iVar8 * -2;
    sStack_16 = (short)((uint)uVar5 >> 0x10);
    if (local_14 < param_1[2]) {
      sVar7 = (*param_1 - param_1[2]) + local_14;
      *param_1 = sVar7;
      param_1[2] = local_14;
      if (sVar7 < local_18) {
        *param_1 = local_18;
      }
    }
    if (sStack_12 < param_1[3]) {
      sVar7 = (param_1[1] - param_1[3]) + sStack_12;
      param_1[1] = sVar7;
      param_1[3] = sStack_12;
      if (sVar7 < sStack_16) {
        param_1[1] = sStack_16;
      }
    }
    if (*param_1 < local_18) {
      sVar7 = (sVar2 - sVar4) + local_18;
      *param_1 = local_18;
      param_1[2] = sVar7;
      if (local_14 < sVar7) {
        param_1[2] = local_14;
      }
    }
    if (param_1[1] < sStack_16) {
      param_1[1] = sStack_16;
      sStack_16 = (sVar1 - sVar3) + sStack_16;
      param_1[3] = sStack_16;
      if (sStack_12 < sStack_16) {
        param_1[3] = sStack_12;
      }
    }
  }
  else {
    GetClientRect(DAT_00514408,(LPRECT)local_10);
    ClientToScreen(DAT_00514408,(LPPOINT)local_10);
    ClientToScreen(DAT_00514408,(LPPOINT)(local_10 + 8));
    iVar8 = GetSystemMetrics(0);
    iVar9 = GetSystemMetrics(1);
    if (local_4 < param_1[2]) {
      FUN_00402190(param_1,0,(short)local_4 - param_1[2]);
    }
    if ((int)local_10._8_4_ < (int)param_1[3]) {
      FUN_00402190(param_1,(short)local_10._8_4_ - param_1[3],0);
    }
    if ((short)iVar9 < param_1[2]) {
      FUN_00402190(param_1,0,(short)iVar9 - param_1[2]);
    }
    if ((short)iVar8 < param_1[3]) {
      FUN_00402190(param_1,(short)iVar8 - param_1[3],0);
    }
  }
  if (param_3 == 0) {
    param_1[3] = param_1[1] + (sVar1 - sVar3);
    param_1[2] = *param_1 + (sVar2 - sVar4);
  }
  return;
}


