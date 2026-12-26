
/* ==== FUN_004e8320 @ 004e8320 ==== 
 * signature: undefined4 __stdcall FUN_004e8320(short * param_1)
 * body: 004e8320-004e835e
 */

undefined4 FUN_004e8320(short *param_1)

{
  short sVar1;
  uint in_EAX;
  
  sVar1 = *param_1;
  if (0 < sVar1) {
    in_EAX = FUN_00417c00();
    if ((sVar1 <= (short)in_EAX) && (sVar1 = param_1[1], 0 < sVar1)) {
      in_EAX = FUN_004ea160(*param_1);
      if ((int)sVar1 <= (int)in_EAX) {
        return CONCAT31((int3)(in_EAX >> 8),1);
      }
    }
  }
  return in_EAX & 0xffffff00;
}


