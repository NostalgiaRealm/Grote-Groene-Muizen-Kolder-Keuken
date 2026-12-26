
/* ==== FUN_004110d0 @ 004110d0 ==== 
 * signature: int __stdcall FUN_004110d0(short param_1, undefined2 param_2, uint param_3)
 * body: 004110d0-004113dd
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_004110d0(short param_1,undefined2 param_2,uint param_3)

{
  int iVar1;
  
  switch(param_2) {
  case 1:
    iVar1 = DAT_00518340;
    if (param_1 == 1) {
      DAT_00518340 = param_3 & 0xffff;
      return iVar1;
    }
    break;
  case 2:
    iVar1 = DAT_00519668;
    if (param_1 == 1) {
      DAT_00519668 = param_3 & 0xffff;
      return iVar1;
    }
    break;
  case 3:
    iVar1 = GetSystemMetrics(2);
    return iVar1;
  case 4:
    iVar1 = GetSystemMetrics(3);
    return iVar1;
  case 5:
    iVar1 = (int)DAT_00518380;
    if (param_1 == 1) {
      DAT_00518380 = (short)param_3;
      return iVar1;
    }
    break;
  case 6:
    iVar1 = (int)DAT_00518388;
    if (param_1 == 1) {
      _DAT_0051838c = 0xffff;
      DAT_00518388 = (short)param_3;
      return iVar1;
    }
    break;
  case 7:
    iVar1 = DAT_00518390;
    if (param_1 == 1) {
      DAT_00518390 = (int)(short)param_3;
      return iVar1;
    }
    break;
  case 8:
    iVar1 = (int)DAT_00518394;
    if (param_1 == 1) {
      DAT_00518394 = (short)param_3;
      return iVar1;
    }
    break;
  case 9:
    iVar1 = DAT_00518398;
    if (param_1 == 1) {
      DAT_00518398 = param_3;
      return iVar1;
    }
    break;
  case 10:
    iVar1 = DAT_0051839c;
    if (param_1 == 1) {
      DAT_0051839c = param_3;
      return iVar1;
    }
    break;
  case 0xb:
    iVar1 = DAT_005183a0;
    if (param_1 == 1) {
      DAT_005183a0 = param_3;
      return iVar1;
    }
    break;
  case 0xc:
    iVar1 = (int)DAT_005183a4;
    if (param_1 == 1) {
      DAT_005183a4 = (short)param_3;
      return iVar1;
    }
    break;
  case 0xd:
    iVar1 = DAT_005183a8;
    if (param_1 == 1) {
      DAT_005183a8 = param_3;
      return iVar1;
    }
    break;
  case 0xe:
    iVar1 = DAT_00519358;
    if (param_1 == 1) {
      DAT_00519358 = param_3;
      return iVar1;
    }
    break;
  case 0xf:
    iVar1 = DAT_0051870c;
    if (param_1 == 1) {
      DAT_0051870c = param_3;
      return iVar1;
    }
    break;
  case 0x10:
    iVar1 = DAT_00519640;
    if (param_1 == 1) {
      DAT_00519640 = param_3;
      return iVar1;
    }
    break;
  case 0x11:
    iVar1 = DAT_00519344;
    if (param_1 == 1) {
      DAT_00519344 = param_3;
      return iVar1;
    }
    break;
  default:
    return 0;
  case 0x13:
    iVar1 = DAT_005189a0;
    if (param_1 == 1) {
      DAT_005189a0 = param_3;
      return iVar1;
    }
    break;
  case 0x14:
    iVar1 = DAT_00519510;
    if (param_1 == 1) {
      DAT_00519510 = param_3;
      return iVar1;
    }
    break;
  case 0x15:
    return DAT_00513790;
  case 0x16:
    return DAT_0051895c;
  case 0x17:
    iVar1 = DAT_00519370;
    if (param_1 == 1) {
      DAT_00519370 = param_3;
      return iVar1;
    }
    break;
  case 0x18:
    iVar1 = DAT_005186d0;
    if (param_1 == 1) {
      DAT_005186d0 = param_3;
      return iVar1;
    }
    break;
  case 0x1a:
    iVar1 = DAT_00518200;
    if (param_1 == 1) {
      DAT_00518200 = param_3;
      return iVar1;
    }
    break;
  case 0x1b:
    return DAT_005183ac;
  case 0x1c:
    iVar1 = _DAT_005182b4;
    if (param_1 == 1) {
      _DAT_005182b4 = param_3;
      return iVar1;
    }
    break;
  case 0x1e:
    iVar1 = DAT_0051825c;
    if (param_1 == 1) {
      DAT_0051825c = param_3;
      return iVar1;
    }
    break;
  case 0x1f:
    iVar1 = DAT_005183b0;
    if (param_1 == 1) {
      DAT_005183b0 = param_3;
      return iVar1;
    }
    break;
  case 0x20:
  case 0x21:
    iVar1 = 0;
  }
  return iVar1;
}


