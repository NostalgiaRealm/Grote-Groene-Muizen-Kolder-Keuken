
/* ==== FUN_004f34c0 @ 004f34c0 ==== 
 * signature: byte __stdcall FUN_004f34c0(UINT_PTR param_1, short param_2, int param_3)
 * body: 004f34c0-004f354e
 */

byte FUN_004f34c0(UINT_PTR param_1,short param_2,int param_3)

{
  bool bVar1;
  HMENU hMenu;
  BOOL BVar2;
  
  BVar2 = 0;
  if (param_1 != 0) {
    bVar1 = false;
    if ((DAT_00514364 == (HMENU)0x0) || (hMenu = DAT_00514364, DAT_00514364 == DAT_0051bbe4)) {
      hMenu = CreateMenu();
      if (hMenu == (HMENU)0x0) goto LAB_004f3540;
      bVar1 = true;
    }
    if (param_2 == 0) {
      param_2 = -1;
    }
    BVar2 = InsertMenuA(hMenu,(int)param_2,0x410,param_1,(LPCSTR)(param_3 + 1));
    if ((bVar1) && (BVar2 != 0)) {
      DAT_00514364 = hMenu;
      DAT_00514588 = LoadAcceleratorsA(DAT_00514350,s_TESTACC_0051bbf0);
    }
  }
LAB_004f3540:
  return -(BVar2 == 0) & 2;
}


