
/* ==== FUN_0047bb51 @ 0047bb51 ==== 
 * signature: undefined __stdcall FUN_0047bb51(char * param_1, char * param_2)
 * body: 0047bb51-0047bb84
 */

void FUN_0047bb51(char *param_1,char *param_2)

{
  short sVar1;
  
  if (DAT_005137b0 != 0) {
    sVar1 = DAT_005137b0 * 3;
    do {
      *param_1 = *param_2 + *param_1;
      sVar1 = sVar1 + -1;
      param_2 = param_2 + 1;
      param_1 = param_1 + 1;
    } while (sVar1 != 0);
  }
  return;
}


