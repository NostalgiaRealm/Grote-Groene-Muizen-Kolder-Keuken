
/* ==== FUN_00495320 @ 00495320 ==== 
 * signature: undefined __stdcall FUN_00495320(HDC param_1, LONG * param_2, int param_3)
 * body: 00495320-004953d7
 */

void FUN_00495320(HDC param_1,LONG *param_2,int param_3)

{
  HANDLE pvVar1;
  RECT local_10;
  
  local_10.left = *param_2;
  local_10.top = param_2[1];
  local_10.right = param_2[2];
  local_10.bottom = param_2[3];
  if (((byte)DAT_005145bc < 4) && (((byte)DAT_005145bc != 3 || (DAT_005145bc._1_1_ < 0x95)))) {
    FrameRect(param_1,&local_10,DAT_00513844);
    InflateRect(&local_10,-1,-1);
    pvVar1 = DAT_00519688;
    if (param_3 != 0) {
      pvVar1 = DAT_0051968c;
    }
    FUN_00494d50(param_1,pvVar1,&local_10.left,0,1,0xcc0020);
    return;
  }
  DrawFrameControl(param_1,&local_10,1,(param_3 == 0) - 1 & 0x200);
  return;
}


