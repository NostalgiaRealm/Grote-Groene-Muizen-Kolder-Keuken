
/* ==== FUN_1430_0060 @ 1430:0060 ==== 
 * signature: undefined __stdcall16far FUN_1430_0060(void)
 * body: 1430:0060-1430:0086
 */

void __stdcall16far
FUN_1430_0060(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined2 uVar1;
  
  uVar1 = (undefined2)((ulong)param_4 >> 0x10);
  FUN_1028_09de(param_1,param_2,(int)param_4 + 4,uVar1,param_3,*(undefined4 *)((int)param_4 + 8),0);
  return;
}


