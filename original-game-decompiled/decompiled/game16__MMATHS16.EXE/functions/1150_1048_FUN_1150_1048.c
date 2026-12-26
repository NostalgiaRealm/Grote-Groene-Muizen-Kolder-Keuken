
/* ==== FUN_1150_1048 @ 1150:1048 ==== 
 * signature: undefined __stdcall16far FUN_1150_1048(void)
 * body: 1150:1048-1150:10a0;1150:10a2-1150:1232;1150:1234-1150:12b4;1150:12b6-1150:1396;1150:1398-1150:14af
 */

void __stdcall16far
FUN_1150_1048(long param_1,undefined2 param_2,undefined2 param_3,undefined4 *param_4,int param_5,
             undefined4 *param_6,int param_7,undefined4 *param_8)

{
  bool bVar1;
  uint uVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined2 uVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  int in_DX;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  undefined2 uVar14;
  undefined2 uVar15;
  long lVar16;
  undefined4 local_44;
  int local_40;
  int local_3c;
  int local_3a;
  int local_38;
  undefined4 local_36;
  int local_30;
  int local_2e;
  undefined4 *local_2c;
  undefined4 local_28;
  undefined4 local_24;
  int local_20;
  undefined4 *local_1e;
  int *local_16;
  undefined4 *local_12;
  int local_e;
  int local_a;
  int local_8;
  
  if ((param_7 == 0 && param_6 == (undefined4 *)0x0) ||
     (param_5 == 0 && param_4 == (undefined4 *)0x0)) {
    local_a = 0;
    local_2e = 0;
    local_30 = 0x7fff;
    local_28 = 0;
    local_2c = (undefined4 *)0x0;
  }
  else {
    local_a = FUN_1378_27cc();
    if (0 < local_2e) {
      local_2e = local_2e + -1;
    }
    local_28 = *param_6;
    local_2c = (undefined4 *)*param_4;
  }
  lVar16 = 2;
  uVar2 = FUN_1010_0140((undefined4 *)param_8,param_8._2_2_);
  lVar16 = CONCAT22(in_DX - (uint)(uVar2 < 0x62),uVar2 - 0x62) / lVar16;
  uVar15 = (undefined2)((ulong)lVar16 >> 0x10);
  local_3a = (int)lVar16;
  if (*(int *)((int)*param_8 + 0x50) == -1) {
    puVar3 = (undefined4 *)FUN_1090_0a3a((undefined4 *)param_8,param_8._2_2_);
    local_24 = (undefined4 *)CONCAT22(uVar15,puVar3);
  }
  else {
    local_24 = (undefined4 *)0x0;
  }
  *(undefined2 *)((int)*param_8 + 0x5e) = 0;
  if (*(long *)((int)*param_8 + 0x3e) == 0) {
    iVar4 = 0;
  }
  else {
    iVar4 = FUN_1010_0140(*(undefined4 *)((int)*param_8 + 0x3e));
  }
  *(int *)((int)*param_8 + 0x3c) = iVar4;
  if (iVar4 < *(int *)((int)*param_8 + 0x20)) {
    *(int *)((int)*param_8 + 0x20) = iVar4;
  }
  if (iVar4 < *(int *)((int)*param_8 + 0x22)) {
    *(int *)((int)*param_8 + 0x22) = iVar4;
  }
  if (((0 < iVar4) && (*(long *)((int)*param_8 + 0x3e) != 0)) &&
     (*(long *)*(undefined4 *)((int)*param_8 + 0x3e) != 0)) {
    FUN_10a0_03e6();
    FUN_10a0_01d2();
    DAT_1610_277a = 0;
    if ((local_24 == (undefined4 *)0x0) || (*(int *)((int)*param_8 + 0x18) != -1)) {
      local_1e = (undefined4 *)0x0;
    }
    else {
      local_1e = (undefined4 *)*(long *)((int)*local_24 + 8);
      if (local_1e != (undefined4 *)0x0) {
        lVar16 = 4;
        uVar5 = FUN_1010_0140((undefined4 *)local_1e,(int)((ulong)local_1e >> 0x10));
        local_40 = (int)(CONCAT22(uVar15,uVar5) / lVar16);
        local_20 = 0;
      }
    }
    if (*(int *)((int)*param_8 + 0x48) < 0) {
      uVar15 = 0;
      uVar5 = 0;
    }
    else {
      uVar5 = (undefined2)((ulong)*param_8 >> 0x10);
      iVar10 = (int)*param_8;
      uVar15 = *(undefined2 *)(iVar10 + 0x26);
      uVar5 = *(undefined2 *)(iVar10 + 0x28);
    }
    uVar14 = (undefined2)((ulong)*param_8 >> 0x10);
    iVar11 = (int)*param_8;
    iVar10 = *(int *)(iVar11 + 6);
    iVar11 = *(int *)(iVar11 + 2);
    bVar1 = false;
    local_44 = DAT_1610_277a;
    local_3c = local_20 << 2;
    local_e = 0;
    local_8 = 0;
    local_38 = 0;
    local_12 = local_2c;
    iVar6 = (int)local_28;
    uVar14 = (undefined2)((ulong)local_28 >> 0x10);
    local_16 = (int *)CONCAT22(uVar14,(int *)(iVar6 + 2));
    local_36 = CONCAT22(uVar5,uVar15);
    iVar13 = 0;
    do {
      iVar12 = iVar13;
      iVar13 = local_8;
      if (iVar12 < local_2e) {
        local_8 = *local_16;
        if (local_24 != (undefined4 *)0x0) {
          local_44 = *local_12;
        }
      }
      else if (bVar1) {
        local_8 = *(int *)(iVar6 + (local_e + iVar12) * 2 + 2);
        if (local_24 != (undefined4 *)0x0) {
          local_44 = ((undefined4 *)local_2c)[local_e + iVar12];
        }
        if ((local_e - local_a) + iVar12 == -1) {
          local_8 = 0;
        }
      }
      else {
        local_8 = FUN_1150_0a76(local_36,iVar10 - iVar11,iVar4,local_8,
                                *(undefined4 *)*(undefined4 *)((int)*param_8 + 0x3e),local_24,
                                param_8);
        iVar8 = DAT_1610_2776;
        iVar9 = DAT_1610_2778;
        if (((int)DAT_1610_277a != 0) && (DAT_1610_277a._2_2_ != 0)) {
          iVar8 = (int)DAT_1610_277a;
          iVar9 = DAT_1610_277a._2_2_;
        }
        local_44 = CONCAT22(iVar9,iVar8);
        if ((param_1 < local_8) && (local_30 < local_a)) {
          piVar7 = (int *)(local_30 * 2 + iVar6);
          iVar8 = local_30;
          do {
            piVar7 = piVar7 + 1;
            if (*piVar7 == local_8) {
              bVar1 = true;
              local_e = iVar8 - iVar12;
              break;
            }
            iVar8 = iVar8 + 1;
          } while (iVar8 < local_a);
        }
      }
      if (local_3a <= iVar12) {
        FUN_10c0_0324((local_3a + 0x71) * 2,0,param_8);
        iVar8 = FUN_1088_0204();
        local_3a = local_3a + 0x40;
        if (iVar8 != 0) goto LAB_1150_1491;
      }
      *(int *)((int)*param_8 + local_38 + 0x60) = iVar13;
      local_38 = local_38 + 2;
      local_12 = (undefined4 *)CONCAT22(local_12._2_2_,(undefined4 *)local_12 + 1);
      local_16 = (int *)CONCAT22(local_16._2_2_,(int *)local_16 + 1);
      iVar13 = iVar12 + 1;
      if (local_1e != (undefined4 *)0x0) {
        if (local_40 <= local_20) {
          if (0x3fff < local_40 + 0x41) goto LAB_1150_1491;
          FUN_10c0_0324((local_40 + 0x41) * 4,0,local_1e);
          iVar8 = FUN_1088_0204();
          local_40 = local_40 + 0x40;
          if (iVar8 != 0) goto LAB_1150_1491;
        }
        *(undefined4 *)((int)*local_1e + local_3c) = local_44;
        local_3c = local_3c + 4;
        local_20 = local_20 + 1;
        DAT_1610_277a = 0;
      }
    } while (0 < local_8);
    *(int *)((int)*param_8 + 0x5e) = iVar13;
    FUN_10c0_0324((iVar12 + 0x32) * 2,0,param_8);
    uVar15 = (undefined2)((ulong)*param_8 >> 0x10);
    iVar4 = (int)*param_8;
    *(undefined2 *)(iVar4 + iVar13 * 2 + 0x60) = *(undefined2 *)(iVar4 + 0x3c);
    if (local_1e != (undefined4 *)0x0) {
      FUN_10c0_0324((local_20 + 1) * 4,0,local_1e);
    }
LAB_1150_1491:
    FUN_10a0_01d2();
    FUN_10a0_03e6();
  }
  return;
}


