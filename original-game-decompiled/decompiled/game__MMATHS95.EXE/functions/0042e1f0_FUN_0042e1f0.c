
/* ==== FUN_0042e1f0 @ 0042e1f0 ==== 
 * signature: undefined __stdcall FUN_0042e1f0(void)
 * body: 0042e1f0-0042e256
 */

void FUN_0042e1f0(void)

{
  FUN_0042b010((int *)(DAT_005125f0 + 0x9a));
  if ((DAT_0051261c != '\0') && (*(short *)(DAT_005125f0 + 0x3b6) == DAT_00512614)) {
    FUN_00458ef0();
    if (DAT_00512600 != (int *)0x0) {
      FUN_004ab4e0(DAT_00512600);
    }
    DAT_00512614 = 0;
    DAT_0051261c = '\0';
    FUN_004eeba0((undefined4 *)(DAT_005125f0 + 0x9e));
  }
  return;
}


