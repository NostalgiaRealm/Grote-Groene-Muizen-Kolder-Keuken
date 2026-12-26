
/* ==== FUN_00495120 @ 00495120 ==== 
 * signature: undefined __stdcall FUN_00495120(HDC param_1, int param_2, RECT * param_3, int * param_4)
 * body: 00495120-00495215
 */

void FUN_00495120(HDC param_1,int param_2,RECT *param_3,int *param_4)

{
  DWORD DVar1;
  tagRECT local_10;
  
  if (((byte)DAT_005145bc < 4) && (((byte)DAT_005145bc != 3 || (DAT_005145bc._1_1_ < 0x95)))) {
    FrameRect(param_1,param_3,DAT_00513844);
    return;
  }
  local_10.left = param_3->left;
  local_10.top = param_3->top;
  local_10.right = param_3->right;
  local_10.bottom = param_3->bottom;
  DVar1 = GetSysColor((param_2 == 0) + 10);
  DrawEdge(param_1,&local_10,5,0x200f);
  FUN_004950c0(param_1,local_10.left,local_10.top,*param_4,local_10.bottom,DVar1);
  FUN_004950c0(param_1,*param_4,local_10.top,param_4[2],param_4[1],DVar1);
  FUN_004950c0(param_1,param_4[2],local_10.top,local_10.right,local_10.bottom,DVar1);
  FUN_004950c0(param_1,*param_4,param_4[3],param_4[2],local_10.bottom,DVar1);
  return;
}


