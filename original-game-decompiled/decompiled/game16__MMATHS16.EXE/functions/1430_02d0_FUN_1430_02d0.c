
/* ==== FUN_1430_02d0 @ 1430:02d0 ==== 
 * signature: undefined __stdcall16far FUN_1430_02d0(void)
 * body: 1430:02d0-1430:03ac;1430:03ae-1430:04ae;1430:04b0-1430:04ba;1430:04bc-1430:0524;1430:0526-1430:0623
 */

uint __stdcall16far
FUN_1430_02d0(long param_1,long param_2,long param_3,long param_4,long param_5,ulong *param_6,
             undefined2 param_7)

{
  ulong uVar1;
  uint uVar2;
  uint uVar3;
  undefined2 uVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  int in_DX;
  int iVar8;
  undefined4 local_22;
  undefined4 local_1e;
  uint local_1a;
  undefined4 local_16;
  undefined4 local_e;
  uint local_a;
  int iStack_8;
  undefined4 local_6;
  
  local_a = 0xffff;
  uVar3 = local_a;
  local_a = 0xffff;
  uVar2 = FUN_1068_0574(param_6,param_7);
  local_6 = CONCAT22(in_DX,uVar2);
  if (((param_3 == 0) && (param_2._2_2_ != 0 || (int)param_2 != 0)) && (0 < param_1)) {
    FUN_1078_0c6e();
    if (DAT_1610_143e == 0) {
      uVar3 = (uint)param_5 + (uint)*param_6;
      iVar8 = (param_5._2_2_ + (uint)CARRY2((uint)param_5,(uint)*param_6)) * 0x1000 +
              *(uint *)((int)param_6 + 2);
      local_22 = CONCAT22(iVar8,uVar3);
      FUN_1120_0d42(local_6 - param_5,(uint)param_1 + uVar3,
                    (param_1._2_2_ + (uint)CARRY2((uint)param_1,uVar3)) * 0x1000 + iVar8,uVar3,iVar8
                   );
      FUN_1120_0d42(param_1,local_22,(int)param_2,param_2._2_2_);
      local_a = (uint)param_1 + (uint)param_5;
    }
  }
  else if (((param_4 == 0) && (param_3 != 0)) &&
          ((param_2._2_2_ != 0 || (int)param_2 != 0 && (param_1 == 0)))) {
    if (param_3 + param_5 < local_6) {
      FUN_1120_0d42((uVar2 - (uint)param_3) - (uint)param_5,
                    (((in_DX - param_3._2_2_) - (uint)(uVar2 < (uint)param_3)) - param_5._2_2_) -
                    (uint)(uVar2 - (uint)param_3 < (uint)param_5),(uint)*param_6 + (uint)param_5,
                    *(uint *)((int)param_6 + 2),(uint)*param_6 + (uint)param_3 + (uint)param_5,
                    *(uint *)((int)param_6 + 2));
    }
    FUN_1078_0c6e();
    local_a = (uint)param_5;
  }
  else {
    FUN_1010_0446(0,param_6,param_7);
    uVar1 = *param_6;
    if (param_4 == 0) {
      local_1e = 0;
      if (param_3 < 0) {
        param_3 = local_6 - param_5;
      }
    }
    else {
      local_22._0_2_ = (uint)uVar1;
      local_22._2_2_ = (int)(uVar1 >> 0x10);
      local_22._2_2_ =
           (param_5._2_2_ + (uint)CARRY2((uint)param_5,(uint)local_22)) * 0x1000 + local_22._2_2_;
      uVar4 = FUN_1430_020e(param_3,param_4,local_6 - param_5,(uint)param_5 + (uint)local_22,
                            local_22._2_2_);
      local_1e = CONCAT22(local_22._2_2_,uVar4);
    }
    if (param_2 == 0) {
      if (local_1e < 0) {
        local_a = 0xffff;
      }
      else {
        local_a = (int)local_1e + (uint)param_5;
      }
    }
    else {
      local_a = uVar3;
      if (local_1e != -1) {
        lVar5 = param_1 - param_3;
        iStack_8 = (int)((ulong)lVar5 >> 0x10);
        local_1e = local_1e + param_5;
        lVar7 = local_1e + param_1;
        if ((lVar5 < 0) || ((lVar5 < 0x10000 && ((int)lVar5 == 0)))) {
          lVar6 = (local_6 - local_1e) - param_3;
          uVar4 = (undefined2)((ulong)lVar6 >> 0x10);
          local_22 = uVar1;
        }
        else {
          FUN_1010_0474(0,param_6,param_7);
          iVar8 = FUN_1078_0c6e();
          if (iStack_8 == 0 && iVar8 == 0) {
            return 0xffff;
          }
          FUN_1010_0446(0,param_6,param_7);
          lVar6 = (local_6 - lVar7) + lVar5;
          uVar4 = (undefined2)((ulong)lVar6 >> 0x10);
          local_22 = *param_6;
        }
        lVar6 = CONCAT22(uVar4,(int)lVar6);
        local_1a = (uint)lVar7;
        lVar7 = lVar7 + (local_22 & 0xffff);
        local_16 = CONCAT22((int)((ulong)lVar7 >> 0x10) * 0x1000 + local_22._2_2_,(int)lVar7);
        local_1e = local_1e + (local_22 & 0xffff);
        uVar3 = (uint)local_1e;
        local_22._2_2_ = (int)((ulong)local_1e >> 0x10) * 0x1000 + local_22._2_2_;
        local_e = CONCAT22(local_22._2_2_,uVar3);
        if ((lVar5 != 0) && (lVar6 != 0)) {
          FUN_1120_0d42(lVar6,local_16,(uint)param_3 + uVar3,
                        (param_3._2_2_ + (uint)CARRY2((uint)param_3,uVar3)) * 0x1000 +
                        local_22._2_2_);
        }
        FUN_1120_0d42(param_1,local_e,(int)param_2,param_2._2_2_);
        FUN_1010_0474(0,param_6,param_7);
        if (-1 < lVar5) {
          return local_1a;
        }
        FUN_1078_0c6e();
        return local_1a;
      }
    }
    FUN_1010_0474(0,param_6,param_7);
  }
  return local_a;
}


