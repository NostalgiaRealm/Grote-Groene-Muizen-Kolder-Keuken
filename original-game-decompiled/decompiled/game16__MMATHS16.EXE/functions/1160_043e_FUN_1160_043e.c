
/* ==== FUN_1160_043e @ 1160:043e ==== 
 * signature: undefined __stdcall16far FUN_1160_043e(void)
 * body: 1160:043e-1160:0619
 */

void __stdcall16far
FUN_1160_043e(undefined2 *param_1,int *param_2,int *param_3,int *param_4,long param_5,long param_6,
             undefined4 *param_7)

{
  undefined2 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  undefined4 local_22;
  int local_10;
  undefined2 uStack_e;
  undefined4 local_c;
  int local_8;
  int local_6;
  int local_4;
  
  if (*(int *)*param_7 != 0) {
    iVar4 = FUN_10a0_054a(param_6,param_7);
    local_4 = FUN_10a0_054a(param_5,param_7);
    local_c = (int *)*param_7;
    uVar1 = *(undefined2 *)((int)(undefined4 *)param_7 + 2);
    local_6 = (uint)(((int *)local_c)[iVar4 * 2 + 10] != param_6) +
              (uint)(((int *)local_c)[local_4 * 2 + 10] != param_5);
    if (local_6 != 0) {
      FUN_10c0_0324((*local_c + local_6 + 6) * 4,0,param_7);
      local_c = (int *)*param_7;
    }
    uVar3 = *(undefined4 *)*(undefined4 *)((int)*param_7 + 4);
    piVar5 = (int *)local_c + iVar4 * 2 + 10;
    piVar6 = (int *)local_c + local_4 * 2 + 10;
    piVar7 = piVar5;
    local_8 = iVar4;
    if (local_6 != 0) {
      FUN_1088_057a(((*local_c - local_4) + 1) * 4,0,piVar6 + local_6 * 2,local_c._2_2_,piVar6,
                    local_c._2_2_);
      *local_c = *local_c + local_6;
      local_10 = (int)uVar3;
      uStack_e = (undefined2)((ulong)uVar3 >> 0x10);
      if (*piVar5 != param_6) {
        piVar7 = (int *)local_c + iVar4 * 2 + 0xc;
        local_22 = (int *)CONCAT22(local_c._2_2_,piVar7);
        FUN_1088_057a((local_4 - iVar4) * 4,0,piVar7,local_c._2_2_,piVar5,local_c._2_2_);
        local_8 = iVar4 + 1;
        piVar6 = (int *)local_c + local_4 * 2 + 0xc;
        local_4 = local_4 + 1;
        *local_22 = (int)param_6;
        iVar2 = ((int *)local_c)[iVar4 * 2 + 0xb];
        ((int *)local_c)[iVar4 * 2 + 0xd] = iVar2;
        piVar5 = (int *)(iVar2 * 0x12 + local_10);
        *piVar5 = *piVar5 + 1;
        local_6 = local_6 + -1;
      }
      if (local_6 != 0) {
        local_4 = local_4 + local_6;
        piVar6 = piVar6 + local_6 * 2;
        *piVar6 = (int)param_5;
        piVar5 = (int *)(piVar6[1] * 0x12 + local_10);
        *piVar5 = *piVar5 + 1;
      }
    }
    *param_4 = local_8;
    *param_3 = local_4;
    *param_2 = (int)piVar7;
    ((int *)param_2)[1] = local_c._2_2_;
    *param_1 = piVar6;
    ((undefined2 *)param_1)[1] = local_c._2_2_;
  }
  return;
}


