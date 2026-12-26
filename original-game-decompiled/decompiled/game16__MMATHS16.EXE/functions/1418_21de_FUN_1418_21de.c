
/* ==== FUN_1418_21de @ 1418:21de ==== 
 * signature: undefined __stdcall16far FUN_1418_21de(void)
 * body: 1418:21de-1418:21f8
 */

void __stdcall16far FUN_1418_21de(undefined2 param_1,undefined1 *param_2)

{
  *param_2 = (char)((uint)param_1 >> 8);
  param_2 = (undefined1 *)CONCAT22(param_2._2_2_,(undefined1 *)param_2 + 1);
  *param_2 = (char)param_1;
  return;
}


