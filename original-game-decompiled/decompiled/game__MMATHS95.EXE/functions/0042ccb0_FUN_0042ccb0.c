
/* ==== FUN_0042ccb0 @ 0042ccb0 ==== 
 * signature: undefined __stdcall FUN_0042ccb0(int param_1)
 * body: 0042ccb0-0042ccf3
 */

void FUN_0042ccb0(int param_1)

{
  undefined4 uVar1;
  
  FUN_00410cf0((undefined4 *)(param_1 + 0x28));
  uVar1 = FUN_00410fa0(4,3);
  *(undefined4 *)(param_1 + 0x28) = uVar1;
  FUN_00410cf0((undefined4 *)(param_1 + 0x2c));
  uVar1 = FUN_00410fa0(0,1);
  *(undefined2 *)(param_1 + 0x26) = 0;
  *(undefined4 *)(param_1 + 0x2c) = uVar1;
  DAT_0051251c = 1;
  return;
}


