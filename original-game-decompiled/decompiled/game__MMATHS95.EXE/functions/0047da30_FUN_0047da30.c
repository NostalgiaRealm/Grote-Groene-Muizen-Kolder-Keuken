
/* ==== FUN_0047da30 @ 0047da30 ==== 
 * signature: bool __stdcall FUN_0047da30(byte param_1, byte param_2)
 * body: 0047da30-0047db63
 */

bool FUN_0047da30(byte param_1,byte param_2)

{
  byte bVar1;
  
  if (((((byte)DAT_00518034 & 0x80) == 0) || (param_1 < 0x30)) || (0x39 < param_1)) {
    bVar1 = FUN_0045f520(param_2);
    if (bVar1 == param_1) {
      return true;
    }
  }
  else {
    switch(param_1) {
    case 0x30:
      return DAT_00514006 == 0x67;
    case 0x31:
      return DAT_00514006 == 0x7a;
    case 0x32:
      return DAT_00514006 == 0x78;
    case 0x33:
      return DAT_00514006 == 99;
    case 0x34:
      return DAT_00514006 == 0x76;
    case 0x35:
      return DAT_00514006 == 0x60;
    case 0x36:
      return DAT_00514006 == 0x61;
    case 0x37:
      return DAT_00514006 == 0x62;
    case 0x38:
      return DAT_00514006 == 100;
    case 0x39:
      return DAT_00514006 == 0x65;
    }
  }
  return false;
}


