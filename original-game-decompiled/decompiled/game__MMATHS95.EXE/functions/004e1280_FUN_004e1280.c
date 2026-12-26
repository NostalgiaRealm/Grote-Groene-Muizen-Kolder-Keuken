
/* ==== FUN_004e1280 @ 004e1280 ==== 
 * signature: undefined __stdcall FUN_004e1280(uint * param_1)
 * body: 004e1280-004e12a7
 */

void FUN_004e1280(uint *param_1)

{
  if (*(int *)(*param_1 + 0x18) != 0) {
    FUN_004e1210((int *)param_1);
  }
  FUN_0040eb00(*(uint **)(*param_1 + 0x10));
  FUN_0040eb00(param_1);
  return;
}


