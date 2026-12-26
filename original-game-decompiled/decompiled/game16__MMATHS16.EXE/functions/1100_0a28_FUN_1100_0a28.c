
/* ==== FUN_1100_0a28 @ 1100:0a28 ==== 
 * signature: undefined __cdecl16far FUN_1100_0a28(void)
 * body: 1100:0a28-1100:0a63
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl16far FUN_1100_0a28(void)

{
  undefined4 uVar1;
  
  FUN_1278_0b6e(_DAT_1610_2a94);
  if (*(int *)((int)DAT_1610_29f8 + 0x16f4) != 0) {
    uVar1 = *(undefined4 *)*(undefined4 *)((int)*(undefined4 *)0x9152 + 0x18);
    FUN_1258_02c4(CONCAT22((int)((ulong)uVar1 >> 0x10),(int)uVar1 + 2));
  }
  FUN_1278_15bc(_DAT_1610_2a94);
  return;
}


