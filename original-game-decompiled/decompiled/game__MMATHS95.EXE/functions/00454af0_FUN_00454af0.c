
/* ==== FUN_00454af0 @ 00454af0 ==== 
 * signature: undefined __stdcall FUN_00454af0(undefined4 param_1, undefined4 param_2, ushort param_3, int * param_4, int * param_5)
 * body: 00454af0-00454c2b
 */

void FUN_00454af0(undefined4 param_1,undefined4 param_2,ushort param_3,int *param_4,int *param_5)

{
  int iVar1;
  HRGN hrgnSrc1;
  HRGN hrgnSrc2;
  HRGN hrgnDst;
  bool bVar2;
  undefined4 unaff_retaddr;
  int *in_stack_00000028;
  tagRECT local_10;
  
  iVar1 = *in_stack_00000028;
  bVar2 = false;
  hrgnSrc1 = *(HRGN *)(iVar1 + 10);
  if (DAT_0051942c == hrgnSrc1) {
    hrgnSrc1 = CreateRectRgn((int)*(short *)(iVar1 + 4),(int)*(short *)(iVar1 + 2),
                             (int)*(short *)(iVar1 + 8),(int)*(short *)(iVar1 + 6));
    bVar2 = hrgnSrc1 != (HRGN)0x0;
  }
  GetClipBox(DAT_005193e4,&local_10);
  hrgnSrc2 = CreateRectRgnIndirect(&local_10);
  hrgnDst = CreateRectRgn(0,0,0,0);
  if (((hrgnSrc1 != (HRGN)0x0) && (hrgnDst != (HRGN)0x0)) && (hrgnSrc2 != (HRGN)0x0)) {
    CombineRgn(hrgnDst,hrgnSrc1,hrgnSrc2,1);
  }
  SaveDC(DAT_005193e4);
  if (hrgnDst != (HRGN)0x0) {
    SelectClipRgn(DAT_005193e4,hrgnDst);
  }
  if ((*(byte *)(local_10.top + 0x32) & 0x20) == 0) {
    FUN_0043d930((int *)local_10.top,local_10.right,local_10.bottom,unaff_retaddr,param_1,param_2,
                 param_3,param_4,param_5);
  }
  else {
    FUN_00407150(local_10.top,local_10.bottom,unaff_retaddr,param_1,param_2,param_4);
  }
  RestoreDC(DAT_005193e4,-1);
  if (bVar2) {
    DeleteObject(hrgnSrc1);
  }
  if (hrgnDst != (HRGN)0x0) {
    DeleteObject(hrgnDst);
  }
  if (hrgnSrc2 != (HRGN)0x0) {
    DeleteObject(hrgnSrc2);
  }
  return;
}


