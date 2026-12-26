
/* ==== FUN_00484b50 @ 00484b50 ==== 
 * signature: uint * __stdcall FUN_00484b50(undefined4 * param_1, undefined4 param_2, undefined4 param_3, HDC param_4)
 * body: 00484b50-00484c96
 */

/* WARNING: Removing unreachable block (ram,0x00484c6d) */

uint * FUN_00484b50(undefined4 *param_1,undefined4 param_2,undefined4 param_3,HDC param_4)

{
  uint uVar1;
  HDC hdc;
  int nHeight;
  int nWidth;
  HBITMAP h;
  HGDIOBJ h_00;
  undefined4 uVar2;
  ushort uVar3;
  uint *puVar4;
  
  uVar3 = *(ushort *)(param_1 + 8);
  puVar4 = (uint *)0x0;
  if (8 < uVar3) {
    uVar3 = 8;
  }
  hdc = CreateCompatibleDC(DAT_005193e4);
  nHeight = (int)(short)param_3 - (int)(short)param_2;
  nWidth = (int)param_3._2_2_ - (int)param_2._2_2_;
  h = CreateBitmap(nWidth,nHeight,1,(uint)uVar3,(void *)0x0);
  if (((hdc != (HDC)0x0) && (h != (HBITMAP)0x0)) &&
     (h_00 = SelectObject(hdc,h), h_00 != (HGDIOBJ)0x0)) {
    BitBlt(hdc,0,0,nWidth,nHeight,param_4,(int)param_2._2_2_,(int)(short)param_2,0xcc0020);
    SelectObject(hdc,h_00);
    DeleteDC(hdc);
    hdc = (HDC)0x0;
    puVar4 = thunk_FUN_0040de60();
    if (puVar4 != (uint *)0x0) {
      FUN_00414aa0(param_1,(undefined4 *)*puVar4,0x54);
      uVar1 = *puVar4;
      *(undefined4 *)(uVar1 + 6) = param_2;
      *(undefined4 *)(uVar1 + 10) = param_3;
      uVar2 = FUN_00415230((int *)(*puVar4 + 0x2a));
      if ((short)uVar2 == 0) {
        *(HBITMAP *)(*puVar4 + 0x3c) = h;
        h = (HBITMAP)0x0;
      }
      else {
        FUN_00413ed0(puVar4);
        puVar4 = (uint *)0x0;
      }
    }
  }
  if (h != (HBITMAP)0x0) {
    DeleteObject(h);
  }
  if (hdc != (HDC)0x0) {
    DeleteDC(hdc);
  }
  return puVar4;
}


