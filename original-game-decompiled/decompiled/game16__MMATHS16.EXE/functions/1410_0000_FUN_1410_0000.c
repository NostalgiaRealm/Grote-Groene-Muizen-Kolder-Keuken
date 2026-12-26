
/* ==== FUN_1410_0000 @ 1410:0000 ==== 
 * signature: undefined __stdcall16far FUN_1410_0000(void)
 * body: 1410:0000-1410:0012;1410:0014-1410:0038;1410:003a-1410:0040
 */

undefined2 __stdcall16far FUN_1410_0000(int param_1,int param_2)

{
                    /* Segment:    131
                       Offset:     00176800
                       Length:     0aea
                       Min Alloc:  0aeb
                       Flags:      1d10
                           Code
                           Discardable
                           Moveable
                           LoadOnCall
                           Impure (Non-shareable)
                        */
  if (param_2 == 0 && param_1 == 0) {
    return 0;
  }
  if ((param_1 == 0x58) && (param_2 == -0x7ffc)) {
    return 0xd2;
  }
  if ((param_1 == 0x54) && (param_2 == -0x7ffc)) {
    return 0xce;
  }
  return 0xffdc;
}


