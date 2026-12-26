
/* ==== FUN_004769f0 @ 004769f0 ==== 
 * signature: short __stdcall FUN_004769f0(undefined4 * param_1, undefined4 param_2, short * param_3, undefined4 param_4, undefined4 param_5)
 * body: 004769f0-00476b65
 */

short FUN_004769f0(undefined4 *param_1,undefined4 param_2,short *param_3,undefined4 param_4,
                  undefined4 param_5)

{
  byte *pbVar1;
  ushort *puVar2;
  HDC hdc;
  HDC hdc_00;
  HBITMAP h;
  HGDIOBJ pvVar3;
  short sVar4;
  HBITMAP local_c;
  undefined *local_8;
  HGDIOBJ local_4;
  
  sVar4 = 0;
  FUN_00401700(&local_8);
  puVar2 = FUN_0040e030(0x70);
  *(undefined4 *)(puVar2 + 0x36) = param_5;
  *param_1 = puVar2;
  if (puVar2 == (ushort *)0x0) {
    return -1;
  }
  hdc = GetDC(DAT_00514408);
  hdc_00 = CreateCompatibleDC(hdc);
  if (hdc_00 != (HDC)0x0) {
    h = CreateCompatibleBitmap(hdc,0x20,0x20);
    if (h != (HBITMAP)0x0) {
      local_4 = SelectObject(hdc_00,h);
      local_c = CreateCompatibleBitmap
                          (hdc_00,(int)param_3[3] - (int)param_3[1],(int)param_3[2] - (int)*param_3)
      ;
      SelectObject(hdc_00,local_4);
      DeleteObject(h);
      if (local_c == (HBITMAP)0x0) {
        sVar4 = -1;
      }
      goto LAB_00476ac3;
    }
  }
  sVar4 = -1;
LAB_00476ac3:
  ReleaseDC(DAT_00514408,hdc);
  if (sVar4 != 0) {
    return sVar4;
  }
  DAT_005193e4 = hdc_00;
  DAT_005193ec = hdc_00;
  FUN_0044ba40(puVar2);
  *DAT_005193e0 = *DAT_005193e0 | 4;
  puVar2[3] = 0xe000;
  FUN_0044bd00(param_3[3] - param_3[1],param_3[2] - *param_3);
  FUN_0044a920(DAT_005193e4);
  pbVar1 = DAT_005193e0;
  pbVar1[6] = 0;
  pbVar1[7] = 0;
  pbVar1[8] = 0;
  pbVar1[9] = 0;
  FUN_0041d1a0();
  pvVar3 = FUN_004100e0(hdc_00,local_c);
  *(HGDIOBJ *)(**(int **)(puVar2 + 1) + 0x40) = pvVar3;
  FUN_00401750(local_8);
  return 0;
}


