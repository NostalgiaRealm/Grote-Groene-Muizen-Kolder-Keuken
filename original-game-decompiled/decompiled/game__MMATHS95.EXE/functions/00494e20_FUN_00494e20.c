
/* ==== FUN_00494e20 @ 00494e20 ==== 
 * signature: undefined __stdcall FUN_00494e20(int * param_1, int param_2, int param_3, int * param_4, int * param_5, int * param_6, int * param_7, int * param_8, int * param_9)
 * body: 00494e20-004950b5
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00494e20(int *param_1,int param_2,int param_3,int *param_4,int *param_5,int *param_6,
                 int *param_7,int *param_8,int *param_9)

{
  int iVar1;
  int iVar2;
  int local_20;
  int local_1c;
  int local_18;
  tagRECT local_10;
  
  local_10.left = *param_1;
  local_10.top = param_1[1];
  local_10.right = param_1[2];
  local_10.bottom = param_1[3];
  OffsetRect(&local_10,-*param_1,-param_1[1]);
  if (param_4 != (int *)0x0) {
    *param_4 = local_10.left;
    param_4[1] = local_10.top;
    param_4[2] = local_10.right;
    param_4[3] = local_10.bottom;
  }
  local_20 = local_10.left;
  local_1c = local_10.top;
  local_18 = local_10.right;
  if ((3 < (byte)DAT_005145bc) || (((byte)DAT_005145bc == 3 && (0x94 < DAT_005145bc._1_1_)))) {
    local_20 = _DAT_005196b4 + local_10.left;
    local_1c = local_10.top + _DAT_005196b8;
    local_18 = local_10.right - _DAT_005196b4;
  }
  iVar1 = DAT_005196b0 + local_1c;
  if (param_6 != (int *)0x0) {
    *param_6 = local_20;
    param_6[1] = local_1c;
    param_6[2] = local_18;
    param_6[3] = iVar1;
  }
  if (param_7 == (int *)0x0) goto LAB_00494f7f;
  *param_7 = local_20;
  param_7[1] = local_1c;
  param_7[2] = local_18;
  param_7[3] = iVar1;
  if (((byte)DAT_005145bc < 4) && (((byte)DAT_005145bc != 3 || (DAT_005145bc._1_1_ < 0x95)))) {
    if (param_2 != 0) {
      *param_7 = *param_7 + DAT_005196bc;
    }
    iVar2 = DAT_005196bc;
    if (param_3 != 0) goto LAB_00494f6d;
  }
  else {
    if (param_3 == 0) {
      iVar2 = DAT_005196bc;
      if (param_2 == 0) goto LAB_00494f70;
    }
    else {
      iVar2 = DAT_005196bc * 2 + DAT_005196c4;
    }
LAB_00494f6d:
    param_7[2] = param_7[2] - iVar2;
  }
LAB_00494f70:
  *param_7 = *param_7 + _DAT_005196b4;
  param_7[2] = param_7[2] - _DAT_005196b4;
LAB_00494f7f:
  if (param_5 != (int *)0x0) {
    *param_5 = local_10.left;
    param_5[1] = local_10.top;
    param_5[2] = local_10.right;
    param_5[3] = local_10.bottom;
    param_5[1] = iVar1;
    *param_5 = *param_5 + _DAT_005196b4;
    param_5[2] = param_5[2] - _DAT_005196b4;
    param_5[3] = param_5[3] - _DAT_005196b4;
  }
  if (param_8 != (int *)0x0) {
    *param_8 = local_20;
    param_8[1] = local_1c;
    param_8[2] = local_18;
    param_8[3] = iVar1;
    if (((byte)DAT_005145bc < 4) && (((byte)DAT_005145bc != 3 || (DAT_005145bc._1_1_ < 0x95)))) {
      param_8[2] = *param_8 + DAT_005196bc;
    }
    else {
      iVar2 = param_8[2] - DAT_005196c4;
      param_8[2] = iVar2;
      *param_8 = iVar2 - DAT_005196bc;
      iVar2 = param_8[1] + _DAT_005196c8;
      param_8[1] = iVar2;
      param_8[3] = DAT_005196c0 + iVar2;
    }
  }
  if (param_9 != (int *)0x0) {
    *param_9 = local_20;
    param_9[1] = local_1c;
    param_9[2] = local_18;
    param_9[3] = iVar1;
    if (((byte)DAT_005145bc < 4) && (((byte)DAT_005145bc != 3 || (DAT_005145bc._1_1_ < 0x95)))) {
      *param_9 = param_9[2] - DAT_005196bc;
      return;
    }
    iVar1 = (param_9[2] + DAT_005196c4 * -2) - DAT_005196bc;
    param_9[2] = iVar1;
    *param_9 = iVar1 - DAT_005196bc;
    iVar1 = param_9[1] + _DAT_005196c8;
    param_9[1] = iVar1;
    param_9[3] = DAT_005196c0 + iVar1;
  }
  return;
}


