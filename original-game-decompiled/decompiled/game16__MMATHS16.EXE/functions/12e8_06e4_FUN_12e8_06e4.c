
/* ==== FUN_12e8_06e4 @ 12e8:06e4 ==== 
 * signature: undefined __stdcall16far FUN_12e8_06e4(void)
 * body: 12e8:06e4-12e8:0752;12e8:0754-12e8:078e;12e8:0790-12e8:07c4
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __stdcall16far FUN_12e8_06e4(int param_1)

{
  int iVar1;
  uint extraout_DX;
  uint *unaff_CS;
  undefined2 unaff_SS;
  undefined1 local_152 [256];
  undefined1 local_52 [78];
  int local_4;
  
  if (param_1 != 0) {
    unaff_CS = (uint *)&UINT_1610_1740;
    iVar1 = ISZOOMED();
    if (iVar1 == 0) {
      unaff_CS = (uint *)&UINT_1610_1740;
      GETWINDOWLONG();
      if ((extraout_DX & 0xc0) != 0xc0) {
        LOADSTRING((uint *)&UINT_1610_1740,0x50,local_52,unaff_SS,0x880);
        LOADSTRING((uint *)&UINT_1610_1740,0x100,local_152,unaff_SS,0xc);
        MESSAGEBOX((uint *)&UINT_1610_1740,0x2030,local_52,unaff_SS,local_152,unaff_SS);
        return;
      }
    }
  }
  local_4 = 0;
  if (DAT_1610_1430 != 0) {
    local_4 = FUN_12e8_0864(DAT_1610_2d14);
  }
  if (param_1 == 0) {
    SETMENU(unaff_CS,0);
  }
  else {
    iVar1 = GETMENUITEMCOUNT();
    if (iVar1 != 0) {
      SETMENU((uint *)&UINT_1610_1740,DAT_1610_2d1a);
    }
  }
  FUN_12e8_0616();
  FUN_1298_06dc(_DAT_1610_28a8);
  if (local_4 != 0) {
    FUN_12e8_0924(DAT_1610_2d14,local_4);
  }
  return;
}


