
/* ==== FUN_00443d20 @ 00443d20 ==== 
 * signature: undefined8 __stdcall FUN_00443d20(int param_1, int param_2)
 * body: 00443d20-00443d6f
 */

undefined8 FUN_00443d20(int param_1,int param_2)

{
  undefined4 local_4;
  
  local_4 = param_2;
  if (param_1 == 4) {
    local_4 = -2 - param_2;
    if (-2 < local_4) {
      local_4 = -2;
    }
  }
  else if (param_1 != 8) {
    FUN_004ddfb0(7);
  }
  return CONCAT44(local_4,param_1);
}


