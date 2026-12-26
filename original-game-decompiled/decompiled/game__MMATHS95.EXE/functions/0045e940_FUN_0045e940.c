
/* ==== FUN_0045e940 @ 0045e940 ==== 
 * signature: undefined __stdcall FUN_0045e940(void)
 * body: 0045e940-0045e9be
 */

void FUN_0045e940(void)

{
  DAT_00519350 = 1;
  UnrealizeObject(DAT_0051895c);
  SetSystemPaletteUse(DAT_005193e4,1);
  if (DAT_00518204 != 0) {
    FUN_00431d60(1);
    DAT_00519340 = 1;
  }
  if (((DAT_0051935c != 0) && (DAT_00519344 == 0)) && (DAT_00513788 == 8)) {
    SetSysColors(0x19,&DAT_00516cc0,&DAT_00513160);
  }
  DAT_0051935c = 0;
  FUN_0048a910();
  return;
}


