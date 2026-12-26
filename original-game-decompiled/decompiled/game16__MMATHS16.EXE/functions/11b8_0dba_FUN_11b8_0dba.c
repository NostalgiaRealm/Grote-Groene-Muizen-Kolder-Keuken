
/* ==== FUN_11b8_0dba @ 11b8:0dba ==== 
 * signature: undefined __stdcall16far FUN_11b8_0dba(void)
 * body: 11b8:0dba-11b8:0e2a;11b8:0e2c-11b8:0efe;11b8:0f00-11b8:0f80;11b8:0f82-11b8:1032;11b8:1034-11b8:1058;11b8:105a-11b8:109b
 */

int __stdcall16far FUN_11b8_0dba(long param_1,undefined4 param_2,int param_3,int *param_4)

{
  uint uVar1;
  long lVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  long *plVar11;
  undefined4 local_1e;
  int iStack_10;
  int local_a;
  undefined4 local_6;
  
  piVar3 = *(int **)param_4;
  iStack_10 = (int)((ulong)piVar3 >> 0x10);
  iVar8 = *piVar3;
  piVar10 = (int *)((int)(int *)piVar3 + iVar8);
  if (param_3 < *piVar10) {
    iVar4 = (*piVar10 + 1) * 4 + iVar8 + 2;
    uVar1 = piVar10[param_3 * 2 + 1];
    uVar5 = uVar1 - piVar10[param_3 * 2 + 3];
    iVar7 = uVar5 + (uint)param_1;
    iVar9 = (((piVar10 + param_3 * 2 + 1)[1] - piVar10[param_3 * 2 + 4]) -
            (uint)(uVar1 < (uint)piVar10[param_3 * 2 + 3])) + param_1._2_2_ +
            (uint)CARRY2(uVar5,(uint)param_1);
    local_6 = CONCAT22(iVar9,iVar7);
    if (iVar9 != 0 || iVar7 != 0) {
      if ((-1 < iVar9) && ((0 < iVar9 || (iVar7 != 0)))) {
        FUN_1068_0574(param_4);
        FUN_1078_0c6e();
        if (DAT_1610_143e != 0) {
          return DAT_1610_143e;
        }
        iStack_10 = ((int *)param_4)[1];
        piVar10 = (int *)(*param_4 + iVar8);
      }
      if (param_3 < *piVar10 + -1) {
        iVar6 = piVar10[param_3 * 2 + 3] + *param_4 + iVar4;
        local_1e = CONCAT22(piVar10[param_3 * 2 + 4],piVar10[param_3 * 2 + 3]);
        FUN_1120_0d42(*(long *)(piVar10 + *piVar10 * 2 + 1) - local_1e,iVar6 + iVar7,
                      ((int *)param_4)[1],iVar6,((int *)param_4)[1]);
      }
      if (iVar9 < 0) {
        FUN_1068_0574((int *)param_4,param_4._2_2_);
        FUN_1078_0c6e();
        iStack_10 = ((int *)param_4)[1];
        piVar10 = (int *)(*param_4 + iVar8);
      }
      iVar8 = param_3 + 1;
      if (iVar8 <= *piVar10) {
        plVar11 = (long *)(piVar10 + iVar8 * 2 + 1);
        do {
          *plVar11 = *plVar11 + local_6;
          plVar11 = plVar11 + 1;
          iVar8 = iVar8 + 1;
        } while (iVar8 <= *piVar10);
      }
    }
    iVar7 = ((int *)param_4)[1];
    iVar4 = piVar10[param_3 * 2 + 1] + *param_4 + iVar4;
    if (param_1 < 1) {
      return 0;
    }
  }
  else {
    if (param_1 < 1) {
      return 0;
    }
    FUN_1068_0574((int *)param_4,param_4._2_2_);
    FUN_1078_0c6e();
    if (DAT_1610_143e != 0) {
      return DAT_1610_143e;
    }
    iVar4 = ((int *)param_4)[1];
    piVar10 = (int *)(*param_4 + iVar8);
    lVar2 = *(long *)(piVar10 + *piVar10 * 2 + 1);
    local_a = (int)lVar2;
    if (0 < lVar2) {
      FUN_1120_0d42(local_a,(int)((ulong)lVar2 >> 0x10),piVar10 + param_3 * 2 + 5,iVar4,
                    piVar10 + *piVar10 * 2 + 3,iVar4);
    }
    iVar7 = *piVar10 + 1;
    *piVar10 = param_3 + 1;
    if (iVar7 < param_3 + 1) {
      plVar11 = (long *)(piVar10 + iVar7 * 2 + 1);
      do {
        *plVar11 = lVar2;
        plVar11 = plVar11 + 1;
        iVar7 = iVar7 + 1;
      } while (iVar7 < *piVar10);
    }
    *(long *)(piVar10 + *piVar10 * 2 + 1) = lVar2 + param_1;
    if (param_1 < 1) {
      return 0;
    }
    iVar7 = ((int *)param_4)[1];
    iVar4 = *piVar10 * 4 + *param_4 + local_a + iVar8 + 6;
  }
  FUN_1120_0d42(param_1,iVar4,iVar7,param_2);
  return 0;
}


