
/* ==== FUN_00461c70 @ 00461c70 ==== 
 * signature: undefined __stdcall FUN_00461c70(int param_1)
 * body: 00461c70-00461e1a
 */

void FUN_00461c70(int param_1)

{
  ushort uVar1;
  int *piVar2;
  bool bVar3;
  ushort uVar4;
  BOOL BVar5;
  ushort *puVar6;
  HDC hdc;
  int iVar7;
  tagPDA *ptVar8;
  int *local_c8;
  tagPDA local_c4;
  CHAR local_80 [128];
  
  bVar3 = true;
  ptVar8 = &local_c4;
  for (iVar7 = 0x10; iVar7 != 0; iVar7 = iVar7 + -1) {
    ptVar8->lStructSize = 0;
    ptVar8 = (tagPDA *)&ptVar8->hwndOwner;
  }
  *(undefined2 *)&ptVar8->lStructSize = 0;
  local_c4.hwndOwner = DAT_00514408;
  local_c4.lStructSize = 0x42;
  local_c4.Flags = 0x500;
  BVar5 = PrintDlgA(&local_c4);
  if (BVar5 == 0) {
    local_c4.hDC = (HDC)0x0;
    if ((DAT_00519030 != (int *)0x0) && (DAT_00519048 == '\0')) {
      bVar3 = false;
    }
  }
  else if ((local_c4.hDevNames != (HGLOBAL)0x0) &&
          (puVar6 = GlobalLock(local_c4.hDevNames), puVar6 != (ushort *)0x0)) {
    uVar4 = *puVar6;
    uVar1 = puVar6[1];
    iVar7 = lstrcmpiA((LPCSTR)((uint)uVar4 + (int)puVar6),&DAT_00519048);
    if ((iVar7 == 0) &&
       (iVar7 = lstrcmpiA((LPCSTR)((uint)uVar1 + (int)puVar6),&DAT_00519068), iVar7 == 0)) {
      bVar3 = false;
    }
    else {
      lstrcpyA(&DAT_00519048,(LPCSTR)((uint)uVar4 + (int)puVar6));
      lstrcpyA(&DAT_00519068,(LPCSTR)((uint)uVar1 + (int)puVar6));
    }
    GlobalUnlock(local_c4.hDevNames);
  }
  if ((bVar3) || (param_1 != 0)) {
    FUN_004559e0(&DAT_00519030);
    uVar4 = FUN_00461750(1,0);
    EnumFontsA(DAT_005193e4,(LPCSTR)0x0,DAT_005180d4,0x519030);
    if (local_c4.hDC != (HDC)0x0) {
      EnumFontsA(local_c4.hDC,(LPCSTR)0x0,DAT_005180d4,0x519030);
    }
    FUN_00461a90(DAT_00519030);
    local_c8 = DAT_00519030;
    if (DAT_00519030 != (int *)0x0) {
      do {
        piVar2 = (int *)*local_c8;
        lstrcpyA(local_80,(LPCSTR)(local_c8 + 6));
        hdc = DAT_005193e4;
        if (local_c4.hDC != (HDC)0x0) {
          hdc = local_c4.hDC;
        }
        EnumFontsA(hdc,local_80,FUN_004616b0,(LPARAM)&local_c8);
        local_c8 = piVar2;
      } while (piVar2 != (int *)0x0);
    }
    FUN_00461750(0,uVar4);
  }
  if (local_c4.hDC != (HDC)0x0) {
    DeleteDC(local_c4.hDC);
  }
  return;
}


