
/* ==== FUN_00405170 @ 00405170 ==== 
 * signature: undefined __stdcall FUN_00405170(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined2 param_4)
 * body: 00405170-00405258
 */

void FUN_00405170(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined2 param_4)

{
  int *piVar1;
  
  if (((short)param_2 != 0) &&
     ((param_1._2_2_ != DAT_00519b40._2_2_ || ((short)param_2 != (short)DAT_00519b44)))) {
    if (CONCAT22(param_4,param_3._2_2_) != 0) {
      if (CONCAT22(param_4,param_3._2_2_) == CONCAT22(DAT_00519b4c,DAT_00519b48._2_2_)) {
        DAT_00519b40 = param_1;
        DAT_00519b44 = param_2;
        DAT_00519b4c = param_4;
      }
      else {
        if (CONCAT22(DAT_00519b4c,DAT_00519b48._2_2_) != 0) {
          FUN_00414330((uint *)CONCAT22(DAT_00519b4c,DAT_00519b48._2_2_));
          DAT_00519b50 = 0;
        }
        DAT_00519b40 = param_1;
        DAT_00519b44 = param_2;
        DAT_00519b4c = param_4;
        DAT_00519b48 = param_3;
        FUN_004f49b0((int *)((int)&DAT_00519b48 + 2));
        param_3 = DAT_00519b48;
      }
      DAT_00519b48._2_2_ = (undefined2)((uint)param_3 >> 0x10);
      piVar1 = (int *)CONCAT22(DAT_00519b4c,DAT_00519b48._2_2_);
      DAT_00519b48 = param_3;
      FUN_0048f5a0(*piVar1);
      DAT_00519b40 = CONCAT22(DAT_00519b40._2_2_,0xffff);
      return;
    }
    FUN_00405260(0);
    return;
  }
  if ((short)param_1 != -1) {
    FUN_00405260((short)param_1);
  }
  return;
}


