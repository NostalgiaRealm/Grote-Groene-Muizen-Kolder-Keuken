
/* ==== FUN_004519d0 @ 004519d0 ==== 
 * signature: int __stdcall FUN_004519d0(int param_1, short param_2)
 * body: 004519d0-00451a07
 */

int FUN_004519d0(int param_1,short param_2)

{
  int extraout_EAX;
  int local_4;
  
  FUN_0041b880(param_1,param_2);
  local_4 = extraout_EAX;
  if (extraout_EAX != 0) {
    FUN_00415230(&local_4);
    FUN_0044c100(extraout_EAX);
  }
  return local_4;
}


