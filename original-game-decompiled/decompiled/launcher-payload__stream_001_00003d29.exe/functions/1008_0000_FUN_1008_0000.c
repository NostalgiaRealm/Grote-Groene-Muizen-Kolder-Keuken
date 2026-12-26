
/* ==== FUN_1008_0000 @ 1008:0000 ==== 
 * signature: undefined __stdcall16far FUN_1008_0000(void)
 * body: 1008:0000-1008:001c
 */

undefined2 __stdcall16far
FUN_1008_0000(undefined2 param_1,undefined2 param_2,int param_3,undefined2 param_4,
             undefined2 param_5)

{
                    /* Segment:    2
                       Offset:     00001920
                       Length:     eff5
                       Min Alloc:  eff6
                       Flags:      1d50
                           Code
                           Discardable
                           Moveable
                           Preload
                           Impure (Non-shareable)
                        */
  DAT_1018_09d8 = param_5;
  if (param_3 != 0) {
    UNLOCKSEGMENT();
  }
  return 1;
}


