
/* ==== FUN_13c0_0954 @ 13c0:0954 ==== 
 * signature: undefined __stdcall16far FUN_13c0_0954(void)
 * body: 13c0:0954-13c0:09ac
 */

void __stdcall16far FUN_13c0_0954(undefined4 param_1,undefined4 *param_2,undefined2 param_3)

{
  undefined2 unaff_SS;
  undefined4 local_a;
  undefined4 local_6;
  
  local_6 = param_1;
  local_a = 0;
  FUN_13c0_1226(&local_a,unaff_SS,10,0,0x807,*(undefined2 *)((int)*param_2 + 0x3a));
  if ((*(char *)((int)*param_2 + 6) != '\0') && (*(char *)((int)*param_2 + 0xb) == '\0')) {
    FUN_13c0_06c2(param_2,param_3);
  }
  return;
}


