
/* ==== FUN_00467a80 @ 00467a80 ==== 
 * signature: bool __stdcall FUN_00467a80(HFILE param_1, int param_2)
 * body: 00467a80-00467c50
 */

bool FUN_00467a80(HFILE param_1,int param_2)

{
  char cVar1;
  undefined2 uVar2;
  HFILE hFile;
  LONG LVar3;
  undefined2 extraout_var;
  uint uVar4;
  uint uVar5;
  LONG *pLVar6;
  int iVar7;
  int iVar8;
  char *pcVar9;
  char *pcVar10;
  char *pcVar11;
  char *local_110;
  char *local_10c;
  undefined4 local_108;
  CHAR local_104 [260];
  
  iVar8 = 0;
  local_108 = SetErrorMode(1);
  GetWindowsDirectoryA(local_104,0x104);
  uVar4 = 0xffffffff;
  pcVar9 = local_104;
  do {
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    cVar1 = *pcVar9;
    pcVar9 = pcVar9 + 1;
  } while (cVar1 != '\0');
  uVar4 = ~uVar4;
  local_110 = local_104 + (uVar4 - 2);
  if (*local_110 != '\\') {
    local_110 = local_104 + uVar4;
    local_104[uVar4 - 1] = '\\';
    *local_110 = '\0';
  }
  iVar7 = *(int *)(param_2 + 0x18) - *(int *)(param_2 + 0x1c);
  pLVar6 = &DAT_005115b0 + iVar7 * 0x81;
  local_10c = (char *)(iVar7 * 0x204 + 0x24 + param_2);
  do {
    if (*(int *)(param_2 + 0x18) <= iVar7) break;
    uVar4 = 0xffffffff;
    pcVar9 = local_10c;
    do {
      pcVar11 = pcVar9;
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      pcVar11 = pcVar9 + 1;
      cVar1 = *pcVar9;
      pcVar9 = pcVar11;
    } while (cVar1 != '\0');
    uVar4 = ~uVar4;
    pcVar9 = pcVar11 + -uVar4;
    pcVar11 = local_110;
    for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
      *(undefined4 *)pcVar11 = *(undefined4 *)pcVar9;
      pcVar9 = pcVar9 + 4;
      pcVar11 = pcVar11 + 4;
    }
    for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
      *pcVar11 = *pcVar9;
      pcVar9 = pcVar9 + 1;
      pcVar11 = pcVar11 + 1;
    }
    uVar4 = 0xffffffff;
    pcVar9 = &DAT_0051a5e8;
    do {
      pcVar11 = pcVar9;
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      pcVar11 = pcVar9 + 1;
      cVar1 = *pcVar9;
      pcVar9 = pcVar11;
    } while (cVar1 != '\0');
    uVar4 = ~uVar4;
    iVar8 = -1;
    pcVar9 = local_110;
    do {
      pcVar10 = pcVar9;
      if (iVar8 == 0) break;
      iVar8 = iVar8 + -1;
      pcVar10 = pcVar9 + 1;
      cVar1 = *pcVar9;
      pcVar9 = pcVar10;
    } while (cVar1 != '\0');
    pcVar9 = pcVar11 + -uVar4;
    pcVar11 = pcVar10 + -1;
    for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
      *(undefined4 *)pcVar11 = *(undefined4 *)pcVar9;
      pcVar9 = pcVar9 + 4;
      pcVar11 = pcVar11 + 4;
    }
    for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
      *pcVar11 = *pcVar9;
      pcVar9 = pcVar9 + 1;
      pcVar11 = pcVar11 + 1;
    }
    uVar4 = 0xffffffff;
    pcVar9 = local_10c + 0x100;
    do {
      pcVar11 = pcVar9;
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      pcVar11 = pcVar9 + 1;
      cVar1 = *pcVar9;
      pcVar9 = pcVar11;
    } while (cVar1 != '\0');
    uVar4 = ~uVar4;
    iVar8 = -1;
    pcVar9 = local_110;
    do {
      pcVar10 = pcVar9;
      if (iVar8 == 0) break;
      iVar8 = iVar8 + -1;
      pcVar10 = pcVar9 + 1;
      cVar1 = *pcVar9;
      pcVar9 = pcVar10;
    } while (cVar1 != '\0');
    pcVar9 = pcVar11 + -uVar4;
    pcVar11 = pcVar10 + -1;
    for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
      *(undefined4 *)pcVar11 = *(undefined4 *)pcVar9;
      pcVar9 = pcVar9 + 4;
      pcVar11 = pcVar11 + 4;
    }
    for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
      *pcVar11 = *pcVar9;
      pcVar9 = pcVar9 + 1;
      pcVar11 = pcVar11 + 1;
    }
    iVar8 = FUN_004ff8d0(local_104,0);
    hFile = _lcreat(local_104,0);
    if (hFile != -1) {
      LVar3 = _llseek(param_1,*pLVar6,0);
      if (LVar3 != -1) {
        uVar2 = FUN_00467100(param_1,hFile,pLVar6[0x81] - *pLVar6);
        iVar8 = CONCAT22(extraout_var,uVar2);
      }
      _lclose(hFile);
      if (iVar8 != 0) {
        FUN_004ffa19(local_104);
      }
    }
    pLVar6 = pLVar6 + 0x81;
    iVar7 = iVar7 + 1;
    local_10c = local_10c + 0x204;
  } while (iVar8 == 0);
  if (iVar8 != 0) {
    FUN_004c1460(0xd,local_104);
  }
  SetErrorMode(local_108);
  return iVar8 == 0;
}


