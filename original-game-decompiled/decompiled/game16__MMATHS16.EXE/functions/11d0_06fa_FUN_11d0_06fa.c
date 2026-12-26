
/* ==== FUN_11d0_06fa @ 11d0:06fa ==== 
 * signature: undefined __stdcall16far FUN_11d0_06fa(void)
 * body: 11d0:06fa-11d0:071a;11d0:0728-11d0:0750;11d0:0752-11d0:0779;11d0:079e-11d0:07bb;11d0:07be-11d0:07c2;11d0:07c4-11d0:07cc;11d0:07ce-11d0:07d2;11d0:07d4-11d0:07d8;11d0:07da-11d0:07de;11d0:07e0-11d0:07e4;11d0:07e6-11d0:07ea;11d0:07ec-11d0:07f0;11d0:07f2-11d0:07f6;11d0:07f8-11d0:07fc;11d0:07fe-11d0:0802;11d0:0804-11d0:0808;11d0:080a-11d0:080e;11d0:0810-11d0:0814;11d0:0816-11d0:081c;11d0:081e-11d0:0824;11d0:0826-11d0:082c;11d0:082e-11d0:0834;11d0:0836-11d0:083c;11d0:083e-11d0:0844
 */

undefined2 __stdcall16far FUN_11d0_06fa(int param_1)

{
  if (param_1 == 0x4e) {
    return 2;
  }
  if (param_1 < 0x4f) {
    switch(param_1) {
    case 0x33:
      return 10;
    case 0x34:
      return 0xb;
    case 0x35:
      return 0xc;
    case 0x36:
      return 0xd;
    case 0x37:
      return 1;
    case 0x38:
      return 0;
    }
  }
  else {
    if (param_1 == 0x286) {
      return 9;
    }
    if (param_1 < 0x287) {
      if (param_1 == 0x1c2) {
        return 0xf;
      }
      if (param_1 < 0x1c3) {
        if (param_1 == 0x69) {
          return 4;
        }
        if (param_1 == 0x1ac) {
          return 3;
        }
        if (param_1 == 0x1c1) {
          return 0xe;
        }
      }
      else {
        if (param_1 == 0x282) {
          return 5;
        }
        if (param_1 == 0x283) {
          return 7;
        }
        if (param_1 == 0x284) {
          return 8;
        }
        if (param_1 == 0x285) {
          return 6;
        }
      }
    }
    else {
      switch(param_1) {
      case 0x288:
        return 0x10;
      case 0x289:
        return 0x11;
      case 0x28a:
        return 0x13;
      case 0x28b:
        return 0x12;
      case 0x28c:
        return 0x14;
      case 0x28d:
        return 0x16;
      case 0x28e:
        return 0x15;
      case 0x298:
        return 0x17;
      case 0x299:
        return 0x18;
      }
    }
  }
  return 0xffff;
}


