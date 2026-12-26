
/* ==== FUN_1080_0000 @ 1080:0000 ==== 
 * signature: undefined __stdcall16far FUN_1080_0000(void)
 * body: 1080:0000-1080:002c
 */

void __stdcall16far FUN_1080_0000(int param_1)

{
  undefined2 unaff_CS;
  
                    /* Segment:    17
                       Offset:     000d1d80
                       Length:     1018
                       Min Alloc:  1018
                       Flags:      1d50
                           Code
                           Discardable
                           Moveable
                           Preload
                           Impure (Non-shareable)
                        */
  if (param_1 != 0) {
    if ((DAT_1610_07f2 != 0) && (*(int *)((int)DAT_1610_07f2 + 0x44) == param_1)) {
      unaff_CS = 0x1098;
      FUN_1098_01cc();
    }
    DELETEOBJECT(unaff_CS,param_1);
  }
  return;
}


