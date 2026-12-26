
/* ==== FUN_12c8_05b6 @ 12c8:05b6 ==== 
 * signature: undefined __stdcall16far FUN_12c8_05b6(void)
 * body: 12c8:05b6-12c8:0627
 */

void __stdcall16far FUN_12c8_05b6(int param_1,undefined2 param_2)

{
  undefined2 uVar1;
  undefined4 uVar2;
  
  uVar1 = FUN_1148_1962();
  *(undefined2 *)(param_1 + 0x18) = uVar1;
  uVar1 = FUN_1148_1962();
  *(undefined2 *)(param_1 + 0x1a) = uVar1;
  uVar1 = FUN_1148_1962();
  *(undefined2 *)(param_1 + 0x1c) = uVar1;
  uVar1 = FUN_1148_1962();
  *(undefined2 *)(param_1 + 0x1e) = uVar1;
  uVar2 = FUN_1148_1aae(*(undefined4 *)(param_1 + 0x20));
  *(undefined2 *)(param_1 + 0x20) = (int)uVar2;
  *(undefined2 *)(param_1 + 0x22) = (int)((ulong)uVar2 >> 0x10);
  uVar1 = FUN_1148_1962();
  *(undefined2 *)(param_1 + 0x24) = uVar1;
  return;
}


