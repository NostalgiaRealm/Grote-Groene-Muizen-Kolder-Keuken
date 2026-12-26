
/* ==== FUN_14b8_0000 @ 14b8:0000 ==== 
 * signature: undefined __cdecl16far FUN_14b8_0000(void)
 * body: 14b8:0000-14b8:001a;14b8:001c-14b8:002b
 */

uint __cdecl16far FUN_14b8_0000(void)

{
  undefined2 in_AX;
  uint uVar1;
  undefined1 extraout_AH;
  undefined1 uVar2;
  
  uVar2 = (undefined1)((uint)in_AX >> 8);
                    /* Segment:    152
                       Offset:     0019a780
                       Length:     08fd
                       Min Alloc:  08fe
                       Flags:      1d10
                           Code
                           Discardable
                           Moveable
                           LoadOnCall
                           Impure (Non-shareable)
                        */
  if (DAT_1610_0d44 == '\0') {
    uVar1 = FUN_14b8_002c(0);
    uVar2 = 0;
    if (uVar1 != 0) {
      DAT_1610_0d45 = 1;
      return uVar1 & 0xff00;
    }
  }
  if (DAT_1610_0d45 == '\0') {
    FUN_14b8_050e();
    uVar2 = extraout_AH;
  }
  return CONCAT11(uVar2,DAT_1610_0d46);
}


