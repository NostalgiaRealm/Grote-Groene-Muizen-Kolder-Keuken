
/* ==== FUN_004314d0 @ 004314d0 ==== 
 * signature: undefined __stdcall FUN_004314d0(char param_1)
 * body: 004314d0-00431574
 */

void FUN_004314d0(char param_1)

{
  if (DAT_005125f0 == &DAT_005126e0) {
    FUN_004110d0(1,5,0);
  }
  if (DAT_0051261d != '\0') {
    if (param_1 == '\0') {
      FUN_00459c70();
    }
    else {
      FUN_0042e130(*(short *)(DAT_005125f0 + 0x3b6));
    }
    if (DAT_00512558 != 0) {
      FUN_004cb6d0();
    }
  }
  FUN_0042f550(DAT_005125d4);
  FUN_00402ee0((-(uint)(DAT_005125f0 == &DAT_005126e0) & 0xfffffffa) + 7);
  *(undefined1 *)(DAT_005125d4 + 0x1701) = 0;
  *(undefined1 *)(DAT_005125d4 + 0x16fe) = 0;
  DAT_00512670 = 0;
  *(byte *)(DAT_005125d4 + 0x16f8) = *(byte *)(DAT_005125d4 + 0x16f8) & 0x9f;
  return;
}


