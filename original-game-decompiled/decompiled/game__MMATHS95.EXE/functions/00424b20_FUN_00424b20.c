
/* ==== FUN_00424b20 @ 00424b20 ==== 
 * signature: undefined __stdcall FUN_00424b20(int * param_1, int * param_2, int param_3, int param_4, int param_5)
 * body: 00424b20-00424c92
 */

void FUN_00424b20(int *param_1,int *param_2,int param_3,int param_4,int param_5)

{
  short *psVar1;
  short *psVar2;
  short sVar3;
  short sVar4;
  short local_28;
  short local_26;
  short *local_24;
  short *local_20;
  short *local_1c;
  short *local_18;
  undefined4 local_14 [5];
  
  if (*(short *)*param_2 != 0) {
    FUN_004245c0(param_2,param_3,param_4,&local_28,&local_26,&local_24,(int *)&local_20);
    FUN_004243c0(local_14,*(short *)(*param_2 + 0x16 + local_28 * 4) * 0x12 +
                          **(int **)(*param_2 + 4),0);
    FUN_00418bf0(param_2,local_14);
    if (param_4 - param_5 != param_3) {
      local_24 = local_24 + 2;
    }
    sVar4 = 0;
    psVar2 = (short *)*param_2;
    local_18 = local_24;
    local_1c = local_20;
    if (local_24 < local_20) {
      do {
        psVar1 = (short *)(local_24[1] * 0x12 + **(int **)(psVar2 + 2));
        *psVar1 = *psVar1 + -1;
        if (*(short *)(local_24[1] * 0x12 + **(int **)(psVar2 + 2)) == 0) {
          FUN_00493720(psVar2,local_24[1]);
        }
        local_24 = local_24 + 2;
        sVar4 = sVar4 + 1;
      } while (local_24 < local_20);
    }
    sVar3 = local_26;
    if (local_26 <= *psVar2) {
      do {
        sVar3 = sVar3 + 1;
        *local_20 = *local_20 - (short)param_5;
        local_20 = local_20 + 2;
      } while (sVar3 <= *psVar2);
    }
    local_24 = local_18;
    local_20 = local_1c;
    if (sVar4 != 0) {
      FUN_00414aa0((undefined4 *)local_1c,(undefined4 *)local_18,
                   ((int)*(short *)*param_2 - (int)local_26) * 4 + 4);
      FUN_0041ee20(param_2,*(short *)*param_2 * 4 + 0x18);
      *(short *)*param_2 = *(short *)*param_2 - sVar4;
    }
    FUN_00424740(param_1,param_2,local_28 + -1,local_28 + 1);
  }
  return;
}


