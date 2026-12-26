
/* ==== FUN_004ffea7 @ 004ffea7 ==== 
 * signature: undefined4 __cdecl FUN_004ffea7(HANDLE param_1, DWORD * param_2)
 * body: 004ffea7-004fff9c
 */

undefined4 __cdecl FUN_004ffea7(HANDLE param_1,DWORD *param_2)

{
  char cVar1;
  BOOL BVar2;
  DWORD DVar3;
  uint uVar4;
  uint uVar5;
  CHAR *pCVar6;
  CHAR *pCVar7;
  DWORD *pDVar8;
  _WIN32_FIND_DATAA local_144;
  
  BVar2 = FindNextFileA(param_1,&local_144);
  if (BVar2 != 0) {
    if (local_144.dwFileAttributes == 0x80) {
      *param_2 = 0;
    }
    else {
      *param_2 = local_144.dwFileAttributes;
    }
    DVar3 = FUN_004fffc0(&local_144.ftCreationTime);
    param_2[1] = DVar3;
    DVar3 = FUN_004fffc0(&local_144.ftLastAccessTime);
    param_2[2] = DVar3;
    DVar3 = FUN_004fffc0(&local_144.ftLastWriteTime);
    uVar4 = 0xffffffff;
    param_2[3] = DVar3;
    param_2[4] = local_144.nFileSizeLow;
    pCVar6 = local_144.cFileName;
    do {
      pCVar7 = pCVar6;
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      pCVar7 = pCVar6 + 1;
      cVar1 = *pCVar6;
      pCVar6 = pCVar7;
    } while (cVar1 != '\0');
    uVar4 = ~uVar4;
    pCVar6 = pCVar7 + -uVar4;
    pDVar8 = param_2 + 5;
    for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
      *pDVar8 = *(DWORD *)pCVar6;
      pCVar6 = pCVar6 + 4;
      pDVar8 = pDVar8 + 1;
    }
    for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(CHAR *)pDVar8 = *pCVar6;
      pCVar6 = pCVar6 + 1;
      pDVar8 = (DWORD *)((int)pDVar8 + 1);
    }
    return 0;
  }
  DVar3 = GetLastError();
  if (DVar3 < 2) {
LAB_004ffee1:
    DAT_0051c478 = 0x16;
  }
  else {
    if (3 < DVar3) {
      if (DVar3 == 8) {
        DAT_0051c478 = 0xc;
        return 0xffffffff;
      }
      if (DVar3 != 0x12) goto LAB_004ffee1;
    }
    DAT_0051c478 = 2;
  }
  return 0xffffffff;
}


