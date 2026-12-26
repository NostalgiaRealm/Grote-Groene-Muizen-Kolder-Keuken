
/* ==== FUN_12d8_1522 @ 12d8:1522 ==== 
 * signature: undefined __cdecl16far FUN_12d8_1522(void)
 * body: 12d8:1522-12d8:159c
 */

void __cdecl16far FUN_12d8_1522(void)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  
  if (DAT_1610_0cc8 != (undefined4 *)0x0) {
    FUN_1238_088a();
    uVar2 = 1;
    iVar4 = (int)((ulong)*DAT_1610_0cc8 >> 0x10);
    iVar1 = (int)*DAT_1610_0cc8;
    if ((-1 < *(int *)(iVar1 + 10)) && ((0 < *(int *)(iVar1 + 10) || (*(int *)(iVar1 + 8) != 0)))) {
      iVar3 = 0x166;
      do {
        if ((iVar4 != 0 || iVar1 + iVar3 != 0x152) && (*(long *)(iVar1 + iVar3 + -0x14e) != 0)) {
          FUN_1188_0c66();
        }
        iVar3 = iVar3 + 0x166;
        uVar2 = uVar2 + 1;
        iVar4 = (int)((ulong)*DAT_1610_0cc8 >> 0x10);
        iVar1 = (int)*DAT_1610_0cc8;
      } while (((int)uVar2 >> 0xf < *(int *)(iVar1 + 10)) ||
              (((int)uVar2 >> 0xf <= *(int *)(iVar1 + 10) && (uVar2 <= *(uint *)(iVar1 + 8)))));
    }
    FUN_1058_0a5e(DAT_1610_0cc8);
    DAT_1610_0cc8 = (undefined4 *)0x0;
  }
  return;
}


