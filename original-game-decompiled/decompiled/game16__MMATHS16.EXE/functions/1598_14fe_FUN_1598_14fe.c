
/* ==== FUN_1598_14fe @ 1598:14fe ==== 
 * signature: undefined __cdecl16far FUN_1598_14fe(void)
 * body: 1598:14fe-1598:1547
 */

void __cdecl16far FUN_1598_14fe(void)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_1598_14e4(0x44,DAT_1610_2be8);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_1170_10a6(0x96ca,0x1608,*puVar1);
    FUN_1080_0e30(puVar1);
    return;
  }
  DAT_1608_96cb = 0;
  DAT_1608_96ca = 0;
  return;
}


