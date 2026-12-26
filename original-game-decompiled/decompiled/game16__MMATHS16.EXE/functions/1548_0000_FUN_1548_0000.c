
/* ==== FUN_1548_0000 @ 1548:0000 ==== 
 * signature: undefined __stdcall16far FUN_1548_0000(void)
 * body: 1548:0000-1548:0018
 */

undefined4 __stdcall16far FUN_1548_0000(void)

{
  uint uVar1;
  
                    /* Segment:    170
                       Offset:     001b6f00
                       Length:     07f2
                       Min Alloc:  07f3
                       Flags:      1d10
                           Code
                           Discardable
                           Moveable
                           LoadOnCall
                           Impure (Non-shareable)
                        */
  uVar1 = FUN_11a0_0ca4(*(undefined4 *)0x87a4);
  return CONCAT22(((int)uVar1 >> 0xf) + (uint)(0xfffe < uVar1),uVar1 + 1);
}


