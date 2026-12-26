
/* ==== FUN_004ad7d0 @ 004ad7d0 ==== 
 * signature: undefined __stdcall FUN_004ad7d0(void)
 * body: 004ad7d0-004ad839
 */

void FUN_004ad7d0(void)

{
  if ((DAT_00512d14 == 0) || (DAT_005125c4 == (undefined4 *)0x0)) {
    FUN_0041fb50(&DAT_005125c4);
    FUN_00410cf0(&DAT_00512d14);
    if ((DAT_005125c4 == (undefined4 *)0x0) &&
       (DAT_005125c4 = FUN_004f4980(0x78), DAT_005125c4 == (undefined4 *)0x0)) {
      return;
    }
    if ((DAT_00512d14 == 0) && (DAT_00512d14 = FUN_00410fa0(0x32a,3), DAT_00512d14 == 0)) {
      FUN_0041fb50(&DAT_005125c4);
    }
  }
  return;
}


