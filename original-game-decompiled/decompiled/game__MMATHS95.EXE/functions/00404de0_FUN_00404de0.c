
/* ==== FUN_00404de0 @ 00404de0 ==== 
 * signature: undefined __stdcall FUN_00404de0(void)
 * body: 00404de0-00404e10
 */

void FUN_00404de0(void)

{
  if (((code *)PTR_FUN_005187c4 != FUN_00404de0) && (DAT_005183ec == 0)) {
    DAT_005183ec = 1;
    (*(code *)PTR_FUN_005187c4)();
    DAT_005183ec = 0;
    return;
  }
  FUN_00404d90();
  return;
}


