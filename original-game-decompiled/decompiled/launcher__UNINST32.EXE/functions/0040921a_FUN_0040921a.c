
/* ==== FUN_0040921a @ 0040921a ==== 
 * signature: undefined __stdcall FUN_0040921a(void)
 * body: 0040921a-004093f2
 */

void FUN_0040921a(void)

{
  int *piVar1;
  HPALETTE ho;
  UINT UVar2;
  uint iCharSet;
  int iVar3;
  HGLOBAL pvVar4;
  LOGPALETTE *plpal;
  int iVar5;
  int cWidth;
  int cEscapement;
  int cOrientation;
  int cWeight;
  DWORD bItalic;
  DWORD bUnderline;
  DWORD bStrikeOut;
  DWORD iOutPrecision;
  DWORD iClipPrecision;
  DWORD iQuality;
  DWORD iPitchAndFamily;
  CHAR *pszFaceName;
  CHAR local_11c [256];
  int local_1c;
  BYTE local_18;
  BYTE local_14;
  undefined4 local_10;
  HDC local_c;
  short local_8;
  short local_6;
  
  local_c = GetDC(DAT_00410e0c);
  GetPrivateProfileStringA
            (s_Settings_0040f174,s_Title_Font_0040f658,s_Times_New_Roman_0040f664,local_11c,0x100,
             DAT_00411198);
  UVar2 = GetPrivateProfileIntA(s_Settings_0040f174,s_Font_Character_Set_0040f644,0,DAT_00411198);
  pszFaceName = local_11c;
  iCharSet = UVar2 & 0xff;
  iPitchAndFamily = 0x10;
  iQuality = 0;
  iClipPrecision = 0;
  iOutPrecision = 0;
  bStrikeOut = 0;
  bUnderline = 0;
  bItalic = 1;
  cWeight = 700;
  cOrientation = 0;
  cEscapement = 0;
  cWidth = 0;
  iVar5 = 0x48;
  DAT_00410e3c = (char)UVar2;
  iVar3 = GetDeviceCaps(local_c,0x5a);
  iVar3 = MulDiv(0x10,iVar3,iVar5);
  DAT_00410e68 = CreateFontA(-iVar3,cWidth,cEscapement,cOrientation,cWeight,bItalic,bUnderline,
                             bStrikeOut,iCharSet,iOutPrecision,iClipPrecision,iQuality,
                             iPitchAndFamily,pszFaceName);
  iVar3 = GetDeviceCaps(local_c,0xc);
  iVar5 = GetDeviceCaps(local_c,0xe);
  DAT_00410ebc = GetDeviceCaps(local_c,8);
  DAT_00410ec0 = GetDeviceCaps(local_c,10);
  if (7 < (short)((short)iVar3 * (short)iVar5)) {
    pvVar4 = GlobalAlloc(0x42,0x184);
    plpal = GlobalLock(pvVar4);
    plpal->palNumEntries = 0x60;
    plpal->palVersion = 0x300;
    local_6 = 0;
    do {
      local_8 = 0;
      do {
        local_10 = 0x5f;
        iVar3 = (int)local_8;
        piVar1 = &local_1c + iVar3;
        iVar3 = (*(int *)(&DAT_004111bc + iVar3 * 4) * (int)local_6) / 0x5f +
                *(int *)(&DAT_004111b0 + iVar3 * 4);
        *piVar1 = iVar3;
        if (iVar3 < 0) {
          *piVar1 = 0;
        }
        if (0xff < *piVar1) {
          *piVar1 = 0xff;
        }
        local_8 = local_8 + 1;
      } while (local_8 < 3);
      iVar3 = (int)local_6;
      local_6 = local_6 + 1;
      plpal->palPalEntry[iVar3].peRed = (BYTE)local_1c;
      plpal->palPalEntry[iVar3].peGreen = local_18;
      plpal->palPalEntry[iVar3].peBlue = local_14;
      plpal->palPalEntry[iVar3].peFlags = '\0';
      ho = DAT_00410e90;
    } while (local_6 < 0x60);
    DAT_00410e90 = CreatePalette(plpal);
    pvVar4 = GlobalHandle(plpal);
    GlobalFree(pvVar4);
    SelectPalette(local_c,DAT_00410e90,0);
    if (ho != (HPALETTE)0x0) {
      DeleteObject(ho);
    }
    RealizePalette(local_c);
  }
  ReleaseDC(DAT_00410e0c,local_c);
  return;
}


