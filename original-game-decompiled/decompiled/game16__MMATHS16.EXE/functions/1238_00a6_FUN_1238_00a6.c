
/* ==== FUN_1238_00a6 @ 1238:00a6 ==== 
 * signature: undefined __stdcall16far FUN_1238_00a6(void)
 * body: 1238:00a6-1238:00f8
 */

void __stdcall16far FUN_1238_00a6(long param_1,int param_2,undefined2 param_3)

{
  undefined4 uVar1;
  
  uVar1 = FUN_1078_0f16(param_1,param_2,param_3);
  FUN_1238_0070(uVar1);
  if (2 < param_1) {
    *(undefined4 *)((int)uVar1 + 0x10) =
         *(undefined4 *)((int)*(undefined4 *)(param_2 + 0x16) + 0x14);
    *(long *)((int)*(undefined4 *)(param_2 + 0x16) + 0x14) = param_1;
  }
  return;
}


