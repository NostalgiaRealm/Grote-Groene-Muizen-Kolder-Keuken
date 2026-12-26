
/* ==== FUN_0049c7d0 @ 0049c7d0 ==== 
 * signature: undefined __stdcall FUN_0049c7d0(int param_1, undefined4 param_2)
 * body: 0049c7d0-0049c7ec
 */

void FUN_0049c7d0(int param_1,undefined4 param_2)

{
  undefined1 uVar1;
  
  uVar1 = (**(code **)(param_1 + 0x24))(param_2,*(undefined4 *)(param_1 + 0x3e));
  **(undefined1 **)(param_1 + 0x58) = uVar1;
  *(int *)(param_1 + 0x58) = *(int *)(param_1 + 0x58) + 1;
  return;
}


