
/* ==== FUN_004859a0 @ 004859a0 ==== 
 * signature: undefined __stdcall FUN_004859a0(HDC param_1, int * param_2, short param_3, DWORD param_4)
 * body: 004859a0-00485a8f
 */

void FUN_004859a0(HDC param_1,int *param_2,short param_3,DWORD param_4)

{
  int iVar1;
  int iVar2;
  BITMAPINFO *local_8;
  void *local_4;
  
  iVar2 = *(int *)(*param_2 + 10);
  if (DAT_0051942c == iVar2) {
    iVar1 = SetROP2(param_1,(int)param_3);
    iVar2 = *param_2;
    Rectangle(param_1,(int)*(short *)(iVar2 + 4),(int)*(short *)(iVar2 + 2),
              *(short *)(iVar2 + 8) + 1,*(short *)(iVar2 + 6) + 1);
    SetROP2(param_1,(int)(short)iVar1);
    return;
  }
  if (DAT_00519430 == iVar2) {
    FUN_00421470(*param_2,(int *)&local_8,(int *)&local_4);
    iVar2 = (int)(short)(local_8->bmiHeader).biHeight;
    iVar1 = (int)(short)(local_8->bmiHeader).biWidth;
    StretchDIBits(param_1,(int)*(short *)(*param_2 + 4),(int)*(short *)(*param_2 + 2),iVar1,iVar2,0,
                  0,iVar1,iVar2,local_4,local_8,0,param_4);
    return;
  }
  iVar2 = SetROP2(param_1,(int)param_3);
  PaintRgn(param_1,*(HRGN *)(*param_2 + 10));
  SetROP2(param_1,(int)(short)iVar2);
  return;
}


