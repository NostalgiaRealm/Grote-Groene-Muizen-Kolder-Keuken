
/* ==== FUN_004aff20 @ 004aff20 ==== 
 * signature: undefined4 __stdcall FUN_004aff20(ushort param_1, int param_2, int param_3)
 * body: 004aff20-004aff8e
 */

undefined4 FUN_004aff20(ushort param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  DWORD DVar3;
  
  uVar2 = 0;
  if (param_1 < *(ushort *)(DAT_005124ac + 4)) {
    iVar1 = (uint)param_1 * 0xfe + 6 + DAT_005124ac;
    if (param_2 != 0) {
      if (param_3 < -0xffff) {
        param_3 = -0xffff;
      }
      else if (0xffff < param_3) {
        param_3 = 0xffff;
      }
      *(int *)(iVar1 + 8) = param_3;
      *(int *)(iVar1 + 0xc) = param_2;
      DVar3 = GetTickCount();
      *(DWORD *)(iVar1 + 0x10) = DVar3;
      FUN_004af7e0();
      uVar2 = 1;
    }
  }
  return uVar2;
}


