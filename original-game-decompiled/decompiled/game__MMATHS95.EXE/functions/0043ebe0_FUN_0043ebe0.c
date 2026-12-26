
/* ==== FUN_0043ebe0 @ 0043ebe0 ==== 
 * signature: undefined4 * __stdcall FUN_0043ebe0(undefined4 * param_1)
 * body: 0043ebe0-0043ec0d
 */

undefined4 * FUN_0043ebe0(undefined4 *param_1)

{
  if (*(short *)(param_1 + 2) < 0) {
    FUN_0043ece0((undefined4 *)param_1[1],(undefined4 *)*param_1);
    return *(undefined4 **)param_1[1];
  }
  FUN_004253c0(param_1);
  return param_1 + 1;
}


