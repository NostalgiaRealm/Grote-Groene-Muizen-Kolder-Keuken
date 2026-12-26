
/* ==== FUN_1398_0574 @ 1398:0574 ==== 
 * signature: undefined __stdcall16far FUN_1398_0574(void)
 * body: 1398:0574-1398:05ee;1398:05f0-1398:05fe;1398:0600-1398:0607
 */

undefined2 __stdcall16far
FUN_1398_0574(undefined2 param_1,ulong param_2,undefined4 param_3,undefined2 param_4,
             undefined2 param_5,undefined2 param_6)

{
  int iVar1;
  uint uVar2;
  undefined2 uVar3;
  undefined4 local_a;
  undefined4 local_6;
  
  local_6 = param_2;
  local_a = param_3;
  FUN_1008_0c92();
  if (param_2 != 0) {
    do {
      uVar2 = (uint)local_6;
      if (0xf000 < local_6) {
        uVar2 = 0xf000;
      }
      uVar2 = FUN_1008_0700(0x1008,param_6,local_a,uVar2);
      if (uVar2 == 0xffff) {
        uVar3 = FUN_12c0_0ad0(DAT_1610_14d6);
        return uVar3;
      }
      local_a = CONCAT22(local_a._2_2_ + (uint)CARRY2((uint)local_a,uVar2) * 0x1000,
                         (uint)local_a + uVar2);
      iVar1 = (uint)local_6 - uVar2;
      local_6._2_2_ = local_6._2_2_ - (uint)((uint)local_6 < uVar2);
      local_6 = CONCAT22(local_6._2_2_,iVar1);
    } while ((local_6._2_2_ != 0) || (iVar1 != 0));
  }
  return 0;
}


