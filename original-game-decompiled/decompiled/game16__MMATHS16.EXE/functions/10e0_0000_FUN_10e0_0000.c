
/* ==== FUN_10e0_0000 @ 10e0:0000 ==== 
 * signature: undefined __stdcall16far FUN_10e0_0000(void)
 * body: 10e0:0000-10e0:0040;10e0:0042-10e0:0048
 */

int __stdcall16far FUN_10e0_0000(undefined4 *param_1)

{
                    /* Segment:    29
                       Offset:     000e3000
                       Length:     0f66
                       Min Alloc:  0f67
                       Flags:      1d50
                           Code
                           Discardable
                           Moveable
                           Preload
                           Impure (Non-shareable)
                        */
  *(undefined4 *)0x885c = 0;
  (*(code *)*(undefined2 *)(undefined2 *)*param_1)();
  if ((undefined4 *)*(long *)0x885c == param_1) {
    return (int)CONCAT31((int3)((ulong)param_1 >> 8),1);
  }
  return (int)((ulong)param_1 >> 8) << 8;
}


