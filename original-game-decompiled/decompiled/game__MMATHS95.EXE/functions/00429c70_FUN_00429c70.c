
/* ==== FUN_00429c70 @ 00429c70 ==== 
 * signature: undefined __stdcall FUN_00429c70(int param_1)
 * body: 00429c70-00429ce3
 */

void FUN_00429c70(int param_1)

{
  undefined2 *puVar1;
  
  FUN_00401390(*(uint **)(param_1 + 0x12));
  FUN_00412590(*(uint **)(param_1 + 0x12),0x18);
  puVar1 = (undefined2 *)FUN_00401360(*(uint **)(param_1 + 0x12));
  *(undefined2 **)(param_1 + 0x16) = puVar1;
  *puVar1 = 0x18;
  *(undefined2 *)(*(int *)(param_1 + 0x16) + 2) = 0x14;
  *(undefined4 *)(*(int *)(param_1 + 0x16) + 4) = 0;
  *(undefined4 *)(*(int *)(param_1 + 0x16) + 8) = 0;
  *(undefined4 *)(*(int *)(param_1 + 0x16) + 0xc) = 0xffffffff;
  *(undefined4 *)(*(int *)(param_1 + 0x16) + 0x14) = 0xffffffff;
  *(undefined4 *)(*(int *)(param_1 + 0x16) + 0x10) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x38) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x4a) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x3c) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x4e) = 0;
  *(undefined1 *)(param_1 + 0x68) = 0;
  *(undefined1 *)(param_1 + 0x6a) = 0;
  return;
}


