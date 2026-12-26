
/* ==== FUN_1180_0c2c @ 1180:0c2c ==== 
 * signature: undefined __stdcall16far FUN_1180_0c2c(void)
 * body: 1180:0c2c-1180:0d01
 */

void __stdcall16far FUN_1180_0c2c(int param_1,undefined2 param_2)

{
  int iVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  
  FUN_1010_0474(0,*(undefined4 *)(param_1 + 0x12));
  FUN_1078_0c6e(1,0x18,*(undefined4 *)(param_1 + 0x12));
  uVar3 = FUN_1010_0446(0,*(undefined4 *)(param_1 + 0x12));
  *(undefined2 *)(param_1 + 0x16) = (int)uVar3;
  *(undefined2 *)(param_1 + 0x18) = (int)((ulong)uVar3 >> 0x10);
  *(undefined2 *)*(undefined4 *)(param_1 + 0x16) = 0x18;
  *(undefined2 *)((int)*(undefined4 *)(param_1 + 0x16) + 2) = 0x14;
  *(undefined4 *)((int)*(undefined4 *)(param_1 + 0x16) + 4) = 0;
  uVar2 = (undefined2)((ulong)*(undefined4 *)(param_1 + 0x16) >> 0x10);
  iVar1 = (int)*(undefined4 *)(param_1 + 0x16);
  *(undefined2 *)(iVar1 + 10) = 0;
  *(undefined2 *)(iVar1 + 8) = 0;
  *(undefined4 *)((int)*(undefined4 *)(param_1 + 0x16) + 0xc) = 0xffffffff;
  *(undefined4 *)((int)*(undefined4 *)(param_1 + 0x16) + 0x14) = 0xffffffff;
  *(undefined4 *)((int)*(undefined4 *)(param_1 + 0x16) + 0x10) = 0xffffffff;
  *(undefined2 *)(param_1 + 0x38) = 0xffff;
  *(undefined2 *)(param_1 + 0x3a) = 0xffff;
  *(undefined2 *)(param_1 + 0x4a) = 0xffff;
  *(undefined2 *)(param_1 + 0x4c) = 0xffff;
  *(undefined2 *)(param_1 + 0x3c) = 0xffff;
  *(undefined2 *)(param_1 + 0x3e) = 0xffff;
  *(undefined4 *)(param_1 + 0x4e) = 0;
  *(undefined1 *)(param_1 + 0x68) = 0;
  *(undefined1 *)(param_1 + 0x6a) = 0;
  return;
}


