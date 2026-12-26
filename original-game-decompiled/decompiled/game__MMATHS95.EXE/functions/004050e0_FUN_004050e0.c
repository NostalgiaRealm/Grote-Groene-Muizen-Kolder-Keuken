
/* ==== FUN_004050e0 @ 004050e0 ==== 
 * signature: undefined __stdcall FUN_004050e0(undefined4 * param_1)
 * body: 004050e0-004050fd
 */

void FUN_004050e0(undefined4 *param_1)

{
  *(undefined2 *)((int)param_1 + 0xe) = 0;
  param_1[1] = 0;
  *(undefined2 *)(param_1 + 3) = 1;
  FUN_00404b40((DWORD *)*param_1);
  return;
}


