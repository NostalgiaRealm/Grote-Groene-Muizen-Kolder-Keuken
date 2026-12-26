
/* ==== FUN_1418_1c4e @ 1418:1c4e ==== 
 * signature: undefined __stdcall16far FUN_1418_1c4e(void)
 * body: 1418:1c4e-1418:1dff
 */

undefined2 __stdcall16far
FUN_1418_1c4e(undefined2 *param_1,int *param_2,int param_3,uint *param_4,undefined2 param_5)

{
  long *plVar1;
  long *plVar2;
  uint uVar3;
  uint uVar4;
  undefined2 uVar5;
  undefined2 unaff_SS;
  long lVar6;
  undefined4 local_18;
  undefined4 local_14;
  undefined2 local_10;
  int local_c;
  undefined4 local_a;
  ulong local_6;
  
  local_c = param_3;
  local_10 = 4;
  local_18 = *(long **)param_4;
  if (((local_18 != (long *)0x0) && (param_3 != 0 || param_2 != (int *)0x0)) &&
     (param_1 != (undefined2 *)0x0)) {
    uVar5 = (undefined2)((ulong)local_18 >> 0x10);
    lVar6 = *local_18;
    plVar2 = (long *)local_18;
    local_18._0_2_ = (long *)local_18 + 1;
    local_18 = (long *)CONCAT22(uVar5,(long *)local_18);
    if (DAT_1610_0a5e == lVar6) {
      lVar6 = *(long *)local_18;
      plVar1 = plVar2 + 3;
      local_18 = (long *)CONCAT22(uVar5,plVar1);
      local_6 = plVar2[2];
      if (DAT_1610_0a63 == local_6) {
        local_14._0_2_ = (uint)lVar6;
        local_14._2_2_ = (int)((ulong)lVar6 >> 0x10);
        uVar4 = (int)plVar1 - *param_4;
        uVar3 = (uint)local_14 - uVar4;
        local_a = CONCAT22(((local_14._2_2_ + (uint)(plVar1 < (long *)*param_4)) -
                           (uint)((uint)local_14 < uVar4)) + (uint)(0xfff7 < uVar3),uVar3 + 8);
        local_14 = lVar6;
        local_6 = FUN_1418_1ba6(DAT_1610_0a68,local_a,&local_18,unaff_SS);
        if ((local_6 == 0xe) || (local_6 == 0x10)) {
          *param_2 = (int)*local_18;
          plVar2 = (long *)local_18;
          local_18 = (long *)CONCAT22(local_18._2_2_,(long *)((int)(long *)local_18 + 2));
          if (*param_2 == 1) {
            param_2[1] = (int)*local_18;
            local_18 = (long *)CONCAT22(local_18._2_2_,plVar2 + 1);
            *(long *)(param_2 + 2) = *local_18;
            local_18 = (long *)CONCAT22(local_18._2_2_,plVar2 + 2);
            *(long *)(param_2 + 4) = *local_18;
            local_18 = (long *)CONCAT22(local_18._2_2_,plVar2 + 3);
            param_2[6] = (int)*local_18;
            local_18 = (long *)CONCAT22(local_18._2_2_,(int *)((int)plVar2 + 0xe));
            if (0xe < local_6) {
              param_2[7] = *(int *)local_18;
            }
            plVar2 = (long *)((int)plVar2 + 0xe + (int)local_6 + -0xe);
            local_18 = (long *)CONCAT22(local_18._2_2_,plVar2);
            local_10 = 3;
            uVar4 = (int)plVar2 - *param_4;
            uVar3 = (uint)local_14 - uVar4;
            local_a = CONCAT22(((local_14._2_2_ + (uint)(plVar2 < (long *)*param_4)) -
                               (uint)((uint)local_14 < uVar4)) + (uint)(0xfff7 < uVar3),uVar3 + 8);
            lVar6 = FUN_1418_1ba6(DAT_1610_0a6d,local_a,&local_18,unaff_SS);
            if (lVar6 != 0) {
              *param_1 = (int)lVar6;
              ((undefined2 *)param_1)[1] = (int)((ulong)lVar6 >> 0x10);
              local_10 = 0;
            }
          }
        }
      }
    }
  }
  *(long **)param_4 = local_18;
  return local_10;
}


