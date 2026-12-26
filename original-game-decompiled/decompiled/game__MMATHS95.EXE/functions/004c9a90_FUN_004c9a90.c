
/* ==== FUN_004c9a90 @ 004c9a90 ==== 
 * signature: undefined __stdcall FUN_004c9a90(int param_1, short * param_2, short * param_3, short * param_4)
 * body: 004c9a90-004c9b62
 */

void FUN_004c9a90(int param_1,short *param_2,short *param_3,short *param_4)

{
  int iVar1;
  int Y;
  int X;
  tagRECT local_20;
  tagRECT local_10;
  
  iVar1 = FUN_004c94b0(param_1);
  if (-1 < iVar1) {
    X = (int)param_4[1];
    Y = (int)*param_4;
    MoveWindow(*(HWND *)(&DAT_0050fd90 + iVar1 * 0xc),X,Y,param_4[3] - X,param_4[2] - Y,1);
    local_20.left = (LONG)param_2[1];
    local_20.right = (LONG)param_2[3];
    local_20.top = (LONG)*param_2;
    local_20.bottom = (LONG)param_2[2];
    OffsetRect(&local_20,-X,-Y);
    if (param_3 != (short *)0x0) {
      local_10.left = (LONG)param_3[1];
      local_10.right = (LONG)param_3[3];
      local_10.top = (LONG)*param_3;
      local_10.bottom = (LONG)param_3[2];
      OffsetRect(&local_10,-X,-Y);
    }
    FUN_004f515e();
  }
  return;
}


