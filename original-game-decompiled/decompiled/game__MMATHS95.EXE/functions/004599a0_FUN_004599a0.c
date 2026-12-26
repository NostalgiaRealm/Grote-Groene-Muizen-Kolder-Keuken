
/* ==== FUN_004599a0 @ 004599a0 ==== 
 * signature: undefined __stdcall FUN_004599a0(int param_1)
 * body: 004599a0-004599bf
 */

void FUN_004599a0(int param_1)

{
  short sVar1;
  short sVar2;
  
  sVar1 = 6;
  do {
    sVar2 = sVar1 + 1;
    FUN_0042a700(param_1,sVar1,10);
    sVar1 = sVar2;
  } while (sVar2 < 0x36);
  return;
}


