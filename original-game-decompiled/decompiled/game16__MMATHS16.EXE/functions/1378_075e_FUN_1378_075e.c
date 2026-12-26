
/* ==== FUN_1378_075e @ 1378:075e ==== 
 * signature: undefined __stdcall16far FUN_1378_075e(void)
 * body: 1378:075e-1378:0860;1378:0862-1378:09c4;1378:09c6-1378:0a4a;1378:0a4c-1378:0d30;1378:0d32-1378:0d4a
 */

void __stdcall16far FUN_1378_075e(int param_1,int param_2,long *param_3,int param_4)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  long lVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  undefined1 uVar9;
  int iVar10;
  undefined2 uVar11;
  undefined2 uVar12;
  undefined2 unaff_SS;
  bool bVar13;
  undefined2 local_30 [6];
  undefined4 local_24;
  undefined4 local_20;
  undefined1 local_1c;
  undefined1 local_1b;
  uint local_1a;
  char local_17;
  undefined4 local_16;
  undefined4 local_12;
  uint local_e;
  int iStack_c;
  undefined4 local_a;
  undefined4 local_6;
  
  if (param_4 == 0 && param_3 == (long *)0x0) {
    return;
  }
  if (*param_3 == 0) {
    return;
  }
  if ((param_1 != 0) &&
     (uVar11 = (undefined2)((ulong)*param_3 >> 0x10), iVar10 = (int)*param_3,
     *(int *)(iVar10 + 0x20) == *(int *)(iVar10 + 0x22))) {
    return;
  }
  uVar9 = (undefined1)param_2;
  if (*(int *)((int)*param_3 + 0x42) == 0) {
    if (param_2 == 0) {
      return;
    }
    if (*(long *)((int)*param_3 + 0x3e) == 0) {
      return;
    }
    piVar1 = (int *)*(undefined4 *)((int)*param_3 + 0x3e);
    if (((int *)piVar1)[1] == 0 && *piVar1 == 0) {
      return;
    }
    if (param_1 == 0) {
      FUN_1248_0b6e();
    }
    if ((((param_2 == 0x1c) || (param_2 == 0x1d)) || (param_2 == 0x1e)) || (param_2 == 0x1f)) {
      FUN_1378_2392();
      FUN_1378_28f2(param_3,param_4);
      return;
    }
    local_17 = param_2 == 8;
    uVar11 = (undefined2)((ulong)*param_3 >> 0x10);
    iVar5 = (int)*param_3;
    iVar10 = *(int *)(iVar5 + 0x20);
    if (*(int *)(iVar5 + 0x3c) < iVar10) {
      iVar10 = *(int *)(iVar5 + 0x3c);
    }
    local_6 = (long)iVar10;
    iVar6 = *(int *)(iVar5 + 0x22);
    if (*(int *)(iVar5 + 0x3c) < iVar6) {
      iVar6 = *(int *)(iVar5 + 0x3c);
    }
    local_12 = (long)iVar6;
    if ((DAT_1610_13f8 != 0) &&
       (FUN_1160_1018(param_3,param_4,&local_a,unaff_SS,&local_a,unaff_SS,local_30,unaff_SS,iVar10),
       DAT_1610_08ca == 0)) {
      if (DAT_1610_13f8 == 0) {
        iVar10 = 0;
      }
      else {
        iVar10 = param_2;
        uVar11 = FUN_11e0_0a94(local_30[0]);
        iVar10 = FUN_12e8_02b2(uVar11,iVar10);
        local_a = (undefined4 *)CONCAT22(iVar10,(int)local_a);
      }
      if (iVar10 != 0) {
        DAT_1610_08ca = param_2;
        return;
      }
    }
    local_e = (uint)local_12 - (uint)local_6;
    iStack_c = (local_12._2_2_ - local_6._2_2_) - (uint)((uint)local_12 < (uint)local_6);
    if (local_17 == '\0') {
      uVar11 = (undefined2)((ulong)*param_3 >> 0x10);
      iVar10 = (int)*param_3;
      local_1a = (uint)(*(int *)(iVar10 + 0x20) != *(int *)(iVar10 + 0x22));
      if (iStack_c == 0 && local_e == 0) {
        if (31999 < *(int *)((int)*param_3 + 0x3c)) {
          return;
        }
        uVar11 = (undefined2)((ulong)*param_3 >> 0x10);
        iVar5 = (int)*param_3;
        iVar10 = (2 - (uint)(DAT_1610_08ca == 0)) + *(int *)(iVar5 + 0x3c);
        FUN_10c0_0324(iVar10,iVar10 >> 0xf,*(undefined4 *)(iVar5 + 0x3e));
      }
      uVar7 = 2 - (DAT_1610_08ca == 0);
      bVar13 = local_e < uVar7;
      local_e = local_e - uVar7;
      iStack_c = (iStack_c - ((int)uVar7 >> 0xf)) - (uint)bVar13;
      local_6 = CONCAT22(local_6._2_2_ + ((int)uVar7 >> 0xf) + (uint)CARRY2((uint)local_6,uVar7),
                         (uint)local_6 + uVar7);
    }
    else {
      local_1a = 1;
      if (iStack_c == 0 && local_e == 0) {
        if (local_6 < 1) {
          return;
        }
        if (DAT_1610_13f8 == 0) {
          uVar7 = (uint)local_6 - 1;
          if ((int)uVar7 < 0) {
            uVar7 = 0;
          }
        }
        else {
          uVar7 = FUN_10a8_0484();
          local_a = (undefined4 *)CONCAT22(uVar7,(int)local_a);
        }
        local_e = (uint)local_6 - uVar7;
        iStack_c = (local_6._2_2_ - ((int)uVar7 >> 0xf)) - (uint)((uint)local_6 < uVar7);
        local_6 = (long)(int)uVar7;
      }
    }
    FUN_10a0_03e6();
    FUN_10a0_01d2();
    FUN_1160_001c(&local_24,unaff_SS,&local_20,unaff_SS,param_3,param_4);
    FUN_10a8_0cea();
    uVar12 = (undefined2)((ulong)*param_3 >> 0x10);
    iVar10 = (int)*param_3;
    puVar2 = (undefined4 *)*(undefined4 *)(iVar10 + 0x3e);
    local_a = (undefined4 *)*puVar2;
    uVar11 = *(undefined2 *)((int)(undefined4 *)puVar2 + 2);
    FUN_1088_057a(*(int *)(iVar10 + 0x3c) - local_12,(int)local_a + (uint)local_6,uVar11,
                  (int)local_a + (uint)local_12,uVar11);
    lVar4 = local_6;
    local_16 = local_6;
    if (local_17 == '\0') {
      local_6 = local_6 + -1;
      *(undefined1 *)((uint)local_6 + (int)local_a) = uVar9;
      if (DAT_1610_08ca != 0) {
        local_6 = lVar4 + -2;
        *(undefined1 *)((uint)local_6 + (int)local_a) = (undefined1)DAT_1610_08ca;
      }
    }
    piVar1 = (int *)((int)*param_3 + 0x3c);
    *piVar1 = *piVar1 - local_e;
    uVar11 = (undefined2)((ulong)*param_3 >> 0x10);
    iVar5 = (int)*param_3;
    uVar7 = *(uint *)(iVar5 + 0x3c);
    iVar10 = (int)uVar7 >> 0xf;
    FUN_10c0_0324(uVar7,iVar10,*(undefined4 *)(iVar5 + 0x3e));
    local_a = (undefined4 *)FUN_1090_0a3a(param_3,param_4);
    if (local_a != (undefined4 *)0x0) {
      if ((local_17 == '\0') && (local_1a == 0)) {
        uVar3 = *(undefined4 *)*(undefined4 *)((int)*local_a + 0x10);
        if (**(int **)*(undefined4 *)((int)uVar3 + 4) < 1) {
          FUN_1378_29c4(-local_e,-(iStack_c + (uint)(local_e != 0)),local_6,local_a,param_3,param_4)
          ;
        }
        else {
          FUN_1160_07c2(0,0,1,-local_e,-(iStack_c + (uint)(local_e != 0)),1,local_6,local_a,param_3,
                        param_4);
          uVar3 = *(undefined4 *)*(undefined4 *)((int)*local_a + 0x10);
          **(undefined2 **)*(undefined4 *)((int)uVar3 + 4) = 0;
        }
      }
      else {
        FUN_1160_0a54(local_e,iStack_c,local_12,local_6,local_a,param_3,param_4);
      }
    }
    uVar8 = 2 - (DAT_1610_08ca == 0);
    iVar5 = (local_16._2_2_ - ((int)uVar8 >> 0xf)) - (uint)((uint)local_16 < uVar8);
    local_6 = CONCAT22(iVar5,(uint)local_16 - uVar8);
    if (iVar5 < 0) {
      local_6 = 0;
    }
    FUN_1378_2328(-local_e,-(iStack_c + (uint)(local_e != 0)),local_12,local_6,local_20);
    if ((local_12._2_2_ <= iVar10) && ((local_12._2_2_ < iVar10 || ((uint)local_12 < uVar7)))) {
      if (DAT_1610_13f8 == 0) {
        uVar7 = *(uint *)((int)*param_3 + 0x3c);
        uVar8 = (uint)local_12 + 1;
        if ((int)uVar7 <= (int)((uint)local_12 + 1)) goto LAB_1378_0c8c;
      }
      else {
        uVar8 = FUN_10a8_0514();
      }
      uVar7 = uVar8;
    }
LAB_1378_0c8c:
    local_a = (undefined4 *)(long)(int)uVar7;
    FUN_10a8_056e(1,local_1a,uVar7,(int)uVar7 >> 0xf,local_6,local_24,local_20,param_3,param_4);
    DAT_1610_08ca = 0;
    FUN_1158_0894(&local_24,unaff_SS,&local_20,unaff_SS);
    *(undefined2 *)((int)*param_3 + 0x38) = 0;
    *(undefined4 *)((int)*param_3 + 0x34) = 0;
    *(undefined2 *)((int)*param_3 + 0x20) = (uint)local_16;
    *(undefined2 *)((int)*param_3 + 0x22) = (uint)local_16;
    FUN_10a8_035e(param_3,param_4);
    FUN_10a8_0cea();
    FUN_10a0_01d2();
    FUN_10a0_03e6();
    return;
  }
  local_1b = 0;
  local_1c = uVar9;
  if ((param_2 != 8) && (param_2 != 0x7f)) {
    FUN_1378_145a(param_3,param_4,1,&local_1c,unaff_SS);
    return;
  }
  uVar11 = (undefined2)((ulong)*param_3 >> 0x10);
  iVar10 = (int)*param_3;
  if (*(int *)(iVar10 + 0x20) == *(int *)(iVar10 + 0x22)) {
    if ((param_2 == 8) && (*(int *)((int)*param_3 + 0x20) != 0)) {
      if (DAT_1610_13f8 == 0) {
        iVar5 = *(int *)((int)*param_3 + 0x20) + -1;
        if (iVar5 < 0) {
          iVar5 = 0;
        }
      }
      else {
        iVar5 = FUN_10a8_0484();
      }
      iVar10 = *(int *)((int)*param_3 + 0x20);
    }
    else {
      if ((param_2 != 0x7f) ||
         (uVar11 = (undefined2)((ulong)*param_3 >> 0x10), iVar10 = (int)*param_3,
         *(int *)(iVar10 + 0x3c) <= *(int *)(iVar10 + 0x22))) goto LAB_1378_0893;
      if (DAT_1610_13f8 == 0) {
        uVar11 = (undefined2)((ulong)*param_3 >> 0x10);
        iVar5 = (int)*param_3;
        iVar10 = *(int *)(iVar5 + 0x20) + 1;
        if (*(int *)(iVar5 + 0x3c) < iVar10) {
          iVar10 = *(int *)(iVar5 + 0x3c);
        }
      }
      else {
        iVar10 = FUN_10a8_0514();
      }
      iVar5 = *(int *)((int)*param_3 + 0x20);
    }
    FUN_10a8_01d4(param_3,param_4,iVar10,iVar10 >> 0xf,(long)iVar5);
  }
LAB_1378_0893:
  uVar11 = (undefined2)((ulong)*param_3 >> 0x10);
  iVar10 = (int)*param_3;
  if (*(int *)(iVar10 + 0x20) == *(int *)(iVar10 + 0x22)) {
    return;
  }
  FUN_1378_0d68(param_3,param_4);
  return;
}


