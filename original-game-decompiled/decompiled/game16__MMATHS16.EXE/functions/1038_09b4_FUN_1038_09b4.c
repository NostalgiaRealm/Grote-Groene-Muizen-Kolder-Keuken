
/* ==== FUN_1038_09b4 @ 1038:09b4 ==== 
 * signature: undefined __cdecl16far FUN_1038_09b4(void)
 * body: 1038:09b4-1038:0a16
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl16far FUN_1038_09b4(void)

{
  char cVar1;
  undefined2 unaff_SS;
  undefined4 local_6;
  
  if (_DAT_1610_2a94 != 0) {
    FUN_1010_0546(&local_6,unaff_SS);
    FUN_1010_0592(_DAT_1610_2a94);
    cVar1 = FUN_1038_07ce(DAT_1610_2dc2,_DAT_1610_2a94,0x70d4,0x1608);
    if (cVar1 == '\0') {
      FUN_1028_0db6(0x70de,0x1608);
      if (*(long *)0x9152 == _DAT_1610_2a94) {
        FUN_1040_0900();
      }
    }
    FUN_1010_0592(local_6);
  }
  return;
}


