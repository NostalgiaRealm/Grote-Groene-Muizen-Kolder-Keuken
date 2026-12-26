
/* ==== FUN_1010_5cb4 @ 1010:5cb4 ==== 
 * signature: undefined __cdecl16far FUN_1010_5cb4(void)
 * body: 1010:5cb4-1010:5f24
 */

/* WARNING: Removing unreachable block (ram,0x10105d3a) */
/* WARNING: Removing unreachable block (ram,0x10105df1) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl16far FUN_1010_5cb4(undefined2 *param_1,int *param_2)

{
  ulong uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined2 unaff_SS;
  undefined4 uVar5;
  long lVar6;
  ulong uVar7;
  int iVar8;
  undefined2 uVar9;
  int iVar10;
  undefined2 uVar11;
  int local_a;
  int local_8;
  undefined4 local_6;
  
  iVar3 = (int)_DAT_1018_052a;
  uVar9 = (undefined2)((ulong)_DAT_1018_052a >> 0x10);
  local_a = DAT_1018_04be;
  local_8 = DAT_1018_04c0;
  if ((DAT_1018_045a & 1) == 0) {
    if ((DAT_1018_0458 & 0x40) == 0) {
      uVar2 = *(uint *)(iVar3 + 4) + *(uint *)(iVar3 + 0x10);
      local_6 = CONCAT22(((*(int *)(iVar3 + 6) + *(int *)(iVar3 + 0x12) +
                          (uint)CARRY2(*(uint *)(iVar3 + 4),*(uint *)(iVar3 + 0x10))) -
                         DAT_1018_10b8) - (uint)(uVar2 < DAT_1018_10b6),uVar2 - DAT_1018_10b6);
    }
    else {
      local_6 = FUN_1000_0378(DAT_1018_00f4,DAT_1018_00f6,DAT_1018_09fc,DAT_1018_09fe);
      local_6 = local_6 + CONCAT22(DAT_1018_05cc,DAT_1018_05ca);
      local_a = DAT_1018_0452;
      local_8 = DAT_1018_0454;
    }
  }
  else {
    local_6 = CONCAT22(*(undefined2 *)(iVar3 + 0x12),*(undefined2 *)(iVar3 + 0x10));
  }
  while (2000000 < local_6) {
    FUN_1000_0a7a(&local_6,unaff_SS,10,0);
    FUN_1000_0a7a(&local_a,unaff_SS,10,0);
  }
  if (local_8 == 0 && local_a == 0) {
    local_a = 1;
    local_8 = 0;
  }
  iVar4 = local_8;
  iVar3 = local_a;
  lVar6 = local_6;
  if (local_6 < 0) {
    lVar6 = 0;
  }
  local_6._2_2_ = (undefined2)((ulong)lVar6 >> 0x10);
  local_6._0_2_ = (undefined2)lVar6;
  *param_2 = local_a;
  ((int *)param_2)[1] = local_8;
  *param_1 = (undefined2)local_6;
  ((undefined2 *)param_1)[1] = local_6._2_2_;
  iVar8 = local_a;
  iVar10 = local_8;
  local_6 = lVar6;
  uVar5 = FUN_1000_0b58(lVar6,100,0);
  DAT_1018_04fc = FUN_1000_0b96(uVar5,iVar8,iVar10);
  uVar11 = 0;
  uVar9 = 100;
  uVar5 = FUN_1000_0b58(DAT_1018_04fc,0,iVar3,iVar4);
  lVar6 = FUN_1000_0b96(uVar5,uVar9,uVar11);
  uVar1 = local_6 - lVar6;
  uVar7 = FUN_1000_0b96(iVar3,iVar4,200,0);
  if ((uVar7 <= uVar1) && (DAT_1018_04fc < 100)) {
    DAT_1018_04fc = DAT_1018_04fc + 1;
  }
  if (DAT_1018_00f3 <= DAT_1018_04fc) {
    DAT_1018_00f3 = 0xff;
    uVar9 = (undefined2)((ulong)DAT_1018_0540 >> 0x10);
    iVar3 = (int)DAT_1018_0540;
    if (*(int *)(iVar3 + 0x3e2) != 0 || *(int *)(iVar3 + 0x3e0) != 0) {
      iVar4 = 0;
      do {
        if ((*(int *)(iVar4 * 0x20 + iVar3 + 2) == 0 && *(int *)(iVar4 * 0x20 + iVar3) == 0) ||
           (*(int *)(iVar3 + iVar4 * 0x20 + 0x18) != 0)) break;
        iVar4 = iVar4 + 1;
      } while (iVar4 < 0x20);
      if (*(int *)(iVar4 * 0x20 + iVar3 + 2) != 0 || *(int *)(iVar4 * 0x20 + iVar3) != 0) {
        FUN_1008_c5f8(iVar4,0);
        FUN_1010_58ec(iVar4 * 0x20 + (int)DAT_1018_0540,DAT_1018_0540._2_2_);
        FUN_1000_05a0(iVar4 * 0x20 + (int)DAT_1018_0540,DAT_1018_0540._2_2_,
                      (int)DAT_1018_0540 + 0x3e0,DAT_1018_0540._2_2_,0x20);
        FUN_1008_c5f8(iVar4,1);
        local_6._2_2_ = 0x1e;
        iVar3 = 0x1e;
        while( true ) {
          iVar4 = (int)DAT_1018_0540;
          uVar9 = (undefined2)((ulong)DAT_1018_0540 >> 0x10);
          if ((iVar3 < 0) ||
             (*(int *)(iVar3 * 0x20 + iVar4 + 2) == 0 && *(int *)(iVar3 * 0x20 + iVar4) == 0))
          break;
          iVar4 = iVar3 * 0x20 + iVar4;
          FUN_1000_05a0(iVar4 + 0x20,uVar9,iVar4,uVar9,0x20);
          iVar3 = iVar3 + -1;
        }
        *(undefined2 *)(iVar4 + iVar3 * 0x20 + 0x22) = 0;
        *(undefined2 *)(iVar4 + iVar3 * 0x20 + 0x20) = 0;
        if (iVar3 == 0x1e) {
          DAT_1018_00f3 = 0xff;
        }
        else {
          DAT_1018_00f3 = (char)((int)(100 - (uint)DAT_1018_04fc) / (0x1f - iVar3)) + DAT_1018_04fc;
        }
      }
    }
  }
  return;
}


