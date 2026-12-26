
/* ==== FUN_1120_0d42 @ 1120:0d42 ==== 
 * signature: undefined __stdcall16far FUN_1120_0d42(void)
 * body: 1120:0d42-1120:0d78;1120:0d7a-1120:0dbe;1120:0dc0-1120:0e93
 */

void __stdcall16far FUN_1120_0d42(long param_1,ulong param_2,ulong param_3)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined4 local_a;
  undefined4 local_6;
  
  local_6 = param_3;
  local_a = param_2;
  bVar1 = false;
  uVar4 = (uint)param_2;
  if (param_1._2_2_ == 0) {
    FUN_1008_0262(uVar4,param_2._2_2_,param_3,(uint)param_1);
    return;
  }
  if (param_3 < param_2) {
    uVar2 = (uint)param_1 + 1;
    iVar3 = param_1._2_2_ - (uint)((uint)param_1 != -1);
    local_6._0_2_ = (uint)param_3;
    local_6._2_2_ = (int)(param_3 >> 0x10);
    local_6 = CONCAT22(local_6._2_2_ + (iVar3 + (uint)CARRY2((uint)local_6,uVar2)) * 0x1000,
                       (uint)local_6 + uVar2);
    local_a = CONCAT22(param_2._2_2_ + (iVar3 + (uint)CARRY2(uVar4,uVar2)) * 0x1000,uVar4 + uVar2);
    bVar1 = true;
  }
  do {
    while( true ) {
      uVar4 = (uint)param_1;
      if (param_1._2_2_ != 0) {
        uVar4 = 0xffff;
      }
      FUN_1008_0262(local_a,local_6,uVar4);
      iVar3 = (uint)param_1 - uVar4;
      param_1._2_2_ = param_1._2_2_ - (uint)((uint)param_1 < uVar4);
      param_1 = CONCAT22(param_1._2_2_,iVar3);
      if (param_1 == 0) {
        return;
      }
      if (bVar1) break;
      local_a = CONCAT22(local_a._2_2_ + (uint)CARRY2((uint)local_a,uVar4) * 0x1000,
                         (uint)local_a + uVar4);
      uVar2 = (uint)CARRY2((uint)local_6,uVar4);
LAB_1120_0e65:
      local_6 = CONCAT22(local_6._2_2_ + uVar2 * 0x1000,(uint)local_6 + uVar4);
    }
    if (param_1._2_2_ == 0) {
      local_a = CONCAT22(local_a._2_2_ +
                         ((uint)CARRY2((uint)local_a,-iVar3) - (uint)(iVar3 != 0)) * 0x1000,
                         (uint)local_a + -iVar3);
      uVar4 = -iVar3;
      uVar2 = (uint)CARRY2((uint)local_6,uVar4) - (uint)(iVar3 != 0);
      goto LAB_1120_0e65;
    }
    local_a = CONCAT22(local_a._2_2_ +
                       ((uint)CARRY2((uint)local_a,-uVar4) - (uint)(uVar4 != 0)) * 0x1000,
                       (uint)local_a + -uVar4);
    local_6 = CONCAT22(local_6._2_2_ +
                       ((uint)CARRY2((uint)local_6,-uVar4) - (uint)(uVar4 != 0)) * 0x1000,
                       (uint)local_6 + -uVar4);
  } while( true );
}


