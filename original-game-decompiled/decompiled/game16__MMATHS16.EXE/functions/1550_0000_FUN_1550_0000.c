
/* ==== FUN_1550_0000 @ 1550:0000 ==== 
 * signature: undefined __stdcall16far FUN_1550_0000(void)
 * body: 1550:0000-1550:004b
 */

void __stdcall16far FUN_1550_0000(undefined2 param_1,undefined4 param_2)

{
  int iVar1;
  long lVar2;
  
                    /* Segment:    171
                       Offset:     001b7780
                       Length:     138c
                       Min Alloc:  138d
                       Flags:      1d10
                           Code
                           Discardable
                           Moveable
                           LoadOnCall
                           Impure (Non-shareable)
                        */
  lVar2 = FUN_1010_02c0(param_2);
  if (lVar2 != 0) {
    iVar1 = FUN_1040_0964();
    if (iVar1 != 0) {
      FUN_13a8_0868(param_2,DAT_1610_29f8);
    }
  }
  FUN_1220_0868();
  FUN_11e0_03f6(param_2);
  return;
}


