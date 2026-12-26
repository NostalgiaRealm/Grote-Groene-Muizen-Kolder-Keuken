
/* ==== FUN_0045f650 @ 0045f650 ==== 
 * signature: undefined __stdcall FUN_0045f650(void)
 * body: 0045f650-0045f78a
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0045f650(void)

{
  ushort uVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  UINT UVar8;
  
  iVar3 = GetSystemMetrics(0x11);
  iVar4 = GetSystemMetrics(0xf);
  iVar5 = GetSystemMetrics(6);
  iVar6 = GetSystemMetrics(0x21);
  DAT_00513c40 = (ushort)((((short)iVar3 - (short)iVar4) - (short)iVar5) + (short)iVar6 * -2) /
                 DAT_0051805c - 3;
  LoadStringA(DAT_00514350,0x401,&DAT_0050ea30,0x20);
  LoadStringA(DAT_00514350,0x407,&DAT_0050e8c0,0x40);
  LoadStringA(DAT_00514350,0x898,&DAT_0050e9d8,0x20);
  uVar7 = FUN_0040dd10(6);
  *DAT_005145a8 = uVar7;
  uVar1 = 0;
  do {
    uVar2 = uVar1 + 1;
    (&DAT_0050ea50)[uVar1] = 0;
    (&DAT_0050e908)[uVar1] = 0;
    uVar1 = uVar2;
  } while (uVar2 < 0x40);
  UVar8 = GetMenuItemID(DAT_00514364,0);
  _DAT_0050ea28 = (short)UVar8;
  DAT_0050ebb0 = GetSubMenu(DAT_00514364,0);
  GetMenuStringA(DAT_00514364,0,&DAT_0050e990,0x40,0x400);
  if (DAT_0050ebb0 == (HMENU)0x0) {
    DAT_0050e8b0 = 0xffff;
  }
  else {
    iVar3 = GetMenuItemCount(DAT_0050ebb0);
    UVar8 = GetMenuItemID(DAT_0050ebb0,iVar3 + -1);
    DAT_0050e8b0 = (short)UVar8;
  }
  FUN_0045f850(3);
  FUN_0045f0e0();
  FUN_0045f5b0();
  return;
}


