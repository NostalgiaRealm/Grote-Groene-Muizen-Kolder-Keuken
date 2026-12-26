
/* ==== FUN_00424900 @ 00424900 ==== 
 * signature: undefined __stdcall FUN_00424900(int * param_1, int * param_2, int param_3, short param_4, int param_5, int param_6, undefined4 * param_7)
 * body: 00424900-00424b18
 */

void FUN_00424900(int *param_1,int *param_2,int param_3,short param_4,int param_5,int param_6,
                 undefined4 *param_7)

{
  short *psVar1;
  int iVar2;
  bool bVar3;
  short sVar4;
  undefined4 uVar5;
  short *psVar6;
  short *psVar7;
  short *psVar8;
  short sVar9;
  short *local_10;
  uint *local_4;
  
  bVar3 = false;
  if (param_5 != 0) {
    uVar5 = FUN_00417440(param_2,param_3);
    sVar9 = (short)uVar5;
    psVar8 = (short *)*param_2;
    sVar4 = *psVar8;
    if (((int)sVar4 - (int)sVar9 == 1) && (psVar8[sVar9 * 2 + 0xc] - param_3 == 1)) {
      sVar9 = sVar9 + 1;
    }
    if (((param_3 != 0) && (psVar8[sVar9 * 2 + 10] != param_3)) && (sVar9 < sVar4)) {
      bVar3 = true;
      param_4 = param_4 + 1;
    }
    FUN_0041ee20(param_2,((int)sVar4 + (int)param_4) * 4 + 0x18);
    psVar1 = (short *)*param_2;
    psVar8 = psVar1 + sVar9 * 2 + 10;
    iVar2 = **(int **)(psVar1 + 2);
    psVar6 = psVar8;
    sVar4 = (*psVar1 - sVar9) + 1;
    if (bVar3) {
      psVar6 = psVar8 + 2;
      sVar4 = *psVar1 - sVar9;
      local_4 = (uint *)psVar8;
    }
    local_10 = psVar6 + param_4 * 2 + -2;
    psVar8 = local_10 + 2;
    FUN_00414aa0((undefined4 *)psVar6,(undefined4 *)psVar8,(int)sVar4 << 2);
    *psVar1 = *psVar1 + param_4;
    if (bVar3) {
      local_10[1] = *(short *)((int)local_4 + 2);
      *local_10 = (short)param_5 + (short)param_3;
      psVar7 = local_10 + 1;
      local_10 = local_10 + -2;
      psVar7 = (short *)(*psVar7 * 0x12 + iVar2);
      *psVar7 = *psVar7 + 1;
    }
    if (param_6 != 0) {
      if (param_7 == (undefined4 *)0x0) {
        local_4 = (uint *)FUN_00424410(param_1,param_2,1,1,(short)param_3);
        param_7 = (undefined4 *)(*local_4 + 2);
      }
      else {
        local_4 = (uint *)0x0;
      }
      while (psVar6 <= local_10) {
        psVar7 = psVar6 + 2;
        sVar4 = FUN_004244e0(param_1,(int)psVar1,*(short *)(param_7 + 2),
                             *(char *)((int)param_7 + 10),*(short *)(param_7 + 3),
                             *(undefined4 *)((int)param_7 + 0xe),*(short *)((int)param_7 + 0x12),
                             *(short *)(param_7 + 1),*(short *)((int)param_7 + 6));
        *psVar6 = (short)*param_7 + (short)param_3;
        psVar6[1] = sVar4;
        psVar6 = (short *)(sVar4 * 0x12 + **(int **)(psVar1 + 2));
        *psVar6 = *psVar6 + 1;
        psVar6 = psVar7;
        if (local_4 == (uint *)0x0) {
          param_7 = param_7 + 5;
        }
      }
      if (local_4 != (uint *)0x0) {
        FUN_0040b0f0(local_4);
      }
    }
    sVar4 = *psVar1;
    for (; psVar8 <= psVar1 + sVar4 * 2 + 10; psVar8 = psVar8 + 2) {
      *psVar8 = *psVar8 + (short)param_5;
    }
    if (param_6 != 0) {
      FUN_00424740(param_1,param_2,0,*psVar1);
    }
  }
  return;
}


