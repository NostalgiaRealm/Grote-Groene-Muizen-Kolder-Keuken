
/* ==== FUN_12e0_0000 @ 12e0:0000 ==== 
 * signature: undefined __stdcall16far FUN_12e0_0000(void)
 * body: 12e0:0000-12e0:0038
 */

void __stdcall16far FUN_12e0_0000(undefined4 param_1,undefined2 param_2)

{
  undefined2 unaff_SS;
  undefined4 *puVar1;
  undefined1 local_8 [6];
  
                    /* Segment:    93
                       Offset:     0013d600
                       Length:     4b15
                       Min Alloc:  4b16
                       Flags:      1d10
                           Code
                           Discardable
                           Moveable
                           LoadOnCall
                           Impure (Non-shareable)
                        */
  puVar1 = (undefined4 *)FUN_1060_0b22(local_8,unaff_SS,1,param_2,*(undefined4 *)0x84e0);
  *puVar1 = 4;
  ((undefined4 *)puVar1)[1] = param_1;
  return;
}


