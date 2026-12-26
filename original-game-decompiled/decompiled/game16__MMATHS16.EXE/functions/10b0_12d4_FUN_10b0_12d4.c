
/* ==== FUN_10b0_12d4 @ 10b0:12d4 ==== 
 * signature: undefined __stdcall16far FUN_10b0_12d4(void)
 * body: 10b0:12d4-10b0:1322;10b0:1324-10b0:136a;10b0:136c-10b0:137a;10b0:137c-10b0:13a0
 */

undefined2 __stdcall16far
FUN_10b0_12d4(ulong *param_1,undefined4 param_2,undefined2 param_3,undefined2 param_4,
             undefined2 param_5)

{
  int iVar1;
  uint uVar2;
  undefined2 uVar3;
  undefined2 local_10;
  undefined4 local_e;
  undefined4 local_a;
  undefined4 local_6;
  
  local_6 = *param_1;
  local_e = 0;
  local_a = param_2;
  local_10 = 0;
  FUN_1008_0c92();
  if (local_6 != 0) {
    do {
      uVar2 = (uint)local_6;
      if (0xf000 < local_6) {
        uVar2 = 0xf000;
      }
      uVar2 = FUN_1008_0d66(0x1008,param_5,local_a,uVar2);
      if (uVar2 == 0xffff) {
        uVar3 = FUN_12c0_0ad0(DAT_1610_14d6);
        return uVar3;
      }
      if (uVar2 == 0) break;
      local_a = CONCAT22(local_a._2_2_ + (uint)CARRY2((uint)local_a,uVar2) * 0x1000,
                         (uint)local_a + uVar2);
      local_e = CONCAT22(local_e._2_2_ + (uint)CARRY2((uint)local_e,uVar2),(uint)local_e + uVar2);
      iVar1 = (uint)local_6 - uVar2;
      local_6._2_2_ = local_6._2_2_ - (uint)((uint)local_6 < uVar2);
      local_6 = CONCAT22(local_6._2_2_,iVar1);
    } while ((local_6._2_2_ != 0) || (iVar1 != 0));
  }
  if (*param_1 != local_e) {
    local_10 = 0xffd9;
  }
  *(int *)param_1 = (int)local_e;
  *(undefined2 *)((int)(ulong *)param_1 + 2) = local_e._2_2_;
  return local_10;
}


