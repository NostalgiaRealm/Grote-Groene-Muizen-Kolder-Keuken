
/* ==== FUN_1418_21fa @ 1418:21fa ==== 
 * signature: undefined __stdcall16far FUN_1418_21fa(void)
 * body: 1418:21fa-1418:222e
 */

void __stdcall16far FUN_1418_21fa(undefined2 param_1,undefined2 param_2,undefined1 *param_3)

{
  undefined1 *puVar1;
  
  *param_3 = (char)((uint)param_2 >> 8);
  puVar1 = (undefined1 *)param_3;
  param_3 = (undefined1 *)CONCAT22(param_3._2_2_,(undefined1 *)param_3 + 1);
  *param_3 = (char)param_2;
  param_3 = (undefined1 *)CONCAT22(param_3._2_2_,puVar1 + 2);
  *param_3 = (char)((uint)param_1 >> 8);
  param_3 = (undefined1 *)CONCAT22(param_3._2_2_,puVar1 + 3);
  *param_3 = (undefined1)param_1;
  return;
}


