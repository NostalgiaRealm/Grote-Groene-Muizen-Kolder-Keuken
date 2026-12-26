
/* ==== FUN_13f0_0536 @ 13f0:0536 ==== 
 * signature: undefined __stdcall16far FUN_13f0_0536(void)
 * body: 13f0:0536-13f0:05ef
 */

void __stdcall16far FUN_13f0_0536(int *param_1,undefined2 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  FUN_1050_248e(param_1,param_2);
  iVar1 = *param_1;
  iVar2 = param_1[1];
  uVar3 = FUN_1068_082c();
  *(undefined2 *)(iVar1 + 0x34) = (int)uVar3;
  *(undefined2 *)(iVar1 + 0x36) = (int)((ulong)uVar3 >> 0x10);
  uVar3 = FUN_1068_082c();
  *(undefined2 *)(iVar1 + 0x38) = (int)uVar3;
  *(undefined2 *)(iVar1 + 0x3a) = (int)((ulong)uVar3 >> 0x10);
  uVar3 = FUN_1068_082c();
  *(undefined2 *)(iVar1 + 0x3c) = (int)uVar3;
  *(undefined2 *)(iVar1 + 0x3e) = (int)((ulong)uVar3 >> 0x10);
  FUN_1010_0d48(0x1680014,0,iVar1 + 0x10,iVar2);
  FUN_1010_0d48(0x1680014,0,iVar1 + 0x18,iVar2);
  *(undefined1 *)(iVar1 + 0x20) = 1;
  *(undefined1 *)(iVar1 + 0x21) = 0;
  *(undefined4 *)(iVar1 + 0x22) = 0xc0000;
  *(undefined2 *)(iVar1 + 0x26) = 0x14;
  *(undefined2 *)(iVar1 + 0x2c) = 0xffff;
  *(undefined2 *)(iVar1 + 0x2e) = 0xffff;
  *(undefined2 *)(iVar1 + 0x30) = 0xffff;
  return;
}


