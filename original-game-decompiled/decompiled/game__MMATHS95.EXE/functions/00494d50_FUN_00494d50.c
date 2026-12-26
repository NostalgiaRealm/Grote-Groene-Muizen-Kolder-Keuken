
/* ==== FUN_00494d50 @ 00494d50 ==== 
 * signature: undefined __stdcall FUN_00494d50(HDC param_1, HANDLE param_2, int * param_3, short param_4, short param_5, DWORD param_6)
 * body: 00494d50-00494e10
 */

void FUN_00494d50(HDC param_1,HANDLE param_2,int *param_3,short param_4,short param_5,DWORD param_6)

{
  int xDest;
  HDC hdcSrc;
  HGDIOBJ pvVar1;
  int cy;
  int wDest;
  undefined1 local_18 [4];
  int local_14;
  int local_10;
  
  hdcSrc = CreateCompatibleDC(param_1);
  pvVar1 = FUN_004100e0(hdcSrc,param_2);
  GetObjectA(param_2,0x18,local_18);
  xDest = *param_3;
  wDest = param_3[2] - xDest;
  if (local_14 == wDest) {
    cy = param_3[3] - param_3[1];
    if (local_10 == cy) {
      BitBlt(param_1,xDest,param_3[1],wDest,cy,hdcSrc,0,0,param_6);
      goto LAB_00494df5;
    }
  }
  StretchBlt(param_1,xDest,param_3[1],wDest,param_3[3] - param_3[1],hdcSrc,
             (int)param_4 * (local_14 / (int)param_5),0,local_14 / (int)param_5,local_10,param_6);
LAB_00494df5:
  FUN_004100e0(hdcSrc,pvVar1);
  DeleteDC(hdcSrc);
  return;
}


