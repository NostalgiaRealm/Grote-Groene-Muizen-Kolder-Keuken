
/* ==== FUN_1500_0000 @ 1500:0000 ==== 
 * signature: undefined __stdcall16far FUN_1500_0000(void)
 * body: 1500:0000-1500:0030
 */

void __stdcall16far FUN_1500_0000(int param_1,undefined2 param_2)

{
  undefined2 unaff_SS;
  undefined1 local_108 [262];
  
                    /* Segment:    161
                       Offset:     001a5f80
                       Length:     7034
                       Min Alloc:  7034
                       Flags:      1d10
                           Code
                           Discardable
                           Moveable
                           LoadOnCall
                           Impure (Non-shareable)
                        */
  FUN_1080_0f3a(local_108,unaff_SS,*(undefined4 *)(param_1 + 4));
  FUN_10e8_1600(param_1,param_2,local_108,unaff_SS);
  return;
}


