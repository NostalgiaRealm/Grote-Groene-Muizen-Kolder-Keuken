
/* ==== FUN_004d5ce0 @ 004d5ce0 ==== 
 * signature: undefined __stdcall FUN_004d5ce0(short param_1)
 * body: 004d5ce0-004d5d12
 */

void FUN_004d5ce0(short param_1)

{
  short sVar1;
  
  if (param_1 < 3) {
    param_1 = 3;
  }
  sVar1 = 1;
  if (0 < param_1) {
    do {
      sVar1 = sVar1 * 2;
    } while (sVar1 <= param_1);
  }
  FUN_004231e0(sVar1 + -1,(param_1 >> 1) + sVar1 + -1);
  return;
}


