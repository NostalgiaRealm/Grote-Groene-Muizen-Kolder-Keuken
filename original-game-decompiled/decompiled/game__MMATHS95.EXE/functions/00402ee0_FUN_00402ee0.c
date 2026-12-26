
/* ==== FUN_00402ee0 @ 00402ee0 ==== 
 * signature: undefined __stdcall FUN_00402ee0(int param_1)
 * body: 00402ee0-00402f2a
 */

void FUN_00402ee0(int param_1)

{
  switch(param_1) {
  case 0:
    FUN_00432f10();
    return;
  case 1:
    FUN_00430e00();
    return;
  case 2:
  case 3:
  case 8:
  case 9:
    FUN_00404330(param_1);
    return;
  case 4:
    if (DAT_0051a620 == '\0') {
      FUN_00432f10();
      return;
    }
    break;
  case 5:
    if (DAT_0051a624 != '\0') {
      FUN_00430e00();
    }
  }
  return;
}


