
/* ==== FUN_13e0_0000 @ 13e0:0000 ==== 
 * signature: undefined __stdcall16far FUN_13e0_0000(void)
 * body: 13e0:0000-13e0:0047
 */

undefined4 * __stdcall16far FUN_13e0_0000(undefined4 *param_1,int param_2)

{
  undefined4 *puVar1;
  undefined2 unaff_SS;
  undefined1 local_6 [4];
  
                    /* Segment:    125
                       Offset:     0016e900
                       Length:     0e91
                       Min Alloc:  0e92
                       Flags:      1d10
                           Code
                           Discardable
                           Moveable
                           LoadOnCall
                           Impure (Non-shareable)
                        */
  puVar1 = (undefined4 *)
           FUN_1010_0000(local_6,*(undefined2 *)
                                  ((int)*DAT_1610_0cc8 +
                                   *(int *)(param_2 * 0x18 + (int)*(undefined4 *)*DAT_1610_29f0 + 8)
                                   * 0x166 + 0xe),param_2);
  *param_1 = *puVar1;
  return param_1;
}


