
/* ==== FUN_1498_1178 @ 1498:1178 ==== 
 * signature: undefined __stdcall16far FUN_1498_1178(void)
 * body: 1498:1178-1498:11b4
 */

void __stdcall16far
FUN_1498_1178(undefined2 *param_1,undefined2 *param_2,undefined4 *param_3,undefined2 param_4)

{
  undefined2 uVar1;
  undefined4 uVar2;
  
  uVar1 = FUN_15b0_19dc(*(undefined4 *)*param_3);
  *param_1 = uVar1;
  uVar2 = FUN_15b0_1a1c(0,*(undefined4 *)*param_3);
  *param_2 = (int)uVar2;
  ((undefined2 *)param_2)[1] = (int)((ulong)uVar2 >> 0x10);
  return;
}


