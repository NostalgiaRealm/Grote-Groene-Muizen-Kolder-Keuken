
/* ==== FUN_004af9c0 @ 004af9c0 ==== 
 * signature: undefined __stdcall FUN_004af9c0(void)
 * body: 004af9c0-004afa09
 */

void FUN_004af9c0(void)

{
  *(short *)(DAT_005124ac + 0x92c) = *(short *)(DAT_005124ac + 0x92c) + -1;
  if (*(short *)(DAT_005124ac + 0x92c) == 0) {
    FUN_0040eb00(*(uint **)(DAT_005124ac + 0x932));
    *(undefined4 *)(DAT_005124ac + 0x932) = 0;
    *(undefined4 *)(DAT_005124ac + 0x92e) = *(undefined4 *)(DAT_005124ac + 0x932);
  }
  return;
}


