
/* ==== FUN_004298f0 @ 004298f0 ==== 
 * signature: bool __stdcall FUN_004298f0(byte * param_1, short param_2)
 * body: 004298f0-004299b2
 */

bool FUN_004298f0(byte *param_1,short param_2)

{
  byte bVar1;
  undefined4 uVar2;
  byte *pbVar3;
  uint uVar4;
  byte *pbVar5;
  
  if (*param_1 == 0xff) {
    uVar4 = 0xffffffff;
    pbVar5 = param_1;
    do {
      pbVar5 = pbVar5 + 1;
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
    } while (*pbVar5 != 0);
    uVar4 = ~uVar4 - 1;
  }
  else {
    uVar4 = (uint)*param_1;
  }
  if (uVar4 == 0) {
    return false;
  }
  pbVar5 = param_1 + 1;
  bVar1 = *pbVar5;
  if (bVar1 == 0x40) {
    return false;
  }
  if (param_2 == 1) {
    pbVar3 = FUN_004c7ef0(pbVar5,0x3a);
    if (pbVar3 == (byte *)0x0) {
      return false;
    }
    return (bool)('\x01' - (*pbVar5 == 0x3a));
  }
  if (param_2 == 2) {
    if (bVar1 == 0x5c) {
      return true;
    }
    if (*param_1 == 0xff) {
      uVar4 = 0xffffffff;
      do {
        if (uVar4 == 0) break;
        uVar4 = uVar4 - 1;
        bVar1 = *pbVar5;
        pbVar5 = pbVar5 + 1;
      } while (bVar1 != 0);
      uVar4 = ~uVar4 - 1;
    }
    else {
      uVar4 = (uint)*param_1;
    }
    if ((1 < (int)uVar4) && (param_1[2] == 0x3a)) {
      return true;
    }
  }
  else {
    if (param_2 != 3) {
      uVar2 = FUN_004c7e80(param_1);
      return (char)uVar2 == '\0';
    }
    if (bVar1 == 0x2f) {
      return true;
    }
  }
  return false;
}


