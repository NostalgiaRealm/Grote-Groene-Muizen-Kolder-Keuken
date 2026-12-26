
/* ==== FUN_1420_0a88 @ 1420:0a88 ==== 
 * signature: undefined __stdcall16far FUN_1420_0a88(void)
 * body: 1420:0a88-1420:0b12
 */

void __stdcall16far FUN_1420_0a88(int *param_1,undefined4 param_2,int *param_3)

{
  undefined2 unaff_SS;
  undefined4 local_e;
  undefined4 local_a;
  int local_6;
  int local_4;
  
  local_e = *(undefined4 *)param_3;
  local_a = *(undefined4 *)((int *)param_3 + 2);
  FUN_1600_50cc(&local_6,unaff_SS,param_2);
  FUN_1018_00f6(-(int)local_e,-local_e._2_2_,&local_e,unaff_SS);
  FUN_1018_00f6(-((int)local_a / 2 - local_6),-(local_a._2_2_ / 2 - local_4),&local_e,unaff_SS);
  ((int *)param_1)[1] = local_e._2_2_ - ((int *)param_3)[1];
  *param_1 = (int)local_e - *param_3;
  return;
}


