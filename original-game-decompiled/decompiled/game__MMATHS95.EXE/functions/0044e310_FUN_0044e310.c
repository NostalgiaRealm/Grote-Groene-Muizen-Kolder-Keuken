
/* ==== FUN_0044e310 @ 0044e310 ==== 
 * signature: undefined __stdcall FUN_0044e310(undefined1 * param_1, uint param_2)
 * body: 0044e310-0044e34b
 */

void FUN_0044e310(undefined1 *param_1,uint param_2)

{
  uint uVar1;
  
  for (uVar1 = param_2 / 6; uVar1 != 0; uVar1 = uVar1 - 1) {
    FUN_00421870(param_1);
    FUN_00421870(param_1 + 2);
    FUN_00421870(param_1 + 4);
    param_1 = param_1 + 6;
  }
  return;
}


