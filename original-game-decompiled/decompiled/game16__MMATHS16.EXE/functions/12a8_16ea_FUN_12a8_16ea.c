
/* ==== FUN_12a8_16ea @ 12a8:16ea ==== 
 * signature: undefined __cdecl16far FUN_12a8_16ea(void)
 * body: 12a8:16ea-12a8:172f
 */

void __cdecl16far FUN_12a8_16ea(void)

{
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  char local_82 [128];
  
  GETPROFILESTRING(unaff_CS,0x80,local_82,unaff_SS,0x2f7,0x1610,0x1b07,0x1608,0x2f8);
  if (local_82[0] != '\0') {
    LSTRCPY((uint *)&UINT_1610_1740,local_82,unaff_SS,0x642e);
    FUN_12a8_173c(local_82,unaff_SS,DAT_1610_0220);
  }
  return;
}


