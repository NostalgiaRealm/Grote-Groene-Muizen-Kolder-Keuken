
/* ==== FUN_00414740 @ 00414740 ==== 
 * signature: undefined __stdcall FUN_00414740(short param_1, short param_2, int param_3, int param_4, int param_5, int param_6)
 * body: 00414740-0041495f
 */

void FUN_00414740(short param_1,short param_2,int param_3,int param_4,int param_5,int param_6)

{
  DWORD rop;
  int iVar1;
  int right;
  short sVar2;
  POINT local_20;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  int local_4;
  
  sVar2 = 0xd;
  if (DAT_00518c58 == 0) {
    sVar2 = param_1;
  }
  if (param_2 != -1) {
    FUN_00411700(param_2,1);
  }
  if (((DAT_005192e8 != 0) && (DAT_005193e4 != DAT_00518878)) && ((sVar2 == 0xd || (sVar2 == 9)))) {
    rop = 0xf00021;
    if (sVar2 == 9) {
      rop = 0xa000c9;
    }
    if ((DAT_00513794 != 0) && (sVar2 == 9)) {
      if (*(short *)(DAT_005193e0 + 0x40) != 9) {
        *(short *)(DAT_005193e0 + 0x40) = 9;
        SetROP2(DAT_005193e4,(int)*(short *)(DAT_005193e0 + 0x40));
      }
      if (*(short *)(DAT_005193e0 + 0x46) != 2) {
        *(short *)(DAT_005193e0 + 0x46) = 2;
        SetBkMode(DAT_005193e4,(int)*(short *)(DAT_005193e0 + 0x46));
      }
      local_20.x = param_3;
      local_20.y = param_4;
      local_18 = param_5;
      local_14 = param_4;
      local_10 = param_5;
      local_c = param_6;
      local_8 = param_3;
      local_4 = param_6;
      Polygon(DAT_005193e4,&local_20,4);
      return;
    }
    PatBlt(DAT_005193e4,param_3,param_4,param_5 - param_3,param_6 - param_4,rop);
    return;
  }
  if (DAT_005193e4 == DAT_00518878) {
    iVar1 = (int)DAT_00513a70;
    if (param_6 - param_4 < iVar1) {
      param_6 = param_4 + iVar1;
    }
    if (param_5 - param_3 < iVar1) {
      param_5 = param_3 + iVar1;
    }
    right = param_5 + iVar1;
    iVar1 = param_6 + iVar1;
  }
  else {
    right = param_5 + 1;
    iVar1 = param_6 + 1;
  }
  if (*(short *)(DAT_005193e0 + 0x40) != sVar2) {
    *(short *)(DAT_005193e0 + 0x40) = sVar2;
    SetROP2(DAT_005193e4,(int)*(short *)(DAT_005193e0 + 0x40));
  }
  if (*(short *)(DAT_005193e0 + 0x46) != 2) {
    *(short *)(DAT_005193e0 + 0x46) = 2;
    SetBkMode(DAT_005193e4,(int)*(short *)(DAT_005193e0 + 0x46));
  }
  if ((*(byte *)(DAT_005193e0 + 0x49) & 0x80) == 0) {
    FUN_004101f0();
  }
  Rectangle(DAT_005193e4,param_3,param_4,right,iVar1);
  return;
}


