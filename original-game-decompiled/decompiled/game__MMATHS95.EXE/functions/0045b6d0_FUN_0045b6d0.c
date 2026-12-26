
/* ==== FUN_0045b6d0 @ 0045b6d0 ==== 
 * signature: undefined __stdcall FUN_0045b6d0(void)
 * body: 0045b6d0-0045b7ad
 */

void FUN_0045b6d0(void)

{
  if (DAT_00518108 != 0) {
    FUN_00482c90();
    FUN_00451e90((undefined *)0x1);
    FUN_00461090();
    FUN_00461400();
    FUN_0045eeb0();
    FUN_004769e0();
    FUN_0045bb30();
    FUN_004519a0();
    FUN_0045e2c0();
    FUN_004567a0(4,0,0,0);
    if (DAT_005180f4 != 0) {
      GlobalDeleteAtom(DAT_005180f4);
      DAT_005180f4 = 0;
    }
    DAT_00518108 = 0;
  }
  if (DAT_00518880 != 0) {
    if ((DAT_00518034 & 0x200) == 0) {
      (*DAT_0051438c)(DAT_00518880);
    }
    DAT_00518880 = 0;
  }
  if (DAT_005180e0 != 0) {
    if ((DAT_00518034 & 0x200) == 0) {
      (*DAT_0051438c)(DAT_005180e0);
    }
    DAT_005180e0 = 0;
  }
  if (DAT_005180e4 != 0) {
    if ((DAT_00518034 & 0x200) == 0) {
      (*DAT_0051438c)(DAT_005180e4);
    }
    DAT_005180e4 = 0;
  }
  FUN_0045e760();
  return;
}


