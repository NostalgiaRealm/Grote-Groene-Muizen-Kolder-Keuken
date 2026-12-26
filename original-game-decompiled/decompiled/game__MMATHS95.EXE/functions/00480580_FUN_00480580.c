
/* ==== FUN_00480580 @ 00480580 ==== 
 * signature: undefined4 __stdcall FUN_00480580(int param_1, undefined4 * param_2)
 * body: 00480580-004807ac
 */

undefined4 FUN_00480580(int param_1,undefined4 *param_2)

{
  short sVar1;
  short sVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  HDC pHVar6;
  HBITMAP pHVar7;
  undefined4 local_18;
  undefined4 local_14;
  int local_10;
  int local_c;
  int local_8;
  int local_4;
  
  uVar3 = *param_2;
  uVar4 = param_2[1];
  if (((*(int *)(DAT_005193e0 + 0x174) != 0) ||
      (local_14._2_2_ = (short)((uint)uVar4 >> 0x10), local_18._2_2_ = (short)((uint)uVar3 >> 0x10),
      local_18._2_2_ == local_14._2_2_)) ||
     (local_18._0_2_ = (short)uVar3, (short)uVar4 == (short)local_18)) {
    return 0;
  }
  iVar5 = *DAT_005193f8;
  *(undefined4 *)(iVar5 + 6) = uVar3;
  *(undefined4 *)(iVar5 + 10) = uVar4;
  iVar5 = *DAT_005193f8;
  local_18 = uVar3;
  local_14 = uVar4;
  if (*(int *)(iVar5 + 0x38) == 0) {
    pHVar6 = FUN_0041ff00(*(HDC *)(DAT_005193e0 + 10));
    *(int *)(iVar5 + 0x38) = (int)pHVar6;
    if (*(int *)(*DAT_005193f8 + 0x38) == 0) goto LAB_00480790;
  }
  DAT_0050ebb8 = DAT_00519700;
  DAT_00519700 = 0;
  pHVar7 = FUN_00480380(DAT_005193f8,*(undefined4 *)(*DAT_005193f8 + 0x38),0,&local_18);
  if (pHVar7 == (HBITMAP)0x0) {
    DAT_00519700 = DAT_0050ebb8;
    DeleteDC(*(HDC *)(*DAT_005193f8 + 0x38));
    *(undefined4 *)(*DAT_005193f8 + 0x38) = 0;
  }
  else {
    SelectClipRgn(DAT_005193e4,(HRGN)0x0);
    SetViewportOrgEx(DAT_005193e4,-(int)local_18._2_2_,-(int)(short)local_18,(LPPOINT)0x0);
    *(undefined2 *)(DAT_005193e0 + 0x17c) = *(undefined2 *)(DAT_00512fec + 0x12);
    *(undefined2 *)(DAT_005193e0 + 0x17e) = *(undefined2 *)(DAT_00512fec + 0x10);
    *(short *)(DAT_005193e0 + 0x178) = -local_18._2_2_;
    *(short *)(DAT_005193e0 + 0x17a) = -(short)local_18;
    if (param_1 != 0) {
      sVar1 = *(short *)(DAT_005193e0 + 0x40);
      sVar2 = *(short *)(DAT_005193e0 + 0x46);
      FUN_004018d0((short *)&local_18,&local_10);
      FUN_00414740(0xd,1,local_10,local_c,local_8,local_4);
      if (*(short *)(DAT_005193e0 + 0x40) != sVar1) {
        *(short *)(DAT_005193e0 + 0x40) = sVar1;
        SetROP2(DAT_005193e4,(int)*(short *)(DAT_005193e0 + 0x40));
      }
      if (*(short *)(DAT_005193e0 + 0x46) != sVar2) {
        *(short *)(DAT_005193e0 + 0x46) = sVar2;
        SetBkMode(DAT_005193e4,(int)*(short *)(DAT_005193e0 + 0x46));
      }
    }
    *(undefined4 *)(DAT_005193e0 + 0x174) = 1;
  }
LAB_00480790:
  return *(undefined4 *)(DAT_005193e0 + 0x174);
}


