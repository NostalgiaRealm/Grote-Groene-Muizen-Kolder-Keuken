
/* ==== FUN_00498760 @ 00498760 ==== 
 * signature: undefined __stdcall FUN_00498760(int param_1)
 * body: 00498760-0049878c
 */

void FUN_00498760(int param_1)

{
  int iVar1;
  short sVar2;
  
  sVar2 = 6;
  do {
    iVar1 = FUN_00402eb0(param_1,sVar2,'\n');
    if (iVar1 != 0) {
      FUN_0042a700(param_1,sVar2,10);
    }
    sVar2 = sVar2 + 1;
  } while (sVar2 < 0x36);
  return;
}


