
/* ==== FUN_1448_029c @ 1448:029c ==== 
 * signature: undefined __stdcall16far FUN_1448_029c(void)
 * body: 1448:029c-1448:02bb
 */

void __stdcall16far FUN_1448_029c(undefined2 *param_1)

{
  undefined2 uVar1;
  undefined2 in_DX;
  undefined4 uVar2;
  
  uVar1 = FUN_1450_39ec();
  uVar2 = FUN_12d0_06e4(uVar1,in_DX);
  *param_1 = (int)uVar2;
  ((undefined2 *)param_1)[1] = (int)((ulong)uVar2 >> 0x10);
  return;
}


