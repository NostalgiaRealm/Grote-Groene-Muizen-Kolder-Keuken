
/* ==== FUN_13d8_0f2e @ 13d8:0f2e ==== 
 * signature: undefined __stdcall16far FUN_13d8_0f2e(void)
 * body: 13d8:0f2e-13d8:0f6d
 */

undefined4 * __stdcall16far FUN_13d8_0f2e(undefined4 *param_1,undefined2 param_2)

{
  undefined4 *puVar1;
  undefined2 unaff_SS;
  undefined1 local_e [4];
  undefined1 local_a [4];
  undefined4 local_6;
  
  puVar1 = (undefined4 *)FUN_1010_0024(local_a,param_2);
  local_6 = *puVar1;
  puVar1 = (undefined4 *)FUN_13d8_0e32(local_e,local_6);
  *param_1 = *puVar1;
  return param_1;
}


