
/* ==== FUN_00426240 @ 00426240 ==== 
 * signature: undefined __stdcall FUN_00426240(uint * param_1)
 * body: 00426240-00426272
 */

void FUN_00426240(uint *param_1)

{
  short sVar1;
  short sVar2;
  
  sVar1 = 1;
  if (0 < *(short *)(*(int *)*param_1 + 8)) {
    do {
      sVar2 = sVar1 + 1;
      FUN_0041f120(param_1,sVar1);
      sVar1 = sVar2;
    } while (sVar2 <= *(short *)(*(int *)*param_1 + 8));
  }
  return;
}


