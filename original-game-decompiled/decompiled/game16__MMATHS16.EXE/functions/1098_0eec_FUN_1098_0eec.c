
/* ==== FUN_1098_0eec @ 1098:0eec ==== 
 * signature: undefined __cdecl16far FUN_1098_0eec(void)
 * body: 1098:0eec-1098:0f5c
 */

void __cdecl16far FUN_1098_0eec(void)

{
  int iVar1;
  undefined2 uVar2;
  
  *(undefined2 *)((int)DAT_1610_07f2 + 0x38) = 0xffff;
  *(undefined2 *)((int)DAT_1610_07f2 + 0x3e) = 0xffff;
  *(undefined2 *)((int)DAT_1610_07f2 + 0x40) = 1;
  *(undefined2 *)((int)DAT_1610_07f2 + 0x42) = 0;
  *(undefined2 *)((int)DAT_1610_07f2 + 0xee) = 1;
  uVar2 = (undefined2)((ulong)DAT_1610_07f2 >> 0x10);
  iVar1 = (int)DAT_1610_07f2;
  *(undefined2 *)(iVar1 + 0xf6) = 0xffff;
  *(undefined2 *)(iVar1 + 0xf8) = 0xffff;
  uVar2 = (undefined2)((ulong)DAT_1610_07f2 >> 0x10);
  iVar1 = (int)DAT_1610_07f2;
  *(undefined2 *)(iVar1 + 0xfe) = 0xffff;
  *(undefined2 *)(iVar1 + 0x100) = 0xffff;
  *(undefined2 *)((int)DAT_1610_07f2 + 0x106) = 0xffff;
  FUN_10a0_0192();
  return;
}


