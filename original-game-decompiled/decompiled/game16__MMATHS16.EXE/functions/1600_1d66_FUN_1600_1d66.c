
/* ==== FUN_1600_1d66 @ 1600:1d66 ==== 
 * signature: undefined __stdcall16far FUN_1600_1d66(void)
 * body: 1600:1d66-1600:1f26;1600:1f28-1600:1f96;1600:1f98-1600:204f
 */

uint __stdcall16far
FUN_1600_1d66(long param_1,int param_2,int param_3,long param_4,long param_5,long param_6,
             ulong *param_7)

{
  ulong uVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  int in_DX;
  undefined2 uVar8;
  undefined4 local_22;
  undefined4 local_1e;
  uint local_1a;
  undefined4 local_16;
  undefined4 local_e;
  undefined4 local_6;
  
  uVar8 = 0x1610;
  uVar3 = FUN_1010_0140(param_7);
  local_6 = CONCAT22(in_DX,uVar3);
  if (((param_4 == 0) && (param_3 != 0 || param_2 != 0)) && (0 < param_1)) {
    if ((in_DX <= param_6._2_2_) && ((in_DX < param_6._2_2_ || (uVar3 < (uint)param_6)))) {
      uVar3 = (uint)param_6;
      in_DX = param_6._2_2_;
    }
    FUN_10c0_0324(uVar3 + (uint)param_1,in_DX + param_1._2_2_ + (uint)CARRY2(uVar3,(uint)param_1),
                  param_7);
    iVar4 = FUN_1088_0204(uVar8);
    if (iVar4 == 0) {
      uVar3 = (uint)param_6 + (uint)*param_7;
      iVar4 = (param_6._2_2_ + (uint)CARRY2((uint)param_6,(uint)*param_7)) * 0x1000 +
              *(uint *)((int)(ulong *)param_7 + 2);
      local_22 = CONCAT22(iVar4,uVar3);
      FUN_1088_057a(local_6 - param_6,(uint)param_1 + uVar3,
                    (param_1._2_2_ + (uint)CARRY2((uint)param_1,uVar3)) * 0x1000 + iVar4,uVar3,iVar4
                   );
      FUN_1088_057a(param_1,local_22,param_2,param_3);
LAB_1600_1e2c:
      return (uint)param_1 + (uint)param_6;
    }
  }
  else {
    if (((param_5 == 0) && (param_4 != 0)) && ((param_3 != 0 || param_2 != 0 && (param_1 == 0)))) {
      if (param_4 + param_6 < local_6) {
        FUN_1008_047e();
      }
      FUN_10c0_0324(local_6 - param_4,param_7);
      return (uint)param_6;
    }
    uVar1 = *param_7;
    if (param_5 == 0) {
      local_1e = 0;
      if (param_4 < 0) {
        param_4 = local_6 - param_6;
      }
    }
    else {
      local_22._0_2_ = (uint)uVar1;
      local_22._2_2_ = (int)(uVar1 >> 0x10);
      local_22._2_2_ =
           (param_6._2_2_ + (uint)CARRY2((uint)param_6,(uint)local_22)) * 0x1000 + local_22._2_2_;
      uVar8 = FUN_1600_1ca4(param_4,param_5,local_6 - param_6,(uint)param_6 + (uint)local_22,
                            local_22._2_2_);
      local_1e = CONCAT22(local_22._2_2_,uVar8);
    }
    if (param_3 == 0 && param_2 == 0) {
      if (-1 < local_1e) {
        param_1._0_2_ = (uint)local_1e;
        goto LAB_1600_1e2c;
      }
    }
    else if (local_1e != -1) {
      lVar5 = param_1 - param_4;
      local_1e = local_1e + param_6;
      lVar7 = local_1e + param_1;
      if ((lVar5 < 0) || ((lVar5 < 0x10000 && ((int)lVar5 == 0)))) {
        lVar6 = (local_6 - local_1e) - param_4;
        uVar8 = (undefined2)((ulong)lVar6 >> 0x10);
        local_22 = uVar1;
      }
      else {
        cVar2 = FUN_10c0_0324(local_6 + lVar5,param_7);
        if (cVar2 == '\0') {
          return 0xffff;
        }
        lVar6 = (local_6 - lVar7) + lVar5;
        uVar8 = (undefined2)((ulong)lVar6 >> 0x10);
        local_22 = *param_7;
      }
      lVar6 = CONCAT22(uVar8,(int)lVar6);
      local_1a = (uint)lVar7;
      lVar7 = lVar7 + (local_22 & 0xffff);
      local_16 = CONCAT22((int)((ulong)lVar7 >> 0x10) * 0x1000 + local_22._2_2_,(int)lVar7);
      local_1e = local_1e + (local_22 & 0xffff);
      uVar3 = (uint)local_1e;
      local_22._2_2_ = (int)((ulong)local_1e >> 0x10) * 0x1000 + local_22._2_2_;
      local_e = CONCAT22(local_22._2_2_,uVar3);
      if ((lVar5 != 0) && (lVar6 != 0)) {
        FUN_1088_057a(lVar6,local_16,(uint)param_4 + uVar3,
                      (param_4._2_2_ + (uint)CARRY2((uint)param_4,uVar3)) * 0x1000 + local_22._2_2_)
        ;
      }
      FUN_1088_057a(param_1,local_e,param_2,param_3);
      if (lVar5 < 0) {
        FUN_10c0_0324(local_6 + lVar5,param_7);
      }
      return local_1a;
    }
  }
  return 0xffff;
}


