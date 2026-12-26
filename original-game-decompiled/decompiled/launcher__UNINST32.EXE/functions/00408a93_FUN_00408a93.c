
/* ==== FUN_00408a93 @ 00408a93 ==== 
 * signature: undefined __cdecl FUN_00408a93(char * param_1, int param_2)
 * body: 00408a93-00408c30
 */

void __cdecl FUN_00408a93(char *param_1,int param_2)

{
  char cVar1;
  bool bVar2;
  char *pcVar3;
  int iVar4;
  uint uVar5;
  undefined3 extraout_var;
  LPCSTR pCVar6;
  CHAR local_348 [256];
  CHAR local_248 [568];
  char local_10 [16];
  
  if (DAT_00410e1c != 0) {
    pcVar3 = _strchr(param_1,0x5c);
    if (pcVar3 == (char *)0x0) {
      lstrcpyA(local_348,param_1);
      __getcwd(param_1,0x100);
      iVar4 = lstrlenA(param_1);
      if (param_1[iVar4 + -1] != '\\') {
        lstrcatA(param_1,&DAT_0040f0c8);
      }
      lstrcatA(param_1,local_348);
    }
    if (DAT_0040ff3c < 2) {
      uVar5 = *(ushort *)(PTR_DAT_0040fd30 + *param_1 * 2) & 0x103;
    }
    else {
      uVar5 = __isctype((int)*param_1,0x103);
    }
    if ((uVar5 != 0) && (param_1[1] == ':')) {
      iVar4 = FID_conflict___toupper_lk((int)*param_1);
      *param_1 = (char)iVar4;
    }
    pcVar3 = param_1;
    if ((*param_1 == '\\') && (param_1[1] == '\\')) {
      pcVar3 = param_1 + 2;
      cVar1 = *pcVar3;
      while (cVar1 != '\0') {
        if (*pcVar3 == '\\') goto LAB_00408b6d;
        pcVar3 = pcVar3 + 1;
        cVar1 = *pcVar3;
      }
      if (*pcVar3 == '\\') {
LAB_00408b6d:
        pcVar3 = pcVar3 + 1;
      }
    }
    cVar1 = *pcVar3;
    while (cVar1 != '\0') {
      if (*pcVar3 == '\\') goto LAB_00408b83;
      pcVar3 = pcVar3 + 1;
      cVar1 = *pcVar3;
    }
    if (*pcVar3 == '\\') {
LAB_00408b83:
      pcVar3 = pcVar3 + 1;
    }
    cVar1 = *pcVar3;
    while (cVar1 != '\0') {
      cVar1 = *pcVar3;
      pCVar6 = pcVar3;
      while ((cVar1 != '\0' && (*pCVar6 != '\\'))) {
        pCVar6 = pCVar6 + 1;
        cVar1 = *pCVar6;
      }
      lstrcpyA(local_348,pCVar6);
      *pCVar6 = '\0';
      bVar2 = FUN_004089fb(param_1,0x17,local_248);
      if (CONCAT31(extraout_var,bVar2) == 0) {
        if ((param_2 == 0) && (local_10[0] != '\0')) {
          pCVar6 = local_10;
        }
        else {
          pCVar6 = local_248;
        }
        lstrcpyA(pcVar3,pCVar6);
        FUN_00408a7c((int)local_248);
      }
      iVar4 = lstrlenA(param_1);
      pcVar3 = param_1 + iVar4;
      lstrcatA(param_1,local_348);
      if (*pcVar3 == '\\') {
        pcVar3 = pcVar3 + 1;
      }
      cVar1 = *pcVar3;
    }
  }
  return;
}


