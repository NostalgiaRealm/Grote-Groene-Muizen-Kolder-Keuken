
/* ==== FUN_00460760 @ 00460760 ==== 
 * signature: BOOL __stdcall FUN_00460760(int * param_1, uint param_2, int param_3, int param_4)
 * body: 00460760-004608d6
 */

BOOL FUN_00460760(int *param_1,uint param_2,int param_3,int param_4)

{
  LPPRINTDLGA ptVar1;
  uint uVar2;
  int iVar3;
  ushort *puVar4;
  BOOL BVar5;
  code *pcVar6;
  DEVMODEA *pdm;
  
  BVar5 = 0;
  pdm = (DEVMODEA *)0x0;
  ptVar1 = GlobalLock(DAT_0050ed5c);
  pcVar6 = GlobalUnlock_exref;
  if (ptVar1 != (LPPRINTDLGA)0x0) {
    if (ptVar1->hDC != (HDC)0x0) {
      DeleteDC(ptVar1->hDC);
      ptVar1->hDC = (HDC)0x0;
    }
    uVar2 = ptVar1->Flags & 0xfffffbbf;
    ptVar1->Flags = uVar2;
    ptVar1->Flags = param_2 | uVar2 | 0x100;
    FUN_004605e0(param_1,ptVar1);
    iVar3 = FUN_004645d0();
    FUN_00451ab0(iVar3,0,1);
    FUN_0045fae0(1,0,param_1,ptVar1);
    BVar5 = FUN_00460560(ptVar1);
    FUN_0045fae0(0,BVar5,param_1,ptVar1);
    FUN_00451ab0(iVar3,1,1);
    if (param_4 == 0) {
      if (BVar5 != 0) {
        FUN_0045fd90(param_1,(int)ptVar1,param_2 & 0x400);
      }
    }
    else {
      FUN_00482fc0(param_1,(int)ptVar1);
    }
    if ((param_3 == 0) && (ptVar1->hDC != (HDC)0x0)) {
      DeleteDC(ptVar1->hDC);
      ptVar1->hDC = (HDC)0x0;
    }
    if (DAT_00518414 != (HDC)0x0) {
      DeleteDC(DAT_00518414);
      DAT_00518414 = (HDC)0x0;
    }
    if (ptVar1->hDevMode != (HGLOBAL)0x0) {
      pdm = GlobalLock(ptVar1->hDevMode);
    }
    pcVar6 = GlobalUnlock_exref;
    if (ptVar1->hDevNames != (HGLOBAL)0x0) {
      puVar4 = GlobalLock(ptVar1->hDevNames);
      DAT_00518414 = CreateICA((LPCSTR)((uint)*puVar4 + (int)puVar4),
                               (LPCSTR)((uint)puVar4[1] + (int)puVar4),
                               (LPCSTR)((uint)puVar4[2] + (int)puVar4),pdm);
      pcVar6 = GlobalUnlock_exref;
      GlobalUnlock(ptVar1->hDevNames);
    }
    if (pdm != (DEVMODEA *)0x0) {
      (*pcVar6)(ptVar1->hDevMode);
    }
  }
  if (ptVar1 != (LPPRINTDLGA)0x0) {
    (*pcVar6)(DAT_0050ed5c);
  }
  return BVar5;
}


