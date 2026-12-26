
/* ==== FUN_1238_00fa @ 1238:00fa ==== 
 * signature: undefined __stdcall16far FUN_1238_00fa(void)
 * body: 1238:00fa-1238:011a
 */

void __stdcall16far FUN_1238_00fa(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = FUN_1078_0f16(param_2,param_3);
  *(undefined4 *)((int)uVar1 + 0x10) = param_1;
  return;
}


