
/* ==== FUN_00421560 @ 00421560 ==== 
 * signature: undefined * __stdcall FUN_00421560(int param_1)
 * body: 00421560-00421761
 */

undefined * FUN_00421560(int param_1)

{
  code *pcVar1;
  
  switch(DAT_0050ef38) {
  case 1:
    if (param_1 != 0) {
      return (undefined *)0x0;
    }
    pcVar1 = FUN_00477990;
    if (DAT_0050ef28 == 0) {
      return FUN_00477906;
    }
    break;
  case 2:
    if (param_1 != 0) {
      return (undefined *)0x0;
    }
    pcVar1 = FUN_004782c1;
    if (DAT_0050ef28 == 0) {
      return FUN_00478235;
    }
    break;
  default:
    FUN_004902c0();
    return (undefined *)0x0;
  case 4:
    if (param_1 != 0) {
      return (undefined *)0x0;
    }
    pcVar1 = FUN_00478f12;
    if (DAT_0050ef28 == 0) {
      return FUN_00478e86;
    }
    break;
  case 8:
    if (param_1 == 0) {
      pcVar1 = FUN_0047990f;
      if (DAT_0050ef28 == 0) {
        return FUN_00479752;
      }
    }
    else if (DAT_0050ef28 == 0) {
      pcVar1 = FUN_00479851;
      if (DAT_00513854 == 0) {
        return FUN_004797ce;
      }
    }
    else {
      pcVar1 = FUN_00479a0e;
      if (DAT_00513854 == 0) {
        return FUN_0047998b;
      }
    }
    break;
  case 0x10:
    if (param_1 == 0) {
      pcVar1 = FUN_0047a373;
      if (DAT_0050ef28 == 0) {
        return FUN_0047a1a9;
      }
    }
    else if (DAT_0050ef28 == 0) {
      pcVar1 = FUN_0047a2a9;
      if (DAT_00513854 == 0) {
        return FUN_0047a22c;
      }
    }
    else {
      pcVar1 = FUN_0047a473;
      if (DAT_00513854 == 0) {
        return FUN_0047a3f6;
      }
    }
    break;
  case 0x18:
    if (param_1 == 0) {
      pcVar1 = FUN_0047ad4e;
      if (DAT_0050ef28 == 0) {
        return FUN_0047ab48;
      }
    }
    else if (DAT_0050ef28 == 0) {
      pcVar1 = FUN_0047ac66;
      if (DAT_00513854 == 0) {
        return FUN_0047abda;
      }
    }
    else {
      pcVar1 = FUN_0047ae6c;
      if (DAT_00513854 == 0) {
        return FUN_0047ade0;
      }
    }
    break;
  case 0x20:
    if (param_1 == 0) {
      pcVar1 = FUN_0047b650;
      if (DAT_0050ef28 == 0) {
        pcVar1 = FUN_0047b56e;
      }
    }
    else if (DAT_0050ef28 == 0) {
      pcVar1 = FUN_0047b62a;
      if (DAT_00513854 == 0) {
        return FUN_0047b604;
      }
    }
    else {
      pcVar1 = FUN_0047b70c;
      if (DAT_00513854 == 0) {
        return FUN_0047b6e6;
      }
    }
  }
  return pcVar1;
}


