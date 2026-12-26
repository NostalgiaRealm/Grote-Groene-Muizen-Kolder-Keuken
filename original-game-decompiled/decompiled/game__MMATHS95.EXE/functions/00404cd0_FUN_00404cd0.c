
/* ==== FUN_00404cd0 @ 00404cd0 ==== 
 * signature: undefined __stdcall FUN_00404cd0(undefined2 * param_1)
 * body: 00404cd0-00404d76
 */

void FUN_00404cd0(undefined2 *param_1)

{
  tagPOINT local_8;
  
  if (((code *)PTR_FUN_005187c8 != FUN_00404cd0) && (DAT_005183f4 == 0)) {
    DAT_005183f4 = 1;
    (*(code *)PTR_FUN_005187c8)(param_1);
    DAT_005183f4 = 0;
    return;
  }
  GetCursorPos(&local_8);
  DAT_00514010._0_2_ = (undefined2)local_8.y;
  DAT_00514010._2_2_ = (undefined2)local_8.x;
  ScreenToClient(*(HWND *)(DAT_005193e0 + 6),&local_8);
  if (*(int *)(DAT_005193e0 + 0xe) != 0) {
    FUN_0048e5c0(&local_8.x,&local_8.y);
  }
  *param_1 = (undefined2)local_8.y;
  param_1[1] = (undefined2)local_8.x;
  return;
}


