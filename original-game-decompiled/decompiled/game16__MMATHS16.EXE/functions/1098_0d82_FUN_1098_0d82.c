
/* ==== FUN_1098_0d82 @ 1098:0d82 ==== 
 * signature: undefined __cdecl16far FUN_1098_0d82(void)
 * body: 1098:0d82-1098:0eeb
 */

void __cdecl16far FUN_1098_0d82(void)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined2 unaff_CS;
  
  if ((*(uint *)((int)DAT_1610_07f2 + 0x40) & 0x8000) == 0) {
    unaff_CS = 0x1060;
    FUN_1060_0ee8();
  }
  uVar2 = (undefined2)((ulong)DAT_1610_07f2 >> 0x10);
  if (*(int *)((int)DAT_1610_07f2 + 0x42) != 0) {
    DELETEOBJECT(unaff_CS,*(undefined2 *)((int)DAT_1610_07f2 + 0x42));
  }
  FUN_10a0_0192();
  *(undefined2 *)((int)DAT_1610_07f2 + 0x38) = *(undefined2 *)0x5e80;
  *(undefined2 *)((int)DAT_1610_07f2 + 0x3e) = *(undefined2 *)0x5e82;
  *(undefined2 *)((int)DAT_1610_07f2 + 0x40) = *(undefined2 *)0x5e84;
  *(undefined2 *)((int)DAT_1610_07f2 + 0x42) = *(undefined2 *)0x5e86;
  *(undefined2 *)((int)DAT_1610_07f2 + 0xee) = *(undefined2 *)0x5e88;
  uVar3 = (undefined2)((ulong)DAT_1610_07f2 >> 0x10);
  iVar1 = (int)DAT_1610_07f2;
  uVar2 = *(undefined2 *)0x5e8c;
  *(undefined2 *)(iVar1 + 0xf2) = *(undefined2 *)0x5e8a;
  *(undefined2 *)(iVar1 + 0xf4) = uVar2;
  uVar3 = (undefined2)((ulong)DAT_1610_07f2 >> 0x10);
  iVar1 = (int)DAT_1610_07f2;
  uVar2 = *(undefined2 *)0x5e90;
  *(undefined2 *)(iVar1 + 0xf6) = *(undefined2 *)0x5e8e;
  *(undefined2 *)(iVar1 + 0xf8) = uVar2;
  uVar3 = (undefined2)((ulong)DAT_1610_07f2 >> 0x10);
  iVar1 = (int)DAT_1610_07f2;
  uVar2 = *(undefined2 *)0x5e94;
  *(undefined2 *)(iVar1 + 0xfa) = *(undefined2 *)0x5e92;
  *(undefined2 *)(iVar1 + 0xfc) = uVar2;
  uVar3 = (undefined2)((ulong)DAT_1610_07f2 >> 0x10);
  iVar1 = (int)DAT_1610_07f2;
  uVar2 = *(undefined2 *)0x5e98;
  *(undefined2 *)(iVar1 + 0xfe) = *(undefined2 *)0x5e96;
  *(undefined2 *)(iVar1 + 0x100) = uVar2;
  *(undefined2 *)((int)DAT_1610_07f2 + 0x106) = *(undefined2 *)0x5e9a;
  return;
}


