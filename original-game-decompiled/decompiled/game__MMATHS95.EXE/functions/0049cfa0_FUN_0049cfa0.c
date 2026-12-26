
/* ==== FUN_0049cfa0 @ 0049cfa0 ==== 
 * signature: undefined __stdcall FUN_0049cfa0(short * param_1)
 * body: 0049cfa0-0049cfeb
 */

void FUN_0049cfa0(short *param_1)

{
  short sVar1;
  short sVar2;
  short sVar3;
  
  sVar1 = param_1[2];
  sVar2 = param_1[3];
  sVar3 = 0;
  if (0 < sVar2) {
    do {
      if (sVar3 < sVar1) {
        FUN_0049cf20((int)param_1,1);
      }
      else {
        FUN_0049cd40(param_1);
        if ((int)sVar3 < sVar2 + -1) {
          FUN_0049cf70((int)param_1);
        }
      }
      sVar3 = sVar3 + 1;
    } while (sVar3 < sVar2);
  }
  return;
}


