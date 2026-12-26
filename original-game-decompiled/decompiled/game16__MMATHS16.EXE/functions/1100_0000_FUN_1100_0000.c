
/* ==== FUN_1100_0000 @ 1100:0000 ==== 
 * signature: undefined __stdcall16far FUN_1100_0000(void)
 * body: 1100:0000-1100:000e;1100:0010-1100:0095
 */

void __stdcall16far FUN_1100_0000(undefined2 param_1,uint param_2)

{
                    /* Segment:    33
                       Offset:     000e9a00
                       Length:     153d
                       Min Alloc:  153d
                       Flags:      1d50
                           Code
                           Discardable
                           Moveable
                           Preload
                           Impure (Non-shareable)
                        */
  DAT_1610_2e37 = (param_2 & 0x100) == 0;
  DAT_1610_13d2 = 0;
  DAT_1610_2e3a = 0;
  *(undefined1 *)((int)DAT_1610_29f0 + 0x397) = 0;
  if ((param_2 & 0x2000) == 0) {
    FUN_1280_0ef4();
  }
  else {
    FUN_1280_0ef4();
    FUN_1420_0000(0);
  }
  if ((param_2 & 0x8000) != 0) {
    FUN_1598_1402();
  }
  FUN_11b8_05be();
  if ((DAT_1610_2e0d != '\0') && ((param_2 & 0x4000) != 0)) {
    FUN_1100_0c3e();
    DAT_1610_13d2 = 1;
    return;
  }
  if ((param_2 & 0x1000) == 0) {
    FUN_1430_0e88();
  }
  return;
}


