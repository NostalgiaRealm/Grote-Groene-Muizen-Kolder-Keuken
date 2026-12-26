
/* ==== FUN_1378_15ee @ 1378:15ee ==== 
 * signature: undefined __stdcall16far FUN_1378_15ee(void)
 * body: 1378:15ee-1378:17f2
 */

void __stdcall16far FUN_1378_15ee(long *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  undefined2 uVar10;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  long *plVar11;
  undefined2 uVar12;
  undefined4 local_1c;
  undefined4 uStack_18;
  undefined4 local_14;
  undefined4 local_10;
  int local_c;
  int local_a;
  uint uStack_8;
  undefined4 local_6;
  
  if (param_1 == (long *)0x0) {
    return;
  }
  if (*param_1 == 0) {
    return;
  }
  iVar9 = *(int *)((int)*param_1 + 0x42);
  plVar11 = (long *)param_1;
  uVar12 = (undefined2)((ulong)param_1 >> 0x10);
  if (iVar9 != 0) {
    SENDMESSAGE(unaff_CS,-((int)param_2 / *(int *)((int)*param_1 + 0x18)),param_2._2_2_,0,0x406);
    FUN_1378_0004(plVar11,uVar12,iVar9);
    return;
  }
  FUN_10a0_03e6(1,plVar11,uVar12);
  FUN_10a0_01d2();
  uVar1 = *(undefined4 *)((int)*param_1 + 8);
  uVar2 = *(undefined4 *)((int)*param_1 + 0xc);
  uVar8 = *(uint *)((int)plVar11 + 2);
  uVar3 = **(undefined4 **)param_1;
  uVar4 = (*(undefined4 **)param_1)[1];
  local_14._0_2_ = (int)uVar3;
  local_1c._0_2_ = (int)uVar1;
  if ((int)local_1c < (int)local_14 + (int)param_2) {
    local_1c._0_2_ = (int)local_1c - (int)local_14;
    if ((int)local_1c < 0) {
      local_1c._0_2_ = 0;
    }
    param_2 = CONCAT22(param_2._2_2_,(int)local_1c);
  }
  local_14._2_2_ = (int)((ulong)uVar3 >> 0x10);
  local_1c._2_2_ = (int)((ulong)uVar1 >> 0x10);
  if (local_1c._2_2_ < local_14._2_2_ + param_2._2_2_) {
    iVar9 = local_1c._2_2_ - local_14._2_2_;
    if (-1 < local_1c._2_2_ - local_14._2_2_) goto LAB_1378_16d5;
  }
  else {
    local_10._2_2_ = (int)((ulong)uVar4 >> 0x10);
    uStack_18._2_2_ = (int)((ulong)uVar2 >> 0x10);
    iVar9 = param_2._2_2_;
    if (uStack_18._2_2_ <= local_10._2_2_ + param_2._2_2_) goto LAB_1378_16d5;
  }
  iVar9 = 0;
LAB_1378_16d5:
  local_1c = uVar1;
  uStack_18 = uVar2;
  local_14 = uVar3;
  local_10 = uVar4;
  if (((int)param_2 != 0) || (iVar9 != 0)) {
    uVar6 = FUN_1060_0590();
    local_6 = CONCAT22(uVar8,uVar6);
    uVar8 = uVar8 | uVar6;
    if (uVar8 != 0) {
      iVar7 = FUN_1060_0590();
      _local_a = CONCAT22(uVar8,iVar7);
      if (uVar8 != 0 || iVar7 != 0) {
        uVar10 = (undefined2)((ulong)*param_1 >> 0x10);
        iVar7 = (int)*param_1;
        if (*(int *)(iVar7 + 0x20) == *(int *)(iVar7 + 0x22)) {
          local_c = 1;
          FUN_10a8_0cea();
        }
        else {
          local_c = 0;
        }
        FUN_1368_0670(local_6,(int)param_2,iVar9,&local_1c,unaff_SS);
        local_14 = CONCAT22(local_14._2_2_ + iVar9,(int)local_14 + (int)param_2);
        local_10 = CONCAT22(local_10._2_2_ + iVar9,(int)local_10 + (int)param_2);
        puVar5 = *(undefined4 **)param_1;
        iVar9 = *(int *)((int)plVar11 + 2);
        *puVar5 = local_14;
        puVar5[1] = local_10;
        FUN_1138_0626((int)_local_a,(int)((ulong)_local_a >> 0x10));
        FUN_1138_05d4((int)local_6,(int)((ulong)local_6 >> 0x10));
        FUN_10a8_056e(0,(long)*(int *)((int)*param_1 + 0x3c),0,0,0,0,plVar11,uVar12);
        if (local_c == 0) {
          FUN_10a8_0cea();
        }
        FUN_1138_05d4((int)_local_a,(int)((ulong)_local_a >> 0x10));
        FUN_1060_0d6e((int)_local_a,(int)((ulong)_local_a >> 0x10));
      }
      FUN_1060_0d6e((int)local_6,(int)((ulong)local_6 >> 0x10));
    }
  }
  FUN_10a0_01d2();
  FUN_10a0_03e6(0,plVar11,uVar12);
  return;
}


