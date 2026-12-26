
/* ==== FUN_00480380 @ 00480380 ==== 
 * signature: HBITMAP __stdcall FUN_00480380(int * param_1, undefined4 param_2, int param_3, undefined4 * param_4)
 * body: 00480380-004804e8
 */

HBITMAP FUN_00480380(int *param_1,undefined4 param_2,int param_3,undefined4 *param_4)

{
  bool bVar1;
  HDC hdc;
  HBITMAP ho;
  HGDIOBJ pvVar2;
  int cx;
  int cy;
  undefined4 local_8;
  undefined4 local_4;
  
  *(undefined4 *)(*param_1 + 0x38) = param_2;
  *(undefined4 *)(*param_1 + 0x34) = *(undefined4 *)(DAT_005193e0 + 10);
  local_8 = *(undefined4 *)(*param_1 + 6);
  local_4 = *(undefined4 *)(*param_1 + 10);
  if (*(int *)(DAT_005193e0 + 0xe) != 0) {
    FUN_0048e150((short *)&local_8);
  }
  *param_4 = local_8;
  param_4[1] = local_4;
  if ((DAT_005193e4 == DAT_00518878) || (bVar1 = false, DAT_005193e4 == DAT_0051887c)) {
    bVar1 = true;
  }
  if (param_3 == 0) {
    hdc = *(HDC *)(DAT_005193e0 + 10);
  }
  else {
    hdc = DAT_00518878;
    if (!bVar1) {
      hdc = GetDC(DAT_005180cc);
    }
  }
  if (DAT_00518780 == 0) {
    cy = (int)(short)local_4 - (int)(short)local_8;
    cx = (int)local_4._2_2_ - (int)local_8._2_2_;
  }
  else {
    cy = 0x10;
    cx = 0x10;
  }
  ho = CreateCompatibleBitmap(hdc,cx,cy);
  if (ho != (HBITMAP)0x0) {
    *(undefined4 *)(DAT_005193e0 + 10) = param_2;
    DAT_005193e4 = *(HDC *)(DAT_005193e0 + 10);
    *(HBITMAP *)(*param_1 + 0x3c) = ho;
    pvVar2 = FUN_004100e0(DAT_005193e4,ho);
    *(HGDIOBJ *)(*param_1 + 0x40) = pvVar2;
    *(byte *)(*param_1 + 0x32) = *(byte *)(*param_1 + 0x32) | 0x40;
    if (*(int *)(*param_1 + 0x40) == 0) {
      DeleteObject(ho);
      ho = (HBITMAP)0x0;
    }
    else {
      if (param_3 != 0) goto LAB_004804cc;
      FUN_00454c70(*(HDC *)(*param_1 + 0x34),DAT_005193e4,0);
    }
  }
  if (param_3 == 0) {
    return ho;
  }
LAB_004804cc:
  if (!bVar1) {
    ReleaseDC(DAT_005180cc,hdc);
  }
  return ho;
}


