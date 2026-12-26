
/* ==== FUN_1388_0b8e @ 1388:0b8e ==== 
 * signature: undefined __stdcall16far FUN_1388_0b8e(void)
 * body: 1388:0b8e-1388:0c35
 */

int __stdcall16far
FUN_1388_0b8e(undefined2 param_1,undefined2 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined2 unaff_SS;
  undefined4 uVar1;
  undefined4 uVar2;
  undefined1 local_e [4];
  undefined2 local_a;
  int local_8;
  undefined4 local_6;
  
  local_a = param_4._2_2_;
  FUN_1078_0f88((int)param_4,param_4._2_2_);
  local_8 = FUN_1078_1638();
  if (local_8 == 0) {
    uVar2 = CONCAT22(local_a,(int)param_4);
    local_6 = FUN_1068_0574(param_1,param_2);
    local_8 = FUN_1388_19b0(local_6,param_3,uVar2);
    if (local_8 == 0) {
      uVar2 = param_4;
      uVar1 = FUN_1010_0446(local_e,unaff_SS,param_1,param_2);
      local_8 = FUN_1388_1b6e(local_6,uVar1,uVar2);
      FUN_1010_0474(local_e,unaff_SS,param_1,param_2);
      if (local_8 == 0) {
        local_8 = FUN_11d8_01d0(param_4);
      }
    }
  }
  *(int *)((int)param_4 + 0x66) = local_8;
  return local_8;
}


