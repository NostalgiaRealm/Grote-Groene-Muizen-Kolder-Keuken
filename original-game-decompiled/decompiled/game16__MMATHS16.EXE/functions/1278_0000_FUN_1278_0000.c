
/* ==== FUN_1278_0000 @ 1278:0000 ==== 
 * signature: undefined __stdcall16far FUN_1278_0000(void)
 * body: 1278:0000-1278:0025
 */

void __stdcall16far FUN_1278_0000(undefined4 param_1)

{
  undefined2 uVar1;
  undefined2 unaff_SS;
  
                    /* Segment:    80
                       Offset:     00127480
                       Length:     1735
                       Min Alloc:  1736
                       Flags:      1d10
                           Code
                           Discardable
                           Moveable
                           LoadOnCall
                           Impure (Non-shareable)
                        */
  uVar1 = *(undefined2 *)0x93c;
  *(undefined2 *)0x93c = 1;
  FUN_1010_0c1e(param_1);
  *(undefined2 *)0x93c = uVar1;
  return;
}


