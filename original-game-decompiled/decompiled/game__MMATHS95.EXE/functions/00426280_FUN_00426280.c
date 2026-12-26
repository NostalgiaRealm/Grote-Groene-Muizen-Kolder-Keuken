
/* ==== FUN_00426280 @ 00426280 ==== 
 * signature: undefined __stdcall FUN_00426280(undefined4 * param_1)
 * body: 00426280-004262ab
 */

void FUN_00426280(undefined4 *param_1)

{
  short sVar1;
  short sVar2;
  
  sVar1 = 1;
  if (0 < *(short *)(*(int *)*param_1 + 8)) {
    do {
      sVar2 = sVar1 + 1;
      FUN_004261c0(param_1,sVar1);
      sVar1 = sVar2;
    } while (sVar2 <= *(short *)(*(int *)*param_1 + 8));
  }
  return;
}


