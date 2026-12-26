
/* ==== FUN_1120_0ae2 @ 1120:0ae2 ==== 
 * signature: undefined __stdcall16far FUN_1120_0ae2(void)
 * body: 1120:0ae2-1120:0b55
 */

undefined4 __stdcall16far
FUN_1120_0ae2(undefined2 param_1,undefined4 param_2,undefined4 param_3,uint *param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = FUN_1068_0574((uint *)param_4,param_4._2_2_);
  uVar2 = FUN_1078_0c6e();
  if (DAT_1610_143e == 0) {
    FUN_1120_0d42(param_2,(uint)uVar1 + *param_4,
                  ((int)((ulong)uVar1 >> 0x10) + (uint)CARRY2((uint)uVar1,*param_4)) * 0x1000 +
                  ((uint *)param_4)[1],param_3);
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}


