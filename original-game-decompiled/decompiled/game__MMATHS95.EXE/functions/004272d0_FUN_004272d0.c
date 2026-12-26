
/* ==== FUN_004272d0 @ 004272d0 ==== 
 * signature: undefined __stdcall FUN_004272d0(undefined4 * param_1)
 * body: 004272d0-004272eb
 */

void FUN_004272d0(undefined4 *param_1)

{
  if (*(char *)(param_1 + 1) == '\0') {
    *param_1 = 0;
    return;
  }
  *(char *)(param_1 + 1) = *(char *)(param_1 + 1) + -1;
  return;
}


