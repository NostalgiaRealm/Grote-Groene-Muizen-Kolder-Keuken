
/* ==== FUN_004bfba0 @ 004bfba0 ==== 
 * signature: undefined4 __stdcall FUN_004bfba0(int * param_1, int * param_2, int * param_3, int * param_4, HRGN param_5)
 * body: 004bfba0-004bfdcb
 */

undefined4 FUN_004bfba0(int *param_1,int *param_2,int *param_3,int *param_4,HRGN param_5)

{
  HDC hdc;
  int iVar1;
  int iVar2;
  int SrcWidth;
  UINT iUsage;
  int iVar3;
  int iVar4;
  int iVar5;
  BITMAPINFO *lpbmi;
  int iVar6;
  BITMAPINFO *pBVar7;
  HRGN local_2c;
  undefined4 local_24;
  uint local_14;
  int local_10;
  int local_c;
  int local_8;
  int local_4;
  
  local_24 = 0;
  local_2c = (HRGN)0x0;
  hdc = (HDC)param_2[1];
  if (param_5 != (HRGN)0x0) {
    local_2c = CreateRectRgn(0,0,0,0);
    iVar2 = GetClipRgn(hdc,local_2c);
    if (iVar2 == 0) {
      DeleteObject(local_2c);
      local_2c = (HRGN)0x0;
    }
    SelectClipRgn(hdc,param_5);
  }
  iVar2 = *param_1;
  if (iVar2 != 1) {
    if (iVar2 == 2) {
      local_c = param_3[1];
      local_8 = param_3[2];
      local_4 = param_3[3];
      lpbmi = (BITMAPINFO *)param_1[2];
      iVar2 = (lpbmi->bmiHeader).biHeight;
      iVar4 = local_8;
      local_10 = *param_3;
      if (0 < iVar2) {
        local_10 = iVar2 - *param_3;
        iVar2 = iVar2 - local_8;
        iVar4 = iVar2;
        if (iVar2 < local_10) {
          iVar4 = local_10;
          local_10 = iVar2;
        }
      }
      iVar2 = param_4[3];
      iVar1 = param_4[1];
      iVar5 = param_4[2];
      iVar6 = *param_4;
      iVar4 = iVar4 - local_10;
      SrcWidth = local_4 - local_c;
      FUN_004bfb10(param_2,&local_14);
      if (local_14 == 8) {
        pBVar7 = DAT_00518938;
        for (iVar3 = 10; iVar3 != 0; iVar3 = iVar3 + -1) {
          (pBVar7->bmiHeader).biSize = (lpbmi->bmiHeader).biSize;
          lpbmi = (BITMAPINFO *)&(lpbmi->bmiHeader).biWidth;
          pBVar7 = (BITMAPINFO *)&(pBVar7->bmiHeader).biWidth;
        }
        iUsage = 1;
        lpbmi = DAT_00518938;
      }
      else {
        iUsage = 0;
      }
      StretchDIBits(hdc,param_4[1],*param_4,iVar2 - iVar1,iVar5 - iVar6,local_c,local_10,SrcWidth,
                    iVar4,(void *)param_1[3],lpbmi,iUsage,0xcc0020);
      goto LAB_004bfd95;
    }
    if (iVar2 != 3) {
      local_24 = 0x800407d4;
      goto LAB_004bfd95;
    }
  }
  if (*param_2 == 2) {
    local_24 = 0x800407d4;
  }
  else {
    local_10 = param_4[1];
    iVar5 = param_4[3] - local_10;
    iVar2 = *param_4;
    iVar6 = param_4[2] - iVar2;
    iVar4 = param_3[1];
    iVar1 = *param_3;
    if ((iVar5 == param_3[3] - iVar4) && (param_3[2] - iVar1 == iVar6)) {
      BitBlt(hdc,local_10,iVar2,iVar5,iVar6,(HDC)param_1[1],iVar4,iVar1,0xcc0020);
    }
    else {
      StretchBlt(hdc,local_10,iVar2,iVar5,iVar6,(HDC)param_1[1],iVar4,iVar1,param_3[3] - iVar4,
                 param_3[2] - iVar1,0xcc0020);
    }
  }
LAB_004bfd95:
  if (param_5 != (HRGN)0x0) {
    SelectClipRgn(hdc,local_2c);
    if (local_2c != (HRGN)0x0) {
      DeleteObject(local_2c);
    }
  }
  return local_24;
}


