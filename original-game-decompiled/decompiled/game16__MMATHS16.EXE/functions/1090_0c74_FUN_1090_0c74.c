
/* ==== FUN_1090_0c74 @ 1090:0c74 ==== 
 * signature: undefined __stdcall16far FUN_1090_0c74(void)
 * body: 1090:0c74-1090:0d40;1090:0d42-1090:0d58;1090:0d5a-1090:0e9c;1090:0e9e-1090:0ec5
 */

/* WARNING: Removing unreachable block (ram,0x10900db3) */
/* WARNING: Removing unreachable block (ram,0x10900e1e) */
/* WARNING: Removing unreachable block (ram,0x10900e6b) */
/* WARNING: Removing unreachable block (ram,0x10900e04) */

void __stdcall16far
FUN_1090_0c74(int param_1,undefined2 param_2,undefined2 param_3,int param_4,int param_5,uint param_6
             ,int param_7,long param_8,undefined4 param_9,undefined4 param_10)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  undefined2 uVar4;
  int iVar5;
  int iVar6;
  undefined2 unaff_SS;
  long lVar7;
  undefined4 *puVar8;
  long lVar9;
  undefined4 local_2a;
  undefined4 local_26;
  long local_22;
  int local_1e;
  undefined4 local_1c;
  int local_18;
  int local_16;
  undefined4 local_14;
  undefined4 local_10;
  long local_c;
  char local_7;
  undefined4 local_6;
  
  if (1 < param_1) {
    local_1e = param_5 / param_1;
    local_22 = FUN_1090_0a6c(0,0,local_1e,local_1e >> 0xf,0x398c,0x1608);
    if (local_22 == 0) goto LAB_1090_0ea4;
  }
  local_18 = param_5 * 2;
  local_16 = local_18 >> 0xf;
  local_c = FUN_1090_0a6c(&local_2a,unaff_SS,param_5 * 3,param_5 * 3 >> 0xf,0x3980,0x1608);
  if (local_c == 0) {
    return;
  }
  local_10 = 0;
  local_1c = CONCAT22((param_7 + (uint)CARRY2(param_6,(uint)param_9)) * 0x1000 + param_9._2_2_,
                      param_6 + (uint)param_9);
  local_6 = CONCAT22((local_2a._2_2_ + (uint)CARRY2((uint)local_2a,(uint)local_c)) * 0x1000 +
                     (int)((ulong)local_c >> 0x10),(uint)local_2a + (uint)local_c);
  lVar7 = local_10;
  lVar9 = local_2a;
  while ((local_10 = lVar7, 0 < param_8 && (0 < param_4))) {
    local_7 = param_8 <= lVar9 - lVar7;
    local_10._2_2_ = (int)((ulong)lVar7 >> 0x10);
    param_8._2_2_ = (int)((ulong)param_8 >> 0x10);
    local_10._0_2_ = (uint)lVar7;
    iVar5 = param_8._2_2_;
    uVar2 = (uint)param_8;
    if (!(bool)local_7) {
      local_2a._0_2_ = (uint)lVar9;
      local_2a._2_2_ = (int)((ulong)lVar9 >> 0x10);
      iVar5 = (local_2a._2_2_ - local_10._2_2_) - (uint)((uint)local_2a < (uint)local_10);
      uVar2 = (uint)local_2a - (uint)local_10;
    }
    local_14 = CONCAT22(iVar5,uVar2);
    param_8 = CONCAT22((param_8._2_2_ - iVar5) - (uint)((uint)param_8 < uVar2),(uint)param_8 - uVar2
                      );
    local_26._0_2_ = (uint)local_c;
    iVar3 = (uint)local_10 + (uint)local_26;
    local_26._2_2_ = (int)((ulong)local_c >> 0x10);
    iVar6 = (local_10._2_2_ + (uint)CARRY2((uint)local_10,(uint)local_26)) * 0x1000 + local_26._2_2_
    ;
    local_2a = lVar9;
    local_26 = local_c;
    DAT_1610_2d6a = FUN_1078_1d74(uVar2,iVar5,iVar3,iVar6,param_10);
    if (DAT_1610_2d6a != 0) break;
    if (local_7 == '\0') {
      lVar7 = FUN_1008_06ae(local_6,local_26);
      if (CONCAT22(local_16,local_18) < lVar7) {
        do {
          if (param_4 < 1) break;
          puVar8 = (undefined4 *)CONCAT22(unaff_SS,&local_26);
          uVar4 = FUN_1008_06ae((int)local_6,(int)((ulong)local_6 >> 0x10),local_26);
          cVar1 = FUN_1090_0b4e(local_1e,param_1,param_5,(int)local_22,
                                (int)((ulong)local_22 >> 0x10),&param_9,unaff_SS,uVar4,puVar8);
          if (cVar1 == '\0') goto LAB_1090_0e9e;
          param_4 = param_4 + -1;
          lVar7 = FUN_1008_06ae(local_6,local_26);
        } while (CONCAT22(local_16,local_18) < lVar7);
      }
    }
    else {
      lVar7 = FUN_1008_06ae(local_1c,param_9);
      for (; (0 < lVar7 && (0 < param_4)); param_4 = param_4 + -1) {
        puVar8 = (undefined4 *)CONCAT22(unaff_SS,&local_26);
        uVar4 = FUN_1008_06ae((int)local_6,(int)((ulong)local_6 >> 0x10),local_26);
        cVar1 = FUN_1090_0b4e(local_1e,param_1,param_5,(int)local_22,(int)((ulong)local_22 >> 0x10),
                              &param_9,unaff_SS,uVar4,puVar8);
        if (cVar1 == '\0') goto LAB_1090_0e9e;
        lVar7 = FUN_1008_06ae(local_1c,param_9);
      }
    }
    lVar7 = local_c;
    lVar9 = local_26;
    local_10 = FUN_1008_06ae((int)local_6,(int)((ulong)local_6 >> 0x10),(int)local_26,
                             (int)((ulong)local_26 >> 0x10));
    FUN_1120_0d42(local_10,lVar7,lVar9);
    lVar7 = local_10;
    lVar9 = local_2a;
  }
  goto LAB_1090_0ea4;
LAB_1090_0e9e:
  DAT_1610_2d6a = 0x2d;
LAB_1090_0ea4:
  FUN_1090_0b22(0x3980,0x1608);
  if (1 < param_1) {
    FUN_1090_0b22(0x398c,0x1608);
  }
  return;
}


