
/* ==== FUN_10e0_01ea @ 10e0:01ea ==== 
 * signature: undefined __stdcall16far FUN_10e0_01ea(void)
 * body: 10e0:01ea-10e0:0272;10e0:0274-10e0:0286;10e0:0288-10e0:02c2;10e0:02c4-10e0:02d8;10e0:02da-10e0:02e8;10e0:02ea-10e0:02f4;10e0:02f6-10e0:02fe;10e0:0300-10e0:031f
 */

undefined2 __stdcall16far
FUN_10e0_01ea(undefined4 *param_1,undefined4 *param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  undefined2 *puVar2;
  undefined2 uVar3;
  long *plVar4;
  
  if (param_3._2_2_ == 0) {
    if ((uint)param_3 == 0x76) {
      FUN_1228_1466((undefined4 *)param_4,param_4._2_2_,(undefined4 *)param_2,param_2._2_2_);
      return 1;
    }
    if ((uint)param_3 < 0x77) {
      if ((uint)param_3 == 0x5a) {
        *param_4 = 3;
        ((undefined4 *)param_4)[1] = param_2;
        return 1;
      }
      if ((uint)param_3 == 0x75) {
        FUN_1228_15ba((undefined4 *)param_1,(int)((ulong)param_1 >> 0x10),(undefined4 *)param_2,
                      param_2._2_2_);
        return 0;
      }
    }
    else {
      if ((uint)param_3 == 0x96) {
        uVar1 = *(undefined4 *)((int)*param_1 + 8);
        FUN_1500_399c(0,0,(int)uVar1,(int)((ulong)uVar1 >> 0x10),(undefined4 *)param_4,param_4._2_2_
                     );
        return 1;
      }
      if ((uint)param_3 < 0x97) {
        if ((char)param_3 == 'w') {
          FUN_10e0_00be((undefined4 *)param_2,param_2._2_2_);
          return 0;
        }
        if ((char)param_3 == -0x7e) {
          return 3;
        }
      }
    }
  }
  if ((param_2._2_2_ != 0 || (undefined4 *)param_2 != (undefined4 *)0x0) &&
     (*(long *)((int)*param_2 + 8) != 0)) {
    uVar1 = *(undefined4 *)((int)*param_2 + 8);
    plVar4 = (long *)FUN_1060_0b22(0,0,0,0x78,(int)uVar1,(int)((ulong)uVar1 >> 0x10));
    uVar3 = (undefined2)((ulong)plVar4 >> 0x10);
    if ((plVar4 != (long *)0x0) && (*plVar4 == 3)) {
      puVar2 = (undefined2 *)*(undefined2 **)((long *)plVar4)[1];
      (*(code *)*puVar2)(0x1060,((long *)plVar4)[1],0xff42,0,0,0,0,0);
      return 2;
    }
  }
  FUN_1500_64c2(8,0,(uint)param_3,param_3._2_2_,0x1a);
  return 2;
}


