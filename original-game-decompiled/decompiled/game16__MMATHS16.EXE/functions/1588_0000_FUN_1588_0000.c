
/* ==== FUN_1588_0000 @ 1588:0000 ==== 
 * signature: undefined __stdcall16far FUN_1588_0000(void)
 * body: 1588:0000-1588:001b
 */

void __stdcall16far FUN_1588_0000(int *param_1)

{
                    /* Segment:    178
                       Offset:     001be180
                       Length:     0377
                       Min Alloc:  0378
                       Flags:      1d10
                           Code
                           Discardable
                           Moveable
                           LoadOnCall
                           Impure (Non-shareable)
                        */
  if ((*param_1 < 1) || (0x20 < *param_1)) {
    *param_1 = 1;
  }
  return;
}


