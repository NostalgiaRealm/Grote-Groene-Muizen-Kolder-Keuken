
/* ==== FUN_00490b30 @ 00490b30 ==== 
 * signature: undefined __stdcall FUN_00490b30(char * param_1, undefined4 param_2, undefined4 param_3, char * param_4)
 * body: 00490b30-00490df3
 */

void FUN_00490b30(char *param_1,undefined4 param_2,undefined4 param_3,char *param_4)

{
  char cVar1;
  char *pcVar2;
  short sVar3;
  short sVar4;
  ushort uVar5;
  char *pcVar6;
  uint uVar7;
  char *pcVar8;
  char *pcVar9;
  char *pcVar10;
  byte local_1c [2];
  short local_1a;
  byte local_18;
  char local_17 [23];
  
  pcVar6 = param_4 + 1;
  pcVar9 = pcVar6;
  if ((double)CONCAT44(param_3,param_2) < 0.0) {
    pcVar9 = param_4 + 2;
    *pcVar6 = '-';
  }
  if (*param_1 == '\x01') {
    if (((double)CONCAT44(param_3,param_2) < 1e-17) && (-1e-17 < (double)CONCAT44(param_3,param_2)))
    {
      param_2 = 0;
      param_3 = 0;
    }
    if ((double)CONCAT44(param_3,param_2) < -1e+18) {
      *param_4 = '\x01';
      *pcVar6 = '?';
      return;
    }
  }
  FUN_004903b0(0,(double *)&param_2,local_1c,0xb);
  pcVar8 = local_17;
  local_17[local_18] = '\0';
  local_1a = (ushort)local_18 + local_1a;
  sVar4 = local_1a + *(short *)(param_1 + 2);
  sVar3 = sVar4;
  if (sVar4 == local_1a) {
    sVar3 = sVar4 + 1;
  }
  if ((*param_1 == '\x01') && (0x13 < sVar3)) {
    *param_4 = '\x01';
    *pcVar6 = '?';
    return;
  }
  if (*param_1 == '\0') {
    pcVar6 = local_17 + 1;
    *pcVar9 = local_17[0];
    pcVar9[1] = '.';
    pcVar8 = pcVar9 + 2;
    sVar4 = *(short *)(param_1 + 2) + -1;
    if (0 < sVar4) {
      do {
        cVar1 = *pcVar6;
        if (cVar1 == '\0') {
          *pcVar8 = '0';
        }
        else {
          pcVar6 = pcVar6 + 1;
          *pcVar8 = cVar1;
        }
        pcVar8 = pcVar8 + 1;
        sVar4 = sVar4 + -1;
      } while (sVar4 != 0);
    }
    *pcVar8 = 'e';
    pcVar9 = pcVar8 + 1;
    if (-1 < (short)(local_1a + -1)) {
      *pcVar9 = '+';
      pcVar9 = pcVar8 + 2;
    }
    FUN_00490730(local_1a + -1,pcVar9);
    cVar1 = *pcVar9;
    while (cVar1 != '\0') {
      pcVar9 = pcVar9 + 1;
      cVar1 = *pcVar9;
    }
  }
  else if (*(short *)(param_1 + 2) < 1) {
    if (sVar4 < 1) {
      if ((sVar4 == 0) && ('4' < local_17[0])) {
        *pcVar9 = '1';
        pcVar9 = pcVar9 + 1;
        if (*(short *)(param_1 + 2) < 0) {
          uVar5 = -*(short *)(param_1 + 2);
          uVar7 = (uint)(uVar5 >> 2);
          pcVar6 = pcVar9;
          while (uVar7 != 0) {
            uVar7 = uVar7 - 1;
            builtin_strncpy(pcVar6,"0000",4);
            pcVar6 = pcVar6 + 4;
          }
          pcVar9 = pcVar9 + uVar5;
          for (uVar7 = uVar5 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
            *pcVar6 = '0';
            pcVar6 = pcVar6 + 1;
          }
        }
      }
      else {
        *pcVar9 = '0';
        pcVar9 = pcVar9 + 1;
      }
    }
    else {
      while (0 < sVar4) {
        sVar4 = sVar4 + -1;
        cVar1 = *pcVar8;
        if (cVar1 == '\0') {
          *pcVar9 = '0';
        }
        else {
          pcVar8 = pcVar8 + 1;
          *pcVar9 = cVar1;
        }
        pcVar9 = pcVar9 + 1;
      }
      if (*(short *)(param_1 + 2) < 0) {
        uVar5 = -*(short *)(param_1 + 2);
        uVar7 = (uint)(uVar5 >> 2);
        pcVar6 = pcVar9;
        while (uVar7 != 0) {
          uVar7 = uVar7 - 1;
          builtin_strncpy(pcVar6,"0000",4);
          pcVar6 = pcVar6 + 4;
        }
        pcVar9 = pcVar9 + uVar5;
        for (uVar7 = uVar5 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
          *pcVar6 = '0';
          pcVar6 = pcVar6 + 1;
        }
      }
    }
  }
  else {
    sVar4 = local_1a;
    if (0 < local_1a) {
      do {
        cVar1 = *pcVar8;
        if (cVar1 == '\0') {
          *pcVar9 = '0';
        }
        else {
          pcVar8 = pcVar8 + 1;
          *pcVar9 = cVar1;
        }
        pcVar9 = pcVar9 + 1;
        sVar4 = sVar4 + -1;
      } while (sVar4 != 0);
    }
    if (local_1a < 1) {
      *pcVar9 = '0';
      pcVar9 = pcVar9 + 1;
    }
    *pcVar9 = '.';
    pcVar10 = pcVar9 + 1;
    sVar4 = *(short *)(param_1 + 2);
    if (local_1a < 0) {
      uVar5 = -local_1a;
      uVar7 = (uint)(uVar5 >> 2);
      pcVar9 = pcVar10;
      while (uVar7 != 0) {
        uVar7 = uVar7 - 1;
        builtin_strncpy(pcVar9,"0000",4);
        pcVar9 = pcVar9 + 4;
      }
      sVar4 = sVar4 + local_1a;
      for (uVar7 = uVar5 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
        *pcVar9 = '0';
        pcVar9 = pcVar9 + 1;
      }
      pcVar10 = pcVar10 + uVar5;
    }
    while (sVar4 = sVar4 + -1, -1 < sVar4) {
      cVar1 = *pcVar8;
      if (cVar1 == '\0') {
        *pcVar10 = '0';
      }
      else {
        pcVar8 = pcVar8 + 1;
        *pcVar10 = cVar1;
      }
      pcVar10 = pcVar10 + 1;
    }
    pcVar9 = pcVar10;
    pcVar2 = pcVar10;
    if ('4' < *pcVar8) {
      while (pcVar2 = pcVar2 + -1, param_4 < pcVar2) {
        if (*pcVar2 != '.') {
          if (*pcVar2 < '9') {
            *pcVar2 = *pcVar2 + '\x01';
            break;
          }
          *pcVar2 = '0';
        }
      }
      if (param_4 == pcVar2) {
        pcVar9 = pcVar10 + 1;
        for (; param_4 < pcVar10; pcVar10 = pcVar10 + -1) {
          pcVar10[1] = *pcVar10;
        }
        *pcVar6 = '1';
      }
    }
  }
  *param_4 = ((char)pcVar9 - (char)param_4) + -1;
  return;
}


