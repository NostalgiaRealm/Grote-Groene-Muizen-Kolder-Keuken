
/* ==== FUN_00421870 @ 00421870 ==== 
 * signature: undefined __stdcall FUN_00421870(undefined1 * param_1)
 * body: 00421870-00421880
 */

void FUN_00421870(undefined1 *param_1)

{
  undefined1 uVar1;
  
  uVar1 = *param_1;
  *param_1 = param_1[1];
  param_1[1] = uVar1;
  return;
}


