
/* ==== FUN_1308_1016 @ 1308:1016 ==== 
 * signature: undefined __stdcall16far FUN_1308_1016(void)
 * body: 1308:1016-1308:1068
 */

void __stdcall16far FUN_1308_1016(undefined4 *param_1,undefined2 param_2,undefined2 param_3)

{
  undefined2 unaff_SS;
  undefined4 local_8;
  undefined2 local_4;
  
  local_8 = *param_1;
  local_4 = *(undefined2 *)(param_1 + 1);
  FUN_1308_0da0(6,param_3);
  FUN_1308_0ef2(&local_8,unaff_SS,2);
  FUN_1308_0ef2((int)&local_8 + 2,unaff_SS,2);
  FUN_1308_0ef2(&local_4,unaff_SS,2);
  FUN_1308_0e36();
  return;
}


