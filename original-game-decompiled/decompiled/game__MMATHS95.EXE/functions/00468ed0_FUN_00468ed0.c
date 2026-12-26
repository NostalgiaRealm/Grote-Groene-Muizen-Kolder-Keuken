
/* ==== FUN_00468ed0 @ 00468ed0 ==== 
 * signature: undefined __stdcall FUN_00468ed0(void)
 * body: 00468ed0-00468f21
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00468ed0(void)

{
  if (DAT_005125f0 != 0) {
    *(undefined4 *)(DAT_005125f0 + 0x30) = 0;
  }
  if (DAT_00512ab0 != '\0') {
    DAT_005126a0 = 0;
    _DAT_00512690 = 0x10;
    DAT_00512692 = 0x20;
    DAT_00512694 = 0x40;
    _DAT_00512696 = 0x80;
    FUN_0042de10();
    return;
  }
  return;
}


