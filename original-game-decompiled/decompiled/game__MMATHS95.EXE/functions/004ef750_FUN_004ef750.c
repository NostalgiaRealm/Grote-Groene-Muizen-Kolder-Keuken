
/* ==== FUN_004ef750 @ 004ef750 ==== 
 * signature: uint * __stdcall FUN_004ef750(int * param_1)
 * body: 004ef750-004ef902
 */

uint * FUN_004ef750(int *param_1)

{
  uint *puVar1;
  short sVar2;
  undefined4 *puVar3;
  HRSRC hResInfo;
  DWORD DVar4;
  void *_Src;
  FARPROC pFVar5;
  FARPROC pFVar6;
  FARPROC pFVar7;
  FARPROC pFVar8;
  int iVar9;
  int iVar10;
  char *_Dst;
  HGLOBAL hResData;
  uint uVar11;
  uint *local_18;
  FARPROC local_10;
  
  hResData = (HGLOBAL)0x0;
  local_18 = (uint *)0x0;
  puVar1 = *(uint **)(*(short *)(*param_1 + 0xc) * 0x10 + 0x1c + *DAT_0051095c);
  puVar3 = (undefined4 *)FUN_00401360(puVar1);
  if (puVar3[1] == 0) {
    hResInfo = FindResourceA((HMODULE)*puVar3,s_XMethTable_0051b8d0,(LPCSTR)0xa);
    if (hResInfo == (HRSRC)0x0) goto LAB_004ef8cd;
    DVar4 = SizeofResource((HMODULE)*puVar3,hResInfo);
    sVar2 = (short)DVar4;
    hResData = LoadResource((HMODULE)*puVar3,hResInfo);
    if (hResData == (HGLOBAL)0x0) goto LAB_004ef8cd;
    _Src = LockResource(hResData);
  }
  else {
    pFVar5 = GetProcAddress((HMODULE)puVar3[2],s_ThunkGetXMethResource32_0051b8b8);
    pFVar6 = GetProcAddress((HMODULE)puVar3[2],s_ThunkGetXMethSize32_0051b8a4);
    pFVar7 = GetProcAddress((HMODULE)puVar3[2],s_ThunkGetXMethHandle32_0051b88c);
    pFVar8 = GetProcAddress((HMODULE)puVar3[2],s_ThunkGetXMethData32_0051b878);
    local_10 = GetProcAddress((HMODULE)puVar3[2],s_ThunkFreeXMethHandle32_0051b860);
    if ((((pFVar5 == (FARPROC)0x0) || (pFVar6 == (FARPROC)0x0)) || (pFVar7 == (FARPROC)0x0)) ||
       ((pFVar8 == (FARPROC)0x0 || (local_10 == (FARPROC)0x0)))) goto LAB_004ef8cd;
    iVar10 = (*pFVar5)(*puVar3);
    if (iVar10 == 0) goto LAB_004ef8cd;
    iVar9 = (*pFVar6)(*puVar3,iVar10);
    sVar2 = (short)iVar9;
    hResData = (HGLOBAL)(*local_10)(*puVar3,iVar10);
    if (hResData == (HGLOBAL)0x0) goto LAB_004ef8cd;
    _Src = (void *)(*pFVar8)(hResData);
  }
  uVar11 = (uint)sVar2;
  local_18 = (uint *)FUN_00410fa0(uVar11,1);
  if (local_18 != (uint *)0x0) {
    _Dst = (char *)*local_18;
    FID_conflict__memcpy(_Dst,_Src,uVar11 - 1);
    iVar10 = 0;
    if (0 < (int)(uVar11 - 2)) {
      do {
        if ((*_Dst == '\0') && (*_Dst = '\r', _Dst[1] == '\0')) break;
        iVar10 = iVar10 + 1;
        _Dst = _Dst + 1;
      } while (iVar10 < (int)(uVar11 - 2));
    }
    FUN_00412590(local_18,iVar10 + 2);
  }
LAB_004ef8cd:
  if (puVar3[1] == 0) {
    if (hResData != (HGLOBAL)0x0) {
      FreeResource(hResData);
    }
  }
  else if (hResData != (HGLOBAL)0x0) {
    (*local_10)(hResData);
  }
  FUN_00401390(puVar1);
  return local_18;
}


