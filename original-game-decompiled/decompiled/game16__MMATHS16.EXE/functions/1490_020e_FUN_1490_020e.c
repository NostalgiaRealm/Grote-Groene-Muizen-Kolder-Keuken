
/* ==== FUN_1490_020e @ 1490:020e ==== 
 * signature: undefined __stdcall16far FUN_1490_020e(void)
 * body: 1490:020e-1490:029e;1490:02a0-1490:03b0;1490:03b2-1490:03fe;1490:0400-1490:042b
 */

undefined2 __stdcall16far FUN_1490_020e(undefined2 param_1,undefined2 *param_2,undefined4 param_3)

{
  byte *pbVar1;
  long lVar2;
  uint uVar3;
  ulong *puVar4;
  ulong uVar5;
  undefined2 *puVar6;
  int iVar7;
  int iVar8;
  long *plVar9;
  int iVar10;
  undefined2 uVar11;
  undefined2 uVar12;
  undefined2 unaff_SS;
  long local_2a [6];
  undefined4 local_12;
  long local_e;
  long *local_8;
  undefined4 local_6;
  
  uVar11 = (undefined2)((ulong)param_2 >> 0x10);
  puVar6 = (undefined2 *)param_2;
  if (*(char *)(puVar6 + 9) == '\0') {
    FUN_1488_12b2((int)*(undefined4 *)(puVar6 + 5),(int)((ulong)*(undefined4 *)(puVar6 + 5) >> 0x10)
                  ,0x4346,0x5657,param_3);
    uVar3 = FUN_1490_016c(0,(int)*(undefined4 *)(puVar6 + 5),
                          (int)((ulong)*(undefined4 *)(puVar6 + 5) >> 0x10),*param_2,param_3);
    uVar5 = (ulong)uVar3;
    if (DAT_1610_2d6a != 0) goto LAB_1490_0426;
  }
  else {
    iVar10 = 1;
    uVar12 = (undefined2)((ulong)*(undefined4 *)*DAT_1610_29f0 >> 0x10);
    iVar7 = (int)*(undefined4 *)*DAT_1610_29f0;
    if (0 < *(int *)(iVar7 + 8)) {
      iVar8 = 0x18;
      do {
        iVar7 = iVar7 + iVar8;
        local_6 = CONCAT22(uVar12,iVar7 + -4);
        if ((*(char *)(iVar7 + 0x10) == '\0') || (*(char *)((int)puVar6 + 0x13) != '\0')) {
          uVar3 = FUN_1490_016c(*(char *)(iVar7 + 0x10) != '\0',(int)*(undefined4 *)(iVar7 + 4),
                                (int)((ulong)*(undefined4 *)(iVar7 + 4) >> 0x10),iVar10,param_3);
          uVar5 = (ulong)uVar3;
          if (DAT_1610_2d6a != 0) goto LAB_1490_0426;
        }
        iVar8 = iVar8 + 0x18;
        iVar10 = iVar10 + 1;
        uVar12 = (undefined2)((ulong)*(undefined4 *)*DAT_1610_29f0 >> 0x10);
        iVar7 = (int)*(undefined4 *)*DAT_1610_29f0;
      } while (iVar10 <= *(int *)(iVar7 + 8));
    }
  }
  local_12._2_2_ = (int)((ulong)*(undefined4 *)(puVar6 + 1) >> 0x10);
  local_12._2_2_ = local_12._2_2_ + -1;
  local_12._0_2_ = (undefined2)*(undefined4 *)(puVar6 + 1);
  puVar4 = (ulong *)FUN_14a0_0734(&local_6,(undefined2)local_12,local_12._2_2_);
  uVar3 = *(uint *)((int)puVar4 + 2);
  uVar5 = *puVar4;
  if (uVar3 != 0) {
    local_12 = *puVar4;
    do {
      iVar7 = (int)local_12;
      if (((int)puVar6[3] <= iVar7) &&
         ((uVar5 = local_12, puVar6[3] != iVar7 ||
          (uVar5 = (ulong)uVar3, (int)puVar6[4] < (int)uVar3)))) break;
      if ((*(char *)(puVar6 + 9) == '\0') ||
         ((*(char *)((int)*(undefined4 *)*DAT_1610_29f0 + iVar7 * 0x18 + 0x10) == '\0' ||
          (*(char *)((int)puVar6 + 0x13) != '\0')))) {
        local_6 = FUN_1010_0122(iVar7,uVar3);
        uVar12 = (undefined2)((ulong)local_6 >> 0x10);
        iVar7 = (int)local_6;
        if (*(char *)(iVar7 + 0xe) != '\0') {
          local_e = *(long *)(iVar7 + 4);
          if (local_e < 1) {
            local_e = FUN_1388_0a08(0x5374,0x4341,(undefined2)param_3,param_3._2_2_);
            DAT_1610_2d6a = FUN_1080_0dec((undefined2)param_3,param_3._2_2_);
            uVar5 = (ulong)DAT_1610_2d6a;
            if (DAT_1610_2d6a != 0) break;
            uVar12 = (undefined2)((ulong)local_6 >> 0x10);
            *(long *)((int)local_6 + 4) = local_e;
            pbVar1 = (byte *)((int)local_6 + 0xc);
            *pbVar1 = *pbVar1 | 0x80;
          }
          else {
            *(byte *)(iVar7 + 0xc) = *(byte *)(iVar7 + 0xc) & 0x7f;
          }
          FUN_1150_0000(0,0,local_2a,unaff_SS,10,local_6);
          plVar9 = local_2a;
          local_8 = plVar9;
          for (; lVar2 = *plVar9, local_6 = lVar2, lVar2 != 0; plVar9 = plVar9 + 1) {
            local_6._2_2_ = (undefined2)((ulong)lVar2 >> 0x10);
            uVar12 = local_6._2_2_;
            uVar3 = FUN_1488_12b2((int)local_e,(int)((ulong)local_e >> 0x10),(int)lVar2,uVar12,
                                  (undefined2)param_3,param_3._2_2_);
            uVar5 = (ulong)uVar3;
            if (DAT_1610_2d6a != 0) goto LAB_1490_0426;
          }
        }
      }
      puVar4 = (ulong *)FUN_14a0_0734(&local_6,local_12);
      uVar5 = *puVar4;
      uVar3 = *(uint *)((int)puVar4 + 2);
      local_12 = uVar5;
    } while (uVar3 != 0);
  }
LAB_1490_0426:
  return (int)uVar5;
}


