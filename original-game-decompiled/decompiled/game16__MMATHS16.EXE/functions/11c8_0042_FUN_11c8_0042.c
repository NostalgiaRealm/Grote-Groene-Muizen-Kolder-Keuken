
/* ==== FUN_11c8_0042 @ 11c8:0042 ==== 
 * signature: undefined __cdecl16far FUN_11c8_0042(void)
 * body: 11c8:0042-11c8:0092
 */

void __cdecl16far FUN_11c8_0042(void)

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
      *(undefined2 *)(iVar2 + (int)DAT_1610_2a68 + 10) = 0;
      iVar2 = iVar2 + 0xee;
      uVar1 = uVar1 + 1;
    } while (uVar1 < *(uint *)((int)DAT_1610_2a68 + 4));
  }
  if (*(int *)((int)DAT_1610_2a68 + 0x77a) != 0) {
    KILLTIMER(unaff_CS,*(undefined2 *)((int)DAT_1610_2a68 + 0x782));
  }
  *(undefined2 *)((int)DAT_1610_2a68 + 0x77a) = 0;
  return;
}


