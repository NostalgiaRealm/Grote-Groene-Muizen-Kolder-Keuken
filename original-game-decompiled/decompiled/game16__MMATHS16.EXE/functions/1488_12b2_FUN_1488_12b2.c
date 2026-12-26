
/* ==== FUN_1488_12b2 @ 1488:12b2 ==== 
 * signature: undefined __stdcall16far FUN_1488_12b2(void)
 * body: 1488:12b2-1488:131b
 */

long __stdcall16far
FUN_1488_12b2(undefined4 param_1,undefined4 param_2,undefined2 param_3,undefined2 param_4)

{
  long local_a;
  long local_6;
  
  local_6 = FUN_1078_1e40(param_1,param_2,param_3,param_4);
  if (local_6 == -1) {
    local_6 = FUN_1388_0a08(param_2,param_3,param_4);
    if (local_6 == -1) {
      return local_a;
    }
    FUN_1488_0fb2(param_1,param_2,local_6,param_3,param_4);
  }
  return local_6;
}


