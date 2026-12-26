
/* ==== FUN_1078_0f88 @ 1078:0f88 ==== 
 * signature: undefined __stdcall16far FUN_1078_0f88(void)
 * body: 1078:0f88-1078:0fbc
 */

void __stdcall16far FUN_1078_0f88(int param_1,undefined2 param_2)

{
  undefined4 uVar1;
  
  *(int *)(param_1 + 0x1e) = *(int *)(param_1 + 0x1e) + 1;
  if (*(int *)(param_1 + 0x1e) == 1) {
    uVar1 = FUN_1010_0446(0,*(undefined4 *)(param_1 + 0x12));
    *(undefined2 *)(param_1 + 0x16) = (int)uVar1;
    *(undefined2 *)(param_1 + 0x18) = (int)((ulong)uVar1 >> 0x10);
  }
  return;
}


