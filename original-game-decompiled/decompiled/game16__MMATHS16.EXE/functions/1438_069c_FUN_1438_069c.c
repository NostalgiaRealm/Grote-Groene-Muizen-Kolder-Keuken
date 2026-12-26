
/* ==== FUN_1438_069c @ 1438:069c ==== 
 * signature: undefined __cdecl16far FUN_1438_069c(void)
 * body: 1438:069c-1438:06d4
 */

void __cdecl16far FUN_1438_069c(void)

{
  undefined2 uVar1;
  undefined2 unaff_CS;
  
  uVar1 = (undefined2)((ulong)DAT_1610_2a68 >> 0x10);
  if (*(int *)((int)DAT_1610_2a68 + 0x778) == 0) {
    uVar1 = SETTIMER(unaff_CS,*(undefined4 *)((int)DAT_1610_2a68 + 0x77e),100);
    *(undefined2 *)((int)DAT_1610_2a68 + 0x77c) = uVar1;
    uVar1 = (undefined2)((ulong)DAT_1610_2a68 >> 0x10);
    if (*(int *)((int)DAT_1610_2a68 + 0x77c) != 0) {
      *(undefined2 *)((int)DAT_1610_2a68 + 0x778) = 1;
    }
  }
  return;
}


