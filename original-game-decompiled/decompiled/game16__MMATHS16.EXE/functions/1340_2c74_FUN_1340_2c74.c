
/* ==== FUN_1340_2c74 @ 1340:2c74 ==== 
 * signature: undefined __stdcall16far FUN_1340_2c74(void)
 * body: 1340:2c74-1340:2cce;1340:2cd0-1340:2d48;1340:2d4a-1340:2e30;1340:2e32-1340:2e97
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2 __stdcall16far
FUN_1340_2c74(byte param_1,undefined2 param_2,uint param_3,uint param_4,uint param_5,
             undefined2 param_6,long *param_7,undefined2 param_8,ulong param_9,undefined4 param_10,
             ulong param_11,int param_12)

{
  long lVar1;
  undefined2 uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint *puVar6;
  uint *puVar7;
  undefined2 unaff_SS;
  ulong local_1c;
  int local_16;
  uint local_14;
  code *local_12;
  code *local_10;
  uint local_e;
  undefined4 local_c;
  uint local_8;
  undefined4 local_6;
  
  local_6 = (ulong)(uint)local_6;
  DAT_1610_26ac = param_2;
  DAT_1610_26ae = param_6;
  puVar6 = (uint *)0x1080;
  FUN_1080_0d80(&local_14,unaff_SS,param_6,1);
  lVar1 = *param_7;
  local_c = lVar1;
  if ((*(int *)((int)param_7 + 2) == 0) ||
     (uVar3 = *(uint *)(param_7 + 1) & 0x3fff, uVar3 < local_14)) {
    local_c._2_2_ = (int)((ulong)lVar1 >> 0x10);
    if (local_c._2_2_ != 0) {
      if ((param_1 & 8) != 0) goto LAB_1340_2e8f;
      local_c._0_2_ = (uint)lVar1;
      puVar6 = (uint *)0x1138;
      uVar2 = (uint)local_c;
      FUN_1138_005a(uVar2,*(int *)((int)param_7 + 2));
    }
    *(uint *)(param_7 + 1) = local_14;
    *param_7 = 0;
    local_c = 0;
  }
  else if (local_14 < uVar3) {
    local_14 = uVar3;
  }
  if (local_c == 0) {
    iVar5 = (int)((ulong)local_14 * (ulong)param_5 >> 0x10);
    puVar6 = (uint *)0x1138;
    iVar4 = FUN_1138_03fa((ulong)local_14 * (ulong)param_5);
    local_c = CONCAT22(iVar5,iVar4);
    *(int *)param_7 = iVar4;
    *(int *)((int)param_7 + 2) = iVar5;
    if (iVar5 == 0 && iVar4 == 0) goto LAB_1340_2e8f;
  }
  if ((((long *)_DAT_1610_269c)[1] == 0xffffff) || (*_DAT_1610_269c == 0)) {
    local_12 = (code *)((int)(undefined4 *)&DAT_1610_2bdc + 2);
  }
  else {
    local_12 = (code *)&DAT_1610_2bc0;
  }
  local_10 = (code *)0x1340;
  if (param_12 == 0) {
    local_16 = param_3 * param_4;
    lVar1 = (ulong)param_4 * (ulong)param_5 + (param_11 & 0xffff);
    param_11 = CONCAT22(param_11._2_2_ + (int)((ulong)lVar1 >> 0x10) * 0x1000,(int)lVar1);
  }
  if (param_5 != 0) {
    local_1c = (ulong)param_4;
    local_e = param_5;
    do {
      if (local_e < param_3) {
        local_16 = param_4 * local_e;
        param_3 = local_e;
      }
      iVar4 = (int)(param_9 >> 0x10);
      if (param_12 == 0) {
        iVar5 = (uint)param_11 + -local_16;
        param_11._2_2_ =
             param_11._2_2_ +
             ((uint)CARRY2((uint)param_11,-local_16) - (uint)(local_16 != 0)) * 0x1000;
        param_11 = CONCAT22(param_11._2_2_,iVar5);
        puVar7 = (uint *)0x1008;
        local_8 = param_3;
        FUN_1008_0204((int)param_9,iVar4,iVar5,param_11._2_2_,local_16);
      }
      else {
        puVar7 = (uint *)&UINT_1610_1740;
        local_8 = GETDIBITS(puVar6,0,param_10,(int)param_9,iVar4,param_3,local_e - param_3,param_12)
        ;
      }
      lVar1 = (local_8 - 1) * local_1c + (param_9 & 0xffff);
      local_6 = CONCAT22((int)((ulong)lVar1 >> 0x10) * 0x1000 + iVar4,(int)lVar1);
      uVar3 = local_8;
      while (uVar3 != 0) {
        DAT_1610_26a8 = local_c;
        DAT_1610_26a4 = local_6;
        local_c = CONCAT22(local_c._2_2_ + (uint)CARRY2((uint)local_c,local_14) * 0x1000,
                           (uint)local_c + local_14);
        local_6 = CONCAT22(local_6._2_2_ +
                           ((uint)CARRY2((uint)local_6,-param_4) - (uint)(param_4 != 0)) * 0x1000,
                           (uint)local_6 + -param_4);
        (*local_12)(puVar7);
        uVar3 = uVar3 - 1;
      }
      local_e = local_e - param_3;
      puVar6 = puVar7;
    } while (local_e != 0);
  }
  local_6 = 0x10000;
LAB_1340_2e8f:
  return local_6._2_2_;
}


