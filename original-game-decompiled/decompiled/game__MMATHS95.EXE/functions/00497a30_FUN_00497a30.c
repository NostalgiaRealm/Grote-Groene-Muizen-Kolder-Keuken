
/* ==== FUN_00497a30 @ 00497a30 ==== 
 * signature: undefined __stdcall FUN_00497a30(undefined4 * param_1)
 * body: 00497a30-00497a4b
 */

void FUN_00497a30(undefined4 *param_1)

{
  if ((HANDLE)*param_1 != (HANDLE)0x0) {
    CloseHandle((HANDLE)*param_1);
    *param_1 = 0;
  }
  return;
}


