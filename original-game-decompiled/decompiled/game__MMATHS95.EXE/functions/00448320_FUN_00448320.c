
/* ==== FUN_00448320 @ 00448320 ==== 
 * signature: short __stdcall FUN_00448320(undefined4 * param_1, short param_2)
 * body: 00448320-00448357
 */

short FUN_00448320(undefined4 *param_1,short param_2)

{
  short sVar1;
  short sVar2;
  
  sVar2 = 1;
  sVar1 = *(short *)(*(int *)*param_1 + 8);
  if (0 < sVar1) {
    do {
      if (*(short *)(*(int *)*param_1 + 8 + sVar2 * 0x18) == param_2) {
        return sVar2;
      }
      sVar2 = sVar2 + 1;
    } while (sVar2 <= sVar1);
  }
  return 0;
}


