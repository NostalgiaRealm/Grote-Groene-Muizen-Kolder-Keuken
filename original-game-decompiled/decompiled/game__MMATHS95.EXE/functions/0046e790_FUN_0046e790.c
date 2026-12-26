
/* ==== FUN_0046e790 @ 0046e790 ==== 
 * signature: short __stdcall FUN_0046e790(undefined4 param_1)
 * body: 0046e790-0046e7df
 */

short FUN_0046e790(undefined4 param_1)

{
  char *pcVar1;
  short sVar2;
  
  sVar2 = 6;
  while (((pcVar1 = (char *)(DAT_005125d4 + 0x5e8 + sVar2 * 0x18), *pcVar1 != '\x10' ||
          (*(short *)(pcVar1 + 2) != (short)param_1)) || (*(short *)(pcVar1 + 4) != param_1._2_2_)))
  {
    sVar2 = sVar2 + 1;
    if (0x35 < sVar2) {
      return -1;
    }
  }
  return sVar2;
}


