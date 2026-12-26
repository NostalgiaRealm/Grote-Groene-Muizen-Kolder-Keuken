
/* ==== FUN_00450540 @ 00450540 ==== 
 * signature: undefined __stdcall FUN_00450540(int param_1)
 * body: 00450540-0045059a
 */

void FUN_00450540(int param_1)

{
  undefined2 uVar1;
  undefined4 uVar2;
  
  uVar1 = FUN_00421b20(*(undefined2 *)(param_1 + 0x18));
  *(undefined2 *)(param_1 + 0x18) = uVar1;
  uVar1 = FUN_00421b20(*(undefined2 *)(param_1 + 0x1a));
  *(undefined2 *)(param_1 + 0x1a) = uVar1;
  uVar1 = FUN_00421b20(*(undefined2 *)(param_1 + 0x1c));
  *(undefined2 *)(param_1 + 0x1c) = uVar1;
  uVar1 = FUN_00421b20(*(undefined2 *)(param_1 + 0x1e));
  *(undefined2 *)(param_1 + 0x1e) = uVar1;
  uVar2 = FUN_00421bc0(*(undefined4 *)(param_1 + 0x20));
  *(undefined4 *)(param_1 + 0x20) = uVar2;
  uVar1 = FUN_00421b20(*(undefined2 *)(param_1 + 0x24));
  *(undefined2 *)(param_1 + 0x24) = uVar1;
  return;
}


