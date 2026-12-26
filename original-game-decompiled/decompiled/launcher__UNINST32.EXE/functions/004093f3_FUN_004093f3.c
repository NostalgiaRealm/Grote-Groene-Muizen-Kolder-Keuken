
/* ==== FUN_004093f3 @ 004093f3 ==== 
 * signature: undefined __stdcall FUN_004093f3(void)
 * body: 004093f3-00409628
 */

void FUN_004093f3(void)

{
  char cVar1;
  int iVar2;
  DWORD DVar3;
  UINT uBytes;
  char *pcVar4;
  char *pcVar5;
  char *pcVar6;
  char *pcVar7;
  CHAR local_14c [256];
  CHAR local_4c [68];
  char *local_8;
  
  if (DAT_00410ee0 != '\0') {
    GetWindowsDirectoryA(local_14c,0x100);
    iVar2 = lstrlenA(local_14c);
    if (local_14c[iVar2 + -1] != '\\') {
      lstrcatA(local_14c,&DAT_0040f0c8);
    }
    lstrcatA(local_14c,&DAT_00410ee0);
    local_8 = (char *)_lcreat(local_14c,0);
    if (local_8 != (char *)0xffffffff) {
      DVar3 = GetPrivateProfileStringA
                        (s_Language_0040f5fc,s_Msg1000_0040fc98,&DAT_0040f608,DAT_004111dc,0x4000,
                         DAT_00411198);
      if ((*DAT_004111dc == '\x7f') && (DVar3 == 1)) {
        lstrcpyA(DAT_004111dc,s_START_COMPONENT_NAME____WORKSTAT_0040f6b0);
      }
      else {
        while (pcVar7 = _strchr(DAT_004111dc,0x5e), pcVar7 != (char *)0x0) {
          cVar1 = *pcVar7;
          pcVar6 = pcVar7;
          while (cVar1 != '\0') {
            pcVar6 = pcVar6 + 1;
            cVar1 = *pcVar6;
          }
          for (; pcVar7 <= pcVar6; pcVar6 = pcVar6 + -1) {
            pcVar6[1] = *pcVar6;
          }
          *pcVar7 = '\r';
          pcVar7[1] = '\n';
        }
      }
      FUN_00409629(local_4c);
      cVar1 = *DAT_004111dc;
      pcVar6 = DAT_004111dc;
      pcVar7 = local_8;
      while (cVar1 != '\0') {
        if ((((*pcVar6 == '%') && (cVar1 = pcVar6[1], '0' < cVar1)) && (cVar1 < '9')) &&
           (pcVar6[2] == '%')) {
          if (cVar1 < '5') {
            pcVar7 = s_START_COMPONENT_NAME____WORKSTAT_0040f6b0 + cVar1 * 0x80 + 0x30;
          }
          else if (cVar1 == '5') {
            pcVar7 = s_Rollback_0040f6a4;
            if (DAT_00410e9c == 0) {
              pcVar7 = s_Uninstall_0040f698;
            }
          }
          else if (cVar1 == '6') {
            pcVar7 = local_4c;
          }
          else if (cVar1 == '7') {
            pcVar7 = s_Failed_0040f690;
            if (DAT_00410e6c == 0) {
              pcVar7 = s_Success_0040f688;
            }
          }
          else if ((cVar1 == '8') && (pcVar7 = s_Canceled_by_user_0040f674, DAT_00410e6c == 0)) {
            pcVar7 = &DAT_0040f1ac;
          }
          iVar2 = lstrlenA(pcVar7);
          iVar2 = iVar2 + -3;
          if (iVar2 < 1) {
            if (iVar2 < 0) {
              pcVar5 = pcVar6 + 3;
              cVar1 = *pcVar5;
              while (cVar1 != '\0') {
                pcVar5[iVar2] = *pcVar5;
                pcVar5 = pcVar5 + 1;
                cVar1 = *pcVar5;
              }
              pcVar5[iVar2] = '\0';
            }
          }
          else {
            pcVar5 = pcVar6 + 3;
            cVar1 = *pcVar5;
            pcVar4 = pcVar5;
            while (cVar1 != '\0') {
              pcVar4 = pcVar4 + 1;
              cVar1 = *pcVar4;
            }
            for (; pcVar5 <= pcVar4; pcVar4 = pcVar4 + -1) {
              pcVar4[iVar2] = *pcVar4;
            }
          }
          cVar1 = *pcVar7;
          while (cVar1 != '\0') {
            cVar1 = *pcVar7;
            pcVar7 = pcVar7 + 1;
            *pcVar6 = cVar1;
            pcVar6 = pcVar6 + 1;
            cVar1 = *pcVar7;
          }
          pcVar6 = pcVar6 + -1;
        }
        pcVar6 = pcVar6 + 1;
        cVar1 = *pcVar6;
      }
      uBytes = lstrlenA(DAT_004111dc);
      _lwrite((HFILE)local_8,DAT_004111dc,uBytes);
      _lclose((HFILE)local_8);
    }
  }
  return;
}


