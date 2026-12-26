
/* ==== FUN_00489310 @ 00489310 ==== 
 * signature: undefined __stdcall FUN_00489310(short * param_1, short param_2, short param_3)
 * body: 00489310-0048940d
 */

void FUN_00489310(short *param_1,short param_2,short param_3)

{
  HGLOBAL hMem;
  POINT *pPVar1;
  undefined4 local_10;
  short local_c;
  short sStack_a;
  int local_8 [2];
  
  FUN_00411700(0,1);
  if ((*(byte *)(DAT_005193e0 + 0x49) & 0x80) == 0) {
    FUN_004101f0();
  }
  if (((int)param_1[3] - (int)param_1[1] < *(short *)(DAT_005193e0 + 0x3c) * 2) ||
     ((int)param_1[2] - (int)*param_1 < *(short *)(DAT_005193e0 + 0x3a) * 2)) {
    RoundRect(DAT_005193e4,(int)param_1[1],(int)*param_1,(int)param_1[3],(int)param_1[2],
              (int)param_2,(int)param_3);
  }
  else {
    hMem = FUN_00412910(2,0x610);
    if (hMem != (HGLOBAL)0x0) {
      local_10 = *(undefined4 *)param_1;
      local_c = (short)*(undefined4 *)(param_1 + 2);
      sStack_a = (short)((uint)*(undefined4 *)(param_1 + 2) >> 0x10);
      _local_c = CONCAT22(sStack_a + 1,local_c + 1);
      pPVar1 = GlobalLock(hMem);
      FUN_00488eb0((short *)&local_10,param_2,param_3,&pPVar1->x,local_8);
      FUN_0044ee50(DAT_005193e4,pPVar1,local_8,2);
      GlobalUnlock(hMem);
      FUN_0041f1b0(hMem);
      return;
    }
  }
  return;
}


