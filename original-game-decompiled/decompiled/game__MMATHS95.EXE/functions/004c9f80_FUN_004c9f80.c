
/* ==== FUN_004c9f80 @ 004c9f80 ==== 
 * signature: undefined1 * __stdcall FUN_004c9f80(undefined1 * param_1, undefined4 param_2)
 * body: 004c9f80-004c9f9c
 */

undefined1 * FUN_004c9f80(undefined1 *param_1,undefined4 param_2)

{
  *param_1 = (char)((uint)param_2 >> 0x18);
  param_1[1] = (char)((uint)param_2 >> 0x10);
  param_1[2] = (char)((uint)param_2 >> 8);
  param_1[3] = (char)param_2;
  return param_1 + 2;
}


