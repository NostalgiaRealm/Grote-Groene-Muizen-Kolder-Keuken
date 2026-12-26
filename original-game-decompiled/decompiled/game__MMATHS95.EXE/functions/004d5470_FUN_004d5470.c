
/* ==== FUN_004d5470 @ 004d5470 ==== 
 * signature: undefined __stdcall FUN_004d5470(int param_1, undefined4 * param_2)
 * body: 004d5470-004d55ad
 */

void FUN_004d5470(int param_1,undefined4 *param_2)

{
  byte *pbVar1;
  byte *pbVar2;
  short sVar3;
  short sVar4;
  byte *local_8;
  uint *local_4;
  
  if (DAT_00511078 == '\0') {
    FUN_004d5260(param_1,param_2);
    return;
  }
  sVar3 = *(short *)(param_1 + 0x10);
  local_4 = (uint *)0x0;
  pbVar2 = (byte *)(**(int **)(param_1 + 4) + *(int *)(param_1 + 8));
  local_8 = pbVar2;
  do {
    if (*local_8 == 0x22) {
      FUN_004d4e70(&local_4,(int)pbVar2,(int *)&local_8,*(int **)(param_1 + 4),'\x01');
      *(byte **)(param_1 + 8) = local_8 + (1 - **(int **)(param_1 + 4));
      *(int *)(param_1 + 0x10) = (int)(short)(sVar3 + -1);
      goto LAB_004d5575;
    }
    if (*local_8 == DAT_00510ba4) {
      FUN_004d4e70(&local_4,(int)pbVar2,(int *)&local_8,*(int **)(param_1 + 4),'\0');
      *(short *)(param_1 + 0x16) = *(short *)(param_1 + 0x16) + 1;
      sVar4 = sVar3 + -1;
      pbVar1 = local_8 + 1;
      if ((short)(sVar3 + -1) < 1) break;
      sVar3 = sVar3 + -2;
      pbVar2 = local_8 + 2;
      local_8 = pbVar2;
    }
    sVar4 = sVar3;
    pbVar1 = local_8;
    if (*local_8 == 0xd) break;
    sVar3 = sVar3 + -1;
    local_8 = local_8 + 1;
    sVar4 = sVar3;
    pbVar1 = local_8;
  } while (0 < sVar3);
  local_8 = pbVar1;
  *(int *)(param_1 + 8) = (int)local_8 - **(int **)(param_1 + 4);
  *(int *)(param_1 + 0x10) = (int)sVar4;
  FUN_004d55b0(0x1e);
  if (local_4 != (uint *)0x0) {
    FUN_0040eb00(local_4);
    local_4 = (uint *)0x0;
LAB_004d5575:
    if (local_4 != (uint *)0x0) {
      *param_2 = 1;
      param_2[1] = local_4;
      return;
    }
  }
  *param_2 = 2;
  param_2[1] = 0;
  return;
}


