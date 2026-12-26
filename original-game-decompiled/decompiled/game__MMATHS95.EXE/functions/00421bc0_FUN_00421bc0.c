
/* ==== FUN_00421bc0 @ 00421bc0 ==== 
 * signature: undefined4 __stdcall FUN_00421bc0(undefined4 param_1)
 * body: 00421bc0-00421bf0
 */

undefined4 FUN_00421bc0(undefined4 param_1)

{
  undefined2 uVar1;
  undefined4 local_4;
  
  local_4._3_1_ = (undefined1)((uint)param_1 >> 0x18);
  local_4._1_1_ = (undefined1)((uint)param_1 >> 8);
  local_4._2_1_ = (undefined1)((uint)param_1 >> 0x10);
  uVar1 = CONCAT11((char)param_1,local_4._1_1_);
  local_4 = CONCAT22(uVar1,CONCAT11(local_4._2_1_,local_4._3_1_));
  return local_4;
}


