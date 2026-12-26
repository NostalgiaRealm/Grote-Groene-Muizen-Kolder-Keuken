
/* ==== FUN_1048_02fe @ 1048:02fe ==== 
 * signature: undefined __stdcall16far FUN_1048_02fe(void)
 * body: 1048:02fe-1048:038e;1048:0390-1048:05da;1048:05dc-1048:05e1
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __stdcall16far
FUN_1048_02fe(int param_1,int param_2,undefined2 param_3,undefined2 param_4,int param_5,int param_6,
             int param_7,int param_8,undefined4 param_9,ulong *param_10)

{
  ulong *puVar1;
  ulong *puVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  long lVar8;
  uint uVar9;
  ulong *puVar10;
  int iVar11;
  undefined2 uVar12;
  undefined2 uVar13;
  undefined2 unaff_SS;
  bool bVar14;
  int iVar15;
  undefined2 uVar16;
  uint local_30;
  uint local_28;
  int local_26;
  ulong *local_20;
  int iStack_1e;
  ulong *local_1c;
  int iStack_1a;
  ulong *local_18;
  int iStack_16;
  int local_14;
  undefined1 local_12 [4];
  undefined4 local_e;
  byte *local_a;
  int local_8;
  byte *local_6;
  int local_4;
  
  local_14 = 0;
  uVar4 = param_8 - param_6;
  uVar5 = param_7 - param_5;
  uVar12 = (undefined2)((ulong)param_10 >> 0x10);
  puVar10 = (ulong *)param_10;
  uVar3 = (uint)puVar10[1];
  iVar15 = (int)param_9;
  uVar16 = (undefined2)((ulong)param_9 >> 0x10);
  FUN_1010_0d76(&local_18,unaff_SS,local_12,unaff_SS,iVar15,uVar16);
  uVar13 = local_12._2_2_;
  iVar11 = local_12._0_2_;
  local_26 = *(int *)(iVar11 + 8);
  if (local_26 < 0) {
    local_26 = -local_26;
  }
  local_28 = *(int *)(iVar11 + 4) + 3U & 0xfffc;
  if (*(int *)(iVar11 + 10) < 0) {
    uVar6 = param_2 - *(int *)(iVar15 + 8);
    uVar9 = (uint)((long)(int)local_28 * (long)param_1);
    uVar7 = uVar9 + uVar6;
    iVar11 = (int)((ulong)((long)(int)local_28 * (long)param_1) >> 0x10) + ((int)uVar6 >> 0xf) +
             (uint)CARRY2(uVar9,uVar6);
  }
  else {
    uVar6 = param_2 - *(int *)(iVar15 + 8);
    lVar8 = (long)((*(int *)(iVar15 + 6) - param_1) + local_26 + -1) * (long)(int)local_28;
    uVar9 = (uint)lVar8;
    uVar7 = uVar9 + uVar6;
    iVar11 = (int)((ulong)lVar8 >> 0x10) + ((int)uVar6 >> 0xf) + (uint)CARRY2(uVar9,uVar6);
  }
  puVar2 = (ulong *)((int)local_18 + uVar7);
  iStack_16 = iStack_16 + (iVar11 + (uint)CARRY2((uint)local_18,uVar7)) * 0x1000;
  puVar1 = (ulong *)((long)(param_5 - *(int *)((int)puVar10 + 6)) * ((ulong)uVar3 & 0xffff3fff) +
                     (long)(param_6 - (int)puVar10[2]) + (*param_10 & 0xffff));
  local_1c = (ulong *)puVar1;
  iStack_1a = (int)(*param_10 >> 0x10);
  iStack_1a = iStack_1a + (int)((ulong)puVar1 >> 0x10) * 0x1000;
  lVar8 = (ulong)uVar5 * ((ulong)uVar3 & 0xffff3fff);
  local_e._2_2_ = (int)((ulong)lVar8 >> 0x10);
  local_18 = puVar2;
  if (((local_e._2_2_ + (uint)CARRY2((uint)lVar8,(uint)local_1c)) * 0x1000 + iStack_1a == iStack_1a)
     || (local_e = lVar8, FUN_1340_38ce(uVar4,0),
        DAT_1610_0614 != 0 || DAT_1610_0612 != (ulong *)0x0)) {
    if (*(int *)(local_12._0_2_ + 10) < 0) {
      local_28 = -local_28;
    }
    lVar8 = (ulong)uVar5 * (long)(int)local_28;
    local_e._2_2_ = (int)((ulong)lVar8 >> 0x10);
    iVar11 = local_e._2_2_ + (uint)((int)lVar8 != 0);
    local_e = lVar8;
    if ((((uint)CARRY2(-(int)lVar8,(uint)local_18) - iVar11) * 0x1000 + iStack_16 == iStack_16) ||
       (FUN_1340_046c(uVar4,0), _DAT_1610_061e != 0 || DAT_1610_061c != (ulong *)0x0)) {
      for (local_30 = 0; local_30 < uVar5; local_30 = local_30 + 1) {
        local_a = (byte *)((uVar4 - 1) + (int)local_1c);
        local_8 = ((uint)CARRY2(uVar4 - 1,(uint)local_1c) - (uint)(uVar4 == 0)) * 0x1000 + iStack_1a
        ;
        puVar10 = local_1c;
        iVar11 = iStack_1a;
        if (local_8 != iStack_1a) {
          FUN_1008_0204(DAT_1610_0612,DAT_1610_0614,local_1c,iStack_1a,uVar4);
          puVar10 = DAT_1610_0612;
          iVar11 = DAT_1610_0614;
        }
        local_6 = (byte *)((uVar4 - 1) + (int)local_18);
        local_4 = ((uint)CARRY2(uVar4 - 1,(uint)local_18) - (uint)(uVar4 == 0)) * 0x1000 + iStack_16
        ;
        if (local_4 == iStack_16) {
          local_20 = local_18;
          iStack_1e = iStack_16;
        }
        else {
          local_20 = DAT_1610_061c;
          iStack_1e = _DAT_1610_061e;
          local_14 = 1;
        }
        for (uVar9 = uVar4 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
          puVar1 = puVar10;
          puVar10 = puVar10 + 1;
          *local_20 = ~*puVar1;
          local_20 = local_20 + 1;
        }
        for (uVar9 = uVar4 & 3; uVar9 != 0; uVar9 = uVar9 - 1) {
          puVar1 = puVar10;
          puVar10 = (ulong *)((int)puVar10 + 1);
          *(byte *)local_20 = ~(byte)*puVar1;
          local_20 = (ulong *)((int)local_20 + 1);
        }
        if (local_14 != 0) {
          FUN_1008_0204(local_18,iStack_16,DAT_1610_061c,_DAT_1610_061e,uVar4);
          local_14 = 0;
        }
        bVar14 = CARRY2((uint)local_1c,uVar3 & 0x3fff);
        local_1c = (ulong *)((int)local_1c + (uVar3 & 0x3fff));
        iStack_1a = iStack_1a + (uint)bVar14 * 0x1000;
        bVar14 = CARRY2((uint)local_18,-local_28);
        local_18 = (ulong *)((int)local_18 + -local_28);
        iStack_16 = iStack_16 +
                    ((uint)bVar14 - (((int)local_28 >> 0xf) + (uint)(local_28 != 0))) * 0x1000;
      }
    }
  }
  return;
}


