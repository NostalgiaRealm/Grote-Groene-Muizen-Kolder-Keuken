
/* ==== FUN_14c0_090c @ 14c0:090c ==== 
 * signature: undefined __stdcall16far FUN_14c0_090c(void)
 * body: 14c0:090c-14c0:0944
 */

undefined4 * __stdcall16far
FUN_14c0_090c(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined2 param_4)

{
  undefined4 *puVar1;
  undefined2 unaff_SS;
  undefined2 local_c;
  undefined4 local_a;
  undefined1 local_6 [4];
  
  local_c = param_4;
  local_a = param_3;
  puVar1 = (undefined4 *)FUN_10b8_0f16(local_6,&local_c,unaff_SS,param_2);
  *param_1 = *puVar1;
  return param_1;
}


