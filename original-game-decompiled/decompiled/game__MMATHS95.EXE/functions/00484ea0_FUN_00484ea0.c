
/* ==== FUN_00484ea0 @ 00484ea0 ==== 
 * signature: undefined __stdcall FUN_00484ea0(void)
 * body: 00484ea0-00484f5a
 */

void FUN_00484ea0(void)

{
  tagPOINT local_8;
  
  local_8.x = (LONG)*(short *)(DAT_00512fec + 0x12);
  local_8.y = (LONG)*(short *)(DAT_00512fec + 0x10);
  if (*(int *)(DAT_005193e0 + 0x174) == 0) {
    ClientToScreen(*(HWND *)(DAT_005193e0 + 6),&local_8);
  }
  else {
    local_8.x = local_8.x - *(short *)(DAT_005193e0 + 0x178);
    local_8.y = local_8.y - *(short *)(DAT_005193e0 + 0x17a);
  }
  local_8.x = -local_8.x & 7;
  local_8.y = -local_8.y & 7;
  if ((*(short *)(DAT_005193e0 + 0x170) != local_8.x) ||
     (*(short *)(DAT_005193e0 + 0x172) != local_8.y)) {
    *(short *)(DAT_005193e0 + 0x170) = (short)local_8.x;
    *(short *)(DAT_005193e0 + 0x172) = (short)local_8.y;
    FUN_00416300();
  }
  return;
}


