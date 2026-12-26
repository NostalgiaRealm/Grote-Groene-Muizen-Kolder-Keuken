
/* ==== FUN_00447540 @ 00447540 ==== 
 * signature: undefined __stdcall FUN_00447540(char * param_1, short * param_2, undefined1 * param_3, short * param_4)
 * body: 00447540-004476c6
 */

void FUN_00447540(char *param_1,short *param_2,undefined1 *param_3,short *param_4)

{
  char *pcVar1;
  uint uVar2;
  char cVar3;
  bool bVar4;
  bool bVar5;
  uint uVar6;
  char *pcVar7;
  char *pcVar8;
  short sVar9;
  short sVar10;
  short sVar11;
  
  *param_3 = 0;
  pcVar1 = param_1 + *param_1 + 1;
  pcVar8 = param_3 + 5;
  for (pcVar7 = param_1 + *param_2; (pcVar7 < pcVar1 && (*pcVar7 < '!')); pcVar7 = pcVar7 + 1) {
  }
  if (*pcVar7 == '-') {
    *param_3 = 1;
LAB_0044758e:
    pcVar7 = pcVar7 + 1;
  }
  else if (*pcVar7 == '+') goto LAB_0044758e;
  sVar11 = 0;
  sVar10 = 0;
  sVar9 = 0;
  for (; (pcVar7 < pcVar1 &&
         (((cVar3 = *pcVar7, '/' < cVar3 && (cVar3 < ':')) || ((sVar9 == 0 && (cVar3 == '.'))))));
      pcVar7 = pcVar7 + 1) {
    if (cVar3 == '.') {
      sVar9 = 1;
    }
    else {
      if ((sVar11 == 2) || (cVar3 != '0')) {
        if ((int)(pcVar8 + (-5 - (int)param_3)) < 0x14) {
          *pcVar8 = cVar3;
          pcVar8 = pcVar8 + 1;
        }
        else if (sVar9 == 0) {
          sVar10 = sVar10 + 1;
        }
        else if (sVar10 < 1) {
          sVar9 = 2;
        }
        sVar11 = 2;
      }
      else {
        sVar11 = 1;
      }
      if (sVar9 == 1) {
        sVar10 = sVar10 + -1;
      }
    }
  }
  *param_4 = sVar11;
  pcVar8 = pcVar8 + (-5 - (int)param_3);
  if (pcVar8 == (char *)0x0) {
    param_3[5] = 0x30;
    pcVar8 = (char *)0x1;
  }
  else {
    for (; (1 < (int)pcVar8 && (param_3[(int)(pcVar8 + 4)] == '0')); pcVar8 = pcVar8 + -1) {
      sVar10 = sVar10 + 1;
    }
  }
  param_3[4] = (char)pcVar8;
  if ((*pcVar7 != 'e') && (*pcVar7 != 'E')) goto LAB_004476ae;
  bVar5 = false;
  pcVar8 = pcVar7 + 1;
  if (pcVar7[1] == '-') {
    bVar5 = true;
LAB_00447660:
    pcVar8 = pcVar7 + 2;
  }
  else if (pcVar7[1] == '+') goto LAB_00447660;
  bVar4 = false;
  uVar6 = 0;
  while ((((pcVar8 < pcVar1 && (cVar3 = *pcVar8, '/' < cVar3)) && (cVar3 < ':')) &&
         (uVar2 = cVar3 + -0x30 + uVar6 * 10, (uVar2 & 0xffff8000) == 0))) {
    bVar4 = true;
    pcVar8 = pcVar8 + 1;
    uVar6 = uVar2;
  }
  if (bVar4) {
    pcVar7 = pcVar8;
    if (bVar5) {
      sVar10 = sVar10 - (short)uVar6;
    }
    else {
      sVar10 = sVar10 + (short)uVar6;
    }
  }
LAB_004476ae:
  *(short *)(param_3 + 2) = sVar10;
  *param_2 = (short)pcVar7 - (short)param_1;
  return;
}


