
/* ==== FUN_0043a770 @ 0043a770 ==== 
 * signature: undefined __stdcall FUN_0043a770(short param_1, short param_2, short * param_3, undefined4 param_4)
 * body: 0043a770-0043a817
 */

void FUN_0043a770(short param_1,short param_2,short *param_3,undefined4 param_4)

{
  undefined4 uVar1;
  bool bVar2;
  undefined *local_8;
  undefined4 local_4;
  
  FUN_00401700(&local_8);
  FUN_00401750(DAT_00512ac6);
  local_4 = FUN_00401000(0xffff,0xff9c);
  bVar2 = (short)local_4 == (short)param_4;
  if (bVar2) {
    uVar1 = FUN_00401000(0xffff,0xff9c);
    DAT_00518258 = 1;
    local_4._2_2_ = (short)((uint)uVar1 >> 0x10);
    bVar2 = local_4._2_2_ == param_4._2_2_;
    local_4 = uVar1;
    if (bVar2) goto LAB_0043a7ce;
  }
  DAT_00518258 = 0;
LAB_0043a7ce:
  FUN_00439db0(param_1,param_2,param_3);
  FUN_0043a300(*(int **)(DAT_00512aec + 2));
  if ((DAT_0051a62c == '\0') && (DAT_0051a620 != '\0')) {
    FUN_00445420();
  }
  FUN_00401750(local_8);
  return;
}


