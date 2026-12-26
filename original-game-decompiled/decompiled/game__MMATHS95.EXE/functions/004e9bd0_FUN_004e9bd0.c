
/* ==== FUN_004e9bd0 @ 004e9bd0 ==== 
 * signature: undefined __stdcall FUN_004e9bd0(undefined4 * param_1, undefined2 * param_2)
 * body: 004e9bd0-004e9c3c
 */

void FUN_004e9bd0(undefined4 *param_1,undefined2 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  short sVar3;
  undefined4 local_4;
  
  iVar1 = FUN_004011d0(*param_1);
  if (iVar1 != 0) {
    iVar1 = FUN_0040b790(iVar1,1);
    if (iVar1 != 0) {
      uVar2 = FUN_0041ba40(DAT_005125f0,*param_1);
      local_4._2_2_ = (short)((uint)uVar2 >> 0x10);
      sVar3 = local_4._2_2_;
      if (((short)uVar2 == -1) && (local_4._2_2_ < 1)) {
        uVar2 = FUN_00401000(0xffff,local_4._2_2_ + -1);
        local_4._2_2_ = (short)((uint)uVar2 >> 0x10);
        sVar3 = local_4._2_2_;
      }
      local_4 = uVar2;
      *param_2 = (undefined2)local_4;
      param_2[1] = sVar3;
    }
  }
  return;
}


