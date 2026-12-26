
/* ==== FUN_004245c0 @ 004245c0 ==== 
 * signature: undefined __stdcall FUN_004245c0(int * param_1, int param_2, int param_3, short * param_4, short * param_5, undefined4 * param_6, int * param_7)
 * body: 004245c0-00424731
 */

void FUN_004245c0(int *param_1,int param_2,int param_3,short *param_4,short *param_5,
                 undefined4 *param_6,int *param_7)

{
  short *psVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  short *psVar5;
  short sVar6;
  short *psVar7;
  int iVar8;
  short local_10;
  short local_e;
  short *local_c;
  
  if (*(short *)*param_1 != 0) {
    uVar3 = FUN_00417440(param_1,param_2);
    local_e = (short)uVar3;
    uVar3 = FUN_00417440(param_1,param_3);
    local_10 = (short)uVar3;
    psVar5 = (short *)*param_1;
    iVar8 = (int)local_10;
    iVar4 = (int)local_e;
    sVar6 = (2 - (ushort)(psVar5[iVar4 * 2 + 10] == param_2)) -
            (ushort)(psVar5[iVar8 * 2 + 10] == param_3);
    if (sVar6 != 0) {
      FUN_0041ee20(param_1,((int)*psVar5 + (int)sVar6) * 4 + 0x18);
      psVar5 = (short *)*param_1;
    }
    psVar7 = psVar5 + iVar8 * 2 + 10;
    iVar2 = **(int **)(*param_1 + 4);
    psVar1 = psVar5 + iVar4 * 2 + 10;
    local_c = psVar1;
    if (sVar6 != 0) {
      FUN_00414aa0((undefined4 *)psVar7,(undefined4 *)(psVar7 + sVar6 * 2),(*psVar5 - iVar8) * 4 + 4
                  );
      *psVar5 = *psVar5 + sVar6;
      if (*psVar1 != param_2) {
        local_c = psVar1 + 2;
        psVar7 = psVar7 + 2;
        FUN_00414aa0((undefined4 *)psVar1,(undefined4 *)local_c,(iVar8 - iVar4) * 4);
        *local_c = (short)param_2;
        local_10 = local_10 + 1;
        local_e = local_e + 1;
        psVar1[3] = psVar1[1];
        sVar6 = sVar6 + -1;
        psVar5 = (short *)(psVar1[1] * 0x12 + iVar2);
        *psVar5 = *psVar5 + 1;
      }
      if (sVar6 != 0) {
        psVar7 = psVar7 + sVar6 * 2;
        *psVar7 = (short)param_3;
        local_10 = local_10 + sVar6;
        psVar5 = (short *)(psVar7[1] * 0x12 + iVar2);
        *psVar5 = *psVar5 + 1;
      }
    }
    *param_4 = local_e;
    *param_5 = local_10;
    *param_6 = local_c;
    *param_7 = (int)psVar7;
  }
  return;
}


