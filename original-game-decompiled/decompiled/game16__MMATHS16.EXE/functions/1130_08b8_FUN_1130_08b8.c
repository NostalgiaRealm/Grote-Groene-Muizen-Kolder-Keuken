
/* ==== FUN_1130_08b8 @ 1130:08b8 ==== 
 * signature: undefined __stdcall16far FUN_1130_08b8(void)
 * body: 1130:08b8-1130:08f2
 */

undefined4 * __stdcall16far FUN_1130_08b8(undefined4 *param_1,undefined2 param_2,undefined2 param_3)

{
  undefined4 *puVar1;
  undefined2 unaff_SS;
  undefined1 local_a [4];
  undefined1 local_6 [4];
  
  puVar1 = (undefined4 *)FUN_1010_0000(local_6,0,param_3);
  puVar1 = (undefined4 *)FUN_1130_08f4(local_a,param_2,*puVar1);
  *param_1 = *puVar1;
  return param_1;
}


