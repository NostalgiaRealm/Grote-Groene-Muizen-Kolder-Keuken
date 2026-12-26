
/* ==== FUN_1600_0000 @ 1600:0000 ==== 
 * signature: undefined __stdcall16far FUN_1600_0000(void)
 * body: 1600:0000-1600:0037
 */

undefined2 __stdcall16far FUN_1600_0000(int param_1)

{
  undefined2 uVar1;
  
                    /* Segment:    193
                       Offset:     001d9980
                       Length:     a710
                       Min Alloc:  a710
                       Flags:      1d10
                           Code
                           Discardable
                           Moveable
                           LoadOnCall
                           Impure (Non-shareable)
                        */
  uVar1 = 0;
  if (param_1 != -1) {
    if (param_1 == 0) {
      return DAT_1610_0010;
    }
    if (param_1 == 1) {
      return DAT_1610_0012;
    }
    uVar1 = DAT_1610_0014;
    if (param_1 != 2) {
      return 0;
    }
  }
  return uVar1;
}


