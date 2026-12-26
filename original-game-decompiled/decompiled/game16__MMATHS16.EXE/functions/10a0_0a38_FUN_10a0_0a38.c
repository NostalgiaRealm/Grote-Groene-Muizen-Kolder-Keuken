
/* ==== FUN_10a0_0a38 @ 10a0:0a38 ==== 
 * signature: undefined __stdcall16far FUN_10a0_0a38(void)
 * body: 10a0:0a38-10a0:0b20;10a0:0b22-10a0:0ba0;10a0:0ba2-10a0:0bc1
 */

undefined2 __stdcall16far
FUN_10a0_0a38(long *param_1,long param_2,undefined4 *param_3,undefined2 param_4)

{
  long lVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined2 uVar5;
  undefined4 local_1e;
  undefined2 local_1a;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  
  local_14 = 0;
  local_18 = -1;
  local_10 = 0;
  local_1a = 0;
  uVar5 = (undefined2)((ulong)*param_3 >> 0x10);
  iVar2 = (int)*param_3;
  iVar3 = *(int *)(iVar2 + 4);
  if (*(int *)(iVar2 + 6) != 0 || iVar3 != 0) {
    uVar5 = (undefined2)((ulong)*param_3 >> 0x10);
    iVar2 = (int)*param_3;
    local_1e = *(long *)(iVar2 + 4) + -1;
    lVar1 = *(long *)(iVar2 + 0x10);
    if (-1 < *(int *)(iVar2 + 0x12)) {
      iVar2 = FUN_10a8_0156((int)lVar1,*(int *)(iVar2 + 0x12),param_2,param_3,param_4);
      if (iVar2 == 0) {
        FUN_11d8_0cd2((int)lVar1,(int)((ulong)lVar1 >> 0x10),param_2,param_3,param_4);
        local_1a = 1;
        local_14 = lVar1;
        goto LAB_10a0_0bae;
      }
      if (iVar2 < 0) {
        local_1e = lVar1 + -1;
      }
      else {
        local_10 = lVar1 + 1;
      }
    }
    if (*(long *)((int)*param_3 + 0x1a) <= param_2) {
      iVar3 = iVar3 * 8;
      uVar5 = (undefined2)((ulong)*param_3 >> 0x10);
      iVar4 = (int)*param_3;
      iVar2 = *(int *)(iVar3 + iVar4 + 0x18);
      if ((param_2._2_2_ < iVar2) ||
         ((param_2._2_2_ <= iVar2 && ((uint)param_2 <= *(uint *)(iVar3 + iVar4 + 0x16))))) {
        while ((local_14 = (local_1e + local_10) / 2, local_14 != local_18 && (local_10 <= local_1e)
               )) {
          iVar3 = FUN_10a8_0156(local_14,param_2,param_3,param_4);
          if (iVar3 == 0) {
            local_1a = 1;
            FUN_11d8_0cd2(local_14,param_2,param_3,param_4);
            goto LAB_10a0_0bae;
          }
          local_18 = local_14;
          if (iVar3 < 0) {
            local_1e = local_14 + -1;
          }
          else {
            local_10 = local_14 + 1;
          }
        }
      }
      else {
        uVar5 = (undefined2)((ulong)*param_3 >> 0x10);
        iVar3 = (int)*param_3;
        local_10._0_2_ = *(undefined2 *)(iVar3 + 4);
        local_10._2_2_ = *(undefined2 *)(iVar3 + 6);
      }
      local_14 = CONCAT22(local_10._2_2_,(undefined2)local_10);
    }
  }
LAB_10a0_0bae:
  *param_1 = local_14;
  return local_1a;
}


