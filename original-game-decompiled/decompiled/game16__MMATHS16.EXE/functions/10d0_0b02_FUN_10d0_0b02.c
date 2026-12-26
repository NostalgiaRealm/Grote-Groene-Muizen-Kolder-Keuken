
/* ==== FUN_10d0_0b02 @ 10d0:0b02 ==== 
 * signature: undefined __stdcall16far FUN_10d0_0b02(void)
 * body: 10d0:0b02-10d0:0b34
 */

void __stdcall16far FUN_10d0_0b02(undefined4 *param_1,undefined2 param_2)

{
  undefined4 uVar1;
  undefined2 uVar2;
  
  FUN_10c8_04ec(*param_1);
  uVar1 = *param_1;
  uVar2 = FUN_1148_1962();
  *(undefined2 *)((int)uVar1 + 0x12) = uVar2;
  return;
}


