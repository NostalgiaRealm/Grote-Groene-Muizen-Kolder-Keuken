
/* ==== FUN_1498_0240 @ 1498:0240 ==== 
 * signature: undefined __stdcall16far FUN_1498_0240(void)
 * body: 1498:0240-1498:025e;1498:0260-1498:02a9
 */

undefined4 __stdcall16far FUN_1498_0240(undefined2 param_1,undefined2 param_2,int param_3)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  undefined2 local_4;
  
  if (param_3 < 2) {
    local_4 = DAT_1610_2a18._2_2_;
    uVar1 = (undefined2)DAT_1610_2a18;
  }
  else {
    uVar4 = FUN_1420_06b0();
    local_4 = (undefined2)((ulong)uVar4 >> 0x10);
    uVar1 = (undefined2)uVar4;
    if (param_3 < 9) {
      uVar3 = local_4;
      uVar2 = FUN_1018_046e();
      FUN_1018_0444(uVar4);
      FUN_1188_01c6(0,0,0);
      FUN_1018_0444(uVar2,uVar3);
    }
  }
  return CONCAT22(local_4,uVar1);
}


