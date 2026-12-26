
/* ==== FUN_00470660 @ 00470660 ==== 
 * signature: undefined __stdcall FUN_00470660(short param_1)
 * body: 00470660-0047077d
 */

void FUN_00470660(short param_1)

{
  short sVar1;
  BOOL BVar2;
  uint uVar3;
  int iVar4;
  HWND pHVar5;
  CHAR local_150 [80];
  CHAR local_100 [256];
  
  if (param_1 != 0) {
    BVar2 = IsZoomed(DAT_00514408);
    if (BVar2 == 0) {
      uVar3 = GetWindowLongA(DAT_00514408,-0x10);
      if ((uVar3 & 0xc00000) != 0xc00000) {
        LoadStringA(DAT_00514350,0x880,local_150,0x50);
        LoadStringA(DAT_00514350,0xc,local_100,0x100);
        MessageBoxA((HWND)0x0,local_100,local_150,0x2030);
        return;
      }
    }
  }
  pHVar5 = (HWND)0x0;
  if (DAT_0051bc08 != 0) {
    pHVar5 = FUN_004708e0(DAT_00514408);
  }
  if (param_1 == 0) {
    SetMenu(DAT_00514408,(HMENU)0x0);
    sVar1 = 2;
  }
  else {
    iVar4 = GetMenuItemCount(DAT_00514364);
    if (iVar4 != 0) {
      SetMenu(DAT_00514408,DAT_00514364);
    }
    sVar1 = 1;
  }
  FUN_00470540(sVar1);
  FUN_0045ac60((short)DAT_00510120,(short)DAT_00510124);
  if (pHVar5 != (HWND)0x0) {
    FUN_004709d0(pHVar5);
  }
  return;
}


