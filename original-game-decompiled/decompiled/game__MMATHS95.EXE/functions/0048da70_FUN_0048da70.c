
/* ==== FUN_0048da70 @ 0048da70 ==== 
 * signature: short __stdcall FUN_0048da70(uint param_1)
 * body: 0048da70-0048dae4
 */

short FUN_0048da70(uint param_1)

{
  short sVar1;
  
  sVar1 = 0;
  do {
    if (*(uint *)((int)&DAT_00516d90 + sVar1 * 10) == param_1) {
      return sVar1;
    }
    sVar1 = sVar1 + 1;
  } while (sVar1 < 8);
  sVar1 = 0;
  do {
    if ((*(uint *)((int)&DAT_00516d90 + sVar1 * 10) & 0x1e0) == (param_1 & 0x1e0)) {
      return sVar1;
    }
    sVar1 = sVar1 + 1;
  } while (sVar1 < 8);
  sVar1 = 0;
  do {
    if ((*(uint *)((int)&DAT_00516d90 + sVar1 * 10) & 0x1c0) == (param_1 & 0x1c0)) {
      return sVar1;
    }
    sVar1 = sVar1 + 1;
  } while (sVar1 < 8);
  return -1;
}


