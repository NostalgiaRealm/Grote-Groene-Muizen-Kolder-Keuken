
/* ==== FUN_1010_24e6 @ 1010:24e6 ==== 
 * signature: undefined __cdecl16far FUN_1010_24e6(void)
 * body: 1010:24e6-1010:25e1
 */

void __cdecl16far FUN_1010_24e6(undefined2 param_1,char param_2)

{
  int iVar1;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  int local_12;
  int local_10;
  int local_e;
  int local_c;
  int local_a;
  int local_8;
  int local_6;
  int local_4;
  
  GETWINDOWRECT(unaff_CS,&local_12,unaff_SS);
  local_6 = local_e - local_12;
  local_4 = local_c - local_10;
  if (((param_2 == '\0') || (DAT_1018_044a == 0)) && (param_2 != '\x02')) {
    local_a = (DAT_1018_09ea - local_6) / 2;
    local_8 = (DAT_1018_09ec - local_4) / 2;
  }
  else {
    iVar1 = ((DAT_1018_10b0 & 0xf) % 3 + 1) * DAT_1018_09ea;
    local_a = ((int)(iVar1 + (iVar1 >> 0xf & 3U)) >> 2) - local_6 / 2;
    iVar1 = ((DAT_1018_10b0 & 0xf) / 3 + 1) * DAT_1018_09ec;
    local_8 = ((int)(iVar1 + (iVar1 >> 0xf & 3U)) >> 2) - local_4 / 2;
    if (DAT_1018_09ea < local_a + local_6) {
      local_a = DAT_1018_09ea - local_6;
    }
    if (DAT_1018_09ec < local_4 + local_8) {
      local_8 = DAT_1018_09ec - local_4;
    }
    if (local_a < 0) {
      local_a = 0;
    }
    if (local_8 < 0) {
      local_8 = 0;
    }
  }
  MOVEWINDOW(0x1088,0,local_4,local_6,local_8,local_a);
  return;
}


