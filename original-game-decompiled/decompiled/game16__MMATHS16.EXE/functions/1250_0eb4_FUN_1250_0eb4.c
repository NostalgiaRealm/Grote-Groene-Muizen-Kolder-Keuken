
/* ==== FUN_1250_0eb4 @ 1250:0eb4 ==== 
 * signature: undefined __stdcall16far FUN_1250_0eb4(void)
 * body: 1250:0eb4-1250:0f25
 */

void __stdcall16far FUN_1250_0eb4(int param_1,undefined2 param_2)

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


