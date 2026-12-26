
/* ==== FUN_0044e7d0 @ 0044e7d0 ==== 
 * signature: undefined __stdcall FUN_0044e7d0(short * param_1)
 * body: 0044e7d0-0044e89e
 */

void FUN_0044e7d0(short *param_1)

{
  short sVar1;
  HGLOBAL hMem;
  POINT *pPVar2;
  int local_8;
  int local_4;
  
  FUN_00411700(0,1);
  if ((*(byte *)(DAT_005193e0 + 0x49) & 0x80) == 0) {
    FUN_004101f0();
  }
  if (((int)param_1[3] - (int)param_1[1] < *(short *)(DAT_005193e0 + 0x3c) * 2) ||
     ((int)param_1[2] - (int)*param_1 < *(short *)(DAT_005193e0 + 0x3a) * 2)) {
    Ellipse(DAT_005193e4,(int)param_1[1],(int)*param_1,(int)param_1[3],(int)param_1[2]);
  }
  else {
    hMem = FUN_00412910(2,0x600);
    if (hMem != (HGLOBAL)0x0) {
      pPVar2 = GlobalLock(hMem);
      sVar1 = FUN_00489410(param_1,(int)pPVar2);
      local_8 = (int)sVar1;
      local_4 = local_8;
      FUN_0044ee50(DAT_005193e4,pPVar2,&local_8,2);
      GlobalUnlock(hMem);
      FUN_0041f1b0(hMem);
      return;
    }
  }
  return;
}


