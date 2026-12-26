
/* ==== FUN_00464450 @ 00464450 ==== 
 * signature: undefined __stdcall FUN_00464450(void)
 * body: 00464450-00464587
 */

void FUN_00464450(void)

{
  char cVar1;
  UINT UVar2;
  char *pcVar3;
  int iVar4;
  CHAR local_4 [4];
  
  GetProfileStringA(&DAT_005184c4,s_sTime_00518464,&DAT_0051963c,local_4,2);
  DAT_00513c90 = local_4[0];
  UVar2 = GetProfileIntA(&DAT_005184c4,s_iTime_005184a8,0);
  DAT_00513c91 = (char)UVar2;
  UVar2 = GetProfileIntA(&DAT_005184c4,s_iTLZero_00519634,0);
  DAT_00513c92 = (-(UVar2 == 0) & 0x80U) - 0x20;
  GetProfileStringA(&DAT_005184c4,s_s1159_005184cc,&DAT_00519630,&DAT_00513c93,5);
  GetProfileStringA(&DAT_005184c4,s_s2359_005184bc,&DAT_0051962c,&DAT_00513c98,5);
  DAT_00513c9d = 0;
  GetProfileStringA(&DAT_005184c4,s_sShortDate_00518448,s_M_d_yy_00519624,&DAT_00513ca6,0x10);
  pcVar3 = &DAT_00513ca6;
  cVar1 = DAT_00513ca6;
  while ((((cVar1 != 'M' && (cVar1 = *pcVar3, cVar1 != 'd')) && (cVar1 != 'y')) && (cVar1 != '\0')))
  {
    pcVar3 = pcVar3 + 1;
    cVar1 = *pcVar3;
  }
  if (*pcVar3 == 'y') {
    DAT_00513cd6 = 2;
  }
  else {
    DAT_00513cd6 = 1;
    if (*pcVar3 != 'd') {
      DAT_00513cd6 = 0;
    }
  }
  iVar4 = FUN_004fea34((byte *)&DAT_00513ca6,(byte *)s_MmDdYy_0051961c);
  DAT_00513ca5 = (&DAT_00513ca6)[iVar4];
  GetProfileStringA(&DAT_005184c4,s_sLongDate_005184d4,s_dddd__MMMM_d__yyyy_005184e0,&DAT_00513cb6,
                    0x20);
  DAT_00513cd7 = 3;
  return;
}


