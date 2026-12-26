
/* ==== FUN_0045d5c0 @ 0045d5c0 ==== 
 * signature: undefined __stdcall FUN_0045d5c0(void)
 * body: 0045d5c0-0045d5f9
 */

void FUN_0045d5c0(void)

{
  short sVar1;
  
  sVar1 = 0;
  if (0 < DAT_00518250) {
    do {
      sVar1 = sVar1 + 1;
      FUN_0045d580(sVar1);
    } while (sVar1 < DAT_00518250);
  }
  DAT_00518250 = 0;
  FUN_0040b0f0(DAT_00518254);
  DAT_00518254 = (uint *)0x0;
  return;
}


