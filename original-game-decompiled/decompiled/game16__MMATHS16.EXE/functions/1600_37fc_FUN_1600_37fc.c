
/* ==== FUN_1600_37fc @ 1600:37fc ==== 
 * signature: undefined __stdcall16far FUN_1600_37fc(void)
 * body: 1600:37fc-1600:3853
 */

undefined2 __stdcall16far FUN_1600_37fc(char param_1)

{
  char extraout_AL;
  undefined1 extraout_AH;
  int iVar1;
  undefined1 extraout_AH_00;
  undefined1 uVar2;
  undefined2 unaff_SS;
  undefined1 local_14 [2];
  char local_12;
  byte local_5;
  char local_3;
  
  local_3 = '\x01' - (DAT_1610_2808 == '\0');
  FUN_12a0_081a(local_14,unaff_SS,8);
  uVar2 = extraout_AH;
  if ((extraout_AL != '\0') && (((local_12 == '.' && ((local_5 & 1) != 0)) || (local_12 == '\x1b')))
     ) {
    local_3 = '\x01';
    DAT_1610_2808 = '\x01';
    if (param_1 != '\0') {
      iVar1 = FUN_1338_017a();
      uVar2 = 0;
      if (iVar1 != 0) {
        FUN_1338_019a(0x80);
        uVar2 = extraout_AH_00;
      }
    }
  }
  return CONCAT11(uVar2,local_3);
}


