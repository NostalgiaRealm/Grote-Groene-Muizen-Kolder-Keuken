
/* ==== FUN_1120_0376 @ 1120:0376 ==== 
 * signature: undefined __stdcall16far FUN_1120_0376(void)
 * body: 1120:0376-1120:03fc;1120:03fe-1120:057c;1120:057e-1120:05d2
 */

undefined4 __stdcall16far
FUN_1120_0376(long param_1,long param_2,long param_3,undefined4 *param_4,undefined2 param_5)

{
  undefined4 *puVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 unaff_SS;
  undefined4 uVar4;
  long lVar5;
  int local_22;
  int iStack_20;
  long local_1e;
  undefined4 local_1a;
  undefined4 local_16;
  long local_12;
  undefined4 local_e;
  long local_a;
  undefined4 local_6;
  
  puVar1 = param_4;
  local_6 = param_3;
  local_a = param_2;
  local_16 = -1;
  local_12 = -1;
  lVar5 = *(long *)((int)*param_4 + 4);
  iStack_20 = (int)((ulong)lVar5 >> 0x10);
  if ((0 < lVar5) && (param_1 == 0)) {
    local_22 = (int)lVar5;
    FUN_10a8_0116(&local_1e,unaff_SS,&local_1a,unaff_SS,local_22 + -1,
                  iStack_20 - (uint)(local_22 == 0),param_4,param_5);
    if (local_1e < local_6) {
      uVar3 = (undefined2)((ulong)*puVar1 >> 0x10);
      iVar2 = (int)*puVar1;
      local_16._0_2_ = *(int *)(iVar2 + 4);
      local_16._2_2_ = *(int *)(iVar2 + 6);
      goto LAB_1120_05c8;
    }
    if ((local_1a._2_2_ <= local_6._2_2_) &&
       (((local_1a._2_2_ < local_6._2_2_ || ((uint)local_1a < (uint)local_6)) &&
        (local_a < local_1e)))) {
      local_e = *(long *)((int)*puVar1 + 4) + -1;
LAB_1120_0429:
      local_12 = local_1e;
      FUN_11d8_15e8(1,local_6 + -1,0xfffffffe,local_e,puVar1,param_5);
      local_16._0_2_ = FUN_11d8_16d8(local_12,local_a + 1,local_e + 1,puVar1,param_5);
      local_16._2_2_ = (int)local_16 >> 0xf;
      if ((int)local_16 == 0) {
        local_16._0_2_ = (uint)local_e + 1;
        local_16._2_2_ = local_e._2_2_ + (uint)(0xfffe < (uint)local_e);
      }
      else {
        FUN_11d8_15e8(1,local_12,0xfffffffe,local_e,puVar1,param_5);
      }
      goto LAB_1120_05c8;
    }
    FUN_10a0_0a38(&param_1,unaff_SS,param_3,puVar1,param_5);
  }
  local_e = param_1;
  if (param_1 < *(long *)((int)*puVar1 + 4)) {
    do {
      FUN_10a8_0116(&local_1e,unaff_SS,&local_1a,unaff_SS,local_e,puVar1,param_5);
      if (local_6 <= local_1e) {
        if (local_a < local_1a) break;
        if ((local_1a < local_6) && (local_a < local_1e)) goto LAB_1120_0429;
        if ((local_1a < local_6) || (local_a < local_1e)) {
          if (local_1a < local_6) {
            lVar5 = -2;
            uVar4 = CONCAT22(local_6._2_2_ - (uint)((int)local_6 == 0),(int)local_6 + -1);
          }
          else {
            lVar5 = local_a + 1;
            uVar4 = 0xfffffffe;
          }
          FUN_11d8_15e8(1,uVar4,lVar5,local_e,puVar1,param_5);
        }
        else {
          if (local_12 < 0) {
            local_12 = local_e;
          }
          local_16 = local_e;
        }
      }
      local_e = local_e + 1;
    } while (local_e < *(long *)((int)*puVar1 + 4));
  }
  if (-1 < local_12) {
    FUN_1258_0f00(local_16,local_12,puVar1,param_5);
    local_e = local_e + (local_12 - local_16) + -1;
  }
  if (0 < local_e) {
    local_e = local_e + -1;
  }
  local_16._0_2_ = (uint)local_e;
  local_16._2_2_ = local_e._2_2_;
LAB_1120_05c8:
  return CONCAT22(local_16._2_2_,(int)local_16);
}


