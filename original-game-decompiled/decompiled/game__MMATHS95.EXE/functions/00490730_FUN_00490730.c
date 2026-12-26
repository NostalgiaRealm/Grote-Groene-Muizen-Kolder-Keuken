
/* ==== FUN_00490730 @ 00490730 ==== 
 * signature: undefined __stdcall FUN_00490730(short param_1, char * param_2)
 * body: 00490730-004907a6
 */

void FUN_00490730(short param_1,char *param_2)

{
  bool bVar1;
  short sVar2;
  char *pcVar3;
  
  if (param_1 < 0) {
    *param_2 = '-';
    param_2 = param_2 + 1;
    param_1 = -param_1;
  }
  if (param_1 == 0) {
    *param_2 = '0';
    param_2[1] = '\0';
    return;
  }
  sVar2 = 10000;
  bVar1 = false;
  do {
    if ((bVar1) || (pcVar3 = param_2, sVar2 <= param_1)) {
      pcVar3 = param_2 + 1;
      *param_2 = (char)((int)param_1 / (int)sVar2) + '0';
      param_1 = param_1 - sVar2 * (short)((int)param_1 / (int)sVar2);
      bVar1 = true;
    }
    sVar2 = sVar2 / 10;
    param_2 = pcVar3;
  } while (0 < sVar2);
  *pcVar3 = '\0';
  return;
}


