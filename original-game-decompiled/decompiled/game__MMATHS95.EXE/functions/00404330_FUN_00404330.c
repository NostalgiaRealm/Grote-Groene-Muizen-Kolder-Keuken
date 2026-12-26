
/* ==== FUN_00404330 @ 00404330 ==== 
 * signature: undefined __stdcall FUN_00404330(int param_1)
 * body: 00404330-004043c9
 */

void FUN_00404330(int param_1)

{
  if ((param_1 == 2) || (param_1 == 8)) {
    if ((DAT_0051a620 != '\0') &&
       ((DAT_0051a62c == '\0' && (*(char *)(DAT_005125d4 + 0x1701) != '\0')))) {
      FUN_00430e00();
    }
    if (param_1 == 2) {
      DAT_0051a624 = '\x01';
    }
    if (param_1 == 8) {
      DAT_0051a628 = '\x01';
    }
  }
  else {
    if (param_1 == 3) {
      DAT_0051a624 = '\0';
    }
    if (param_1 == 9) {
      DAT_0051a628 = '\0';
    }
    if ((((DAT_0051a624 == '\0') && (DAT_0051a628 == '\0')) && (DAT_0051a620 == '\0')) &&
       (*(char *)(DAT_005125d4 + 0x1701) != '\0')) {
      FUN_00432f10();
      return;
    }
  }
  return;
}


