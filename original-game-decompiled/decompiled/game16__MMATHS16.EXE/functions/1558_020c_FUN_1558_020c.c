
/* ==== FUN_1558_020c @ 1558:020c ==== 
 * signature: undefined __stdcall16far FUN_1558_020c(void)
 * body: 1558:020c-1558:0245
 */

undefined4 * __stdcall16far FUN_1558_020c(undefined4 *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined2 unaff_SS;
  undefined1 local_a [4];
  undefined4 local_6;
  
  puVar1 = (undefined4 *)FUN_1010_0000(local_a,param_2);
  local_6 = *puVar1;
  FUN_10a0_0988(&local_6,unaff_SS);
  *param_1 = local_6;
  return param_1;
}


