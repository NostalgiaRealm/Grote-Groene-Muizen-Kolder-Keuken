
/* ==== FUN_00427350 @ 00427350 ==== 
 * signature: undefined __stdcall FUN_00427350(undefined4 * param_1)
 * body: 00427350-0042736c
 */

void FUN_00427350(undefined4 *param_1)

{
  if (*(char *)(param_1 + 1) == '\x1f') {
    *param_1 = 0;
    return;
  }
  *(char *)(param_1 + 1) = *(char *)(param_1 + 1) + '\x01';
  return;
}


