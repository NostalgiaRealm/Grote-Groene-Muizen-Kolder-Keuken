
/* ==== FUN_10004e20 @ 10004e20 ==== 
 * signature: undefined __stdcall FUN_10004e20(void)
 * body: 10004e20-10004eee
 */

void FUN_10004e20(void)

{
  char cVar1;
  uint uVar2;
  BOOL BVar3;
  uint uVar4;
  int iVar5;
  char *pcVar6;
  _STARTUPINFOA *p_Var7;
  _PROCESS_INFORMATION local_d4;
  CHAR local_c4 [128];
  _STARTUPINFOA local_44;
  
  if (DAT_10017788 == 0) {
    DAT_10017788 = 1;
    GetModuleFileNameA(DAT_100195fc,local_c4,0x7f);
    uVar4 = 0xffffffff;
    pcVar6 = local_c4;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar1 = *pcVar6;
      pcVar6 = pcVar6 + 1;
    } while (cVar1 != '\0');
    uVar4 = ~uVar4;
    do {
      uVar2 = uVar4;
      if ((uVar2 - 1 == 0) || (local_c4[uVar2 - 1] == '\\')) break;
      uVar4 = uVar2 - 1;
    } while (local_c4[uVar2 - 1] != ':');
    local_c4[uVar2 - 1] = '\0';
    lstrcatA(local_c4,s__SmkDSHlp_EXE_10017870);
    p_Var7 = &local_44;
    for (iVar5 = 0x11; iVar5 != 0; iVar5 = iVar5 + -1) {
      p_Var7->cb = 0;
      p_Var7 = (_STARTUPINFOA *)&p_Var7->lpReserved;
    }
    local_44.cb = 0x44;
    BVar3 = CreateProcessA(local_c4,(LPSTR)0x0,(LPSECURITY_ATTRIBUTES)0x0,(LPSECURITY_ATTRIBUTES)0x0
                           ,0,0x80,(LPVOID)0x0,(LPCSTR)0x0,&local_44,&local_d4);
    if (BVar3 != 0) {
      WaitForSingleObject(local_d4.hProcess,0xffffffff);
      _SmackSoundUseDirectSound_4(0);
    }
  }
  return;
}


