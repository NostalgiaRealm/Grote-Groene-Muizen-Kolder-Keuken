
/* ==== FUN_004eceb0 @ 004eceb0 ==== 
 * signature: undefined __stdcall FUN_004eceb0(char param_1)
 * body: 004eceb0-004ececf
 */

void FUN_004eceb0(char param_1)

{
  if (param_1 == '\0') {
    FUN_004467e0((undefined4 *)0x0);
    return;
  }
  *(byte *)(DAT_005125d4 + 0x16f8) = *(byte *)(DAT_005125d4 + 0x16f8) | 1;
  return;
}


