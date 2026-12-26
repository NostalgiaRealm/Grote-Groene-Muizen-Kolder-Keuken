
/* ==== FUN_1180_0158 @ 1180:0158 ==== 
 * signature: undefined __stdcall16far FUN_1180_0158(void)
 * body: 1180:0158-1180:01ee
 */

undefined2 * __stdcall16far FUN_1180_0158(undefined2 *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined2 uVar6;
  undefined2 unaff_SS;
  undefined1 local_a [4];
  undefined4 local_6;
  
  local_6._2_2_ = (int)((ulong)param_2 >> 0x10);
  local_6._0_2_ = (int)param_2;
  iVar2 = (int)local_6;
  local_6 = CONCAT22(local_6._2_2_ + 1,(int)local_6);
  uVar1 = local_6;
  while (local_6 = uVar1, 0 < (int)local_6) {
    local_6._0_2_ = (int)uVar1;
    uVar6 = (undefined2)((ulong)*(undefined4 *)*DAT_1610_29f0 >> 0x10);
    iVar5 = (int)*(undefined4 *)*DAT_1610_29f0;
    if (((*(int *)(iVar5 + 8) < (int)local_6) ||
        (local_6._2_2_ = (int)((ulong)uVar1 >> 0x10), iVar3 = local_6._2_2_, local_6._2_2_ < 1)) ||
       (*(int *)((int)*DAT_1610_0cc8 + *(int *)((int)local_6 * 0x18 + iVar5 + 8) * 0x166 + 0xe) <
        local_6._2_2_)) break;
    iVar5 = (int)local_6;
    iVar5 = FUN_1040_0964(0,iVar5,iVar3);
    if (iVar5 == 0) goto LAB_1180_01d6;
    local_6 = CONCAT22(local_6._2_2_ + 1,(int)local_6);
    uVar1 = local_6;
  }
  puVar4 = (undefined4 *)FUN_1010_0024(local_a,iVar2);
  local_6 = *puVar4;
LAB_1180_01d6:
  *param_1 = (int)local_6;
  param_1[1] = local_6._2_2_;
  return param_1;
}


