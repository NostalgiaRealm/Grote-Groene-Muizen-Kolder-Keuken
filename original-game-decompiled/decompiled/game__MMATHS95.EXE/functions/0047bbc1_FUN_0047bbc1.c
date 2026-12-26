
/* ==== FUN_0047bbc1 @ 0047bbc1 ==== 
 * signature: undefined __stdcall FUN_0047bbc1(char * param_1, char * param_2)
 * body: 0047bbc1-0047bc18
 */

void FUN_0047bbc1(char *param_1,char *param_2)

{
  char cVar1;
  char cVar2;
  char cVar3;
  char cVar4;
  char cVar5;
  short sVar6;
  
  cVar5 = DAT_005137ec._1_1_;
  cVar4 = DAT_005137ea._1_1_;
  cVar3 = DAT_005137e8._1_1_;
  for (sVar6 = DAT_005137b0; sVar6 != 0; sVar6 = sVar6 + -1) {
    cVar1 = param_2[1];
    cVar2 = param_2[2];
    if (((*param_2 != cVar3) || (cVar1 != cVar4)) || (cVar2 != cVar5)) {
      *param_1 = *param_2;
      param_1[1] = cVar1;
      param_1[2] = cVar2;
    }
    param_1 = param_1 + 3;
    param_2 = param_2 + 3;
  }
  return;
}


