
/* ==== FUN_14d8_038a @ 14d8:038a ==== 
 * signature: undefined __stdcall16far FUN_14d8_038a(void)
 * body: 14d8:038a-14d8:03bc;14d8:03be-14d8:03f8;14d8:03fa-14d8:0472;14d8:0474-14d8:0520;14d8:0522-14d8:0560;14d8:0562-14d8:06d2;14d8:06d4-14d8:0816
 */

uint __stdcall16far FUN_14d8_038a(undefined4 param_1,undefined4 *param_2,int param_3,int param_4)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  ulong uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined2 uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  long local_12;
  long local_a;
  undefined4 local_6;
  
  uVar10 = (undefined2)((ulong)*param_2 >> 0x10);
  iVar7 = (int)*param_2;
  local_6._0_2_ = *(int *)(iVar7 + 0x20);
  iVar7 = *(int *)(iVar7 + 0x22);
  if ((param_3 == 0x1e) && (DAT_1610_2e2b != '\0')) {
    param_4 = 0x73;
  }
  else if ((param_3 == 0x1f) && (DAT_1610_2e2b != '\0')) {
    param_4 = 0x77;
  }
  uVar5 = (uint)param_1;
  uVar11 = (uint)((ulong)param_1 >> 0x10);
  if (param_4 == 0x73) {
    if (DAT_1610_2e2b == '\0') {
      iVar8 = FUN_14d8_00ce((undefined4 *)param_2,param_2._2_2_,(uint)local_6);
      if (*(int *)((int)*param_2 + 0x5e) <= iVar8) {
        iVar8 = *(int *)((int)*param_2 + 0x5e) + -1;
      }
      local_6._0_2_ = *(int *)((int)*param_2 + 0x60 + iVar8 * 2);
    }
    else {
      FUN_14d8_01fe(uVar5,uVar11,(undefined4 *)param_2,param_2._2_2_,0,0);
      local_6._0_2_ = 0;
    }
    if (DAT_1610_2e2f == '\0') {
      iVar7 = (uint)local_6;
    }
LAB_14d8_0559:
    uVar5 = FUN_10a8_1966((undefined4 *)param_2,param_2._2_2_,iVar7,iVar7 >> 0xf,(uint)local_6,
                          (int)(uint)local_6 >> 0xf);
    uVar6 = (ulong)uVar5;
    goto LAB_14d8_080f;
  }
  if (param_4 == 0x74) {
    uVar10 = 0;
LAB_14d8_0564:
    uVar5 = FUN_14d8_0290(uVar5,uVar11,(undefined4 *)param_2,param_2._2_2_,uVar10);
    uVar6 = (ulong)uVar5;
    goto LAB_14d8_080f;
  }
  if (param_4 == 0x75) {
    uVar10 = (undefined2)((ulong)*param_2 >> 0x10);
    iVar7 = (int)*param_2;
    uVar2 = *(uint *)(iVar7 + 0x22);
    if (*(uint *)(iVar7 + 0x20) == uVar2) {
      uVar10 = (undefined2)((ulong)*param_2 >> 0x10);
      iVar8 = (int)*param_2;
      iVar7 = *(int *)(iVar8 + 0x20);
      uVar2 = *(uint *)(iVar8 + 0x3c);
      if ((int)uVar2 <= iVar7) goto LAB_14d8_0496;
      uVar10 = FUN_10a8_0514(iVar7,(undefined4 *)param_2,param_2._2_2_);
      *(undefined2 *)((int)*param_2 + 0x22) = uVar10;
      uVar10 = (undefined2)((ulong)*param_2 >> 0x10);
      iVar7 = (int)*param_2;
      uVar2 = *(uint *)(iVar7 + 0x22);
      *(uint *)(iVar7 + 0x20) = uVar2;
    }
    param_3 = 8;
  }
  else {
    if (param_4 == 0x77) {
      if (DAT_1610_2e2b == '\0') {
        iVar7 = FUN_14d8_00ce((undefined4 *)param_2,param_2._2_2_,iVar7);
        if (iVar7 + 1 < *(int *)((int)*param_2 + 0x5e)) {
          iVar7 = FUN_10a8_0484(*(undefined2 *)(iVar7 * 2 + (int)*param_2 + 0x62),
                                (undefined4 *)param_2,param_2._2_2_);
        }
        else {
          iVar7 = *(int *)((int)*param_2 + 0x3c);
        }
      }
      else {
        iVar7 = FUN_14d8_008e((undefined4 *)param_2,param_2._2_2_);
        FUN_14d8_01fe(uVar5,uVar11,(undefined4 *)param_2,param_2._2_2_,iVar7,iVar7 >> 0xf);
        uVar10 = (undefined2)((ulong)*param_2 >> 0x10);
        iVar7 = (int)*param_2;
        iVar7 = *(int *)(iVar7 + *(int *)(iVar7 + 0x5e) * 2 + 0x60);
      }
      if (DAT_1610_2e2f == '\0') {
        local_6._0_2_ = iVar7;
      }
      goto LAB_14d8_0559;
    }
    uVar2 = param_4 - 0x79;
    if (uVar2 == 0) {
      uVar10 = 1;
      goto LAB_14d8_0564;
    }
  }
  if (DAT_1610_2e2b != '\0') {
LAB_14d8_0496:
    return uVar2 & 0xff00;
  }
  if ((((param_3 == 0x1c) || (param_3 == 0x1d)) || (param_3 == 0x1e)) || (param_3 == 0x1f)) {
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
  if ((!bVar1) && (param_3 != 8)) {
    uVar10 = (undefined2)((ulong)*param_2 >> 0x10);
    iVar7 = (int)*param_2;
    uVar2 = (*(int *)(iVar7 + 0x20) - *(int *)(iVar7 + 0x22)) + *(int *)(iVar7 + 0x3c) + 1;
    if (0x7ffe < (int)uVar2) goto LAB_14d8_0496;
  }
  uVar4 = *(uint *)*param_2;
  uVar3 = FUN_14d8_008e((undefined4 *)param_2,param_2._2_2_);
  uVar2 = uVar3;
  if (param_3 == 9) goto LAB_14d8_0496;
  if (bVar1) {
    uVar10 = (undefined2)((ulong)*param_2 >> 0x10);
    iVar7 = (int)*param_2;
    uVar2 = *(uint *)(iVar7 + 0x20);
    uVar12 = *(uint *)(iVar7 + 0x22);
    iVar7 = (int)uVar12 >> 0xf;
    local_a = (long)(int)uVar12;
    if ((0x1b < param_3) && (!SBORROW2(param_3,0x1c))) {
      iVar8 = (int)uVar2 >> 0xf;
      if (param_3 == 0x1d || param_3 + -0x1c < 1) {
        local_6._2_2_ = uVar2;
        if (DAT_1610_2e2f == '\0') {
          uVar10 = (undefined2)((ulong)*param_2 >> 0x10);
          iVar9 = (int)*param_2;
          if (*(int *)(iVar9 + 0x20) == *(int *)(iVar9 + 0x22)) goto LAB_14d8_078d;
          local_6._2_2_ = uVar12;
          iVar9 = iVar7;
          if (param_3 == 0x1c) {
            uVar12 = uVar2;
            iVar7 = iVar8;
            local_6._2_2_ = uVar2;
            iVar9 = iVar8;
          }
        }
        else {
          local_6._0_2_ = uVar12;
          if ((param_3 == 0x1c) && (0 < (int)uVar2)) {
            local_6._2_2_ = FUN_10a8_0484(uVar2,(undefined4 *)param_2,param_2._2_2_);
          }
          else if (param_3 == 0x1d) {
            local_6._0_2_ = FUN_10a8_0514(uVar12,(undefined4 *)param_2,param_2._2_2_);
          }
          iVar7 = (int)(uint)local_6 >> 0xf;
          uVar12 = (uint)local_6;
          iVar9 = (int)local_6._2_2_ >> 0xf;
        }
LAB_14d8_063e:
        FUN_10a8_1966((undefined4 *)param_2,param_2._2_2_,uVar12,iVar7,local_6._2_2_,iVar9);
      }
      else if ((0 < param_3 + -0x1d) && (param_3 + -0x1e < 2)) {
        uVar10 = (undefined2)((ulong)*param_2 >> 0x10);
        iVar9 = (int)*param_2;
        if ((*(int *)(iVar9 + 0x20) == *(int *)(iVar9 + 0x22)) || (DAT_1610_2e2f != '\0')) {
          if (((param_3 == 0x1f) &&
              (uVar10 = (undefined2)((ulong)*param_2 >> 0x10), iVar9 = (int)*param_2,
              *(int *)(iVar9 + 0x20) != *(int *)(iVar9 + 0x22))) && (DAT_1610_2e2f != '\0')) {
            FUN_10a8_1966((undefined4 *)param_2,param_2._2_2_,uVar12,iVar7,uVar12,iVar7);
          }
          FUN_1420_119a((undefined4 *)param_2,param_2._2_2_,param_3);
        }
        else {
          uVar13 = uVar12;
          if (param_3 == 0x1e) {
            uVar13 = uVar2;
            iVar7 = iVar8;
          }
          FUN_10a8_1966((undefined4 *)param_2,param_2._2_2_,uVar13,iVar7,uVar13,iVar7);
        }
        if (DAT_1610_2e2f != '\0') {
          uVar10 = (undefined2)((ulong)*param_2 >> 0x10);
          iVar7 = (int)*param_2;
          uVar13 = *(uint *)(iVar7 + 0x20);
          local_12 = (long)(int)uVar13;
          local_6 = (long)*(int *)(iVar7 + 0x22);
          if ((iVar8 <= (int)uVar13 >> 0xf) && ((iVar8 < (int)uVar13 >> 0xf || (uVar2 < uVar13)))) {
            local_12 = (long)(int)uVar2;
          }
          if (local_6 < local_a) {
            local_6 = (long)(int)uVar12;
          }
          uVar12 = (uint)local_6;
          iVar7 = (int)((ulong)local_6 >> 0x10);
          local_6._2_2_ = (uint)local_12;
          iVar9 = (int)((ulong)local_12 >> 0x10);
          goto LAB_14d8_063e;
        }
      }
    }
  }
  else {
    if ((0x40 < param_4) && (param_3 != 8)) {
      iVar7 = FUN_14d8_0326(param_4);
      uVar2 = 0;
      if (iVar7 == 0) goto LAB_14d8_0496;
    }
LAB_14d8_078d:
    FUN_1420_119a((undefined4 *)param_2,param_2._2_2_,param_3);
  }
  uVar6 = (ulong)(uVar11 | uVar5);
  if ((uVar11 | uVar5) != 0) {
    uVar2 = FUN_14d8_008e((undefined4 *)param_2,param_2._2_2_);
    if ((uVar2 != uVar3) || ((int)uVar2 >> 0xf != (int)uVar3 >> 0xf)) {
      uVar2 = uVar5;
      uVar3 = uVar11;
      uVar10 = FUN_14d8_008e((undefined4 *)param_2,param_2._2_2_);
      FUN_12f8_105c(uVar10,uVar2,uVar3);
    }
    uVar6 = (ulong)uVar4;
    if (*(uint *)*param_2 != uVar4) {
      uVar2 = FUN_14d8_0134((undefined4 *)param_2,param_2._2_2_,*(int *)((int)*param_2 + 8) + 2);
      uVar4 = FUN_12f8_0a16(uVar5,uVar11);
      uVar6 = (ulong)uVar4;
      if ((-1 < (int)uVar2) && (uVar4 != uVar2)) {
        uVar5 = FUN_12f8_0e00(uVar2,uVar5,uVar11);
        uVar6 = (ulong)uVar5;
      }
    }
  }
LAB_14d8_080f:
  return (uint)CONCAT31((int3)(uVar6 >> 8),1);
}


