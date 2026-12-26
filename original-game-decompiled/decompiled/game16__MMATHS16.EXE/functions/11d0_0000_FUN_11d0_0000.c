
/* ==== FUN_11d0_0000 @ 11d0:0000 ==== 
 * signature: undefined __stdcall16far FUN_11d0_0000(void)
 * body: 11d0:0000-11d0:0011
 */

void __stdcall16far FUN_11d0_0000(undefined4 *param_1)

{
  long *plVar1;
  
                    /* Segment:    59
                       Offset:     0010a400
                       Length:     16ec
                       Min Alloc:  16ed
                       Flags:      1d10
                           Code
                           Discardable
                           Moveable
                           LoadOnCall
                           Impure (Non-shareable)
                        */
  plVar1 = (long *)((int)*param_1 + 4);
  *plVar1 = *plVar1 + 1;
  return;
}


