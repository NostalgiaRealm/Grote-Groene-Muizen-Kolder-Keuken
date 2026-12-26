
/* ==== FUN_00409fc0 @ 00409fc0 ==== 
 * signature: undefined __stdcall FUN_00409fc0(int * param_1, int param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5)
 * body: 00409fc0-0040a102
 */

void FUN_00409fc0(int *param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  uint uVar1;
  ushort uVar2;
  uint uVar3;
  uint *puVar4;
  int iVar5;
  int iVar6;
  uint *puVar7;
  short sVar8;
  uint *puVar9;
  int local_30;
  int local_2c;
  int local_28;
  uint local_20;
  uint *local_c;
  ushort local_6;
  
  local_28 = (int)param_3._2_2_;
  local_2c = (int)(short)param_3;
  local_20 = param_4._2_2_ - local_28;
  iVar5 = (short)param_4 - local_2c;
  local_6 = *(ushort *)(param_1 + 1) & 0x3fff;
  FUN_00401dc0(param_2,&local_30,&local_c);
  iVar6 = *(int *)(local_30 + 8);
  sVar8 = (short)iVar6;
  if (sVar8 < 0) {
    sVar8 = -sVar8;
  }
  uVar2 = (short)*(undefined4 *)(local_30 + 4) + 3U & 0xfffc;
  if (iVar6 < 0) {
    iVar6 = ((int)(short)param_5 * (int)(short)uVar2 - (int)*(short *)(param_2 + 8)) +
            (int)param_5._2_2_;
  }
  else {
    iVar6 = ((((int)*(short *)(param_2 + 6) - (int)(short)param_5) + (int)sVar8 + -1) *
             (int)(short)uVar2 - (int)*(short *)(param_2 + 8)) + (int)param_5._2_2_;
  }
  local_c = (uint *)((int)local_c + iVar6);
  puVar4 = (uint *)(*param_1 +
                   ((local_2c - *(short *)((int)param_1 + 6)) * (int)(short)local_6 -
                   (int)(short)param_1[2]) + local_28);
  if (*(int *)(local_30 + 8) < 0) {
    uVar2 = -uVar2;
  }
  if (iVar5 != 0) {
    do {
      puVar7 = puVar4;
      puVar9 = local_c;
      for (uVar3 = local_20 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
        uVar1 = *puVar7;
        puVar7 = puVar7 + 1;
        *puVar9 = ~uVar1;
        puVar9 = puVar9 + 1;
      }
      for (uVar3 = local_20 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
        uVar1 = *puVar7;
        puVar7 = (uint *)((int)puVar7 + 1);
        *(byte *)puVar9 = ~(byte)uVar1;
        puVar9 = (uint *)((int)puVar9 + 1);
      }
      puVar4 = (uint *)((int)puVar4 + (int)(short)local_6);
      local_c = (uint *)((int)local_c - (int)(short)uVar2);
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
  }
  return;
}


