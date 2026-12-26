
/* ==== FUN_00490820 @ 00490820 ==== 
 * signature: undefined __stdcall FUN_00490820(char * param_1, char * param_2, char * param_3)
 * body: 00490820-00490b01
 */

void FUN_00490820(char *param_1,char *param_2,char *param_3)

{
  char cVar1;
  ushort uVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  ushort uVar6;
  short sVar7;
  short sVar8;
  char *pcVar9;
  char *pcVar10;
  short local_a;
  ushort local_4;
  
  uVar6 = (ushort)(byte)param_2[4];
  local_4 = *(short *)(param_2 + 2) + uVar6;
  pcVar9 = param_2 + 5;
  cVar1 = *param_2;
  if (cVar1 != '\0') {
    *param_3 = '-';
  }
  uVar2 = (ushort)(cVar1 != '\0');
  cVar1 = *pcVar9;
  if (cVar1 == 'I') {
    param_3[(short)uVar2] = 'I';
    param_3[(short)(uVar2 + 1)] = 'N';
    param_3[(short)(uVar2 + 2)] = 'F';
    param_3[(short)(uVar2 + 3)] = '\0';
    return;
  }
  if (cVar1 == 'N') {
    param_3[(short)uVar2] = 'N';
    param_3[(short)(uVar2 + 1)] = 'A';
    param_3[(short)(uVar2 + 2)] = 'N';
    param_3[(short)(uVar2 + 3)] = '\0';
    return;
  }
  if (((0x14 < (short)local_4) || (*(short *)(param_2 + 2) < -0x13)) ||
     ((param_1 != (char *)0x0 && (*param_1 == '\0')))) {
    sVar8 = uVar2 + 1;
    param_3[(short)uVar2] = cVar1;
    if (1 < uVar6) {
      iVar5 = (int)sVar8;
      sVar8 = uVar2 + 2;
      param_3[iVar5] = '.';
      sVar7 = uVar6 - 1;
      if (0 < sVar7) {
        do {
          pcVar9 = pcVar9 + 1;
          iVar5 = (int)sVar8;
          sVar8 = sVar8 + 1;
          param_3[iVar5] = *pcVar9;
          sVar7 = sVar7 + -1;
        } while (sVar7 != 0);
      }
    }
    param_3[sVar8] = 'e';
    if (-1 < (short)(local_4 - 1)) {
      sVar8 = sVar8 + 1;
      param_3[sVar8] = '+';
    }
    FUN_00490730(local_4 - 1,param_3 + sVar8 + 1);
    return;
  }
  if ((short)local_4 < 1) {
    param_3[(short)uVar2] = '0';
    local_a = uVar2 + 2;
    param_3[(short)(uVar2 + 1)] = '.';
    sVar8 = local_a;
    if ((short)(local_4 + 1) < 1) {
      uVar2 = 1 - (local_4 + 1);
      uVar4 = (uint)(uVar2 >> 2);
      pcVar10 = param_3 + local_a;
      while (uVar4 != 0) {
        uVar4 = uVar4 - 1;
        builtin_strncpy(pcVar10,"0000",4);
        pcVar10 = pcVar10 + 4;
      }
      for (uVar4 = uVar2 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
        *pcVar10 = '0';
        pcVar10 = pcVar10 + 1;
      }
      sVar8 = local_a + uVar2;
    }
    while (uVar6 = uVar6 - 1, -1 < (short)uVar6) {
      cVar1 = *pcVar9;
      pcVar9 = pcVar9 + 1;
      param_3[sVar8] = cVar1;
      sVar8 = sVar8 + 1;
    }
  }
  else {
    if (uVar6 != 0) {
      do {
        if ((short)local_4 < 1) break;
        uVar6 = uVar6 - 1;
        iVar5 = (int)(short)uVar2;
        uVar2 = uVar2 + 1;
        param_3[iVar5] = *pcVar9;
        local_4 = local_4 - 1;
        pcVar9 = pcVar9 + 1;
      } while (0 < (short)uVar6);
      if (0 < (short)uVar6) {
        local_a = uVar2 + 1;
        param_3[(short)uVar2] = '.';
        sVar8 = local_a;
        while (uVar6 = uVar6 - 1, -1 < (short)uVar6) {
          cVar1 = *pcVar9;
          pcVar9 = pcVar9 + 1;
          iVar5 = (int)sVar8;
          sVar8 = sVar8 + 1;
          param_3[iVar5] = cVar1;
        }
        goto LAB_004909f2;
      }
    }
    if (-1 < (short)(local_4 - 1)) {
      uVar4 = (uint)(local_4 >> 2);
      pcVar9 = param_3 + (short)uVar2;
      while (uVar4 != 0) {
        uVar4 = uVar4 - 1;
        builtin_strncpy(pcVar9,"0000",4);
        pcVar9 = pcVar9 + 4;
      }
      uVar2 = uVar2 + local_4;
      for (uVar4 = local_4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
        *pcVar9 = '0';
        pcVar9 = pcVar9 + 1;
      }
    }
    local_a = uVar2 + 1;
    param_3[(short)uVar2] = '.';
    sVar8 = local_a;
  }
LAB_004909f2:
  if (param_1 == (char *)0x0) {
    cVar1 = param_3[sVar8 + -1];
    while (cVar1 == '0') {
      sVar8 = sVar8 + -1;
      cVar1 = param_3[sVar8 + -1];
    }
    if (param_3[sVar8 + -1] == '.') {
      sVar8 = sVar8 + -1;
    }
  }
  else {
    sVar7 = *(short *)(param_1 + 2) + local_a;
    if (0x14 < sVar7) {
      sVar7 = 0x14;
    }
    if (sVar8 < sVar7) {
      uVar6 = sVar7 - sVar8;
      uVar4 = (uint)(uVar6 >> 2);
      pcVar9 = param_3 + sVar8;
      while (uVar4 != 0) {
        uVar4 = uVar4 - 1;
        builtin_strncpy(pcVar9,"0000",4);
        pcVar9 = pcVar9 + 4;
      }
      sVar8 = sVar8 + uVar6;
      for (uVar4 = uVar6 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
        *pcVar9 = '0';
        pcVar9 = pcVar9 + 1;
      }
    }
    if ((int)*(short *)(param_1 + 2) < (int)sVar8 - (int)local_a) {
      sVar8 = local_a + *(short *)(param_1 + 2);
      uVar3 = FUN_004907b0(param_3,sVar8 + 1);
      if ((char)uVar3 != '\0') {
        sVar8 = sVar8 + 1;
      }
    }
  }
  param_3[sVar8] = '\0';
  return;
}


