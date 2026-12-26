
/* ==== FUN_00450af0 @ 00450af0 ==== 
 * signature: undefined __stdcall FUN_00450af0(int param_1)
 * body: 00450af0-00450b89
 */

void FUN_00450af0(int param_1)

{
  if (*(int **)(param_1 + 0x3a6) != (int *)0x0) {
    FUN_0046e770(*(int **)(param_1 + 0x3a6));
    *(undefined4 *)(param_1 + 0x3a6) = 0;
  }
  if (*(short *)(param_1 + 0x3b6) == DAT_00512614) {
    if (DAT_0051261c != '\0') {
      FUN_00458ef0();
    }
    if (DAT_00512600 != (int *)0x0) {
      FUN_004ab4e0(DAT_00512600);
    }
    DAT_00512614 = 0;
    DAT_0051261c = '\0';
  }
  FUN_0042b010((int *)(param_1 + 0x9a));
  if (*(int *)(param_1 + 0x9e) != 0) {
    FUN_004eeba0((int *)(param_1 + 0x9e));
  }
  if (*(uint **)(param_1 + 0x8a) != (uint *)0x0) {
    FUN_00438000(*(uint **)(param_1 + 0x8a));
    *(undefined4 *)(param_1 + 0x8a) = 0;
  }
  return;
}


