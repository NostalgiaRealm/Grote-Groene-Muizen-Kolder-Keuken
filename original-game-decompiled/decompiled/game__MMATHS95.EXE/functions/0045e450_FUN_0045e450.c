
/* ==== FUN_0045e450 @ 0045e450 ==== 
 * signature: undefined4 __stdcall FUN_0045e450(HWND param_1)
 * body: 0045e450-0045e4eb
 */

undefined4 FUN_0045e450(HWND param_1)

{
  undefined4 uVar1;
  UINT UVar2;
  
  uVar1 = DAT_005193e4;
  DAT_005193e4 = GetDC(param_1);
  if (DAT_00519350 == 0) {
    DAT_0051824c = 0;
  }
  else {
    UnrealizeObject(DAT_0051895c);
  }
  SetSystemPaletteUse(DAT_005193e4,2);
  if (DAT_00519340 != 0) {
    FUN_00431d00(0);
    DAT_00519340 = 0;
  }
  DAT_00519350 = 0;
  UVar2 = FUN_00410870(1);
  ReleaseDC(param_1,DAT_005193e4);
  DAT_005193e4 = (HDC)uVar1;
  if (UVar2 != 0) {
    FUN_0048a910();
  }
  return 1;
}


