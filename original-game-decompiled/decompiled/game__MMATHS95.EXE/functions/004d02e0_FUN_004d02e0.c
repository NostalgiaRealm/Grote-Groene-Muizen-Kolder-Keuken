
/* ==== FUN_004d02e0 @ 004d02e0 ==== 
 * signature: undefined __stdcall FUN_004d02e0(int param_1, undefined4 * param_2)
 * body: 004d02e0-004d03ac
 */

void FUN_004d02e0(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  uVar1 = FUN_0048c0f0();
  *param_2 = uVar1;
  FUN_004156d0(*(short *)(param_1 + 2) + 1,*(short *)(param_1 + 4) + -9);
  FUN_0043b340(*(short *)(param_1 + 2) + 7,*(short *)(param_1 + 4) + -3);
  FUN_0043b340(*(short *)(param_1 + 2) + 0xd,*(short *)(param_1 + 4) + -9);
  FUN_0043b340(*(short *)(param_1 + 2) + 10,*(short *)(param_1 + 4) + -9);
  FUN_0043b340(*(short *)(param_1 + 2) + 10,*(short *)(param_1 + 4) + -0xd);
  FUN_0043b340(*(short *)(param_1 + 2) + 4,*(short *)(param_1 + 4) + -0xd);
  FUN_0043b340(*(short *)(param_1 + 2) + 4,*(short *)(param_1 + 4) + -9);
  FUN_0043b340(*(short *)(param_1 + 2) + 1,*(short *)(param_1 + 4) + -9);
  FUN_0048bf00();
  return;
}


