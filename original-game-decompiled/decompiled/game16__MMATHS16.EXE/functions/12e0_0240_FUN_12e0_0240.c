
/* ==== FUN_12e0_0240 @ 12e0:0240 ==== 
 * signature: undefined __stdcall16far FUN_12e0_0240(void)
 * body: 12e0:0240-12e0:0280
 */

void __stdcall16far FUN_12e0_0240(undefined4 param_1,undefined2 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_1060_0b22(0,0x10000,param_2,*(undefined4 *)0x84e8);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = 4;
    ((undefined4 *)puVar1)[1] = param_1;
  }
  return;
}


