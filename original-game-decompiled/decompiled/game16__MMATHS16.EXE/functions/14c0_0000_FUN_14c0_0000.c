
/* ==== FUN_14c0_0000 @ 14c0:0000 ==== 
 * signature: undefined __stdcall16far FUN_14c0_0000(void)
 * body: 14c0:0000-14c0:001a
 */

void __stdcall16far FUN_14c0_0000(undefined2 param_1,undefined1 *param_2)

{
                    /* Segment:    153
                       Offset:     0019b180
                       Length:     0a6c
                       Min Alloc:  0a6c
                       Flags:      1d10
                           Code
                           Discardable
                           Moveable
                           LoadOnCall
                           Impure (Non-shareable)
                        */
  *param_2 = (char)((uint)param_1 >> 8);
  param_2 = (undefined1 *)CONCAT22(param_2._2_2_,(undefined1 *)param_2 + 1);
  *param_2 = (char)param_1;
  return;
}


