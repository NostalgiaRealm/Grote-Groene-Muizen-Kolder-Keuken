
/* ==== FUN_13d8_0e5c @ 13d8:0e5c ==== 
 * signature: undefined __stdcall16far FUN_13d8_0e5c(void)
 * body: 13d8:0e5c-13d8:0e8a
 */

undefined4 * __stdcall16far FUN_13d8_0e5c(undefined4 *param_1,undefined1 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  undefined4 in_EAX;
  undefined2 unaff_SS;
  undefined1 local_6 [4];
  
  puVar1 = (undefined4 *)
           FUN_13d8_0d6c(local_6,(int)CONCAT31((int3)((ulong)in_EAX >> 8),param_2),32000,param_3);
  *param_1 = *puVar1;
  return param_1;
}


