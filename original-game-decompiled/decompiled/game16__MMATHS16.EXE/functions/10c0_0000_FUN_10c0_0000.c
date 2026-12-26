
/* ==== FUN_10c0_0000 @ 10c0:0000 ==== 
 * signature: undefined __stdcall16far FUN_10c0_0000(void)
 * body: 10c0:0000-10c0:0020;10c0:0022-10c0:0027
 */

undefined2 __stdcall16far FUN_10c0_0000(undefined4 param_1)

{
  long lVar1;
  
                    /* Segment:    25
                       Offset:     000ddf80
                       Length:     1541
                       Min Alloc:  1541
                       Flags:      1d50
                           Code
                           Discardable
                           Moveable
                           Preload
                           Impure (Non-shareable)
                        */
  lVar1 = FUN_1040_0ab2(0,0,0x80000,param_1);
  if (lVar1 == 0) {
    return 1;
  }
  return 0;
}


