
/* ==== FUN_0042f250 @ 0042f250 ==== 
 * signature: undefined __stdcall FUN_0042f250(undefined1 * param_1, uint param_2)
 * body: 0042f250-0042f271
 */

void FUN_0042f250(undefined1 *param_1,uint param_2)

{
  uint uVar1;
  
  for (uVar1 = param_2 >> 1; uVar1 != 0; uVar1 = uVar1 - 1) {
    FUN_00421870(param_1);
    param_1 = param_1 + 2;
  }
  return;
}


