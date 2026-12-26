
/* ==== FUN_1320_03ee @ 1320:03ee ==== 
 * signature: undefined __stdcall16far FUN_1320_03ee(void)
 * body: 1320:03ee-1320:0420;1320:0436-1320:043c;1320:043e-1320:0444;1320:0446-1320:044c;1320:044e-1320:0454;1320:0456-1320:045c;1320:045e-1320:0464;1320:0466-1320:046c;1320:046e-1320:0474;1320:0476-1320:047c;1320:047e-1320:049f
 */

undefined2 __stdcall16far FUN_1320_03ee(undefined1 param_1,byte param_2)

{
  byte bVar1;
  bool bVar2;
  
  if ((((DAT_1610_0020 & 0x80) == 0) || (param_2 < 0x30)) || (0x39 < param_2)) {
    bVar1 = FUN_12a8_1b0a(param_1);
    if (bVar1 != param_2) {
      return 0;
    }
  }
  else {
    switch(param_2) {
    case 0x30:
      bVar2 = DAT_1610_2d8e == 0x67;
      break;
    case 0x31:
      bVar2 = DAT_1610_2d8e == 0x7a;
      break;
    case 0x32:
      bVar2 = DAT_1610_2d8e == 0x78;
      break;
    case 0x33:
      bVar2 = DAT_1610_2d8e == 99;
      break;
    case 0x34:
      bVar2 = DAT_1610_2d8e == 0x76;
      break;
    case 0x35:
      bVar2 = DAT_1610_2d8e == 0x60;
      break;
    case 0x36:
      bVar2 = DAT_1610_2d8e == 0x61;
      break;
    case 0x37:
      bVar2 = DAT_1610_2d8e == 0x62;
      break;
    case 0x38:
      bVar2 = DAT_1610_2d8e == 100;
      break;
    case 0x39:
      bVar2 = DAT_1610_2d8e == 0x65;
      break;
    default:
      goto switchD_1320_041c_default;
    }
    if (!bVar2) {
switchD_1320_041c_default:
      return 0;
    }
  }
  return 1;
}


