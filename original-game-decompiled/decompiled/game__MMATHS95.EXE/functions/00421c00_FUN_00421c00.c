
/* ==== FUN_00421c00 @ 00421c00 ==== 
 * signature: undefined __stdcall FUN_00421c00(undefined1 * param_1, uint param_2)
 * body: 00421c00-00421c21
 */

void FUN_00421c00(undefined1 *param_1,uint param_2)

{
  uint uVar1;
  
  for (uVar1 = param_2 >> 2; uVar1 != 0; uVar1 = uVar1 - 1) {
    FUN_00421910(param_1);
    param_1 = param_1 + 4;
  }
  return;
}


