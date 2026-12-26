
/* ==== FUN_1198_1746 @ 1198:1746 ==== 
 * signature: undefined __cdecl16far FUN_1198_1746(void)
 * body: 1198:1746-1198:179b
 */

void __cdecl16far FUN_1198_1746(void)

{
  FUN_10c8_0372(CONCAT22((int)((ulong)DAT_1610_29f0 >> 0x10),(int)DAT_1610_29f0 + 0x9a));
  if ((DAT_1610_2e1b != '\0') && (*(int *)((int)DAT_1610_29f0 + 0x3b6) == DAT_1610_2d94)) {
    FUN_1288_0ae4();
    if (DAT_1610_2ad4 != 0) {
      FUN_1420_0874(1,DAT_1610_2ad4);
    }
    DAT_1610_2e1b = '\0';
    DAT_1610_2d94 = 0;
    FUN_15a0_0c7a((int)DAT_1610_29f0 + 0x9e);
  }
  return;
}


