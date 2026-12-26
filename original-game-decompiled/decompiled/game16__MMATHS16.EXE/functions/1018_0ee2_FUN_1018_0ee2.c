
/* ==== FUN_1018_0ee2 @ 1018:0ee2 ==== 
 * signature: undefined __stdcall16far FUN_1018_0ee2(void)
 * body: 1018:0ee2-1018:0f82
 */

void __stdcall16far FUN_1018_0ee2(undefined1 param_1)

{
  char cVar1;
  int iVar2;
  undefined2 uVar3;
  
  uVar3 = (undefined2)((ulong)DAT_1610_29f8 >> 0x10);
  iVar2 = (int)DAT_1610_29f8;
  if ((*(byte *)(iVar2 + 0x16f8) & 1) == 0) {
    FUN_1018_0d46(param_1);
    cVar1 = FUN_1020_0f0a(1,iVar2 + 0x12d4,uVar3);
    if (cVar1 != '\0') {
      FUN_1020_0ee6(1,iVar2 + 0x12d4,uVar3);
      *(undefined1 *)(iVar2 + 0x2d) = 0;
    }
    cVar1 = FUN_1020_0f0a(2,iVar2 + 0x12d4,uVar3);
    if (cVar1 != '\0') {
      FUN_1020_0ee6(2,iVar2 + 0x12d4,uVar3);
    }
    cVar1 = FUN_1020_0f0a(5,iVar2 + 0x12d4,uVar3);
    if (cVar1 != '\0') {
      FUN_1068_0144(iVar2 + 0x30,uVar3);
    }
  }
  return;
}


