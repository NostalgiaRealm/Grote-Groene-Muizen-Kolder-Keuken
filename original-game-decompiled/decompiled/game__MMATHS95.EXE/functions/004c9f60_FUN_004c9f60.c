
/* ==== FUN_004c9f60 @ 004c9f60 ==== 
 * signature: undefined __stdcall FUN_004c9f60(undefined1 * param_1, undefined2 param_2)
 * body: 004c9f60-004c9f70
 */

void FUN_004c9f60(undefined1 *param_1,undefined2 param_2)

{
  *param_1 = (char)((ushort)param_2 >> 8);
  param_1[1] = (char)param_2;
  return;
}


