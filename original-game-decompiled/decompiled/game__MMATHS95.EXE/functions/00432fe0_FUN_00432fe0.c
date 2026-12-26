
/* ==== FUN_00432fe0 @ 00432fe0 ==== 
 * signature: undefined __stdcall FUN_00432fe0(void)
 * body: 00432fe0-0043303a
 */

void FUN_00432fe0(void)

{
  short sVar1;
  
  if (DAT_00512ab0 == '\0') {
    DAT_00511586 = 1;
    return;
  }
  sVar1 = *(short *)(*DAT_00512d08 + 4);
  if (-1 < sVar1) {
    if (sVar1 < 2) {
      DAT_00511586 = (1 << (*(byte *)(**(int **)(*DAT_00512d08 + 0x16) + 0x20) & 0x1f)) + -1;
      return;
    }
    if (sVar1 == 2) {
      DAT_00511586 = 0xff;
      return;
    }
  }
  DAT_00511586 = 1;
  return;
}


