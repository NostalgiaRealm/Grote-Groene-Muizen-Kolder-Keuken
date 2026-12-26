
/* ==== thunk_FUN_00404de0 @ 004f4a60 ==== 
 * signature: undefined __stdcall thunk_FUN_00404de0(void)
 * body: 004f4a60-004f4a64
 * thunk to: FUN_00404de0
 */

void thunk_FUN_00404de0(void)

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


