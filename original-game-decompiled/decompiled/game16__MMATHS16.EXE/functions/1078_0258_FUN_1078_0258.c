
/* ==== FUN_1078_0258 @ 1078:0258 ==== 
 * signature: undefined __stdcall16far FUN_1078_0258(void)
 * body: 1078:0258-1078:0291
 */

void __stdcall16far FUN_1078_0258(undefined4 param_1,int param_2)

{
  undefined2 unaff_SS;
  int local_a;
  int local_8;
  undefined4 local_6;
  
  if ((param_1._2_2_ == 0 && (int)param_1 == 0) && ((param_2 == 1 || (param_2 == 9)))) {
    param_2 = 0;
  }
  local_8 = param_2 >> 0xf;
  local_6 = param_1;
  local_a = param_2;
  FUN_1060_14ac(&local_a,unaff_SS);
  return;
}


