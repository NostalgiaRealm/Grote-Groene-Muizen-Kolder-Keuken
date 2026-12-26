
/* ==== FUN_004ffdac @ 004ffdac ==== 
 * signature: HANDLE __cdecl FUN_004ffdac(LPCSTR param_1, DWORD * param_2)
 * body: 004ffdac-004ffea6
 */

HANDLE __cdecl FUN_004ffdac(LPCSTR param_1,DWORD *param_2)

{
  char cVar1;
  DWORD DVar2;
  uint uVar3;
  uint uVar4;
  CHAR *pCVar5;
  CHAR *pCVar6;
  DWORD *pDVar7;
  _WIN32_FIND_DATAA local_148;
  HANDLE local_8;
  
  local_8 = FindFirstFileA(param_1,&local_148);
  if (local_8 != (HANDLE)0xffffffff) {
    if (local_148.dwFileAttributes == 0x80) {
      *param_2 = 0;
    }
    else {
      *param_2 = local_148.dwFileAttributes;
    }
    DVar2 = FUN_004fffc0(&local_148.ftCreationTime);
    param_2[1] = DVar2;
    DVar2 = FUN_004fffc0(&local_148.ftLastAccessTime);
    param_2[2] = DVar2;
    DVar2 = FUN_004fffc0(&local_148.ftLastWriteTime);
    uVar3 = 0xffffffff;
    param_2[3] = DVar2;
    param_2[4] = local_148.nFileSizeLow;
    pCVar5 = local_148.cFileName;
    do {
      pCVar6 = pCVar5;
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      pCVar6 = pCVar5 + 1;
      cVar1 = *pCVar5;
      pCVar5 = pCVar6;
    } while (cVar1 != '\0');
    uVar3 = ~uVar3;
    pCVar5 = pCVar6 + -uVar3;
    pDVar7 = param_2 + 5;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *pDVar7 = *(DWORD *)pCVar5;
      pCVar5 = pCVar5 + 4;
      pDVar7 = pDVar7 + 1;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *(CHAR *)pDVar7 = *pCVar5;
      pCVar5 = pCVar5 + 1;
      pDVar7 = (DWORD *)((int)pDVar7 + 1);
    }
    return local_8;
  }
  DVar2 = GetLastError();
  if (DVar2 < 2) {
LAB_004ffdea:
    DAT_0051c478 = 0x16;
  }
  else {
    if (3 < DVar2) {
      if (DVar2 == 8) {
        DAT_0051c478 = 0xc;
        return (HANDLE)0xffffffff;
      }
      if (DVar2 != 0x12) goto LAB_004ffdea;
    }
    DAT_0051c478 = 2;
  }
  return (HANDLE)0xffffffff;
}


