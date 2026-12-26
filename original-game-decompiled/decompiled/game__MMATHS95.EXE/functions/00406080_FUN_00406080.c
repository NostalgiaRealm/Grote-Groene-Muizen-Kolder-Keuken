
/* ==== FUN_00406080 @ 00406080 ==== 
 * signature: undefined __stdcall FUN_00406080(void)
 * body: 00406080-004060d0
 */

void FUN_00406080(void)

{
  if (*(short *)(DAT_005125f0 + 0x3b8) < 2) {
    *(short *)(DAT_005125f0 + 0x3b8) = *(short *)(DAT_005125f0 + 0x3b8) + 1;
    if (*(char *)(DAT_005125f0 + 0x47) != '\0') {
      FUN_00405fb0(0xe);
    }
    FUN_00406030(0xf);
    *(undefined1 *)(DAT_005125f0 + 0x3ba) = 1;
    *(short *)(DAT_005125f0 + 0x3b8) = *(short *)(DAT_005125f0 + 0x3b8) + -1;
  }
  return;
}


