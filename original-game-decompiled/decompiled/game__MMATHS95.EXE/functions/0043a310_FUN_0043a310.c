
/* ==== FUN_0043a310 @ 0043a310 ==== 
 * signature: undefined __stdcall FUN_0043a310(int * param_1, int param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6, ushort param_7, int * param_8, int * param_9, int * param_10)
 * body: 0043a310-0043a602
 */

void FUN_0043a310(int *param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
                 undefined4 param_6,ushort param_7,int *param_8,int *param_9,int *param_10)

{
  uint uVar1;
  int *piVar2;
  ushort uVar3;
  uint uVar4;
  short sVar5;
  UINT cLines;
  short sVar6;
  undefined4 unaff_EBP;
  HDC hdc;
  undefined4 unaff_EDI;
  HBITMAP local_10;
  HGDIOBJ local_c;
  LPBITMAPINFO local_8;
  LPVOID local_4;
  
  sVar5 = (short)param_6 - (short)param_5;
  hdc = (HDC)0x0;
  sVar6 = param_6._2_2_ - param_5._2_2_;
  local_10 = (HBITMAP)0x0;
  local_c = (HGDIOBJ)0x0;
  uVar3 = FUN_0041d140(*(ushort *)(param_2 + 0x20));
  uVar4 = FUN_00402160(CONCAT22((short)((uint)unaff_EBP >> 0x10),sVar6),
                       CONCAT22((short)((uint)unaff_EDI >> 0x10),uVar3));
  if (DAT_00518d08 != (uint *)0x0) {
    if ((((DAT_00518d00 < (short)uVar4) || (DAT_00518d04 < sVar5)) ||
        (uVar1 = *DAT_00518d08, *(short *)(uVar1 + 0x20) != *(short *)(param_2 + 0x20))) ||
       (*(int *)(uVar1 + 0x48) == 0)) {
      FUN_0041ebb0(DAT_00518d08);
      DAT_00518d08 = (uint *)0x0;
    }
    else {
      FUN_00401d90((undefined2 *)(uVar1 + 6),param_5._2_2_,(short)param_5,param_5._2_2_ + sVar6,
                   (short)param_5 + sVar5);
      FUN_00401dc0(*DAT_00518d08,&local_8,&local_4);
      (local_8->bmiHeader).biBitCount = uVar3;
      (local_8->bmiHeader).biWidth = (int)sVar6;
      (local_8->bmiHeader).biHeight = (int)sVar5;
    }
  }
  if (DAT_00518d08 == (uint *)0x0) {
    DAT_00518d08 = FUN_0043c4d0(param_5,param_6,param_2,0);
    if (DAT_00518d08 == (uint *)0x0) goto LAB_0043a5c9;
    DAT_00518d04 = *(short *)(*DAT_00518d08 + 10) - *(short *)(*DAT_00518d08 + 6);
    DAT_00518d00 = (short)uVar4;
  }
  uVar3 = param_7;
  if (((*(short *)(*DAT_00518d08 + 0x20) < 8) || ((param_10 != (int *)0x0 && (DAT_00518c60 == 0))))
     || ((param_7 != 0 && (((param_7 != 8 && (param_7 != 4)) && (param_7 != 0xc)))))) {
    cLines = (UINT)sVar5;
    hdc = CreateCompatibleDC(DAT_005193e4);
    local_10 = CreateCompatibleBitmap(DAT_005193e4,(int)sVar6,cLines + 1);
    if ((hdc == (HDC)0x0) || (local_10 == (HBITMAP)0x0)) goto LAB_0043a5c9;
    local_c = SelectObject(hdc,local_10);
    if (local_c == (HGDIOBJ)0x0) goto LAB_0043a5c9;
    FUN_0041d3e0(hdc);
    BitBlt(hdc,0,0,(int)sVar6,cLines,DAT_005193e4,(int)param_5._2_2_,(int)(short)param_5,0xcc0020);
    SelectObject(hdc,local_c);
    FUN_00401dc0(*DAT_00518d08,&local_8,&local_4);
    GetDIBits(hdc,local_10,0,cLines,local_4,local_8,0);
  }
  piVar2 = param_8;
  local_c = (HGDIOBJ)0x0;
  FUN_0040d250(param_1,(int *)*DAT_00518d08,param_3,param_4,param_5,param_6,uVar3,param_8,param_9,
               param_10);
  if (param_10 != (int *)0x0) {
    FUN_00401be0((short *)(*param_10 + 2),(short *)&param_5,(short *)&param_5);
  }
  FUN_00407150(*DAT_00518d08,param_5,param_6,param_5,param_6,piVar2);
LAB_0043a5c9:
  if (local_c != (HGDIOBJ)0x0) {
    SelectObject(hdc,local_c);
  }
  if (local_10 != (HBITMAP)0x0) {
    DeleteObject(local_10);
  }
  if (hdc != (HDC)0x0) {
    DeleteDC(hdc);
  }
  return;
}


