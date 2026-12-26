
/* ==== FUN_1170_0000 @ 1170:0000 ==== 
 * signature: undefined __stdcall16far FUN_1170_0000(void)
 * body: 1170:0000-1170:002a
 */

void __stdcall16far FUN_1170_0000(int param_1)

{
  byte *pbVar1;
  
                    /* Segment:    47
                       Offset:     000fb400
                       Length:     10ed
                       Min Alloc:  10ee
                       Flags:      1d10
                           Code
                           Discardable
                           Moveable
                           LoadOnCall
                           Impure (Non-shareable)
                        */
  pbVar1 = (byte *)((int)*DAT_1610_0cc8 +
                    *(int *)(param_1 * 0x18 + (int)*(undefined4 *)*DAT_1610_29f0 + 8) * 0x166 + 0x13
                   );
  *pbVar1 = *pbVar1 | DAT_1610_2e00;
  return;
}


