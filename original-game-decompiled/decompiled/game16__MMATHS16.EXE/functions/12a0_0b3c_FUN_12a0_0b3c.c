
/* ==== FUN_12a0_0b3c @ 12a0:0b3c ==== 
 * signature: undefined __stdcall16far FUN_12a0_0b3c(void)
 * body: 12a0:0b3c-12a0:0b5a
 */

void __stdcall16far FUN_12a0_0b3c(undefined4 *param_1)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  undefined2 in_DX;
  
  uVar2 = FUN_11f0_07ce(0x1610);
  puVar1 = (undefined2 *)*param_1;
  *puVar1 = uVar2;
  ((undefined2 *)puVar1)[1] = in_DX;
  return;
}


