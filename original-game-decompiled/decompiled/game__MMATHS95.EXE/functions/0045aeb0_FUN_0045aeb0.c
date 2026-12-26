
/* ==== FUN_0045aeb0 @ 0045aeb0 ==== 
 * signature: undefined __stdcall FUN_0045aeb0(int param_1, short * param_2)
 * body: 0045aeb0-0045b0be
 */

void FUN_0045aeb0(int param_1,short *param_2)

{
  int iVar1;
  BOOL BVar2;
  DWORD DVar3;
  int xRight;
  tagRECT local_30;
  tagRECT local_20;
  tagRECT local_10;
  
  if ((DAT_0051bc08 == 0) || (*(int *)(**(int **)(param_1 + 0x82) + 0x10) == DAT_0051bc08)) {
    DAT_0051bc08 = *(int *)(**(int **)(param_1 + 0x82) + 0x10);
    DAT_00510120 = (int)param_2[1];
    DAT_00510128 = (int)param_2[3];
    DAT_00510124 = (int)*param_2;
    DAT_0051012c = (int)param_2[2];
    local_30.left = DAT_00510120;
    local_30.top = DAT_00510124;
    local_30.right = DAT_00510128;
    local_30.bottom = DAT_0051012c;
    iVar1 = GetSystemMetrics(0);
    if ((local_30.right - local_30.left < iVar1) ||
       (iVar1 = GetSystemMetrics(1), local_30.bottom - local_30.top < iVar1)) {
      if (DAT_0051bc14 == 0) {
        if (DAT_0051bc10 != 0) {
          DVar3 = GetWindowLongA(DAT_00514408,-0x10);
          FUN_00470a40(DVar3,0,local_30.left,local_30.top,local_30.right - local_30.left,
                       local_30.bottom - local_30.top,&local_20);
          iVar1 = GetSystemMetrics(1);
          xRight = GetSystemMetrics(0);
          SetRect(&local_10,0,0,xRight,iVar1);
          FUN_004f4070(&local_20,DVar3,&local_10.left);
          BVar2 = IsZoomed(DAT_00514408);
          if (BVar2 != 0) {
            ShowWindow(DAT_00514408,1);
          }
          SetWindowPos(DAT_00514408,(HWND)0x0,local_20.left,local_20.top,
                       local_20.right - local_20.left,local_20.bottom - local_20.top,0x14);
        }
        OffsetRect(&local_30,-local_30.left,-local_30.top);
      }
    }
    else if ((DAT_0051bc10 != 0) && (BVar2 = IsZoomed(DAT_00514408), BVar2 == 0)) {
      ShowWindow(DAT_00514408,3);
      FUN_00470780();
    }
    param_2[1] = (short)local_30.left;
    param_2[3] = (short)local_30.right;
    *param_2 = (short)local_30.top;
    param_2[2] = (short)local_30.bottom;
  }
  FUN_00451910(param_2);
  FUN_00451910(param_2 + 2);
  return;
}


