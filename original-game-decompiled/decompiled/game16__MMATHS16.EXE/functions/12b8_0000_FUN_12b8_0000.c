
/* ==== FUN_12b8_0000 @ 12b8:0000 ==== 
 * signature: undefined __stdcall16far FUN_12b8_0000(void)
 * body: 12b8:0000-12b8:0025
 */

void __stdcall16far FUN_12b8_0000(int param_1)

{
                    /* Segment:    88
                       Offset:     00133f80
                       Length:     236d
                       Min Alloc:  236d
                       Flags:      1d10
                           Code
                           Discardable
                           Moveable
                           LoadOnCall
                           Impure (Non-shareable)
                        */
  if (param_1 != 0) {
    if (DAT_1610_066a != param_1) {
      GLOBALUNLOCK();
      FUN_10c0_079a(param_1);
    }
    DAT_1610_066c = DAT_1610_066c + -1;
  }
  return;
}


