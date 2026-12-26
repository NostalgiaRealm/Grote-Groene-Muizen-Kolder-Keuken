
/* ==== FUN_1120_0e94 @ 1120:0e94 ==== 
 * signature: undefined __stdcall16far FUN_1120_0e94(void)
 * body: 1120:0e94-1120:0eb6;1120:0eb8-1120:0ef5
 */

void __stdcall16far FUN_1120_0e94(long param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 local_6;
  
  local_6 = param_2;
  if (0 < param_1) {
    do {
      uVar2 = (uint)param_1;
      if (0xfffb < param_1) {
        uVar2 = 0xfffc;
      }
      FUN_1008_0358(local_6,0,uVar2);
      local_6 = CONCAT22(local_6._2_2_ + (uint)CARRY2((uint)local_6,uVar2) * 0x1000,
                         (uint)local_6 + uVar2);
      iVar1 = (uint)param_1 - uVar2;
      param_1._2_2_ = param_1._2_2_ - (uint)((uint)param_1 < uVar2);
      param_1 = CONCAT22(param_1._2_2_,iVar1);
    } while ((0 < param_1._2_2_) || ((-1 < param_1._2_2_ && (iVar1 != 0))));
  }
  return;
}


