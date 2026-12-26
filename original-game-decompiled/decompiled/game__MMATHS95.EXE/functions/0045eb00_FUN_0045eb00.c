
/* ==== FUN_0045eb00 @ 0045eb00 ==== 
 * signature: undefined __stdcall FUN_0045eb00(void)
 * body: 0045eb00-0045ee92
 */

void FUN_0045eb00(void)

{
  char cVar1;
  UINT UVar2;
  char *pcVar3;
  short sVar4;
  char local_20 [32];
  
  GetProfileStringA(&DAT_005184c4,s_s1159_005184cc,DAT_00518438 + 0xc,DAT_00518438 + 0xc,4);
  GetProfileStringA(&DAT_005184c4,s_s2359_005184bc,DAT_00518438 + 0x10,DAT_00518438 + 0x10,4);
  GetProfileStringA(&DAT_005184c4,s_sCurrency_005184b0,&DAT_00518014,local_20,0x20);
  if (local_20[0] != '\0') {
    DAT_00518438[3] = local_20[0];
    DAT_00518438[4] = local_20[1];
    if (local_20[1] == '\0') {
      DAT_00518438[5] = '\0';
    }
    else {
      DAT_00518438[5] = local_20[2];
    }
  }
  UVar2 = GetProfileIntA(&DAT_005184c4,s_iTime_005184a8,0);
  switch(UVar2) {
  case 2:
    if (DAT_00518438[4] == '\0') {
      DAT_00518438[4] = ' ';
      DAT_00518438[5] = '\0';
    }
    else {
      DAT_00518438[5] = ' ';
    }
  case 0:
    DAT_00518438[6] = DAT_00518438[6] | 0x10;
    break;
  case 3:
    DAT_00518438[5] = DAT_00518438[4];
    DAT_00518438[4] = DAT_00518438[3];
    DAT_00518438[3] = ' ';
  case 1:
    DAT_00518438[6] = DAT_00518438[6] & 0xef;
  }
  UVar2 = GetProfileIntA(&DAT_005184c4,s_iLZero_005184a0,0);
  if (UVar2 == 0) {
    DAT_00518438[6] = DAT_00518438[6] & 0x7f;
  }
  else {
    DAT_00518438[6] = DAT_00518438[6] | 0x80;
  }
  UVar2 = GetProfileIntA(&DAT_005184c4,s_iDigits_00518498,0);
  if (UVar2 == 0) {
    DAT_00518438[6] = DAT_00518438[6] & 0xbf;
  }
  else {
    DAT_00518438[6] = DAT_00518438[6] | 0x40;
  }
  UVar2 = GetProfileIntA(&DAT_005184c4,s_iNegCurr_0051848c,0);
  if (((short)UVar2 == 0) || ((short)UVar2 == 4)) {
    DAT_00518438[6] = DAT_00518438[6] & 0xdf;
  }
  else {
    DAT_00518438[6] = DAT_00518438[6] | 0x20;
  }
  GetProfileStringA(&DAT_005184c4,s_sThousand_00518480,&DAT_00518014,local_20,0x20);
  if (local_20[0] != '\0') {
    DAT_00518438[1] = local_20[0];
  }
  GetProfileStringA(&DAT_005184c4,s_sDecimal_00518474,&DAT_00518014,local_20,0x20);
  if (local_20[0] != '\0') {
    *DAT_00518438 = local_20[0];
  }
  GetProfileStringA(&DAT_005184c4,s_sDate_0051846c,&DAT_00518014,local_20,0x20);
  if (local_20[0] != '\0') {
    DAT_00518438[9] = local_20[0];
  }
  GetProfileStringA(&DAT_005184c4,s_sTime_00518464,&DAT_00518014,local_20,0x20);
  if (local_20[0] != '\0') {
    DAT_00518438[0x14] = local_20[0];
  }
  GetProfileStringA(&DAT_005184c4,s_sList_0051845c,&DAT_00518014,local_20,0x20);
  if (local_20[0] != '\0') {
    DAT_00518438[2] = local_20[0];
  }
  pcVar3 = DAT_00518438 + 7;
  UVar2 = GetProfileIntA(&DAT_005184c4,s_iDate_00518454,(uint)(byte)DAT_00518438[7]);
  *pcVar3 = (char)UVar2;
  GetProfileStringA(&DAT_005184c4,s_sShortDate_00518448,&DAT_00518014,local_20,0x20);
  if (local_20[0] != '\0') {
    lstrcpyA(&DAT_00513ca6,local_20);
    pcVar3 = local_20;
    while ((((local_20[0] != 'M' && (cVar1 = *pcVar3, cVar1 != 'd')) && (cVar1 != 'y')) &&
           (cVar1 != '\0'))) {
      pcVar3 = pcVar3 + 1;
      local_20[0] = *pcVar3;
    }
    if (*pcVar3 == 'M') {
      DAT_00518438[7] = '\0';
    }
    else {
      DAT_00518438[7] = '\x02' - (*pcVar3 == 'd');
    }
    cVar1 = *pcVar3;
    while (cVar1 != '\0') {
      cVar1 = *pcVar3;
      if (cVar1 == 'M') {
        sVar4 = 0;
        pcVar3 = pcVar3 + 1;
        cVar1 = *pcVar3;
        while (cVar1 == 'M') {
          sVar4 = sVar4 + 1;
          pcVar3 = pcVar3 + 1;
          cVar1 = *pcVar3;
        }
        if (sVar4 == 0) {
          DAT_00518438[8] = DAT_00518438[8] & 0xbf;
        }
        else {
          DAT_00518438[8] = DAT_00518438[8] | 0x40;
        }
      }
      else if (cVar1 == 'd') {
        sVar4 = 0;
        pcVar3 = pcVar3 + 1;
        cVar1 = *pcVar3;
        while (cVar1 == 'd') {
          sVar4 = sVar4 + 1;
          pcVar3 = pcVar3 + 1;
          cVar1 = *pcVar3;
        }
        if (sVar4 == 0) {
          DAT_00518438[8] = DAT_00518438[8] & 0xdf;
        }
        else {
          DAT_00518438[8] = DAT_00518438[8] | 0x20;
        }
      }
      else if (cVar1 == 'y') {
        sVar4 = 0;
        pcVar3 = pcVar3 + 1;
        cVar1 = *pcVar3;
        while (cVar1 == 'y') {
          sVar4 = sVar4 + 1;
          pcVar3 = pcVar3 + 1;
          cVar1 = *pcVar3;
        }
        if (sVar4 < 2) {
          DAT_00518438[8] = DAT_00518438[8] & 0x7f;
        }
        else {
          DAT_00518438[8] = DAT_00518438[8] | 0x80;
        }
      }
      else {
        pcVar3 = pcVar3 + 1;
      }
      cVar1 = *pcVar3;
    }
  }
  return;
}


