
/* ==== FUN_13e0_00a8 @ 13e0:00a8 ==== 
 * signature: undefined __stdcall16far FUN_13e0_00a8(void)
 * body: 13e0:00a8-13e0:00df
 */

undefined4 * __stdcall16far FUN_13e0_00a8(undefined4 *param_1,undefined2 param_2)

{
  undefined4 *puVar1;
  undefined2 unaff_SS;
  undefined1 local_a [4];
  undefined1 local_6 [4];
  
  puVar1 = (undefined4 *)FUN_1010_0000(local_6,0,param_2);
  puVar1 = (undefined4 *)FUN_13e0_00e0(local_a,*puVar1);
  *param_1 = *puVar1;
  return param_1;
}


