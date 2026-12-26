
/* ==== FUN_004333f0 @ 004333f0 ==== 
 * signature: undefined __stdcall FUN_004333f0(void)
 * body: 004333f0-0043347b
 */

void FUN_004333f0(void)

{
  if (*(char *)(DAT_005125f0 + 0x39f) == '\0') {
    *(char *)(DAT_005125f0 + 0x39f) = '\x01';
    *(undefined1 *)(DAT_005125f0 + 0x3a0) = 1;
    if (DAT_0050ffb8 == '\0') {
      FUN_00405fb0(0xd);
    }
    *(undefined1 *)(DAT_005125f0 + 0x39f) = 0;
    FUN_004334d0(DAT_005125d4,0);
    FUN_004027a0(0x2d,*(int *)(DAT_005125d4 + 0x1464),*(int *)(DAT_005125d4 + 0x1468),0x512570,
                 DAT_005125d4);
    if (DAT_0050ffb8 != '\0') {
      FUN_004651c0();
      FUN_0042e260();
      return;
    }
    FUN_004024f0(-1,0);
  }
  FUN_0042e260();
  return;
}


