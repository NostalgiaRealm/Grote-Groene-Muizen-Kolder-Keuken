
/* ==== FUN_0041b350 @ 0041b350 ==== 
 * signature: undefined __stdcall FUN_0041b350(int param_1)
 * body: 0041b350-0041b441
 */

void FUN_0041b350(int param_1)

{
  short sVar1;
  short *psVar2;
  
  if (param_1 != 0) {
    sVar1 = 1;
    if (DAT_00518c58 == 0) {
      sVar1 = *(short *)(DAT_005193e0 + 0x44);
    }
    psVar2 = (short *)(DAT_005193e0 + 0x46);
    if (*psVar2 != sVar1) {
      if (DAT_00518c58 == 0) {
        *psVar2 = *(short *)(DAT_005193e0 + 0x44);
      }
      else {
        *psVar2 = 1;
      }
      SetBkMode(DAT_005193e4,(int)*(short *)(DAT_005193e0 + 0x46));
    }
    sVar1 = 0xd;
    if (DAT_00518c58 == 0) {
      sVar1 = *(short *)(DAT_005193e0 + 0x3e);
    }
    psVar2 = (short *)(DAT_005193e0 + 0x40);
    if (*psVar2 != sVar1) {
      if (DAT_00518c58 == 0) {
        *psVar2 = *(short *)(DAT_005193e0 + 0x3e);
      }
      else {
        *psVar2 = 0xd;
      }
      SetROP2(DAT_005193e4,(int)*(short *)(DAT_005193e0 + 0x40));
    }
    if (*(int *)(DAT_005193e0 + 0x11a) != *(int *)(DAT_005193e0 + 0x116)) {
      *(int *)(DAT_005193e0 + 0x11a) = *(int *)(DAT_005193e0 + 0x116);
      SetTextColor(DAT_005193e4,*(COLORREF *)(DAT_005193e0 + 0x11a));
    }
  }
  FUN_00416690();
  return;
}


