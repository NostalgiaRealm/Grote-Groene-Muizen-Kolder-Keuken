
/* ==== FUN_00450150 @ 00450150 ==== 
 * signature: undefined __stdcall FUN_00450150(int param_1, short * param_2, uint * param_3)
 * body: 00450150-004502dc
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00450150(int param_1,short *param_2,uint *param_3)

{
  byte *pbVar1;
  HWND hWnd;
  uint uVar2;
  short local_1c;
  short local_1a;
  undefined4 local_18;
  undefined4 local_14;
  RECT local_10;
  
  hWnd = *(HWND *)(DAT_005193e0 + 6);
  if (hWnd != (HWND)0x0) {
    if (param_3 != (uint *)0x0) {
      uVar2 = *param_3;
      if ((DAT_0051942c == *(int *)(uVar2 + 10)) || (DAT_00519430 == *(int *)(uVar2 + 10))) {
        local_18 = *(undefined4 *)(uVar2 + 2);
        local_14 = *(undefined4 *)(uVar2 + 6);
        param_2 = (short *)&local_18;
        param_3 = (uint *)0x0;
      }
    }
    if (param_1 != 0) {
      FUN_0044f990((uint)(param_1 == 0),param_2,param_3);
    }
    if (param_2 == (short *)0x0) {
      if (param_3 != (uint *)0x0) {
        local_1a = 0;
        local_1c = 0;
        if (*(int *)(DAT_005193e0 + 0xe) != 0) {
          FUN_0048e4c0(&local_1c,&local_1a);
        }
        if ((local_1c != 0) || (local_1a != 0)) {
          OffsetRgn(*(HRGN *)(*param_3 + 10),-(int)local_1c,-(int)local_1a);
        }
        if (param_1 == 0) {
          InvalidateRgn(hWnd,*(HRGN *)(*param_3 + 10),0);
        }
        else {
          ValidateRgn(hWnd,*(HRGN *)(*param_3 + 10));
        }
        if ((local_1c != 0) || (local_1a != 0)) {
          OffsetRgn(*(HRGN *)(*param_3 + 10),(int)local_1c,(int)local_1a);
        }
      }
    }
    else {
      FUN_004018d0(param_2,&local_10.left);
      if (*(int *)(DAT_005193e0 + 0xe) != 0) {
        FUN_0048de00(&local_10.left);
      }
      if (param_1 == 0) {
        InvalidateRect(hWnd,&local_10,0);
      }
      else {
        ValidateRect(hWnd,&local_10);
      }
    }
    if (param_1 == 0) {
      pbVar1 = (byte *)(**(int **)(DAT_00512fec + 0x82) + 0x15);
      *pbVar1 = *pbVar1 | 1;
      _DAT_00518384 = 0xffff;
      DAT_0051401e._0_1_ = (byte)DAT_0051401e | 0x40;
    }
  }
  return;
}


