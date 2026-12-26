
/* ==== FUN_13f0_0078 @ 13f0:0078 ==== 
 * signature: undefined __stdcall16far FUN_13f0_0078(void)
 * body: 13f0:0078-13f0:0179
 */

void __stdcall16far FUN_13f0_0078(int *param_1)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  
  iVar1 = *param_1;
  iVar2 = ((int *)param_1)[1];
  uVar3 = FUN_1148_1962();
  *(undefined2 *)(iVar1 + 0x10) = uVar3;
  uVar3 = FUN_1148_1962();
  *(undefined2 *)(iVar1 + 0x12) = uVar3;
  uVar3 = FUN_1148_1962();
  *(undefined2 *)(iVar1 + 0x14) = uVar3;
  uVar3 = FUN_1148_1962();
  *(undefined2 *)(iVar1 + 0x16) = uVar3;
  uVar3 = FUN_1148_1962();
  *(undefined2 *)(iVar1 + 0x18) = uVar3;
  uVar3 = FUN_1148_1962();
  *(undefined2 *)(iVar1 + 0x1a) = uVar3;
  uVar3 = FUN_1148_1962();
  *(undefined2 *)(iVar1 + 0x1c) = uVar3;
  uVar3 = FUN_1148_1962();
  *(undefined2 *)(iVar1 + 0x1e) = uVar3;
  uVar3 = FUN_1148_1962();
  *(undefined2 *)(iVar1 + 0x22) = uVar3;
  uVar3 = FUN_1148_1962();
  *(undefined2 *)(iVar1 + 0x24) = uVar3;
  uVar3 = FUN_1148_1962();
  *(undefined2 *)(iVar1 + 0x26) = uVar3;
  uVar4 = FUN_1148_1aae(*(undefined4 *)(iVar1 + 0x28));
  *(undefined2 *)(iVar1 + 0x28) = (int)uVar4;
  *(undefined2 *)(iVar1 + 0x2a) = (int)((ulong)uVar4 >> 0x10);
  uVar3 = FUN_1148_1962();
  *(undefined2 *)(iVar1 + 0x2c) = uVar3;
  uVar3 = FUN_1148_1962();
  *(undefined2 *)(iVar1 + 0x2e) = uVar3;
  uVar3 = FUN_1148_1962();
  *(undefined2 *)(iVar1 + 0x30) = uVar3;
  return;
}


