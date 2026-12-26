
/* ==== FUN_0042fdf0 @ 0042fdf0 ==== 
 * signature: undefined __stdcall FUN_0042fdf0(undefined4 param_1)
 * body: 0042fdf0-0042fe0f
 */

void FUN_0042fdf0(int param_1)

{
  short sVar1;
  short sVar2;
  
  sVar1 = 6;
  do {
    sVar2 = sVar1 + 1;
    FUN_0042a700(param_1,sVar1,0);
    sVar1 = sVar2;
  } while (sVar2 < 0x36);
  return;
}


