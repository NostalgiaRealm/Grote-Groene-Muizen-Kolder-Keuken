
/* ==== FUN_00446d40 @ 00446d40 ==== 
 * signature: undefined __stdcall FUN_00446d40(int param_1, char * param_2, char param_3, int param_4, byte param_5, char param_6, LPCSTR param_7, LPCSTR param_8, LPCSTR param_9)
 * body: 00446d40-00446e64
 */

void FUN_00446d40(int param_1,char *param_2,char param_3,int param_4,byte param_5,char param_6,
                 LPCSTR param_7,LPCSTR param_8,LPCSTR param_9)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  char *pcVar4;
  short sVar5;
  
  pcVar2 = param_2 + 1;
  sVar5 = *(short *)(param_1 + 6);
  if (param_4 == 0) {
    if (sVar5 < 0xd) {
      if (sVar5 == 0) {
        sVar5 = 0xc;
      }
    }
    else {
      sVar5 = sVar5 + -0xc;
    }
  }
  if ((9 < sVar5) || ((param_5 & 0x80) != 0)) {
    pcVar2 = param_2 + 2;
    param_2[1] = (char)(sVar5 / 10) + '0';
  }
  pcVar3 = pcVar2 + 2;
  *pcVar2 = (char)(sVar5 % 10) + '0';
  pcVar2[1] = param_6;
  sVar5 = *(short *)(param_1 + 8);
  if ((9 < sVar5) || ((param_5 & 0x40) != 0)) {
    pcVar3 = pcVar2 + 3;
    pcVar2[2] = (char)(sVar5 / 10) + '0';
  }
  pcVar2 = pcVar3 + 1;
  *pcVar3 = (char)(sVar5 % 10) + '0';
  if (param_3 != '\0') {
    *pcVar2 = param_6;
    pcVar4 = pcVar3 + 2;
    sVar5 = *(short *)(param_1 + 10);
    if ((9 < sVar5) || ((param_5 & 0x40) != 0)) {
      pcVar4 = pcVar3 + 3;
      pcVar3[2] = (char)(sVar5 / 10) + '0';
    }
    pcVar2 = pcVar4 + 1;
    *pcVar4 = (char)(sVar5 % 10) + '0';
  }
  *pcVar2 = ' ';
  pcVar2 = pcVar2 + 1;
  if ((param_4 == 0) && (param_7 = param_8, 0xb < *(short *)(param_1 + 6))) {
    param_7 = param_9;
  }
  lstrcpyA(pcVar2,param_7);
  cVar1 = *pcVar2;
  while (cVar1 != '\0') {
    pcVar2 = pcVar2 + 1;
    cVar1 = *pcVar2;
  }
  *param_2 = ((char)pcVar2 - (char)param_2) + -1;
  return;
}


