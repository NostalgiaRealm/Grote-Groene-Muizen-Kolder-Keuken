
/* ==== FUN_0041afe0 @ 0041afe0 ==== 
 * signature: undefined __stdcall FUN_0041afe0(undefined4 param_1, undefined4 param_2, short param_3)
 * body: 0041afe0-0041b2cc
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0041afe0(undefined4 param_1,undefined4 param_2,short param_3)

{
  bool bVar1;
  undefined4 uVar2;
  short sVar3;
  HGDIOBJ ho;
  HDC hdc;
  short sVar4;
  short sVar5;
  
  bVar1 = true;
  hdc = (HDC)0x0;
  DAT_00518c58 = 0;
  DAT_00518c64 = (HBITMAP)0x0;
  DAT_00518c8c = (uint *)0x0;
  if (((DAT_00518c50 != 0) && (DAT_00518878 != DAT_005193e4)) &&
     ((((0x10 < *(short *)(DAT_00512fec + 0x48) ||
        ((&DAT_00518cb0)[*(short *)(DAT_00512fec + 0x48)] != '\0')) ||
       ((DAT_005193c8 != 0 &&
        (((0x2f < param_3 || (DAT_005193f4 == 4)) || ((*(byte *)(DAT_005193e0 + 0x16b) & 8) != 0))))
       )) || (*(int *)(**(int **)(DAT_00512fec + 0x1c) + 10) == DAT_00519430)))) {
    DAT_0050edd0 = param_1;
    uVar2 = DAT_0050edd0;
    _DAT_0050edd4 = param_2;
    if ((*(byte *)(DAT_00512fec + 0x46) & 2) != 0) {
      _DAT_0050edd4 =
           CONCAT22(param_2._2_2_ + (short)(((int)(short)param_2 - (int)(short)param_1) / 2),
                    (short)param_2);
    }
    DAT_0050edd0._2_2_ = (short)((uint)param_1 >> 0x10);
    sVar3 = DAT_0050edd0._2_2_;
    sVar5 = DAT_0050edd6 - DAT_0050edd0._2_2_;
    sVar4 = DAT_0050edd4 - (short)param_1;
    DAT_0050edd0 = uVar2;
    hdc = FUN_0041ff00((HDC)0x0);
    if (hdc == (HDC)0x0) goto LAB_0041b25a;
    DAT_00518c64 = CreateBitmap((int)sVar5,(int)sVar4,1,1,(void *)0x0);
    if (DAT_00518c64 == (HBITMAP)0x0) goto LAB_0041b25a;
    DAT_00518c68 = SelectObject(hdc,DAT_00518c64);
    if (DAT_00518c68 == (HGDIOBJ)0x0) goto LAB_0041b25a;
    DAT_00518c8c = FUN_0041ff20(DAT_0050edd0,_DAT_0050edd4,0,0);
    if (DAT_00518c8c == (uint *)0x0) goto LAB_0041b25a;
    SetTextAlign(hdc,0x18);
    PatBlt(hdc,0,0,(int)sVar5,(int)sVar4,0xff0062);
    FUN_00416e50();
    ho = SelectObject(DAT_005193e4,DAT_00513844);
    DeleteObject(ho);
    *(undefined4 *)(DAT_005193e0 + 0x4e) = 0;
    FUN_00416de0();
    DAT_00518c78 = DAT_005193e4;
    DAT_005193e4 = hdc;
    *(undefined4 *)(DAT_005193e0 + 0x10e) = 1;
    *(undefined4 *)(DAT_005193e0 + 0x116) = 0;
    *(undefined4 *)(DAT_005193e0 + 0x11a) = *(undefined4 *)(DAT_005193e0 + 0x116);
    *(undefined4 *)(DAT_005193e0 + 0x11e) = 0xffffff;
    *(undefined4 *)(DAT_005193e0 + 0x122) = *(undefined4 *)(DAT_005193e0 + 0x11e);
    SetTextColor(DAT_005193e4,*(COLORREF *)(DAT_005193e0 + 0x116));
    SetBkColor(DAT_005193e4,*(COLORREF *)(DAT_005193e0 + 0x11e));
    FUN_00416ed0(DAT_005193e4,(int)sVar3,(int)(short)param_1);
    DAT_00518c5c = 1;
    DAT_00518c54 = 1;
    DAT_00518c58 = 1;
  }
  bVar1 = false;
LAB_0041b25a:
  if (bVar1) {
    if (DAT_00518c68 != (HGDIOBJ)0x0) {
      SelectObject(hdc,DAT_00518c68);
      DAT_00518c68 = (HGDIOBJ)0x0;
    }
    if (DAT_00518c64 != (HBITMAP)0x0) {
      DeleteObject(DAT_00518c64);
      DAT_00518c64 = (HBITMAP)0x0;
    }
    if (hdc != (HDC)0x0) {
      DeleteDC(hdc);
    }
    if (DAT_00518c8c != (uint *)0x0) {
      FUN_0041ebb0(DAT_00518c8c);
      DAT_00518c8c = (uint *)0x0;
    }
  }
  return;
}


