
/* ==== FUN_15a0_071a @ 15a0:071a ==== 
 * signature: undefined __cdecl16far FUN_15a0_071a(void)
 * body: 15a0:071a-15a0:0768
 */

void __cdecl16far FUN_15a0_071a(void)

{
  FUN_15a0_0c7a(CONCAT22((int)((ulong)DAT_1610_29f0 >> 0x10),(int)DAT_1610_29f0 + 0x9e));
  FUN_10c8_0372((int)DAT_1610_29f0 + 0x9a);
  if (*(int *)((int)DAT_1610_29f0 + 0x3b6) == DAT_1610_2d94) {
    DAT_1610_2e1b = 0;
    DAT_1610_2d94 = 0;
    FUN_1288_0ae4();
    if (DAT_1610_2ad4 != 0) {
      FUN_1420_0874(1,DAT_1610_2ad4);
    }
  }
  return;
}


