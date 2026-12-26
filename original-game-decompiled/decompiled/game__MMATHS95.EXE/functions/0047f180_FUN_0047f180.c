
/* ==== FUN_0047f180 @ 0047f180 ==== 
 * signature: uint __stdcall FUN_0047f180(int * param_1, short param_2, short param_3, short param_4)
 * body: 0047f180-0047f3a0
 */

uint FUN_0047f180(int *param_1,short param_2,short param_3,short param_4)

{
  short *psVar1;
  short sVar2;
  ushort uVar3;
  uint uVar4;
  int iVar5;
  HMENU hMenu;
  undefined2 extraout_var;
  BOOL BVar6;
  bool bVar7;
  ushort local_22;
  RECT RStack_20;
  undefined4 local_10 [4];
  
  if (((code *)PTR_FUN_005187b4 != FUN_0047f180) && (DAT_00518774 == 0)) {
    DAT_00518774 = 1;
    uVar4 = (*(code *)PTR_FUN_005187b4)(param_1,(int)param_2,(int)param_3,(int)param_4);
    DAT_00518774 = 0;
    return uVar4;
  }
  DAT_00518754 = 0;
  local_22 = 0;
  psVar1 = (short *)*param_1;
  iVar5 = FUN_0047d6d0((int)psVar1);
  if (iVar5 != 0) {
    uVar4 = FUN_0047ee60(param_1,param_2,param_3);
    return uVar4;
  }
  hMenu = CreatePopupMenu();
  sVar2 = FUN_0047ddf0((int)param_1,*psVar1,1);
  FUN_0047df40(param_1,hMenu,CONCAT22(extraout_var,sVar2 << 8),1);
  FUN_00404b50();
  sVar2 = (1 - param_4) * DAT_00518718;
  iVar5 = GetSystemMetrics(0);
  if ((short)iVar5 + -0x14 < (int)param_3 + (int)*(short *)(*param_1 + 2)) {
    iVar5 = ((int)(short)iVar5 - (int)*(short *)(*param_1 + 2)) + -0x1e;
    if (iVar5 < 1) {
      iVar5 = 0;
    }
    param_3 = (short)iVar5;
  }
  DAT_00518720 = DAT_00518720 + 1;
  RStack_20.left = DAT_00514010._2_2_ + -5;
  RStack_20.top = (short)DAT_00514010 + -5;
  RStack_20.right = DAT_00514010._2_2_ + 5;
  RStack_20.bottom = (short)DAT_00514010 + 5;
  BVar6 = TrackPopupMenu(hMenu,0,param_3 + 1,(short)(param_2 + sVar2) + 1,0,DAT_00514408,&RStack_20)
  ;
  if (BVar6 != 0) {
    sVar2 = 0xf;
    do {
      if (DAT_00518754 != 0) break;
      FUN_004030b0(2,local_10,0);
      bVar7 = sVar2 != 0;
      sVar2 = sVar2 + -1;
    } while (bVar7);
    if (DAT_00518754 != 0) {
      local_22 = DAT_00518754 & 0xff;
      uVar3 = FUN_0047dee0(DAT_00518754);
      uVar4 = (uint)uVar3;
      if (local_22 == 0xff) {
        iVar5 = FUN_0047fe90(uVar3,(short *)&local_22);
        if (iVar5 == 0) {
          uVar4 = 0;
        }
      }
      local_22 = local_22 + 1;
      goto LAB_0047f354;
    }
  }
  uVar4 = 0;
LAB_0047f354:
  DAT_00518720 = DAT_00518720 + -1;
  DestroyMenu(hMenu);
  FUN_00404d90();
  if (DAT_00518724 != 0) {
    DAT_00518724 = 0;
    local_22 = DAT_0051874c;
  }
  return uVar4 << 0x10 | (uint)local_22;
}


