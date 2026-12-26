
/* ==== FUN_1600_3714 @ 1600:3714 ==== 
 * signature: undefined __stdcall16far FUN_1600_3714(void)
 * body: 1600:3714-1600:37bc
 */

int __stdcall16far
FUN_1600_3714(undefined1 *param_1,undefined2 param_2,undefined4 param_3,undefined2 *param_4,
             undefined2 param_5,undefined4 *param_6,undefined2 param_7)

{
  undefined2 unaff_SS;
  undefined4 local_a;
  undefined1 local_5;
  int local_4;
  
  local_5 = FUN_1070_0370();
  FUN_1008_6688();
  *param_6 = 0;
  *param_1 = 0;
  *param_4 = 0;
  local_4 = FUN_14b8_058a(1,&local_a,unaff_SS,param_3);
  if (local_4 == 0) {
    local_4 = FUN_14b8_0236(0,0,param_2,0,0,param_4,param_5,local_a,param_6,param_7);
    if (local_4 == -1) {
      FUN_13d0_0cb8(0x7fffffff);
      local_4 = FUN_14b8_0236(0,param_2,0,param_4,param_5,local_a,param_6,param_7);
    }
    FUN_14b8_05c0(local_a);
  }
  FUN_1070_0370();
  return local_4;
}


