
/* ==== FUN_15b0_1274 @ 15b0:1274 ==== 
 * signature: undefined __stdcall16far FUN_15b0_1274(void)
 * body: 15b0:1274-15b0:193c
 */

int * __stdcall16far FUN_15b0_1274(undefined2 param_1,undefined2 param_2,int param_3,int param_4)

{
  uint *puVar1;
  undefined2 *puVar2;
  long lVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  int iVar8;
  undefined2 uVar9;
  undefined2 unaff_SS;
  bool bVar10;
  undefined4 uVar11;
  int local_38;
  undefined2 local_34;
  int local_32;
  undefined2 uStack_30;
  int local_2e;
  int local_2c;
  int iStack_2a;
  undefined4 local_28;
  undefined2 local_24;
  int *local_22;
  int iVar12;
  undefined4 local_1e;
  uint local_1a;
  int local_18;
  int iStack_16;
  int local_14;
  undefined4 local_12;
  undefined4 local_e;
  uint local_a;
  int local_8;
  undefined2 local_6;
  
  local_12 = (int *)0x0;
  local_2c = param_3;
  local_2c = param_3;
  iStack_2a = param_4;
  local_18 = param_3;
  local_18 = param_3;
  iStack_16 = param_4;
  _local_22 = (int *)0x0;
  local_14 = 0;
  local_e = (int *)0x0;
  local_1e = (undefined2 *)0x0;
  if ((param_3 == 0) && (param_4 == 0)) goto LAB_15b0_18f3;
  FUN_15b0_0de8(&local_34,unaff_SS,param_3,param_4);
  *(undefined2 *)(local_2c + 0x10) = *(undefined2 *)(local_2c + 0x10);
  *(uint *)(local_2c + 0x12) = *(uint *)(local_2c + 0x12) & 0x7fff;
  local_38 = *(int *)(local_2c + 0xe);
  if (local_38 == 0x18) {
    local_38 = 0x20;
  }
  iVar5 = FUN_1080_0d80(&local_1a,unaff_SS,local_2e - local_32,local_38);
  if (iVar5 == 0) goto LAB_15b0_18f3;
  uVar6 = FUN_11e8_0418(*(undefined2 *)(local_2c + 0xe));
  if ((*(int *)(local_2c + 0x20) != 0) || (local_a = uVar6, *(int *)(local_2c + 0x22) != 0)) {
    local_a = *(uint *)(local_2c + 0x20);
  }
  local_8 = local_a * 4 + 0x28;
  local_6 = 0;
  if ((uVar6 != 0) && (uVar6 < local_a)) {
    *(uint *)(local_2c + 0x20) = uVar6;
    *(undefined2 *)(local_2c + 0x22) = 0;
    local_a = uVar6;
  }
  iVar5 = 0;
  if ((*(int *)&DAT_1610_146c == 0) && (*(int *)&DAT_1610_146e == 0)) {
    uVar11 = FUN_1138_03fa(1,0);
    iVar5 = (int)((ulong)uVar11 >> 0x10);
    *(undefined2 *)&DAT_1610_146c = (int)uVar11;
    *(int *)&DAT_1610_146e = iVar5;
    if ((*(int *)&DAT_1610_146c == 0) && (*(int *)&DAT_1610_146e == 0)) goto LAB_15b0_18f3;
  }
  piVar7 = (int *)FUN_1138_03ea();
  local_12 = (int *)CONCAT22(iVar5,piVar7);
  if ((piVar7 == (int *)0x0) && (iVar5 == 0)) goto LAB_15b0_18f3;
  puVar2 = *(undefined2 **)local_12;
  uVar9 = *(undefined2 *)&DAT_1610_146e;
  *puVar2 = *(undefined2 *)&DAT_1610_146c;
  ((undefined2 *)puVar2)[1] = uVar9;
  *(uint *)((int)*(undefined4 *)local_12 + 4) = local_1a | 0x8000;
  iVar8 = *local_12;
  iVar5 = piVar7[1];
  *(undefined2 *)(iVar8 + 6) = local_34;
  *(int *)(iVar8 + 8) = local_32;
  *(undefined2 *)(iVar8 + 10) = uStack_30;
  *(int *)(iVar8 + 0xc) = local_2e;
  *(int *)((int)*(undefined4 *)local_12 + 0x20) = local_38;
  if (*(int *)((int)*(undefined4 *)local_12 + 0x20) < 9) {
    *(undefined2 *)((int)*(undefined4 *)local_12 + 0x1e) = 0;
    *(undefined2 *)((int)*(undefined4 *)local_12 + 0x22) = 1;
    *(int *)((int)*(undefined4 *)local_12 + 0x24) = local_38;
  }
  else {
    *(undefined2 *)((int)*(undefined4 *)local_12 + 0x1e) = 0x10;
    *(undefined2 *)((int)*(undefined4 *)local_12 + 0x22) = 3;
    if (*(int *)((int)*(undefined4 *)local_12 + 0x20) == 0x10) {
      *(undefined2 *)((int)*(undefined4 *)local_12 + 0x24) = 5;
    }
    else {
      *(undefined2 *)((int)*(undefined4 *)local_12 + 0x24) = 8;
      if (*(int *)((int)*(undefined4 *)local_12 + 0x20) == 0x20) {
        *(undefined2 *)((int)*(undefined4 *)local_12 + 0x22) = 4;
      }
    }
  }
  if (((((*(char *)(local_18 + 0x2a) == -1) && (*(char *)(local_18 + 0x28) == -1)) &&
       (*(char *)(local_18 + 0x29) == -1)) &&
      ((*(char *)(local_18 + (local_a - 1) * 4 + 0x2a) == '\0' &&
       (*(char *)(local_18 + 0x28 + (local_a - 1) * 4) == '\0')))) &&
     (*(char *)(local_18 + (local_a - 1) * 4 + 0x29) == '\0')) {
    local_14 = 0;
  }
  else {
    local_14 = 1;
  }
  uVar9 = (undefined2)((ulong)*(undefined4 *)local_12 >> 0x10);
  iVar5 = (int)*(undefined4 *)local_12;
  FUN_10b0_0b18(*(undefined2 *)(iVar5 + 0x2a),*(undefined2 *)(iVar5 + 0x2c));
  uVar11 = FUN_15b0_0b8f(0,0,local_14,uVar6,local_a,local_2c,iStack_2a);
  uVar9 = (undefined2)((ulong)*(undefined4 *)local_12 >> 0x10);
  iVar5 = (int)*(undefined4 *)local_12;
  *(undefined2 *)(iVar5 + 0x2a) = (int)uVar11;
  *(undefined2 *)(iVar5 + 0x2c) = (int)((ulong)uVar11 >> 0x10);
  local_24 = FUN_1018_00d4(*(undefined2 *)(local_2c + 0xe),*(undefined2 *)(local_2c + 4));
  local_28 = FUN_1008_0172(local_24,0,*(undefined2 *)(local_2c + 8),*(undefined2 *)(local_2c + 10));
  if ((*(int *)(local_2c + 0x10) == 0) && (lVar3 = local_28, *(int *)(local_2c + 0x12) == 0)) {
LAB_15b0_171a:
    local_28._2_2_ = (undefined2)((ulong)lVar3 >> 0x10);
    local_28._0_2_ = (undefined2)lVar3;
    *(undefined2 *)(local_2c + 0x14) = (undefined2)local_28;
    *(undefined2 *)(local_2c + 0x16) = local_28._2_2_;
    local_28 = lVar3;
    if ((*(int *)(local_2c + 0x10) == 0) && (*(int *)(local_2c + 0x12) == 0)) {
      if (lVar3 != 0) {
        _local_22 = (int *)FUN_1130_05c4(lVar3 + CONCAT22(local_6,local_8));
        lVar3 = local_28;
        if (_local_22 != (int *)0x0) {
          FUN_1088_057a(local_8,local_6,*_local_22,((int *)_local_22)[1],local_18,iStack_16);
          FUN_1088_057a(local_28,*_local_22 + local_8,((int *)_local_22)[1],param_1,param_2);
          iVar5 = ((int *)_local_22)[1];
          uVar9 = (undefined2)((ulong)*(undefined4 *)local_12 >> 0x10);
          iVar8 = (int)*(undefined4 *)local_12;
          *(int *)(iVar8 + 0x44) = *_local_22 + local_8;
          *(int *)(iVar8 + 0x46) = iVar5;
          *(undefined2 *)((int)*(undefined4 *)local_12 + 0x32) = 0;
          lVar3 = local_28;
        }
      }
      piVar4 = _local_22;
      bVar10 = local_22 == (int *)0x0;
      _local_22 = piVar4;
      local_28 = lVar3;
      if ((bVar10) && (iVar12 = (int)((ulong)_local_22 >> 0x10), bVar10 = iVar12 == 0, bVar10)) {
        FUN_1080_09e4((int *)local_12,local_12._2_2_);
        local_12 = (int *)0x0;
        goto LAB_15b0_18f3;
      }
    }
    else {
      _local_22 = (int *)CONCAT22(unaff_SS,&local_2c);
    }
    piVar4 = _local_22;
    uVar9 = (undefined2)((ulong)*(undefined4 *)local_12 >> 0x10);
    iVar5 = (int)*(undefined4 *)local_12;
    iVar12 = (int)((ulong)_local_22 >> 0x10);
    *(undefined2 *)(iVar5 + 0x40) = local_22;
    *(undefined2 *)(iVar5 + 0x42) = iVar12;
    puVar1 = (uint *)((int)*(undefined4 *)local_12 + 0x32);
    *puVar1 = *puVar1 | 0x220;
    if ((local_14 != 0) && (*(int *)((int)*(undefined4 *)local_12 + 0x20) < 9)) {
      puVar1 = (uint *)((int)*(undefined4 *)local_12 + 0x32);
      *puVar1 = *puVar1 | 0x100;
    }
    _local_22 = piVar4;
    if ((*(int *)(local_2c + 0x10) != 0) || (*(int *)(local_2c + 0x12) != 0)) {
      *(undefined2 *)(undefined4 *)&DAT_1610_0628 = param_1;
      *(undefined2 *)((int)(undefined4 *)&DAT_1610_0628 + 2) = param_2;
      FUN_1340_0ca6(*(undefined2 *)((int)*(undefined4 *)piVar4 + 0x20),0,6,*local_12,
                    ((int *)local_12)[1]);
      *(undefined2 *)(undefined4 *)&DAT_1610_0628 = 0;
      *(undefined2 *)((int)(undefined4 *)&DAT_1610_0628 + 2) = 0;
      uVar9 = (undefined2)((ulong)*(undefined4 *)local_12 >> 0x10);
      iVar5 = (int)*(undefined4 *)local_12;
      *(undefined2 *)(iVar5 + 0x40) = 0;
      *(undefined2 *)(iVar5 + 0x42) = 0;
      puVar1 = (uint *)((int)*(undefined4 *)local_12 + 0x32);
      *puVar1 = *puVar1 & 0xffdf;
    }
  }
  else {
    local_e = (int *)FUN_1130_05c4(local_8,local_6);
    if (local_e != (int *)0x0) {
      local_1e = (undefined2 *)FUN_1130_05c4(local_28);
      uVar9 = (undefined2)((ulong)local_1e >> 0x10);
      if (local_1e != (undefined2 *)0x0) {
        FUN_1008_0204(*local_e,((int *)local_e)[1],local_18,iStack_16,local_8);
        FUN_15b0_0e7f(*local_1e,((undefined2 *)local_1e)[1],param_1,param_2,local_2c,iStack_2a);
        param_1 = *local_1e;
        param_2 = ((undefined2 *)local_1e)[1];
        uVar9 = (undefined2)((ulong)local_e >> 0x10);
        local_2c = *local_e;
        iStack_2a = ((int *)local_e)[1];
        local_18 = *local_e;
        iStack_16 = ((int *)local_e)[1];
        *(undefined2 *)(local_2c + 0x10) = 0;
        *(undefined2 *)(local_2c + 0x12) = 0;
        *(undefined2 *)(local_2c + 0x14) = (undefined2)local_28;
        *(undefined2 *)(local_2c + 0x16) = local_28._2_2_;
        lVar3 = local_28;
        goto LAB_15b0_171a;
      }
    }
    FUN_1080_09e4((int *)local_12,local_12._2_2_);
    local_12 = (int *)0x0;
  }
LAB_15b0_18f3:
  if (((int *)local_e != (int *)0x0) || (local_e._2_2_ != 0)) {
    FUN_1130_0c7c((int *)local_e,local_e._2_2_);
  }
  if (((undefined2 *)local_1e != (undefined2 *)0x0) || (local_1e._2_2_ != 0)) {
    FUN_1130_0c7c((undefined2 *)local_1e,local_1e._2_2_);
  }
  return local_12;
}


