
/* ==== FUN_12c8_0dee @ 12c8:0dee ==== 
 * signature: undefined __cdecl16far FUN_12c8_0dee(void)
 * body: 12c8:0dee-12c8:0e41
 */

void __cdecl16far FUN_12c8_0dee(void)

{
  uint uVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 unaff_CS;
  
  uVar1 = 0;
  uVar3 = (undefined2)((ulong)DAT_1610_2a68 >> 0x10);
  if (*(int *)((int)DAT_1610_2a68 + 4) != 0) {
    iVar2 = 0;
    do {
      *(undefined4 *)(iVar2 + (int)DAT_1610_2a68 + 0xc) = 0;
      iVar2 = iVar2 + 0xee;
      uVar1 = uVar1 + 1;
    } while (uVar1 < *(uint *)((int)DAT_1610_2a68 + 4));
  }
  if (*(int *)((int)DAT_1610_2a68 + 0x778) != 0) {
    KILLTIMER(unaff_CS,*(undefined2 *)((int)DAT_1610_2a68 + 0x77c));
  }
  *(undefined2 *)((int)DAT_1610_2a68 + 0x778) = 0;
  return;
}


