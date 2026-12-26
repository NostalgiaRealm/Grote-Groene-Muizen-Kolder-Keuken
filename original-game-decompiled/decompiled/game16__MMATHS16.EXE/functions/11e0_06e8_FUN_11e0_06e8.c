
/* ==== FUN_11e0_06e8 @ 11e0:06e8 ==== 
 * signature: undefined __stdcall16far FUN_11e0_06e8(void)
 * body: 11e0:06e8-11e0:07d2;11e0:07d4-11e0:07ee;11e0:07f0-11e0:0800;11e0:0802-11e0:0938
 */

long __stdcall16far
FUN_11e0_06e8(long param_1,long param_2,long param_3,undefined4 *param_4,undefined2 param_5)

{
  long lVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  undefined2 uVar5;
  undefined2 unaff_SS;
  int local_2a;
  int iStack_28;
  long local_26;
  long local_22;
  long local_1e;
  long local_1a;
  long local_16;
  long local_12;
  long local_e;
  undefined4 local_a;
  undefined4 local_6;
  
  puVar2 = param_4;
  local_e = param_3;
  local_16 = param_2;
  local_12 = -1;
  local_1e = -1;
  local_1a = -1;
  lVar1 = *(long *)((int)*param_4 + 4);
  iStack_28 = (int)((ulong)lVar1 >> 0x10);
  if ((lVar1 < 1) || (param_1 != 0)) {
LAB_11e0_081e:
    local_6 = param_1;
    if (param_1 < *(long *)((int)*puVar2 + 4)) {
      do {
        FUN_10a8_0116(&local_26,unaff_SS,&local_22,unaff_SS,local_6,puVar2,param_5);
        if (param_3 <= local_26 + 1) {
          if (param_2 < local_22 + -1) break;
          if ((local_22 <= local_e) && (local_16 <= local_26)) goto LAB_11e0_079a;
          if (local_12 < 0) {
            local_12 = local_6;
          }
          else {
            if (local_1a < 0) {
              local_1a = local_6;
            }
            local_1e = local_6;
          }
          if (local_22 < local_e) {
            local_e = local_22;
          }
          if (local_16 < local_26) {
            local_16 = local_26;
          }
        }
        local_6 = local_6 + 1;
      } while (local_6 < *(long *)((int)*puVar2 + 4));
    }
  }
  else {
    local_2a = (int)lVar1;
    FUN_10a8_0116(&local_26,unaff_SS,&local_22,unaff_SS,local_2a + -1,
                  iStack_28 - (uint)(local_2a == 0),param_4,param_5);
    if (local_26 + 1 < param_3) {
      local_6 = *(long *)((int)*puVar2 + 4);
    }
    else {
      if (local_e < local_22) {
        if (param_3 == 0) {
          local_6 = 0;
        }
        else {
          local_6 = param_3 + -1;
        }
        FUN_10a0_0a38(&param_1,unaff_SS,local_6,puVar2,param_5);
        goto LAB_11e0_081e;
      }
      if (local_16 <= local_26) {
        uVar5 = (undefined2)((ulong)*puVar2 >> 0x10);
        iVar4 = (int)*puVar2;
        iVar3 = *(int *)(iVar4 + 4);
        local_6._0_2_ = iVar3 + -1;
        local_6._2_2_ = *(int *)(iVar4 + 6) - (uint)(iVar3 == 0);
        goto LAB_11e0_07ca;
      }
      local_e = local_22;
      local_12 = *(long *)((int)*puVar2 + 4) + -1;
    }
  }
  if (-1 < local_12) {
    FUN_11d8_15e8(1,local_16,local_e,local_12,puVar2,param_5);
    local_a = local_12;
    if (local_1a < 0) {
      return local_12;
    }
    FUN_1258_0f00(local_1e,local_1a,puVar2,param_5);
    if (local_a <= local_1e) {
      return local_a;
    }
    return local_a + (local_1a - local_1e) + -1;
  }
  iVar3 = FUN_11d8_16d8(local_16,local_e,local_6,puVar2,param_5);
  local_a = (long)iVar3;
  if (iVar3 != 0) {
    return local_a;
  }
LAB_11e0_079a:
LAB_11e0_07ca:
  local_a = CONCAT22(local_6._2_2_,(int)local_6);
  return local_a;
}


