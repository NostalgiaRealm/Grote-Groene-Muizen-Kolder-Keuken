
/* ==== FUN_1188_04ce @ 1188:04ce ==== 
 * signature: undefined __stdcall16far FUN_1188_04ce(void)
 * body: 1188:04ce-1188:0505
 */

undefined4 * __stdcall16far FUN_1188_04ce(undefined4 *param_1,undefined2 param_2)

{
  undefined4 *puVar1;
  undefined2 unaff_SS;
  undefined1 local_a [4];
  undefined1 local_6 [4];
  
  puVar1 = (undefined4 *)FUN_1010_0000(local_6,0,param_2);
  puVar1 = (undefined4 *)FUN_1180_0158(local_a,*puVar1);
  *param_1 = *puVar1;
  return param_1;
}


