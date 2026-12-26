
/* ==== FUN_004efc40 @ 004efc40 ==== 
 * signature: undefined __stdcall FUN_004efc40(uint * param_1, short param_2)
 * body: 004efc40-004efe2b
 */

void FUN_004efc40(uint *param_1,short param_2)

{
  char *pcVar1;
  char cVar2;
  undefined4 *puVar3;
  HRSRC hResInfo;
  HGLOBAL hResData;
  FARPROC pFVar4;
  FARPROC pFVar5;
  FARPROC pFVar6;
  FARPROC pFVar7;
  uint *puVar8;
  int iVar9;
  code *unaff_EBX;
  code *unaff_EBP;
  char **ppcVar10;
  FARPROC local_120;
  HMODULE local_11c;
  char *local_118;
  byte local_114 [262];
  undefined4 local_e;
  undefined4 uStack_a;
  undefined4 *local_6;
  
  local_11c = (HMODULE)0x0;
  ppcVar10 = &local_118;
  for (iVar9 = 0x45; iVar9 != 0; iVar9 = iVar9 + -1) {
    *ppcVar10 = (char *)0x0;
    ppcVar10 = ppcVar10 + 1;
  }
  *(undefined2 *)ppcVar10 = 0;
  puVar3 = (undefined4 *)FUN_00401360(param_1);
  local_11c = (HMODULE)*puVar3;
  local_e = puVar3[1];
  if (puVar3[1] == 0) {
    hResInfo = FindResourceA(local_11c,s_XMethTable_0051b8d0,(LPCSTR)0xa);
    if (hResInfo == (HRSRC)0x0) {
      return;
    }
    SizeofResource(local_11c,hResInfo);
    hResData = LoadResource(local_11c,hResInfo);
    if (hResData == (HGLOBAL)0x0) {
      return;
    }
    local_118 = LockResource(hResData);
  }
  else {
    pFVar4 = GetProcAddress((HMODULE)puVar3[2],s_ThunkGetXMethResource32_0051b8b8);
    pFVar5 = GetProcAddress((HMODULE)puVar3[2],s_ThunkGetXMethSize32_0051b8a4);
    pFVar6 = GetProcAddress((HMODULE)puVar3[2],s_ThunkGetXMethHandle32_0051b88c);
    pFVar7 = GetProcAddress((HMODULE)puVar3[2],s_ThunkGetXMethData32_0051b878);
    local_120 = GetProcAddress((HMODULE)puVar3[2],s_ThunkFreeXMethHandle32_0051b860);
    if ((((pFVar4 == (FARPROC)0x0) || (pFVar5 == (FARPROC)0x0)) || (pFVar6 == (FARPROC)0x0)) ||
       ((pFVar7 == (FARPROC)0x0 || (local_120 == (FARPROC)0x0)))) goto LAB_004efe13;
    iVar9 = (*pFVar4)(local_11c);
    if (iVar9 == 0) {
      return;
    }
    (*pFVar5)(pFVar6,iVar9);
    hResData = (HGLOBAL)(*unaff_EBX)(param_1,iVar9);
    if (hResData == (HGLOBAL)0x0) {
      return;
    }
    local_118 = (char *)(*unaff_EBP)(hResData);
    uStack_a = puVar3[2];
  }
  do {
    pcVar1 = local_118 + 1;
    cVar2 = *local_118;
    local_118 = pcVar1;
  } while (cVar2 != '\0');
  cVar2 = *pcVar1;
  local_6 = puVar3;
  while (cVar2 != '\0') {
    FUN_0042b030(local_118,local_114);
    local_118 = local_118 + local_114[0] + 1;
    puVar8 = FUN_004e2970(local_114,param_2);
    if (puVar8 == (uint *)0x0) break;
    FUN_004e25a0((int *)puVar8,FUN_004effd0,&local_11c);
    cVar2 = *local_118;
  }
  if (puVar3[1] == 0) {
    FreeResource(hResData);
  }
  else {
    (*local_120)();
  }
LAB_004efe13:
  FUN_00401390(param_1);
  return;
}


