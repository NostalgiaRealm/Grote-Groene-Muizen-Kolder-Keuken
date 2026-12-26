
/* ==== FUN_004807b0 @ 004807b0 ==== 
 * signature: undefined __stdcall FUN_004807b0(int param_1, int param_2, ushort param_3)
 * body: 004807b0-00480945
 */

void FUN_004807b0(int param_1,int param_2,ushort param_3)

{
  int iVar1;
  DWORD rop;
  int local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  if (*(int *)(DAT_005193e0 + 0x174) != 0) {
    *(int *)(DAT_005193e0 + 0x174) = 0;
    FUN_004804f0(DAT_005193f8);
    *(undefined4 *)(*DAT_005193f8 + 0x34) = 0;
    FUN_00455e70(*(short *)(DAT_005193e0 + 0x17c),*(short *)(DAT_005193e0 + 0x17e));
    local_8 = *(undefined4 *)(*DAT_005193f8 + 6);
    local_4 = *(undefined4 *)(*DAT_005193f8 + 10);
    if (*(int *)(DAT_005193e0 + 0xe) != 0) {
      FUN_0048e150((short *)&local_8);
    }
    if (param_1 != 0) {
      SetViewportOrgEx(*(HDC *)(*DAT_005193f8 + 0x38),0,0,(LPPOINT)0x0);
      iVar1 = 0;
      if (param_2 != 0) {
        iVar1 = FUN_004814f0(DAT_00512fec,1,&local_c);
      }
      if (((short)param_3 < 0x20) || (0x27 < (short)param_3)) {
        rop = *(DWORD *)(&DAT_00516b68 + (param_3 & 0xf) * 4);
      }
      else {
        rop = *(DWORD *)(&DAT_00516b28 + (short)param_3 * 4);
      }
      BitBlt(DAT_005193e4,(int)local_8._2_2_,(int)(short)local_8,
             (int)local_4._2_2_ - (int)local_8._2_2_,(int)(short)local_4 - (int)(short)local_8,
             *(HDC *)(*DAT_005193f8 + 0x38),0,0,rop);
      if (iVar1 != 0) {
        FUN_004814f0(DAT_00512fec,0,&local_c);
      }
    }
    FUN_00480540(*DAT_005193f8);
    DeleteObject(*(HGDIOBJ *)(*DAT_005193f8 + 0x3c));
    *(undefined4 *)(*DAT_005193f8 + 0x3c) = 0;
    DeleteDC(*(HDC *)(*DAT_005193f8 + 0x38));
    *(undefined4 *)(*DAT_005193f8 + 0x38) = 0;
    DAT_00519700 = DAT_0050ebb8;
  }
  return;
}


