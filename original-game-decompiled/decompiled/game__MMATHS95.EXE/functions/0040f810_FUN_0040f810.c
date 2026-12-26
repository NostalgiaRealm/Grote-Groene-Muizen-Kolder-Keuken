
/* ==== FUN_0040f810 @ 0040f810 ==== 
 * signature: undefined * __stdcall FUN_0040f810(undefined2 param_1, int param_2, int param_3)
 * body: 0040f810-0040f9a5
 */

undefined * FUN_0040f810(undefined2 param_1,int param_2,int param_3)

{
  code *pcVar1;
  
  switch(param_1) {
  case 1:
    if (param_3 == 0) {
      pcVar1 = FUN_0047bd38;
      if (param_2 == 0) {
        return FUN_0047bcc5;
      }
    }
    else {
      pcVar1 = FUN_0047c99d;
      if (param_2 == 0) {
        return FUN_0047c90a;
      }
    }
    break;
  case 2:
    if (param_3 == 0) {
      pcVar1 = FUN_0047bf45;
      if (param_2 == 0) {
        return FUN_0047bece;
      }
    }
    else {
      pcVar1 = FUN_0047ca5a;
      if (param_2 == 0) {
        return FUN_0047c9c3;
      }
    }
    break;
  default:
    FUN_004902c0();
    return (undefined *)0x0;
  case 4:
    if (param_3 == 0) {
      pcVar1 = FUN_0047c15c;
      if (param_2 == 0) {
        return FUN_0047c0e4;
      }
    }
    else {
      pcVar1 = FUN_0047cb18;
      if (param_2 == 0) {
        return FUN_0047ca80;
      }
    }
    break;
  case 8:
    if (param_3 == 0) {
      pcVar1 = FUN_0047c346;
      if (param_2 == 0) {
        return FUN_0047c2fd;
      }
    }
    else {
      pcVar1 = FUN_0047cbaa;
      if (param_2 == 0) {
        return FUN_0047cb3e;
      }
    }
    break;
  case 0x10:
    if (param_3 == 0) {
      pcVar1 = FUN_0047c4d7;
      if (param_2 == 0) {
        return FUN_0047c47f;
      }
    }
    else {
      pcVar1 = FUN_0047cc3c;
      if (param_2 == 0) {
        return FUN_0047cbd0;
      }
    }
    break;
  case 0x18:
    if (param_3 == 0) {
      pcVar1 = FUN_0047c6a7;
      if (param_2 == 0) {
        return FUN_0047c669;
      }
    }
    else {
      pcVar1 = FUN_0047ccb4;
      if (param_2 == 0) {
        return FUN_0047cc62;
      }
    }
    break;
  case 0x20:
    if (param_3 == 0) {
      pcVar1 = FUN_0047c7f1;
      if (param_2 == 0) {
        pcVar1 = FUN_0047c7b7;
      }
    }
    else {
      pcVar1 = FUN_0047cd28;
      if (param_2 == 0) {
        return FUN_0047ccda;
      }
    }
  }
  return pcVar1;
}


