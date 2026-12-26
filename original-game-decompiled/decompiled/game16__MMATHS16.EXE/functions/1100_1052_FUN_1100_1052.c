
/* ==== FUN_1100_1052 @ 1100:1052 ==== 
 * signature: undefined __cdecl16far FUN_1100_1052(void)
 * body: 1100:1052-1100:10ad
 */

undefined2 __cdecl16far FUN_1100_1052(void)

{
  undefined2 unaff_SS;
  undefined1 local_10a [263];
  char local_3;
  
  FUN_1170_0f02(local_10a,unaff_SS,0x9218,0x1608);
  local_3 = FUN_1100_0d44(0,4,local_10a,unaff_SS,DAT_1610_2be8);
  DAT_1610_2e3f = 1;
  if (local_3 == '\0') {
    FUN_1180_10ce(0x9218,0x1608);
    FUN_1298_0454(DAT_1610_2be8);
    FUN_1600_621e();
    return 7;
  }
  return 0;
}


