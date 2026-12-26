
/* ==== FUN_1080_04d0 @ 1080:04d0 ==== 
 * signature: undefined __stdcall16far FUN_1080_04d0(void)
 * body: 1080:04d0-1080:07b3
 */

/* WARNING: Removing unreachable block (ram,0x10800573) */

int __stdcall16far FUN_1080_04d0(int *param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined2 uVar7;
  undefined2 unaff_SS;
  long lVar8;
  int local_1c;
  undefined2 uStack_1a;
  undefined2 local_18;
  int local_16;
  uint local_14;
  undefined4 local_12;
  int local_e;
  int local_c;
  int local_a;
  undefined2 uStack_8;
  int local_6;
  undefined2 local_4;
  
  local_16 = *param_1;
  iVar5 = ((int *)param_1)[0xe];
  uStack_8 = 1;
  local_a = iVar5;
  if ((((DAT_1610_05a6 == 0) && (((int *)param_1)[7] != -1)) && (DAT_1610_07f6 != DAT_1610_05b0)) &&
     ((DAT_1610_07e6 == 0 && (iVar5 != 0)))) goto LAB_1080_0795;
  if (iVar5 != 0) {
    FUN_1080_0886(iVar5);
    ((int *)param_1)[0xe] = 0;
  }
  if (local_16 == 1) {
    puVar2 = *(undefined4 **)((int *)param_1 + 1);
    local_12 = *puVar2;
    uVar7 = *(undefined2 *)((int)(undefined4 *)puVar2 + 2);
    iVar5 = (int)local_12;
    lVar8 = (long)(*(int *)(iVar5 + 10) - *(int *)(iVar5 + 6)) *
            (long)(int)(*(uint *)(iVar5 + 4) & 0x3fff);
    local_4 = (undefined2)((ulong)lVar8 >> 0x10);
    local_6 = (int)lVar8;
    lVar8 = FUN_1010_0140((int)*(undefined4 *)((int *)param_1 + 3),
                          (int)((ulong)*(undefined4 *)((int *)param_1 + 3) >> 0x10));
    if (lVar8 < CONCAT22(local_4,local_6)) {
      local_16 = 0;
      *param_1 = 0;
    }
  }
  iVar5 = local_a;
  uVar7 = DAT_1610_07f2._2_2_;
  if ((DAT_1610_05a2 != 0) && (DAT_1610_07f6 == DAT_1610_05b0)) {
    local_16 = 0;
  }
  if (local_16 == 0) {
    piVar1 = (int *)((int)DAT_1610_07f2 + 0xda);
    *(undefined4 *)((int *)param_1 + 0xf) = *(undefined4 *)((int)DAT_1610_07f2 + 0xd6);
    ((int *)param_1)[0x11] = *piVar1;
    uVar7 = (undefined2)((ulong)DAT_1610_07f2 >> 0x10);
    local_a = FUN_1080_002e(*(undefined2 *)((int)DAT_1610_07f2 + 0xdc),
                            *(undefined4 *)((int)DAT_1610_07f2 + 0xde),((int *)param_1)[0xf],
                            (int)*(undefined4 *)((int *)param_1 + 0x10),
                            (int)((ulong)*(undefined4 *)((int *)param_1 + 0x10) >> 0x10),
                            (int *)param_1 + 10,param_1._2_2_);
    iVar5 = local_a;
  }
  else {
    if (local_16 == 1) {
      iVar3 = (int)local_12;
      iVar4 = FUN_1340_1b44((int)local_12 + 6,local_12._2_2_,*(undefined2 *)((int)local_12 + 0x20),
                            &local_1c,unaff_SS,&local_18,unaff_SS);
      if (iVar4 != 0) {
        iVar5 = *(int *)(iVar3 + 0xc) - *(int *)(iVar3 + 8);
        uVar7 = (undefined2)((ulong)_local_1c >> 0x10);
        iVar4 = (int)_local_1c;
        *(int *)(iVar4 + 4) = iVar5;
        *(int *)(iVar4 + 6) = iVar5 >> 0xf;
        iVar5 = *(int *)(iVar3 + 10) - *(int *)(iVar3 + 6);
        *(int *)(iVar4 + 8) = iVar5;
        *(int *)(iVar4 + 10) = iVar5 >> 0xf;
        *(undefined2 *)(iVar4 + 0xe) = *(undefined2 *)(iVar3 + 0x20);
        iVar5 = *(int *)((int)*(undefined4 *)*(undefined4 *)(iVar3 + 0x2a) + 6) + 1;
        *(int *)(iVar4 + 0x20) = iVar5;
        *(int *)(iVar4 + 0x22) = iVar5 >> 0xf;
        FUN_1140_0000(iVar4 + 0x28,uVar7,(int)*(undefined4 *)(iVar3 + 0x2a),
                      (int)((ulong)*(undefined4 *)(iVar3 + 0x2a) >> 0x10));
        uVar6 = *(uint *)(iVar3 + 4) & 0x3fff;
        local_e = (-(uVar6 % 4) & 3) + uVar6;
        local_6 = *(int *)((int)*(undefined4 *)*(undefined4 *)(iVar3 + 0x2a) + 6) * 4 + local_1c +
                  0x2c;
        local_4 = uStack_1a;
        uVar7 = 0x1010;
        local_a = FUN_1010_0140((int)*(undefined4 *)((int *)param_1 + 3),
                                (int)((ulong)*(undefined4 *)((int *)param_1 + 3) >> 0x10));
        uStack_8 = (undefined2)((ulong)**(undefined4 **)((int *)param_1 + 3) >> 0x10);
        local_a = (int)**(undefined4 **)((int *)param_1 + 3) + local_a;
        local_c = 0;
        iVar5 = local_6;
        if (0 < *(int *)(iVar3 + 10) - *(int *)(iVar3 + 6)) {
          do {
            local_14 = uVar6;
            local_a = local_a - local_14;
            uVar7 = 0x1008;
            FUN_1008_0204(iVar5,local_4,local_a,uStack_8,local_14);
            local_c = local_c + 1;
            iVar5 = iVar5 + local_e;
            uVar6 = local_14;
          } while (local_c < *(int *)(iVar3 + 10) - *(int *)(iVar3 + 6));
        }
        iVar5 = CREATEDIBPATTERNBRUSH(uVar7,0);
        FUN_1340_1bdc(local_18);
      }
    }
    else {
      if (local_16 != 2) goto LAB_1080_0770;
      uVar7 = FUN_10f0_0e06((int *)param_1 + 0xf,param_1._2_2_);
      iVar5 = CREATESOLIDBRUSH(0x10f0,uVar7);
    }
    uStack_8 = 0;
  }
LAB_1080_0770:
  if (DAT_1610_07e6 == 0) {
    ((int *)param_1)[0xe] = iVar5;
    ((int *)param_1)[7] = 0;
  }
  else {
    ((int *)param_1)[0xe] = 0;
    ((int *)param_1)[7] = -1;
  }
LAB_1080_0795:
  if (local_16 != 2) {
    FUN_1080_028a(uStack_8,(int *)param_1 + 10,param_1._2_2_);
  }
  return iVar5;
}


