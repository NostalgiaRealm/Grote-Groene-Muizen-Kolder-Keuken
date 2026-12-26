
/* ==== FUN_00407c40 @ 00407c40 ==== 
 * signature: undefined4 __stdcall FUN_00407c40(undefined4 param_1, undefined2 param_2, undefined4 param_3, undefined4 param_4)
 * body: 00407c40-00407c9d
 */

undefined4 FUN_00407c40(undefined4 param_1,undefined2 param_2,undefined4 param_3,undefined4 param_4)

{
  int local_20;
  undefined4 local_1c;
  undefined2 local_18;
  undefined4 local_16;
  undefined4 local_a;
  undefined4 local_6;
  
  local_20 = FUN_004011d0(param_1);
  if (local_20 == 0) {
    return 0x10;
  }
  local_18 = param_2;
  local_1c = param_1;
  local_16 = param_3;
  local_a = param_4;
  local_6 = 0;
  FUN_00407b50(&local_20);
  return local_6;
}


