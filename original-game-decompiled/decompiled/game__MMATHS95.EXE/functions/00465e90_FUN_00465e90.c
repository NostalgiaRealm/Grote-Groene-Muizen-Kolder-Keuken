
/* ==== FUN_00465e90 @ 00465e90 ==== 
 * signature: undefined4 __stdcall FUN_00465e90(uint * param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * body: 00465e90-00465ed3
 */

undefined4 FUN_00465e90(uint *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_c = param_2;
  uVar1 = 0;
  local_8 = param_3;
  local_4 = param_4;
  FUN_00426fc0(param_1,&local_c);
  if (DAT_0051bc2c != 0) {
    uVar1 = 0x80040002;
  }
  return uVar1;
}


