
/* ==== FUN_004af070 @ 004af070 ==== 
 * signature: undefined __stdcall FUN_004af070(undefined1 * param_1, undefined2 param_2)
 * body: 004af070-004af080
 */

void FUN_004af070(undefined1 *param_1,undefined2 param_2)

{
  *param_1 = (char)((ushort)param_2 >> 8);
  param_1[1] = (char)param_2;
  return;
}


