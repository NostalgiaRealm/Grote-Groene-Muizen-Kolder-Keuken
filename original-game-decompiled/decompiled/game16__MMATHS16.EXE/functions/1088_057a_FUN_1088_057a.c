
/* ==== FUN_1088_057a @ 1088:057a ==== 
 * signature: undefined __stdcall16far FUN_1088_057a(void)
 * body: 1088:057a-1088:06ca;1088:06cc-1088:0743
 */

void __stdcall16far FUN_1088_057a(long param_1,uint param_2,uint param_3,uint param_4,uint param_5)

{
  ulong uVar1;
  ulong uVar2;
  uint uVar3;
  int iVar4;
  bool bVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined2 uVar8;
  undefined4 local_e;
  undefined4 local_a;
  int local_6;
  uint uStack_4;
  
  uVar8 = 0x1610;
  if (param_1 < 1) {
    return;
  }
  if ((param_2 == param_4) && (param_3 == param_5)) {
    return;
  }
  local_a = CONCAT22(param_5,param_4);
  local_e = CONCAT22(param_3,param_2);
  if (param_1 < 0x8000) {
    uVar7 = CONCAT22(param_5,param_4);
    uVar6 = CONCAT22(param_3,param_2);
LAB_1088_06c4:
    FUN_1008_0262(uVar6,uVar7,(uint)param_1);
  }
  else {
    if ((param_5 <= param_3) && ((param_3 != param_5 || (param_4 <= param_2)))) {
      uVar3 = (param_1._2_2_ + (uint)CARRY2((uint)param_1,param_4)) * 0x1000 + param_5;
      if ((param_3 <= uVar3) && ((param_3 < uVar3 || (param_2 <= (uint)param_1 + param_4)))) {
        local_a = CONCAT22((param_1._2_2_ + (uint)CARRY2((uint)param_1,param_4)) * 0x1000 + param_5,
                           (uint)param_1 + param_4);
        local_e = CONCAT22(param_3 + (param_1._2_2_ + (uint)CARRY2(param_2,(uint)param_1)) * 0x1000,
                           param_2 + (uint)param_1);
        if (0x4000 < param_1) {
          uVar1 = param_1 - 1;
          uVar2 = uVar1 >> 0xe;
          param_1 = param_1 + uVar2 * -0x4000;
          local_6 = (int)uVar2;
          uStack_4 = (uint)(uVar1 >> 0x1e);
          iVar4 = (uStack_4 - 1) + (uint)(local_6 != 0);
          do {
            do {
              bVar5 = 0x3f < local_a._1_1_;
              local_a._0_2_ = CONCAT11(local_a._1_1_ - 0x40,(undefined1)local_a);
              local_a = CONCAT22(local_a._2_2_ - (~-(uint)bVar5 & 0xd0),(uint)local_a);
              bVar5 = 0x3f < local_e._1_1_;
              local_e._0_2_ = CONCAT11(local_e._1_1_ - 0x40,(undefined1)local_e);
              local_e = CONCAT22(local_e._2_2_ - (~-(uint)bVar5 & 0xd0),(uint)local_e);
              FUN_1008_0262(local_e,local_a,0x4000);
              local_6 = local_6 + -1;
            } while (local_6 != 0);
            iVar4 = iVar4 + -1;
          } while (-1 < iVar4);
        }
        uVar7 = CONCAT22(((uint)CARRY2(-(uint)param_1,(uint)local_a) -
                         (param_1._2_2_ + (uint)((uint)param_1 != 0))) * 0x1000 + local_a._2_2_,
                         -(uint)param_1 + (uint)local_a);
        uVar6 = CONCAT22(((uint)CARRY2(-(uint)param_1,(uint)local_e) -
                         (param_1._2_2_ + (uint)((uint)param_1 != 0))) * 0x1000 + local_e._2_2_,
                         -(uint)param_1 + (uint)local_e);
        goto LAB_1088_06c4;
      }
    }
    if (0x4000 < param_1) {
      uVar1 = param_1 - 1;
      uVar2 = uVar1 >> 0xe;
      param_1 = param_1 + uVar2 * -0x4000;
      local_6 = (int)uVar2;
      uStack_4 = (uint)(uVar1 >> 0x1e);
      iVar4 = (uStack_4 - 1) + (uint)(local_6 != 0);
      do {
        do {
          FUN_1008_0204(local_e,local_a,0x4000,uVar8);
          bVar5 = 0xbf < local_e._1_1_;
          local_e._0_2_ = CONCAT11(local_e._1_1_ + 0x40,(undefined1)local_e);
          local_e = CONCAT22(local_e._2_2_ + (-(uint)bVar5 & 0xd0),(uint)local_e);
          bVar5 = 0xbf < local_a._1_1_;
          local_a._0_2_ = CONCAT11(local_a._1_1_ + 0x40,(undefined1)local_a);
          local_a = CONCAT22(local_a._2_2_ + (-(uint)bVar5 & 0xd0),(uint)local_a);
          local_6 = local_6 + -1;
        } while (local_6 != 0);
        iVar4 = iVar4 + -1;
      } while (-1 < iVar4);
    }
    FUN_1008_0204(local_e,local_a,(uint)param_1,uVar8);
  }
  return;
}


