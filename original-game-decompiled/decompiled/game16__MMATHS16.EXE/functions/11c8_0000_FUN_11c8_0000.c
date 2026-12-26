
/* ==== FUN_11c8_0000 @ 11c8:0000 ==== 
 * signature: undefined __stdcall16far FUN_11c8_0000(void)
 * body: 11c8:0000-11c8:0041
 */

void __stdcall16far FUN_11c8_0000(undefined4 param_1)

{
  undefined2 uVar1;
  uint *unaff_CS;
  uint *puVar2;
  
                    /* Segment:    58
                       Offset:     00109b80
                       Length:     07a3
                       Min Alloc:  07a4
                       Flags:      1d10
                           Code
                           Discardable
                           Moveable
                           LoadOnCall
                           Impure (Non-shareable)
                        */
  if (DAT_1610_076c != 0) {
    unaff_CS = (uint *)0x1350;
    FUN_1350_0126();
  }
  uVar1 = (undefined2)((ulong)DAT_1610_07f2 >> 0x10);
  puVar2 = unaff_CS;
  if (*(int *)((int)DAT_1610_07f2 + 0x3e) != 2) {
    *(undefined2 *)((int)DAT_1610_07f2 + 0x3e) = 2;
    puVar2 = (uint *)&UINT_1610_1740;
    SETBKMODE(unaff_CS,*(undefined2 *)((int)DAT_1610_07f2 + 0x3e));
  }
  POLYGON(puVar2,param_1);
  return;
}


