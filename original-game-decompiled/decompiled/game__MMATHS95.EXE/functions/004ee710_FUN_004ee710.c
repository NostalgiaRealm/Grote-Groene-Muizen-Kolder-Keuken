
/* ==== FUN_004ee710 @ 004ee710 ==== 
 * signature: undefined4 __stdcall FUN_004ee710(undefined4 param_1, undefined4 param_2, int param_3, int param_4)
 * body: 004ee710-004ee8f9
 */

undefined4 FUN_004ee710(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  undefined2 uVar2;
  short local_2e;
  int iStack_2c;
  int local_28;
  int local_24;
  int local_20 [7];
  undefined4 local_4;
  
  if (param_3 < 0x5f) {
    if (param_3 == 0x5e) {
      uVar2 = 0x13;
    }
    else {
      switch(param_3) {
      case 0x47:
        uVar2 = 4;
        break;
      case 0x48:
        uVar2 = 0x17;
        break;
      case 0x49:
        uVar2 = 0xb;
        break;
      case 0x4a:
        uVar2 = 0x1b;
        break;
      case 0x4b:
        uVar2 = 8;
        break;
      case 0x4c:
        uVar2 = 0xc;
        break;
      case 0x4d:
        uVar2 = 10;
        break;
      default:
        goto switchD_004ee72d_default;
      }
    }
  }
  else if (param_3 < 0x6c) {
    if (param_3 == 0x6b) {
      uVar2 = 0x12;
    }
    else {
      switch(param_3) {
      case 0x5f:
        uVar2 = 3;
        break;
      case 0x60:
        uVar2 = 0xe;
        break;
      case 0x61:
        uVar2 = 0xd;
        break;
      default:
        goto switchD_004ee72d_default;
      case 0x67:
        uVar2 = 0x1e;
      }
    }
  }
  else if (param_3 < 0x82) {
    if (param_3 == 0x81) {
      uVar2 = 5;
    }
    else {
      switch(param_3) {
      case 0x6c:
        uVar2 = 9;
        break;
      case 0x6d:
        uVar2 = 7;
        break;
      case 0x6e:
        uVar2 = 2;
        break;
      case 0x6f:
        uVar2 = 0x16;
        break;
      default:
        goto switchD_004ee72d_default;
      }
    }
  }
  else if (param_3 < 0x14d) {
    if (param_3 == 0x14c) {
      uVar2 = 0x18;
    }
    else {
      if (param_3 != 0xd9) goto switchD_004ee72d_default;
      uVar2 = 0x1a;
    }
  }
  else {
    switch(param_3) {
    case 0x152:
      uVar2 = 0xf;
      break;
    case 0x153:
      uVar2 = 0x10;
      break;
    case 0x154:
      uVar2 = 0x14;
      break;
    case 0x155:
      uVar2 = 0x15;
      break;
    default:
switchD_004ee72d_default:
      local_4 = 0x800407d5;
      local_2e = (short)param_1;
      uVar1 = FUN_00420680(&local_2e,'\0');
      if ((char)uVar1 == '\0') {
        return 0xffffffff;
      }
      local_28 = param_4;
      local_24 = (int)(char)param_2;
      iStack_2c = param_3;
      FUN_00401de0(local_2e,0x2f,(int)&iStack_2c,DAT_005125d4,local_20);
      return local_4;
    case 0x169:
      uVar2 = 0x19;
      break;
    case 0x1d2:
      uVar2 = 0x1c;
      break;
    case 0x1d3:
      uVar2 = 0x20;
      break;
    case 0x1d4:
      uVar2 = 0x1d;
      break;
    case 0x1da:
      uVar2 = 1;
      break;
    case 0x222:
      uVar2 = 0x1f;
    }
  }
  FUN_004206c0(param_1,param_2,uVar2,(double *)(param_4 + 4));
  return 0;
}


