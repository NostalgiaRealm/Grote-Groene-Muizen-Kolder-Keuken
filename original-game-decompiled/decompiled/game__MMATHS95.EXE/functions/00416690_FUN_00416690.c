
/* ==== FUN_00416690 @ 00416690 ==== 
 * signature: undefined4 __stdcall FUN_00416690(void)
 * body: 00416690-0041692f
 */

undefined4 FUN_00416690(void)

{
  byte bVar1;
  short sVar2;
  ushort *puVar3;
  int *piVar4;
  undefined4 *puVar5;
  HFONT pHVar6;
  short sVar7;
  int *pszFaceName;
  undefined4 unaff_ESI;
  HFONT pHVar8;
  byte local_8d;
  byte local_8c;
  byte local_8b;
  byte local_89;
  short local_88;
  short local_86;
  short local_84;
  byte local_82 [2];
  int local_80 [32];
  
  if (*(int *)(DAT_005193e0 + 0x87) != 0) {
    sVar2 = *(short *)(DAT_00512fec + 0x4a);
    pHVar8 = (HFONT)0x0;
    *DAT_005193e0 = *DAT_005193e0 & 0xfffe;
    pHVar6 = pHVar8;
    if (((((*DAT_005193e0 & 0x10) != 0) &&
         (pHVar6 = DAT_00518068, *(short *)(DAT_00512fec + 0x44) != 0)) &&
        (pHVar6 = pHVar8, *(short *)(DAT_00512fec + 0x44) == 4)) &&
       ((pHVar6 = DAT_00518098, 9 < sVar2 && (pHVar6 = pHVar8, sVar2 < 0xd)))) {
      pHVar6 = DAT_00518088;
    }
    if (pHVar6 == (HFONT)0x0) {
      piVar4 = FUN_00416430(&DAT_00519030,*(short *)(DAT_00512fec + 0x44),
                            CONCAT22((short)((uint)unaff_ESI >> 0x10),sVar2),(ushort *)local_82,
                            (LPSTR)local_80);
      puVar5 = (undefined4 *)FUN_004165e0((int)piVar4,sVar2);
      if (puVar5 == (undefined4 *)0x0) {
        local_8d = 1;
        local_88 = -sVar2;
        sVar7 = 0;
        local_86 = 0;
        local_8c = 0;
        local_84 = 0;
        pszFaceName = local_80;
        local_8b = 0;
        local_89 = local_82[0];
      }
      else {
        sVar7 = *(short *)(puVar5 + 2);
        local_8d = *(byte *)((int)puVar5 + 0x17);
        local_84 = *(short *)(puVar5 + 3);
        local_8b = *(byte *)((int)puVar5 + 0x19);
        local_8c = *(byte *)(puVar5 + 6);
        pszFaceName = piVar4 + 6;
        local_89 = *(byte *)((int)piVar4 + 0x59);
        if (((*(byte *)(piVar4 + 0x17) & 1) == 0) || (*(short *)(puVar5 + 7) != sVar2)) {
          local_88 = -sVar2;
          local_86 = 0;
        }
        else {
          local_88 = (short)*puVar5;
          local_86 = (short)puVar5[1];
        }
      }
      if ((*(int *)(DAT_005193e0 + 9) != 0) || (DAT_00518338 != 0)) {
        FUN_0048e6b0(&local_86,&local_88);
      }
      if ((DAT_00518878 == DAT_005193e4) && (DAT_005193e0[0x11] != 0)) {
        sVar7 = DAT_005193e0[0x11] * -10;
      }
      bVar1 = *(byte *)(DAT_00512fec + 0x46);
      pHVar6 = CreateFontA((int)local_88,(int)local_86,(int)sVar7,(int)local_84,
                           (-(uint)((bVar1 & 1) == 0) & 0xfffffed4) + 700,(bVar1 & 0xffffff02) >> 1,
                           bVar1 & 4,0,(uint)local_8d,(uint)local_8c,(uint)local_8b,0,(uint)local_89
                           ,(LPCSTR)pszFaceName);
    }
    *(HFONT *)(DAT_005193e0 + 0x89) = pHVar6;
    pHVar8 = SelectObject(DAT_005193e4,*(HGDIOBJ *)(DAT_005193e0 + 0x89));
    GetTextMetricsA(DAT_005193e4,(LPTEXTMETRICA)(DAT_005193e0 + 0x9c));
    if ((*(byte *)((int)DAT_005193e0 + 0x16b) & 4) == 0) {
      *DAT_005193e0 = *DAT_005193e0 & 0xfffe;
    }
    else {
      *(byte *)DAT_005193e0 = (byte)*DAT_005193e0 | 1;
    }
    if ((DAT_00518878 == DAT_005193e4) && (DAT_00518888 == (HFONT)0x0)) {
      DAT_00518888 = pHVar8;
    }
    if (pHVar8 != pHVar6) {
      FUN_00416540((HDC)0x0,pHVar8);
    }
    puVar3 = DAT_005193e0;
    puVar3[0x87] = 0;
    puVar3[0x88] = 0;
    return 1;
  }
  return 0;
}


