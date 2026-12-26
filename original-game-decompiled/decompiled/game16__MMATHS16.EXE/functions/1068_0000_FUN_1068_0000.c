
/* ==== FUN_1068_0000 @ 1068:0000 ==== 
 * signature: undefined __stdcall16far FUN_1068_0000(void)
 * body: 1068:0000-1068:006a;1068:006c-1068:0091
 */

undefined2 __stdcall16far FUN_1068_0000(undefined2 param_1,undefined2 param_2)

{
  undefined2 uVar1;
  uint *unaff_CS;
  undefined2 uVar2;
  
                    /* Segment:    14
                       Offset:     000cea80
                       Length:     087e
                       Min Alloc:  087f
                       Flags:      1d50
                           Code
                           Discardable
                           Moveable
                           Preload
                           Impure (Non-shareable)
                        */
  if (((DAT_1610_079e != DAT_1610_079c) && (DAT_1610_2d2e == 8)) && (DAT_1610_00c4 == 0)) {
    unaff_CS = (uint *)&UINT_1610_1740;
    UNREALIZEOBJECT();
  }
  uVar1 = REALIZEPALETTE(unaff_CS,param_2);
  DAT_1610_00c8 = 0;
  if ((DAT_1610_0798 == 0) && (DAT_1610_079e != DAT_1610_079c)) {
    if ((DAT_1610_0792 == 0) && (DAT_1610_2d2e == 8)) {
      DAT_1610_0796 = 1;
      if (DAT_1610_079c == 0) {
        uVar2 = 0x6c04;
      }
      else {
        uVar2 = 0x10f4;
      }
      SETSYSCOLORS((uint *)&UINT_1610_1740,uVar2,0x1608,0x10ca,0x1608);
    }
    DAT_1610_0794 = 0;
    DAT_1610_079e = DAT_1610_079c;
  }
  return uVar1;
}


