
/* ==== FUN_0045c550 @ 0045c550 ==== 
 * signature: undefined __stdcall FUN_0045c550(short * param_1)
 * body: 0045c550-0045c7ad
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0045c550(short *param_1)

{
  uint uVar1;
  DWORD DVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 *puVar6;
  
  DAT_00518108 = 1;
  puVar6 = &DAT_005143b0;
  for (iVar4 = 0x14; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar6 = 0;
    puVar6 = puVar6 + 1;
  }
  uVar1 = (uint)*param_1;
  if (0x4f < uVar1) {
    uVar1 = 0x50;
  }
  puVar6 = &DAT_005143b0;
  for (uVar5 = uVar1 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
    *puVar6 = *(undefined4 *)param_1;
    param_1 = param_1 + 2;
    puVar6 = puVar6 + 1;
  }
  for (uVar1 = uVar1 & 3; uVar1 != 0; uVar1 = uVar1 - 1) {
    *(char *)puVar6 = (char)*param_1;
    param_1 = (short *)((int)param_1 + 1);
    puVar6 = (undefined4 *)((int)puVar6 + 1);
  }
  if (DAT_005143ec == (char *)0x0) {
    DAT_005143ec = s_ASIMainWndClass_00518174;
  }
  if (DAT_005143f0 == (char *)0x0) {
    DAT_005143f0 = s_ASISubWndClass_00518164;
  }
  if (DAT_005143f4 == (char *)0x0) {
    DAT_005143f4 = s_ASISubMDIWndClass_00518150;
  }
  if (DAT_005143f8 == (char *)0x0) {
    DAT_005143f8 = s_ASIPORT_RSR_00518144;
  }
  if (DAT_005143fc == (undefined *)0x0) {
    DAT_005143fc = &DAT_00518140;
  }
  DVar2 = GetVersion();
  DAT_005145bc = (undefined2)DVar2;
  DAT_00514394 = 0x421;
  _DAT_00514568 = (undefined2)(DVar2 >> 0x10);
  DAT_005180f4 = GlobalAddAtomA(s_ASI_wFlag_00518134);
  DAT_00514350 = DAT_005143b8;
  DAT_005145d8 = GetDesktopWindow();
  DAT_00514408 = DAT_005143bc;
  DAT_0051439c = DAT_005143c0;
  DAT_00518034 = DAT_005143c4;
  DAT_00518030 = 0;
  DAT_00514364 = GetMenu(DAT_005143bc);
  DAT_00514588 = DAT_005143c8;
  DAT_00514418 = DAT_005143cc;
  DAT_005180d4 = FUN_004615a0;
  DAT_005180d8 = FUN_00482da0;
  DAT_005180dc = FUN_00482ca0;
  DAT_0051438c = DAT_005143d0;
  iVar4 = DAT_005143d4;
  if ((DAT_005143d4 != 0) && ((DAT_00518034 & 0x200) == 0)) {
    iVar4 = (*DAT_005143cc)(DAT_005143d4,DAT_00514350);
  }
  iVar3 = DAT_005143d8;
  DAT_005180e0 = iVar4;
  if ((DAT_005143d8 != 0) && ((DAT_00518034 & 0x200) == 0)) {
    iVar3 = (*DAT_00514418)(DAT_005143d8,DAT_00514350);
  }
  iVar4 = DAT_005143e4;
  DAT_005180e4 = iVar3;
  if ((DAT_005143e4 != 0) && ((DAT_00518034 & 0x200) == 0)) {
    iVar4 = (*DAT_00514418)(DAT_005143e4,DAT_00514350);
  }
  DAT_005145b4 = DAT_005143dc;
  DAT_00518880 = iVar4;
  _DAT_005143a8 = GetWindowLongA(DAT_00514408,-4);
  DAT_005145b8 = &DAT_005180d0;
  _DAT_005180d0 = 0;
  FUN_0045f470();
  DAT_005193ac = GetStockObject(8);
  FUN_004567a0(2,0,0,0);
  FUN_0045e210();
  FUN_0045b810();
  FUN_0045bc30();
  FUN_0045dd50();
  _DAT_005143b4 = 1;
  return;
}


